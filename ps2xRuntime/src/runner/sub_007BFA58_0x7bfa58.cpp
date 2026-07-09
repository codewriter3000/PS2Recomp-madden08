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

// Function: sub_007BFA58
// Address: 0x7bfa58 - 0x7bfa80
void sub_007BFA58_0x7bfa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFA58_0x7bfa58");
#endif

    ctx->pc = 0x7bfa58u;

    // 0x7bfa58: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bfa58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bfa5c: 0x90437a40  lbu         $v1, 0x7A40($v0)
    ctx->pc = 0x7bfa5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7bfa60: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BFA60u;
    {
        const bool branch_taken_0x7bfa60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA60u;
        // 0x7bfa64: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfa60) {
            ctx->pc = 0x7BFA74u;
            goto label_7bfa74;
        }
    }
    ctx->pc = 0x7BFA68u;
    // 0x7bfa68: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bfa68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bfa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA6Cu;
        // 0x7bfa70: 0xdc627ac0  ld          $v0, 0x7AC0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 31424)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFA74u;
label_7bfa74:
    // 0x7bfa74: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA74u;
        // 0x7bfa78: 0xdc628150  ld          $v0, -0x7EB0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 4294934864)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFA7Cu;
    // 0x7bfa7c: 0x0  nop
    ctx->pc = 0x7bfa7cu;
    // NOP
}
