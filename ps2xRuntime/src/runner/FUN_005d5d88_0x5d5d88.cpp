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

// Function: FUN_005d5d88
// Address: 0x5d5d88 - 0x5d5db0
void FUN_005d5d88_0x5d5d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d5d88_0x5d5d88");
#endif

    ctx->pc = 0x5d5d88u;

    // 0x5d5d88: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5d5d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d5d8c: 0x8f8399b4  lw          $v1, -0x664C($gp)
    ctx->pc = 0x5d5d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5d90: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5d5d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d5d94: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x5d5d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5d5d98: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5d5d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5d5d9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d5d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d5da0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5d5da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5d5da4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5d5da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5d5da8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5DA8u;
        // 0x5d5dac: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5DB0u;
}
