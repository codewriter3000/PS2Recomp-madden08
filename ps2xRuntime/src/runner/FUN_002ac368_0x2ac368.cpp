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

// Function: FUN_002ac368
// Address: 0x2ac368 - 0x2ac378
void FUN_002ac368_0x2ac368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ac368_0x2ac368");
#endif

    ctx->pc = 0x2ac368u;

    // 0x2ac368: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2ac368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2ac36c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ac36cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac370: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC370u;
        // 0x2ac374: 0xa4642888  sh          $a0, 0x2888($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 10376), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC378u;
}
