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

// Function: FUN_0066d9b8
// Address: 0x66d9b8 - 0x66d9e0
void FUN_0066d9b8_0x66d9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d9b8_0x66d9b8");
#endif

    ctx->pc = 0x66d9b8u;

    // 0x66d9b8: 0xaf80a448  sw          $zero, -0x5BB8($gp)
    ctx->pc = 0x66d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943816), GPR_U32(ctx, 0));
    // 0x66d9bc: 0xaf80a44c  sw          $zero, -0x5BB4($gp)
    ctx->pc = 0x66d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943820), GPR_U32(ctx, 0));
    // 0x66d9c0: 0xaf80a450  sw          $zero, -0x5BB0($gp)
    ctx->pc = 0x66d9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943824), GPR_U32(ctx, 0));
    // 0x66d9c4: 0xaf80a454  sw          $zero, -0x5BAC($gp)
    ctx->pc = 0x66d9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943828), GPR_U32(ctx, 0));
    // 0x66d9c8: 0xaf80a458  sw          $zero, -0x5BA8($gp)
    ctx->pc = 0x66d9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943832), GPR_U32(ctx, 0));
    // 0x66d9cc: 0xaf80a45c  sw          $zero, -0x5BA4($gp)
    ctx->pc = 0x66d9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943836), GPR_U32(ctx, 0));
    // 0x66d9d0: 0xaf80a460  sw          $zero, -0x5BA0($gp)
    ctx->pc = 0x66d9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943840), GPR_U32(ctx, 0));
    // 0x66d9d4: 0xaf80a464  sw          $zero, -0x5B9C($gp)
    ctx->pc = 0x66d9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943844), GPR_U32(ctx, 0));
    // 0x66d9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x66D9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D9D8u;
        // 0x66d9dc: 0xaf80a468  sw          $zero, -0x5B98($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943848), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D9E0u;
}
