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

// Function: sub_006E2B28
// Address: 0x6e2b28 - 0x6e2c90
void sub_006E2B28_0x6e2b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2B28_0x6e2b28");
#endif

    switch (ctx->pc) {
        case 0x6e2b50u: goto label_6e2b50;
        case 0x6e2b70u: goto label_6e2b70;
        case 0x6e2b80u: goto label_6e2b80;
        case 0x6e2bacu: goto label_6e2bac;
        case 0x6e2bd8u: goto label_6e2bd8;
        case 0x6e2be8u: goto label_6e2be8;
        case 0x6e2c10u: goto label_6e2c10;
        case 0x6e2c3cu: goto label_6e2c3c;
        case 0x6e2c68u: goto label_6e2c68;
        default: break;
    }

    ctx->pc = 0x6e2b28u;

    // 0x6e2b28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6e2b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6e2b2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6e2b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6e2b30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6e2b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6e2b34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6e2b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2b38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6e2b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6e2b3c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x6e2b3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e2b40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6e2b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6e2b44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e2b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e2b48: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E2B48u;
    SET_GPR_U32(ctx, 31, 0x6E2B50u);
    ctx->pc = 0x6E2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2B48u;
    // 0x6e2b4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E2B48u, 0x6E2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2B50u;
label_6e2b50:
    // 0x6e2b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e2b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2b54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e2b58: 0x12420043  beq         $s2, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6E2B58u;
    {
        const bool branch_taken_0x6e2b58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B58u;
        // 0x6e2b5c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2b58) {
            ctx->pc = 0x6E2C68u;
            goto label_6e2c68;
        }
    }
    ctx->pc = 0x6E2B60u;
    // 0x6e2b60: 0x12420042  beq         $s2, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6E2B60u;
    {
        const bool branch_taken_0x6e2b60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B60u;
        // 0x6e2b64: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2b60) {
            ctx->pc = 0x6E2C6Cu;
            goto label_6e2c6c;
        }
    }
    ctx->pc = 0x6E2B68u;
    // 0x6e2b68: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E2B68u;
    SET_GPR_U32(ctx, 31, 0x6E2B70u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E2B68u, 0x6E2B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2B70u;
label_6e2b70:
    // 0x6e2b70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E2B70u;
    {
        const bool branch_taken_0x6e2b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B70u;
        // 0x6e2b74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2b70) {
            ctx->pc = 0x6E2B8Cu;
            goto label_6e2b8c;
        }
    }
    ctx->pc = 0x6E2B78u;
    // 0x6e2b78: 0xc08e60a  jal         func_239828
    ctx->pc = 0x6E2B78u;
    SET_GPR_U32(ctx, 31, 0x6E2B80u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x6E2B78u, 0x6E2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2B80u;
label_6e2b80:
    // 0x6e2b80: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x6E2B80u;
    {
        const bool branch_taken_0x6e2b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B80u;
        // 0x6e2b84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2b80) {
            ctx->pc = 0x6E2C6Cu;
            goto label_6e2c6c;
        }
    }
    ctx->pc = 0x6E2B88u;
    // 0x6e2b88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6e2b8c:
    // 0x6e2b8c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6E2B8Cu;
    {
        const bool branch_taken_0x6e2b8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B8Cu;
        // 0x6e2b90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2b8c) {
            ctx->pc = 0x6E2BD0u;
            goto label_6e2bd0;
        }
    }
    ctx->pc = 0x6E2B94u;
    // 0x6e2b94: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E2B94u;
    {
        const bool branch_taken_0x6e2b94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B94u;
        // 0x6e2b98: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2b94) {
            ctx->pc = 0x6E2BB4u;
            goto label_6e2bb4;
        }
    }
    ctx->pc = 0x6E2B9Cu;
    // 0x6e2b9c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E2B9Cu;
    {
        const bool branch_taken_0x6e2b9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B9Cu;
        // 0x6e2ba0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2b9c) {
            ctx->pc = 0x6E2BB8u;
            goto label_6e2bb8;
        }
    }
    ctx->pc = 0x6E2BA4u;
    // 0x6e2ba4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E2BA4u;
    SET_GPR_U32(ctx, 31, 0x6E2BACu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E2BA4u, 0x6E2BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2BACu;
label_6e2bac:
    // 0x6e2bac: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6E2BACu;
    {
        const bool branch_taken_0x6e2bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2BACu;
        // 0x6e2bb0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2bac) {
            ctx->pc = 0x6E2C6Cu;
            goto label_6e2c6c;
        }
    }
    ctx->pc = 0x6E2BB4u;
label_6e2bb4:
    // 0x6e2bb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e2bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6e2bb8:
    // 0x6e2bb8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2BB8u;
    {
        const bool branch_taken_0x6e2bb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2BB8u;
        // 0x6e2bbc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2bb8) {
            ctx->pc = 0x6E2BD0u;
            goto label_6e2bd0;
        }
    }
    ctx->pc = 0x6E2BC0u;
    // 0x6e2bc0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E2BC0u;
    {
        const bool branch_taken_0x6e2bc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2BC0u;
        // 0x6e2bc4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2bc0) {
            ctx->pc = 0x6E2BD0u;
            goto label_6e2bd0;
        }
    }
    ctx->pc = 0x6E2BC8u;
    // 0x6e2bc8: 0x5602001c  bnel        $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6E2BC8u;
    {
        const bool branch_taken_0x6e2bc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e2bc8) {
            ctx->pc = 0x6E2BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E2BC8u;
            // 0x6e2bcc: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E2C3Cu;
            goto label_6e2c3c;
        }
    }
    ctx->pc = 0x6E2BD0u;
label_6e2bd0:
    // 0x6e2bd0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6E2BD0u;
    SET_GPR_U32(ctx, 31, 0x6E2BD8u);
    ctx->pc = 0x6E2BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2BD0u;
    // 0x6e2bd4: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6E2BD0u, 0x6E2BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2BD8u;
label_6e2bd8:
    // 0x6e2bd8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E2BD8u;
    {
        const bool branch_taken_0x6e2bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2BD8u;
        // 0x6e2bdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2bd8) {
            ctx->pc = 0x6E2C08u;
            goto label_6e2c08;
        }
    }
    ctx->pc = 0x6E2BE0u;
    // 0x6e2be0: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x6E2BE0u;
    SET_GPR_U32(ctx, 31, 0x6E2BE8u);
    ctx->pc = 0x6E2BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2BE0u;
    // 0x6e2be4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x6E2BE0u, 0x6E2BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2BE8u;
label_6e2be8:
    // 0x6e2be8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6e2be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e2bec: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6e2becu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e2bf0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6e2bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e2bf4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e2bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e2bf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2bfc: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x6e2bfcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x6e2c00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E2C00u;
    {
        const bool branch_taken_0x6e2c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2C00u;
        // 0x6e2c04: 0x24a5d370  addiu       $a1, $a1, -0x2C90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2c00) {
            ctx->pc = 0x6E2C2Cu;
            goto label_6e2c2c;
        }
    }
    ctx->pc = 0x6E2C08u;
label_6e2c08:
    // 0x6e2c08: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6E2C08u;
    SET_GPR_U32(ctx, 31, 0x6E2C10u);
    ctx->pc = 0x6E2C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2C08u;
    // 0x6e2c0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6E2C08u, 0x6E2C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2C10u;
label_6e2c10:
    // 0x6e2c10: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6e2c10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e2c14: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6e2c14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e2c18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6e2c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e2c1c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e2c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e2c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2c24: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x6e2c24u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x6e2c28: 0x24a5d3c0  addiu       $a1, $a1, -0x2C40
    ctx->pc = 0x6e2c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955968));
label_6e2c2c:
    // 0x6e2c2c: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x6e2c2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x6e2c30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6e2c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e2c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2C34u;
    SET_GPR_U32(ctx, 31, 0x6E2C3Cu);
    ctx->pc = 0x6E2C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2C34u;
    // 0x6e2c38: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2C34u, 0x6E2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2C3Cu;
label_6e2c3c:
    // 0x6e2c3c: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x6E2C3Cu;
    {
        const bool branch_taken_0x6e2c3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2C3Cu;
        // 0x6e2c40: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2c3c) {
            ctx->pc = 0x6E2C68u;
            goto label_6e2c68;
        }
    }
    ctx->pc = 0x6E2C44u;
    // 0x6e2c44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2C44u;
    {
        const bool branch_taken_0x6e2c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2C44u;
        // 0x6e2c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2c44) {
            ctx->pc = 0x6E2C5Cu;
            goto label_6e2c5c;
        }
    }
    ctx->pc = 0x6E2C4Cu;
    // 0x6e2c4c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E2C4Cu;
    {
        const bool branch_taken_0x6e2c4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2C4Cu;
        // 0x6e2c50: 0x9382c540  lbu         $v0, -0x3AC0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2c4c) {
            ctx->pc = 0x6E2C5Cu;
            goto label_6e2c5c;
        }
    }
    ctx->pc = 0x6E2C54u;
    // 0x6e2c54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2C54u;
    {
        const bool branch_taken_0x6e2c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2C54u;
        // 0x6e2c58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2c54) {
            ctx->pc = 0x6E2C6Cu;
            goto label_6e2c6c;
        }
    }
    ctx->pc = 0x6E2C5Cu;
label_6e2c5c:
    // 0x6e2c5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e2c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2c60: 0xc1b7cd4  jal         func_6DF350
    ctx->pc = 0x6E2C60u;
    SET_GPR_U32(ctx, 31, 0x6E2C68u);
    ctx->pc = 0x6E2C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2C60u;
    // 0x6e2c64: 0x240401ff  addiu       $a0, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF350u, 0x6E2C60u, 0x6E2C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2C68u;
label_6e2c68:
    // 0x6e2c68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6e2c68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e2c6c:
    // 0x6e2c6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6e2c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e2c70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6e2c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e2c74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6e2c74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e2c78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6e2c78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e2c7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e2c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e2c80: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2C80u;
        // 0x6e2c84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2C88u;
    // 0x6e2c88: 0xa384c000  sb          $a0, -0x4000($gp)
    ctx->pc = 0x6e2c88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950912), (uint8_t)GPR_U32(ctx, 4));
    // 0x6e2c8c: 0x0  nop
    ctx->pc = 0x6e2c8cu;
    // NOP
}
