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

// Function: FUN_0046e1e0
// Address: 0x46e1e0 - 0x46e200
void FUN_0046e1e0_0x46e1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046e1e0_0x46e1e0");
#endif

    ctx->pc = 0x46e1e0u;

    // 0x46e1e0: 0x24030430  addiu       $v1, $zero, 0x430
    ctx->pc = 0x46e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    // 0x46e1e4: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46e1e8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x46e1e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x46e1ec: 0x24422540  addiu       $v0, $v0, 0x2540
    ctx->pc = 0x46e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9536));
    // 0x46e1f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x46e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46e1f4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x46e1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x46e1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x46E1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E1F8u;
        // 0x46e1fc: 0xa083042c  sb          $v1, 0x42C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E200u;
}
