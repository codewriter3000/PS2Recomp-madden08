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

// Function: FUN_003a3b08
// Address: 0x3a3b08 - 0x3a3bcc
void FUN_003a3b08_0x3a3b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3b08_0x3a3b08");
#endif

    switch (ctx->pc) {
        case 0x3a3b2cu: goto label_3a3b2c;
        case 0x3a3b44u: goto label_3a3b44;
        case 0x3a3b5cu: goto label_3a3b5c;
        case 0x3a3b68u: goto label_3a3b68;
        case 0x3a3b78u: goto label_3a3b78;
        case 0x3a3b84u: goto label_3a3b84;
        case 0x3a3b98u: goto label_3a3b98;
        default: break;
    }

    ctx->pc = 0x3a3b08u;

    // 0x3a3b08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3a3b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3a3b0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3b10: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3a3b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3a3b14: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3a3b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3a3b18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3a3b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3a3b1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A3B1Cu;
    {
        const bool branch_taken_0x3a3b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B1Cu;
        // 0x3a3b20: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3b1c) {
            ctx->pc = 0x3A3B34u;
            goto label_3a3b34;
        }
    }
    ctx->pc = 0x3A3B24u;
    // 0x3a3b24: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3B24u;
    SET_GPR_U32(ctx, 31, 0x3A3B2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3B24u, 0x3A3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B2Cu;
label_3a3b2c:
    // 0x3a3b2c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x3A3B2Cu;
    {
        const bool branch_taken_0x3a3b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B2Cu;
        // 0x3a3b30: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3b2c) {
            ctx->pc = 0x3A3BB8u;
            goto label_3a3bb8;
        }
    }
    ctx->pc = 0x3A3B34u;
label_3a3b34:
    // 0x3a3b34: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x3a3b34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3b38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a3b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3b3c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A3B3Cu;
    SET_GPR_U32(ctx, 31, 0x3A3B44u);
    ctx->pc = 0x3A3B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B3Cu;
    // 0x3a3b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3B3Cu, 0x3A3B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B44u;
label_3a3b44:
    // 0x3a3b44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a3b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3b48: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3a3b4c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x3a3b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x3a3b50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3b54: 0xc0e4b2c  jal         func_392CB0
    ctx->pc = 0x3A3B54u;
    SET_GPR_U32(ctx, 31, 0x3A3B5Cu);
    ctx->pc = 0x3A3B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B54u;
    // 0x3a3b58: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3A3B54u, 0x3A3B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B5Cu;
label_3a3b5c:
    // 0x3a3b5c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x3a3b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a3b60: 0xc0eafba  jal         func_3ABEE8
    ctx->pc = 0x3A3B60u;
    SET_GPR_U32(ctx, 31, 0x3A3B68u);
    ctx->pc = 0x3A3B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B60u;
    // 0x3a3b64: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3A3B60u, 0x3A3B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B68u;
label_3a3b68:
    // 0x3a3b68: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3a3b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a3b6c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x3A3B6Cu;
    {
        const bool branch_taken_0x3a3b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B6Cu;
        // 0x3a3b70: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3b6c) {
            ctx->pc = 0x3A3BB0u;
            goto label_3a3bb0;
        }
    }
    ctx->pc = 0x3A3B74u;
    // 0x3a3b74: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3a3b78:
    // 0x3a3b78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a3b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3b7c: 0xc0e4be4  jal         func_392F90
    ctx->pc = 0x3A3B7Cu;
    SET_GPR_U32(ctx, 31, 0x3A3B84u);
    ctx->pc = 0x3A3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B7Cu;
    // 0x3a3b80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392F90u, 0x3A3B7Cu, 0x3A3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B84u;
label_3a3b84:
    // 0x3a3b84: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x3a3b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x3a3b88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3b8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a3b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a3b90: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x3A3B90u;
    SET_GPR_U32(ctx, 31, 0x3A3B98u);
    ctx->pc = 0x3A3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B90u;
    // 0x3a3b94: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3A3B90u, 0x3A3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B98u;
label_3a3b98:
    // 0x3a3b98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a3b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3a3b9c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3a3b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a3ba0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3a3ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3a3ba4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x3A3BA4u;
    {
        const bool branch_taken_0x3a3ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a3ba4) {
            ctx->pc = 0x3A3BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3BA4u;
            // 0x3a3ba8: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A3B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a3b78;
        }
    }
    ctx->pc = 0x3A3BACu;
    // 0x3a3bac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3a3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3bb0:
    // 0x3a3bb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a3bb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3a3bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a3bb8:
    // 0x3a3bb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3a3bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a3bbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3a3bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a3bc0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a3bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a3bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BC4u;
        // 0x3a3bc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3BCCu;
}
