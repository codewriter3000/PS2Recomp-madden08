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

// Function: FUN_0022b090
// Address: 0x22b090 - 0x22b0a0
void FUN_0022b090_0x22b090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b090_0x22b090");
#endif

    ctx->pc = 0x22b090u;

    // 0x22b090: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x22b090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x22b094: 0xac242e70  sw          $a0, 0x2E70($at)
    ctx->pc = 0x22b094u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912E70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E70u, _value); } while (0);
    // 0x22b098: 0x3e00008  jr          $ra
    ctx->pc = 0x22B098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B098u;
        // 0x22b09c: 0xaf855704  sw          $a1, 0x5704($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22276), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B0A0u;
}
