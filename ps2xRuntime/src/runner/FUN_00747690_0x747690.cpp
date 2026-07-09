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

// Function: FUN_00747690
// Address: 0x747690 - 0x7476a8
void FUN_00747690_0x747690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747690_0x747690");
#endif

    ctx->pc = 0x747690u;

    // 0x747690: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x747690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x747694: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x747694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x747698: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x747698u;
    {
        const bool branch_taken_0x747698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x747698) {
            ctx->pc = 0x74769Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747698u;
            // 0x74769c: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7476A0u;
            goto label_7476a0;
        }
    }
    ctx->pc = 0x7476A0u;
label_7476a0:
    // 0x7476a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7476A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7476A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7476A8u;
}
