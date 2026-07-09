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

// Function: FUN_00721198
// Address: 0x721198 - 0x7211b0
void FUN_00721198_0x721198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00721198_0x721198");
#endif

    ctx->pc = 0x721198u;

    // 0x721198: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x721198u;
    {
        const bool branch_taken_0x721198 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x72119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721198u;
        // 0x72119c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721198) {
            ctx->pc = 0x7211A8u;
            goto label_7211a8;
        }
    }
    ctx->pc = 0x7211A0u;
    // 0x7211a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7211A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7211A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7211A0u;
        // 0x7211a4: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7211A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7211A8u;
label_7211a8:
    // 0x7211a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7211A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7211A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7211B0u;
}
