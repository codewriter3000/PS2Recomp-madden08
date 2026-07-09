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

// Function: FUN_006fb840
// Address: 0x6fb840 - 0x6fb850
void FUN_006fb840_0x6fb840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb840_0x6fb840");
#endif

    ctx->pc = 0x6fb840u;

    // 0x6fb840: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb844: 0xac202a54  sw          $zero, 0x2A54($at)
    ctx->pc = 0x6fb844u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A54u, _value); } while (0);
    // 0x6fb848: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB848u;
        // 0x6fb84c: 0xaf8052e0  sw          $zero, 0x52E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB850u;
}
