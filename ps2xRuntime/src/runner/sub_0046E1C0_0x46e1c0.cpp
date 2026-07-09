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

// Function: sub_0046E1C0
// Address: 0x46e1c0 - 0x46e1e0
void sub_0046E1C0_0x46e1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E1C0_0x46e1c0");
#endif

    ctx->pc = 0x46e1c0u;

    // 0x46e1c0: 0x24030430  addiu       $v1, $zero, 0x430
    ctx->pc = 0x46e1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    // 0x46e1c4: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46e1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46e1c8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x46e1c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x46e1cc: 0x24422540  addiu       $v0, $v0, 0x2540
    ctx->pc = 0x46e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9536));
    // 0x46e1d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x46e1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x46e1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x46E1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E1D4u;
        // 0x46e1d8: 0x9082042c  lbu         $v0, 0x42C($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1068)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E1DCu;
    // 0x46e1dc: 0x0  nop
    ctx->pc = 0x46e1dcu;
    // NOP
}
