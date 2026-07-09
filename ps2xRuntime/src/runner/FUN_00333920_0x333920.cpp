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

// Function: FUN_00333920
// Address: 0x333920 - 0x333950
void FUN_00333920_0x333920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333920_0x333920");
#endif

    ctx->pc = 0x333920u;

    // 0x333920: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x333920u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x333924: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x333924u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x333928: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x333928u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x33392c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x33392cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x333930: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x333930u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x333934: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x333934u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x333938: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x333938u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x33393c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x33393cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x333940: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x333940u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x333944: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x333944u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x333948: 0x3e00008  jr          $ra
    ctx->pc = 0x333948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333948u;
        // 0x33394c: 0xac800024  sw          $zero, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333950u;
}
