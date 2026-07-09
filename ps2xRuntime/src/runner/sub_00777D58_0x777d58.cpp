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

// Function: sub_00777D58
// Address: 0x777d58 - 0x777d78
void sub_00777D58_0x777d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00777D58_0x777d58");
#endif

    ctx->pc = 0x777d58u;

    // 0x777d58: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x777d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x777d5c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x777d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x777d60: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x777d60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x777d64: 0x2463dc20  addiu       $v1, $v1, -0x23E0
    ctx->pc = 0x777d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958112));
    // 0x777d68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x777d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x777d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x777D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777D6Cu;
        // 0x777d70: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777D74u;
    // 0x777d74: 0x0  nop
    ctx->pc = 0x777d74u;
    // NOP
}
