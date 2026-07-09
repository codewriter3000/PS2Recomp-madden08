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

// Function: sub_0032F298
// Address: 0x32f298 - 0x32f2b8
void sub_0032F298_0x32f298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032F298_0x32f298");
#endif

    ctx->pc = 0x32f298u;

    // 0x32f298: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x32f298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f29c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x32f29cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x32f2a0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x32f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x32f2a4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x32f2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x32f2a8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x32f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x32f2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x32F2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F2ACu;
        // 0x32f2b0: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F2B4u;
    // 0x32f2b4: 0x0  nop
    ctx->pc = 0x32f2b4u;
    // NOP
}
