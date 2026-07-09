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

// Function: sub_006D79C0
// Address: 0x6d79c0 - 0x6d7c28
void sub_006D79C0_0x6d79c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D79C0_0x6d79c0");
#endif

    switch (ctx->pc) {
        case 0x6d7a0cu: goto label_6d7a0c;
        case 0x6d7a1cu: goto label_6d7a1c;
        case 0x6d7a30u: goto label_6d7a30;
        case 0x6d7a40u: goto label_6d7a40;
        case 0x6d7a58u: goto label_6d7a58;
        case 0x6d7a60u: goto label_6d7a60;
        case 0x6d7a68u: goto label_6d7a68;
        case 0x6d7a70u: goto label_6d7a70;
        case 0x6d7a98u: goto label_6d7a98;
        case 0x6d7aa4u: goto label_6d7aa4;
        case 0x6d7abcu: goto label_6d7abc;
        case 0x6d7ac4u: goto label_6d7ac4;
        case 0x6d7ae8u: goto label_6d7ae8;
        case 0x6d7b08u: goto label_6d7b08;
        case 0x6d7b40u: goto label_6d7b40;
        case 0x6d7b64u: goto label_6d7b64;
        case 0x6d7b90u: goto label_6d7b90;
        case 0x6d7bbcu: goto label_6d7bbc;
        case 0x6d7bd0u: goto label_6d7bd0;
        case 0x6d7be4u: goto label_6d7be4;
        default: break;
    }

    ctx->pc = 0x6d79c0u;

    // 0x6d79c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d79c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d79c4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x6d79c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d79c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d79c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d79cc: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x6d79ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d79d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6d79d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6d79d4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6d79d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d79d8: 0x2c82000d  sltiu       $v0, $a0, 0xD
    ctx->pc = 0x6d79d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6d79dc: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x6D79DCu;
    {
        const bool branch_taken_0x6d79dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D79DCu;
        // 0x6d79e0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d79dc) {
            ctx->pc = 0x6D7C10u;
            goto label_6d7c10;
        }
    }
    ctx->pc = 0x6D79E4u;
    // 0x6d79e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d79e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d79e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d79e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d79ec: 0x2442ac30  addiu       $v0, $v0, -0x53D0
    ctx->pc = 0x6d79ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945840));
    // 0x6d79f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d79f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d79f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d79f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d79f8: 0x800008  jr          $a0
    ctx->pc = 0x6D79F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D7A00u: goto label_6d7a00;
            case 0x6D7A04u: goto label_6d7a04;
            case 0x6D7A8Cu: goto label_6d7a8c;
            case 0x6D7A90u: goto label_6d7a90;
            case 0x6D7AD4u: goto label_6d7ad4;
            case 0x6D7AF4u: goto label_6d7af4;
            case 0x6D7B14u: goto label_6d7b14;
            case 0x6D7B24u: goto label_6d7b24;
            case 0x6D7B48u: goto label_6d7b48;
            case 0x6D7B4Cu: goto label_6d7b4c;
            case 0x6D7B98u: goto label_6d7b98;
            case 0x6D7BA4u: goto label_6d7ba4;
            case 0x6D7BA8u: goto label_6d7ba8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D79F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D7A00u;
label_6d7a00:
    // 0x6d7a00: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x6d7a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_6d7a04:
    // 0x6d7a04: 0xc104108  jal         func_410420
    ctx->pc = 0x6D7A04u;
    SET_GPR_U32(ctx, 31, 0x6D7A0Cu);
    ctx->pc = 0x6D7A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7A04u;
    // 0x6d7a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x6D7A04u, 0x6D7A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7A0Cu;
label_6d7a0c:
    // 0x6d7a0c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D7A0Cu;
    {
        const bool branch_taken_0x6d7a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d7a0c) {
            ctx->pc = 0x6D7A28u;
            goto label_6d7a28;
        }
    }
    ctx->pc = 0x6D7A14u;
    // 0x6d7a14: 0xc10484c  jal         func_412130
    ctx->pc = 0x6D7A14u;
    SET_GPR_U32(ctx, 31, 0x6D7A1Cu);
    ctx->pc = 0x6D7A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7A14u;
    // 0x6d7a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x6D7A14u, 0x6D7A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7A1Cu;
label_6d7a1c:
    // 0x6d7a1c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d7a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d7a20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D7A20u;
    {
        const bool branch_taken_0x6d7a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7A20u;
        // 0x6d7a24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7a20) {
            ctx->pc = 0x6D7A38u;
            goto label_6d7a38;
        }
    }
    ctx->pc = 0x6D7A28u;
label_6d7a28:
    // 0x6d7a28: 0xc10484c  jal         func_412130
    ctx->pc = 0x6D7A28u;
    SET_GPR_U32(ctx, 31, 0x6D7A30u);
    ctx->pc = 0x6D7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7A28u;
    // 0x6d7a2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x6D7A28u, 0x6D7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7A30u;
label_6d7a30:
    // 0x6d7a30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d7a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d7a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d7a38:
    // 0x6d7a38: 0xc10484c  jal         func_412130
    ctx->pc = 0x6D7A38u;
    SET_GPR_U32(ctx, 31, 0x6D7A40u);
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x6D7A38u, 0x6D7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7A40u;
label_6d7a40:
    // 0x6d7a40: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6d7a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6d7a44: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7a4c: 0x24a5ab88  addiu       $a1, $a1, -0x5478
    ctx->pc = 0x6d7a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945672));
    // 0x6d7a50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7A50u;
    SET_GPR_U32(ctx, 31, 0x6D7A58u);
    ctx->pc = 0x6D7A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7A50u;
    // 0x6d7a54: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7A50u, 0x6D7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7A58u;
label_6d7a58:
    // 0x6d7a58: 0xc126888  jal         func_49A220
    ctx->pc = 0x6D7A58u;
    SET_GPR_U32(ctx, 31, 0x6D7A60u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6D7A58u, 0x6D7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7A60u;
label_6d7a60:
    // 0x6d7a60: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D7A60u;
    {
        const bool branch_taken_0x6d7a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6D7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7A60u;
        // 0x6d7a64: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7a60) {
            ctx->pc = 0x6D7A84u;
            goto label_6d7a84;
        }
    }
    ctx->pc = 0x6D7A68u;
label_6d7a68:
    // 0x6d7a68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d7a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7a6c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6d7a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6d7a70:
    // 0x6d7a70: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6d7a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6d7a74: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x6D7A74u;
    {
        const bool branch_taken_0x6d7a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7A74u;
        // 0x6d7a78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7a74) {
            ctx->pc = 0x6D7B9Cu;
            goto label_6d7b9c;
        }
    }
    ctx->pc = 0x6D7A7Cu;
    // 0x6d7a7c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x6D7A7Cu;
    {
        const bool branch_taken_0x6d7a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7A7Cu;
        // 0x6d7a80: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7a7c) {
            ctx->pc = 0x6D7C10u;
            goto label_6d7c10;
        }
    }
    ctx->pc = 0x6D7A84u;
label_6d7a84:
    // 0x6d7a84: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x6D7A84u;
    {
        const bool branch_taken_0x6d7a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7A84u;
        // 0x6d7a88: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7a84) {
            ctx->pc = 0x6D7A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d7a70;
        }
    }
    ctx->pc = 0x6D7A8Cu;
label_6d7a8c:
    // 0x6d7a8c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x6d7a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_6d7a90:
    // 0x6d7a90: 0xc10f6a8  jal         func_43DAA0
    ctx->pc = 0x6D7A90u;
    SET_GPR_U32(ctx, 31, 0x6D7A98u);
    ctx->pc = 0x6D7A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7A90u;
    // 0x6d7a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAA0u, 0x6D7A90u, 0x6D7A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7A98u;
label_6d7a98:
    // 0x6d7a98: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d7a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d7a9c: 0xc10f6a8  jal         func_43DAA0
    ctx->pc = 0x6D7A9Cu;
    SET_GPR_U32(ctx, 31, 0x6D7AA4u);
    ctx->pc = 0x6D7AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7A9Cu;
    // 0x6d7aa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAA0u, 0x6D7A9Cu, 0x6D7AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7AA4u;
label_6d7aa4:
    // 0x6d7aa4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7aa8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6d7aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6d7aac: 0x24a5ab88  addiu       $a1, $a1, -0x5478
    ctx->pc = 0x6d7aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945672));
    // 0x6d7ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7AB4u;
    SET_GPR_U32(ctx, 31, 0x6D7ABCu);
    ctx->pc = 0x6D7AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7AB4u;
    // 0x6d7ab8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7AB4u, 0x6D7ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7ABCu;
label_6d7abc:
    // 0x6d7abc: 0xc126888  jal         func_49A220
    ctx->pc = 0x6D7ABCu;
    SET_GPR_U32(ctx, 31, 0x6D7AC4u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6D7ABCu, 0x6D7AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7AC4u;
label_6d7ac4:
    // 0x6d7ac4: 0x1050ffe8  beq         $v0, $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x6D7AC4u;
    {
        const bool branch_taken_0x6d7ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6D7AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7AC4u;
        // 0x6d7ac8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7ac4) {
            ctx->pc = 0x6D7A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d7a68;
        }
    }
    ctx->pc = 0x6D7ACCu;
    // 0x6d7acc: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x6D7ACCu;
    {
        const bool branch_taken_0x6d7acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7ACCu;
        // 0x6d7ad0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7acc) {
            ctx->pc = 0x6D7A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d7a70;
        }
    }
    ctx->pc = 0x6D7AD4u;
label_6d7ad4:
    // 0x6d7ad4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d7ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7ad8: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x6d7ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7adc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d7adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7ae0: 0xc1b5e22  jal         func_6D7888
    ctx->pc = 0x6D7AE0u;
    SET_GPR_U32(ctx, 31, 0x6D7AE8u);
    ctx->pc = 0x6D7AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7AE0u;
    // 0x6d7ae4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7888u, 0x6D7AE0u, 0x6D7AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7AE8u;
label_6d7ae8:
    // 0x6d7ae8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x6d7ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6d7aec: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6D7AECu;
    {
        const bool branch_taken_0x6d7aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7AECu;
        // 0x6d7af0: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7aec) {
            ctx->pc = 0x6D7C10u;
            goto label_6d7c10;
        }
    }
    ctx->pc = 0x6D7AF4u;
label_6d7af4:
    // 0x6d7af4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d7af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7af8: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x6d7af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7afc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d7afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7b00: 0xc1b5e22  jal         func_6D7888
    ctx->pc = 0x6D7B00u;
    SET_GPR_U32(ctx, 31, 0x6D7B08u);
    ctx->pc = 0x6D7B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7B00u;
    // 0x6d7b04: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7888u, 0x6D7B00u, 0x6D7B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7B08u;
label_6d7b08:
    // 0x6d7b08: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x6d7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6d7b0c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6D7B0Cu;
    {
        const bool branch_taken_0x6d7b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7B0Cu;
        // 0x6d7b10: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7b0c) {
            ctx->pc = 0x6D7C10u;
            goto label_6d7c10;
        }
    }
    ctx->pc = 0x6D7B14u;
label_6d7b14:
    // 0x6d7b14: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7b18: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x6d7b18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7b1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D7B1Cu;
    {
        const bool branch_taken_0x6d7b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7B1Cu;
        // 0x6d7b20: 0x24a5abb0  addiu       $a1, $a1, -0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7b1c) {
            ctx->pc = 0x6D7B34u;
            goto label_6d7b34;
        }
    }
    ctx->pc = 0x6D7B24u;
label_6d7b24:
    // 0x6d7b24: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7b28: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x6d7b28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7b2c: 0x24a5abb0  addiu       $a1, $a1, -0x5450
    ctx->pc = 0x6d7b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945712));
    // 0x6d7b30: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6d7b30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6d7b34:
    // 0x6d7b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7b38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7B38u;
    SET_GPR_U32(ctx, 31, 0x6D7B40u);
    ctx->pc = 0x6D7B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7B38u;
    // 0x6d7b3c: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7B38u, 0x6D7B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7B40u;
label_6d7b40:
    // 0x6d7b40: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6D7B40u;
    {
        const bool branch_taken_0x6d7b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7B40u;
        // 0x6d7b44: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7b40) {
            ctx->pc = 0x6D7C14u;
            goto label_6d7c14;
        }
    }
    ctx->pc = 0x6D7B48u;
label_6d7b48:
    // 0x6d7b48: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x6d7b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_6d7b4c:
    // 0x6d7b4c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7b50: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6d7b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6d7b54: 0x24a5ab88  addiu       $a1, $a1, -0x5478
    ctx->pc = 0x6d7b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945672));
    // 0x6d7b58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7b5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7B5Cu;
    SET_GPR_U32(ctx, 31, 0x6D7B64u);
    ctx->pc = 0x6D7B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7B5Cu;
    // 0x6d7b60: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7B5Cu, 0x6D7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7B64u;
label_6d7b64:
    // 0x6d7b64: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6d7b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d7b68: 0x54700005  bnel        $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D7B68u;
    {
        const bool branch_taken_0x6d7b68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x6d7b68) {
            ctx->pc = 0x6D7B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D7B68u;
            // 0x6d7b6c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D7B80u;
            goto label_6d7b80;
        }
    }
    ctx->pc = 0x6D7B70u;
    // 0x6d7b70: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7b74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7b78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D7B78u;
    {
        const bool branch_taken_0x6d7b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7B78u;
        // 0x6d7b7c: 0x24a5abe0  addiu       $a1, $a1, -0x5420 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7b78) {
            ctx->pc = 0x6D7B88u;
            goto label_6d7b88;
        }
    }
    ctx->pc = 0x6D7B80u;
label_6d7b80:
    // 0x6d7b80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7b84: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x6d7b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
label_6d7b88:
    // 0x6d7b88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7B88u;
    SET_GPR_U32(ctx, 31, 0x6D7B90u);
    ctx->pc = 0x6D7B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7B88u;
    // 0x6d7b8c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7B88u, 0x6D7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7B90u;
label_6d7b90:
    // 0x6d7b90: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6D7B90u;
    {
        const bool branch_taken_0x6d7b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7B90u;
        // 0x6d7b94: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7b90) {
            ctx->pc = 0x6D7C14u;
            goto label_6d7c14;
        }
    }
    ctx->pc = 0x6D7B98u;
label_6d7b98:
    // 0x6d7b98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d7b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d7b9c:
    // 0x6d7b9c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6D7B9Cu;
    {
        const bool branch_taken_0x6d7b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7B9Cu;
        // 0x6d7ba0: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7b9c) {
            ctx->pc = 0x6D7C10u;
            goto label_6d7c10;
        }
    }
    ctx->pc = 0x6D7BA4u;
label_6d7ba4:
    // 0x6d7ba4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x6d7ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_6d7ba8:
    // 0x6d7ba8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7bac: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6d7bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d7bb0: 0x24a5ab88  addiu       $a1, $a1, -0x5478
    ctx->pc = 0x6d7bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945672));
    // 0x6d7bb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7BB4u;
    SET_GPR_U32(ctx, 31, 0x6D7BBCu);
    ctx->pc = 0x6D7BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7BB4u;
    // 0x6d7bb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7BB4u, 0x6D7BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7BBCu;
label_6d7bbc:
    // 0x6d7bbc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7bc0: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6d7bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6d7bc4: 0x24a5abe0  addiu       $a1, $a1, -0x5420
    ctx->pc = 0x6d7bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945760));
    // 0x6d7bc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7BC8u;
    SET_GPR_U32(ctx, 31, 0x6D7BD0u);
    ctx->pc = 0x6D7BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7BC8u;
    // 0x6d7bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7BC8u, 0x6D7BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7BD0u;
label_6d7bd0:
    // 0x6d7bd0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d7bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d7bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7bd8: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x6d7bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
    // 0x6d7bdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7BDCu;
    SET_GPR_U32(ctx, 31, 0x6D7BE4u);
    ctx->pc = 0x6D7BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7BDCu;
    // 0x6d7be0: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7BDCu, 0x6D7BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7BE4u;
label_6d7be4:
    // 0x6d7be4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x6d7be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6d7be8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x6d7be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6d7bec: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D7BECu;
    {
        const bool branch_taken_0x6d7bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D7BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7BECu;
        // 0x6d7bf0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7bec) {
            ctx->pc = 0x6D7C0Cu;
            goto label_6d7c0c;
        }
    }
    ctx->pc = 0x6D7BF4u;
    // 0x6d7bf4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x6d7bf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6d7bf8: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x6d7bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x6d7bfc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6d7bfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6d7c00: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6d7c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6d7c04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D7C04u;
    {
        const bool branch_taken_0x6d7c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7C04u;
        // 0x6d7c08: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7c04) {
            ctx->pc = 0x6D7C10u;
            goto label_6d7c10;
        }
    }
    ctx->pc = 0x6D7C0Cu;
label_6d7c0c:
    // 0x6d7c0c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6d7c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_6d7c10:
    // 0x6d7c10: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x6d7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_6d7c14:
    // 0x6d7c14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d7c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d7c18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6d7c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d7c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7C1Cu;
        // 0x6d7c20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7C24u;
    // 0x6d7c24: 0x0  nop
    ctx->pc = 0x6d7c24u;
    // NOP
}
