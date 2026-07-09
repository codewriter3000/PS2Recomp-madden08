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

// Function: FUN_00418780
// Address: 0x418780 - 0x418790
void FUN_00418780_0x418780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418780_0x418780");
#endif

    ctx->pc = 0x418780u;

    // 0x418780: 0xaf840ae0  sw          $a0, 0xAE0($gp)
    ctx->pc = 0x418780u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2784), GPR_U32(ctx, 4));
    // 0x418784: 0xaf850ae4  sw          $a1, 0xAE4($gp)
    ctx->pc = 0x418784u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2788), GPR_U32(ctx, 5));
    // 0x418788: 0x3e00008  jr          $ra
    ctx->pc = 0x418788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418788u;
        // 0x41878c: 0xaf860ae8  sw          $a2, 0xAE8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2792), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418790u;
}
