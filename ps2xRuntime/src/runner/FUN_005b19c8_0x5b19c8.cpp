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

// Function: FUN_005b19c8
// Address: 0x5b19c8 - 0x5b19e8
void FUN_005b19c8_0x5b19c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b19c8_0x5b19c8");
#endif

    ctx->pc = 0x5b19c8u;

    // 0x5b19c8: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b19c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b19cc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b19ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b19d0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x5b19d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5b19d4: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x5b19d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b19d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b19d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b19dc: 0xac460260  sw          $a2, 0x260($v0)
    ctx->pc = 0x5b19dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 608), GPR_U32(ctx, 6));
    // 0x5b19e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B19E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B19E0u;
        // 0x5b19e4: 0xac870264  sw          $a3, 0x264($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 612), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B19E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B19E8u;
}
