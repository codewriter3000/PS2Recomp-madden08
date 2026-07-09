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

// Function: FUN_0048fad8
// Address: 0x48fad8 - 0x48fb00
void FUN_0048fad8_0x48fad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048fad8_0x48fad8");
#endif

    ctx->pc = 0x48fad8u;

    // 0x48fad8: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x48fad8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x48fadc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x48fadcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x48fae0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x48fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x48fae4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x48fae4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x48fae8: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x48fae8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x48faec: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x48faecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x48faf0: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x48faf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x48faf4: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x48faf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x48faf8: 0x3e00008  jr          $ra
    ctx->pc = 0x48FAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FAF8u;
        // 0x48fafc: 0xac800034  sw          $zero, 0x34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FB00u;
}
