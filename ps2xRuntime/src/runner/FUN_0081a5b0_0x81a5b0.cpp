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

// Function: FUN_0081a5b0
// Address: 0x81a5b0 - 0x81a5d0
void FUN_0081a5b0_0x81a5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a5b0_0x81a5b0");
#endif

    ctx->pc = 0x81a5b0u;

    // 0x81a5b0: 0x8f8420e0  lw          $a0, 0x20E0($gp)
    ctx->pc = 0x81a5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8416)));
    // 0x81a5b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81A5B4u;
    {
        const bool branch_taken_0x81a5b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A5B4u;
        // 0x81a5b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a5b4) {
            ctx->pc = 0x81A5C8u;
            goto label_81a5c8;
        }
    }
    ctx->pc = 0x81A5BCu;
    // 0x81a5bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x81a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81a5c0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x81a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x81a5c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x81a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_81a5c8:
    // 0x81a5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x81A5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A5D0u;
}
