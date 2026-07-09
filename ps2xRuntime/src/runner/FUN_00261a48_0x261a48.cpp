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

// Function: FUN_00261a48
// Address: 0x261a48 - 0x261c18
void FUN_00261a48_0x261a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00261a48_0x261a48");
#endif

    switch (ctx->pc) {
        case 0x261a80u: goto label_261a80;
        case 0x261a94u: goto label_261a94;
        case 0x261aa8u: goto label_261aa8;
        case 0x261ab8u: goto label_261ab8;
        case 0x261accu: goto label_261acc;
        case 0x261ae0u: goto label_261ae0;
        case 0x261af4u: goto label_261af4;
        case 0x261b08u: goto label_261b08;
        case 0x261b2cu: goto label_261b2c;
        case 0x261b40u: goto label_261b40;
        case 0x261b50u: goto label_261b50;
        case 0x261b70u: goto label_261b70;
        default: break;
    }

    ctx->pc = 0x261a48u;

    // 0x261a48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x261a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x261a4c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x261a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x261a50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x261a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x261a54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x261a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x261a58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x261a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x261a5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x261a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x261a60: 0x48c03  sra         $s1, $a0, 16
    ctx->pc = 0x261a60u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 16));
    // 0x261a64: 0x9790eb9a  lhu         $s0, -0x1466($gp)
    ctx->pc = 0x261a64u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962074)));
    // 0x261a68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x261a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261a6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x261a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x261a70: 0x16020041  bne         $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x261A70u;
    {
        const bool branch_taken_0x261a70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x261A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261A70u;
        // 0x261a74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261a70) {
            ctx->pc = 0x261B78u;
            goto label_261b78;
        }
    }
    ctx->pc = 0x261A78u;
    // 0x261a78: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x261A78u;
    SET_GPR_U32(ctx, 31, 0x261A80u);
    ctx->pc = 0x261A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A78u;
    // 0x261a7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x261A78u, 0x261A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A80u;
label_261a80:
    // 0x261a80: 0x8f83eba0  lw          $v1, -0x1460($gp)
    ctx->pc = 0x261a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
    // 0x261a84: 0x2463f829  addiu       $v1, $v1, -0x7D7
    ctx->pc = 0x261a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965289));
    // 0x261a88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x261a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x261a8c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261A8Cu;
    SET_GPR_U32(ctx, 31, 0x261A94u);
    ctx->pc = 0x261A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A8Cu;
    // 0x261a90: 0x518821  addu        $s1, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261A8Cu, 0x261A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A94u;
label_261a94:
    // 0x261a94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x261a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261a98: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x261A98u;
    {
        const bool branch_taken_0x261a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261a98) {
            ctx->pc = 0x261A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261A98u;
            // 0x261a9c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261B18u;
            goto label_261b18;
        }
    }
    ctx->pc = 0x261AA0u;
    // 0x261aa0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261AA0u;
    SET_GPR_U32(ctx, 31, 0x261AA8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261AA0u, 0x261AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AA8u;
label_261aa8:
    // 0x261aa8: 0x5050001b  beql        $v0, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x261AA8u;
    {
        const bool branch_taken_0x261aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x261aa8) {
            ctx->pc = 0x261AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261AA8u;
            // 0x261aac: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261B18u;
            goto label_261b18;
        }
    }
    ctx->pc = 0x261AB0u;
    // 0x261ab0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261AB0u;
    SET_GPR_U32(ctx, 31, 0x261AB8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261AB0u, 0x261AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AB8u;
label_261ab8:
    // 0x261ab8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x261ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x261abc: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x261ABCu;
    {
        const bool branch_taken_0x261abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261abc) {
            ctx->pc = 0x261AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261ABCu;
            // 0x261ac0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261B18u;
            goto label_261b18;
        }
    }
    ctx->pc = 0x261AC4u;
    // 0x261ac4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261AC4u;
    SET_GPR_U32(ctx, 31, 0x261ACCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261AC4u, 0x261ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261ACCu;
label_261acc:
    // 0x261acc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x261accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x261ad0: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x261AD0u;
    {
        const bool branch_taken_0x261ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261ad0) {
            ctx->pc = 0x261AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261AD0u;
            // 0x261ad4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261B18u;
            goto label_261b18;
        }
    }
    ctx->pc = 0x261AD8u;
    // 0x261ad8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261AD8u;
    SET_GPR_U32(ctx, 31, 0x261AE0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261AD8u, 0x261AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AE0u;
label_261ae0:
    // 0x261ae0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x261ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x261ae4: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x261AE4u;
    {
        const bool branch_taken_0x261ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261ae4) {
            ctx->pc = 0x261AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261AE4u;
            // 0x261ae8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261B18u;
            goto label_261b18;
        }
    }
    ctx->pc = 0x261AECu;
    // 0x261aec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261AECu;
    SET_GPR_U32(ctx, 31, 0x261AF4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261AECu, 0x261AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AF4u;
label_261af4:
    // 0x261af4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x261af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x261af8: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x261AF8u;
    {
        const bool branch_taken_0x261af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261af8) {
            ctx->pc = 0x261AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261AF8u;
            // 0x261afc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261B18u;
            goto label_261b18;
        }
    }
    ctx->pc = 0x261B00u;
    // 0x261b00: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261B00u;
    SET_GPR_U32(ctx, 31, 0x261B08u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261B00u, 0x261B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B08u;
label_261b08:
    // 0x261b08: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x261b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x261b0c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x261B0Cu;
    {
        const bool branch_taken_0x261b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x261B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B0Cu;
        // 0x261b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b0c) {
            ctx->pc = 0x261B1Cu;
            goto label_261b1c;
        }
    }
    ctx->pc = 0x261B14u;
    // 0x261b14: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x261b14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_261b18:
    // 0x261b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x261b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_261b1c:
    // 0x261b1c: 0x16620010  bne         $s3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x261B1Cu;
    {
        const bool branch_taken_0x261b1c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x261B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B1Cu;
        // 0x261b20: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b1c) {
            ctx->pc = 0x261B60u;
            goto label_261b60;
        }
    }
    ctx->pc = 0x261B24u;
    // 0x261b24: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x261B24u;
    SET_GPR_U32(ctx, 31, 0x261B2Cu);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x261B24u, 0x261B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B2Cu;
label_261b2c:
    // 0x261b2c: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x261b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x261b30: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x261B30u;
    {
        const bool branch_taken_0x261b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x261B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B30u;
        // 0x261b34: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b30) {
            ctx->pc = 0x261B60u;
            goto label_261b60;
        }
    }
    ctx->pc = 0x261B38u;
    // 0x261b38: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x261B38u;
    SET_GPR_U32(ctx, 31, 0x261B40u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x261B38u, 0x261B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B40u;
label_261b40:
    // 0x261b40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x261B40u;
    {
        const bool branch_taken_0x261b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B40u;
        // 0x261b44: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b40) {
            ctx->pc = 0x261B60u;
            goto label_261b60;
        }
    }
    ctx->pc = 0x261B48u;
    // 0x261b48: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x261B48u;
    SET_GPR_U32(ctx, 31, 0x261B50u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x261B48u, 0x261B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B50u;
label_261b50:
    // 0x261b50: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x261b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x261b54: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x261b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x261b58: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x261b58u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x261b5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x261b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_261b60:
    // 0x261b60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261b64: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18
    ctx->pc = 0x261b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    // 0x261b68: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x261B68u;
    SET_GPR_U32(ctx, 31, 0x261B70u);
    ctx->pc = 0x261B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B68u;
    // 0x261b6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x261B68u, 0x261B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B70u;
label_261b70:
    // 0x261b70: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x261B70u;
    {
        const bool branch_taken_0x261b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B70u;
        // 0x261b74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b70) {
            ctx->pc = 0x261C00u;
            goto label_261c00;
        }
    }
    ctx->pc = 0x261B78u;
label_261b78:
    // 0x261b78: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x261B78u;
    {
        const bool branch_taken_0x261b78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x261B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B78u;
        // 0x261b7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b78) {
            ctx->pc = 0x261BECu;
            goto label_261bec;
        }
    }
    ctx->pc = 0x261B80u;
    // 0x261b80: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x261B80u;
    {
        const bool branch_taken_0x261b80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x261B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B80u;
        // 0x261b84: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b80) {
            ctx->pc = 0x261BB8u;
            goto label_261bb8;
        }
    }
    ctx->pc = 0x261B88u;
    // 0x261b88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x261b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x261b8c: 0x2446c450  addiu       $a2, $v0, -0x3BB0
    ctx->pc = 0x261b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x261b90: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x261b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x261b94: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x261b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x261b98: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x261b98u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C454u));
    // 0x261b9c: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x261b9cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90C455u));
    // 0x261ba0: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x261ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261ba4: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x261ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261ba8: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x261ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x261bac: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x261bacu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x261bb0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x261BB0u;
    {
        const bool branch_taken_0x261bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BB0u;
        // 0x261bb4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261bb0) {
            ctx->pc = 0x261C00u;
            goto label_261c00;
        }
    }
    ctx->pc = 0x261BB8u;
label_261bb8:
    // 0x261bb8: 0x2446c458  addiu       $a2, $v0, -0x3BA8
    ctx->pc = 0x261bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952024));
    // 0x261bbc: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x261bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x261bc0: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x261bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x261bc4: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x261bc4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x261bc8: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x261bc8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x261bcc: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x261bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261bd0: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x261bd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261bd4: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x261bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x261bd8: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x261bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x261bdc: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x261bdcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x261be0: 0xa2430006  sb          $v1, 0x6($s2)
    ctx->pc = 0x261be0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x261be4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x261BE4u;
    {
        const bool branch_taken_0x261be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BE4u;
        // 0x261be8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261be4) {
            ctx->pc = 0x261C00u;
            goto label_261c00;
        }
    }
    ctx->pc = 0x261BECu;
label_261bec:
    // 0x261bec: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x261BECu;
    {
        const bool branch_taken_0x261bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x261BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BECu;
        // 0x261bf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261bec) {
            ctx->pc = 0x261C00u;
            goto label_261c00;
        }
    }
    ctx->pc = 0x261BF4u;
    // 0x261bf4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x261bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x261bf8: 0x9043c388  lbu         $v1, -0x3C78($v0)
    ctx->pc = 0x261bf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90C388u));
    // 0x261bfc: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x261bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
label_261c00:
    // 0x261c00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x261c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261c04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x261c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261c08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x261c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261c10: 0x3e00008  jr          $ra
    ctx->pc = 0x261C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C10u;
        // 0x261c14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261C18u;
}
