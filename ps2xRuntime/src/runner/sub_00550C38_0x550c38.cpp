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

// Function: sub_00550C38
// Address: 0x550c38 - 0x550c98
void sub_00550C38_0x550c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00550C38_0x550c38");
#endif

    switch (ctx->pc) {
        case 0x550c54u: goto label_550c54;
        case 0x550c60u: goto label_550c60;
        default: break;
    }

    ctx->pc = 0x550c38u;

    // 0x550c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x550c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x550c3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x550c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x550c40: 0x2490027c  addiu       $s0, $a0, 0x27C
    ctx->pc = 0x550c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 636));
    // 0x550c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x550c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x550c48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x550c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550c4c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x550C4Cu;
    SET_GPR_U32(ctx, 31, 0x550C54u);
    ctx->pc = 0x550C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550C4Cu;
    // 0x550c50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x550C4Cu, 0x550C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550C54u;
label_550c54:
    // 0x550c54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x550c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x550c58: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x550c58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550c5c: 0x0  nop
    ctx->pc = 0x550c5cu;
    // NOP
label_550c60:
    // 0x550c60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x550c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x550c64: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x550C64u;
    {
        const bool branch_taken_0x550c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x550c64) {
            ctx->pc = 0x550C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x550C64u;
            // 0x550c68: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x550C74u;
            goto label_550c74;
        }
    }
    ctx->pc = 0x550C6Cu;
    // 0x550c6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x550C6Cu;
    {
        const bool branch_taken_0x550c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x550C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550C6Cu;
        // 0x550c70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550c6c) {
            ctx->pc = 0x550C84u;
            goto label_550c84;
        }
    }
    ctx->pc = 0x550C74u;
label_550c74:
    // 0x550c74: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x550c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x550c78: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x550C78u;
    {
        const bool branch_taken_0x550c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x550C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550C78u;
        // 0x550c7c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550c78) {
            ctx->pc = 0x550C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_550c60;
        }
    }
    ctx->pc = 0x550C80u;
    // 0x550c80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x550c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_550c84:
    // 0x550c84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x550c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x550c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x550c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x550c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x550C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550C8Cu;
        // 0x550c90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550C94u;
    // 0x550c94: 0x0  nop
    ctx->pc = 0x550c94u;
    // NOP
}
