#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00531b70
// Address: 0x531b70 - 0x531cc0
void FUN_00531b70_0x531b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531b70_0x531b70");
#endif

    switch (ctx->pc) {
        case 0x531b9cu: goto label_531b9c;
        case 0x531bacu: goto label_531bac;
        case 0x531bc0u: goto label_531bc0;
        case 0x531bd4u: goto label_531bd4;
        case 0x531c20u: goto label_531c20;
        case 0x531c54u: goto label_531c54;
        case 0x531c68u: goto label_531c68;
        case 0x531c7cu: goto label_531c7c;
        default: break;
    }

    ctx->pc = 0x531b70u;

    // 0x531b70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x531b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x531b74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x531b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x531b78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x531b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531b7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x531b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x531b80: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x531b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x531b84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x531b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531b88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x531b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x531b8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x531b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x531b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x531b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531b94: 0xc12faa2  jal         func_4BEA88
    ctx->pc = 0x531B94u;
    SET_GPR_U32(ctx, 31, 0x531B9Cu);
    ctx->pc = 0x531B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531B94u;
    // 0x531b98: 0xa3b00000  sb          $s0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEA88u, 0x531B94u, 0x531B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531B9Cu;
label_531b9c:
    // 0x531b9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x531B9Cu;
    {
        const bool branch_taken_0x531b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531B9Cu;
        // 0x531ba0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531b9c) {
            ctx->pc = 0x531BB4u;
            goto label_531bb4;
        }
    }
    ctx->pc = 0x531BA4u;
    // 0x531ba4: 0xc1702ce  jal         func_5C0B38
    ctx->pc = 0x531BA4u;
    SET_GPR_U32(ctx, 31, 0x531BACu);
    ctx->pc = 0x531BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531BA4u;
    // 0x531ba8: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B38u, 0x531BA4u, 0x531BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531BACu;
label_531bac:
    // 0x531bac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x531BACu;
    {
        const bool branch_taken_0x531bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531BACu;
        // 0x531bb0: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531bac) {
            ctx->pc = 0x531BD8u;
            goto label_531bd8;
        }
    }
    ctx->pc = 0x531BB4u;
label_531bb4:
    // 0x531bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x531bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531bb8: 0xc145cae  jal         func_5172B8
    ctx->pc = 0x531BB8u;
    SET_GPR_U32(ctx, 31, 0x531BC0u);
    ctx->pc = 0x531BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531BB8u;
    // 0x531bbc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5172B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5172B8u, 0x531BB8u, 0x531BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531BC0u;
label_531bc0:
    // 0x531bc0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x531BC0u;
    {
        const bool branch_taken_0x531bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531BC0u;
        // 0x531bc4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531bc0) {
            ctx->pc = 0x531BF0u;
            goto label_531bf0;
        }
    }
    ctx->pc = 0x531BC8u;
    // 0x531bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x531bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531bcc: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x531BCCu;
    SET_GPR_U32(ctx, 31, 0x531BD4u);
    ctx->pc = 0x531BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531BCCu;
    // 0x531bd0: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x531BCCu, 0x531BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531BD4u;
label_531bd4:
    // 0x531bd4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x531bd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_531bd8:
    // 0x531bd8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x531bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x531bdc: 0xa2300005  sb          $s0, 0x5($s1)
    ctx->pc = 0x531bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x531be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x531be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x531be4: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x531be4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x531be8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x531BE8u;
    {
        const bool branch_taken_0x531be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531BE8u;
        // 0x531bec: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531be8) {
            ctx->pc = 0x531CA8u;
            goto label_531ca8;
        }
    }
    ctx->pc = 0x531BF0u;
label_531bf0:
    // 0x531bf0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x531bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x531bf4: 0x8443bb48  lh          $v1, -0x44B8($v0)
    ctx->pc = 0x531bf4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91BB48u));
    // 0x531bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x531bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531bfc: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x531BFCu;
    {
        const bool branch_taken_0x531bfc = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x531C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531BFCu;
        // 0x531c00: 0x2444bb48  addiu       $a0, $v0, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531bfc) {
            ctx->pc = 0x531C38u;
            goto label_531c38;
        }
    }
    ctx->pc = 0x531C04u;
    // 0x531c04: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x531c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x531c08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x531C08u;
    {
        const bool branch_taken_0x531c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x531C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531C08u;
        // 0x531c0c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531c08) {
            ctx->pc = 0x531C18u;
            goto label_531c18;
        }
    }
    ctx->pc = 0x531C10u;
    // 0x531c10: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x531C10u;
    {
        const bool branch_taken_0x531c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x531C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531C10u;
        // 0x531c14: 0x2603bb48  addiu       $v1, $s0, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531c10) {
            ctx->pc = 0x531C3Cu;
            goto label_531c3c;
        }
    }
    ctx->pc = 0x531C18u;
label_531c18:
    // 0x531c18: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x531C18u;
    SET_GPR_U32(ctx, 31, 0x531C20u);
    ctx->pc = 0x531C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531C18u;
    // 0x531c1c: 0x90840004  lbu         $a0, 0x4($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x531C18u, 0x531C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531C20u;
label_531c20:
    // 0x531c20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x531C20u;
    {
        const bool branch_taken_0x531c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531C20u;
        // 0x531c24: 0x2603bb48  addiu       $v1, $s0, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531c20) {
            ctx->pc = 0x531C3Cu;
            goto label_531c3c;
        }
    }
    ctx->pc = 0x531C28u;
    // 0x531c28: 0x8c4201c4  lw          $v0, 0x1C4($v0)
    ctx->pc = 0x531c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 452)));
    // 0x531c2c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x531c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x531c30: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x531C30u;
    {
        const bool branch_taken_0x531c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531C30u;
        // 0x531c34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531c30) {
            ctx->pc = 0x531CA8u;
            goto label_531ca8;
        }
    }
    ctx->pc = 0x531C38u;
label_531c38:
    // 0x531c38: 0x2603bb48  addiu       $v1, $s0, -0x44B8
    ctx->pc = 0x531c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949704));
label_531c3c:
    // 0x531c3c: 0x94620060  lhu         $v0, 0x60($v1)
    ctx->pc = 0x531c3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x531c40: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x531c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x531c44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x531C44u;
    {
        const bool branch_taken_0x531c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531C44u;
        // 0x531c48: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531c44) {
            ctx->pc = 0x531C60u;
            goto label_531c60;
        }
    }
    ctx->pc = 0x531C4Cu;
    // 0x531c4c: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x531C4Cu;
    SET_GPR_U32(ctx, 31, 0x531C54u);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x531C4Cu, 0x531C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531C54u;
label_531c54:
    // 0x531c54: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x531C54u;
    {
        const bool branch_taken_0x531c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x531C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531C54u;
        // 0x531c58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531c54) {
            ctx->pc = 0x531CA8u;
            goto label_531ca8;
        }
    }
    ctx->pc = 0x531C5Cu;
    // 0x531c5c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x531c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_531c60:
    // 0x531c60: 0xc129a8c  jal         func_4A6A30
    ctx->pc = 0x531C60u;
    SET_GPR_U32(ctx, 31, 0x531C68u);
    ctx->pc = 0x531C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531C60u;
    // 0x531c64: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6A30u, 0x531C60u, 0x531C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531C68u;
label_531c68:
    // 0x531c68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x531c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531c6c: 0x5212000e  beql        $s0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x531C6Cu;
    {
        const bool branch_taken_0x531c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x531c6c) {
            ctx->pc = 0x531C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531C6Cu;
            // 0x531c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x531CA8u;
            goto label_531ca8;
        }
    }
    ctx->pc = 0x531C74u;
    // 0x531c74: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x531C74u;
    SET_GPR_U32(ctx, 31, 0x531C7Cu);
    ctx->pc = 0x531C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531C74u;
    // 0x531c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x531C74u, 0x531C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531C7Cu;
label_531c7c:
    // 0x531c7c: 0xa2300004  sb          $s0, 0x4($s1)
    ctx->pc = 0x531c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 16));
    // 0x531c80: 0xa2320005  sb          $s2, 0x5($s1)
    ctx->pc = 0x531c80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 18));
    // 0x531c84: 0x8c4300ec  lw          $v1, 0xEC($v0)
    ctx->pc = 0x531c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x531c88: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x531c88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x531c8c: 0x8c4400f0  lw          $a0, 0xF0($v0)
    ctx->pc = 0x531c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x531c90: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x531c90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x531c94: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x531C94u;
    {
        const bool branch_taken_0x531c94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x531C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531C94u;
        // 0x531c98: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531c94) {
            ctx->pc = 0x531CA0u;
            goto label_531ca0;
        }
    }
    ctx->pc = 0x531C9Cu;
    // 0x531c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x531c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_531ca0:
    // 0x531ca0: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x531ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x531ca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x531ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_531ca8:
    // 0x531ca8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x531ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x531cac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x531cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x531cb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x531cb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x531cb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x531cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x531cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x531CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531CB8u;
        // 0x531cbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531CC0u;
}
