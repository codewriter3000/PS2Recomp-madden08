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

// Function: sub_00571918
// Address: 0x571918 - 0x571938
void sub_00571918_0x571918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571918_0x571918");
#endif

    ctx->pc = 0x571918u;

    // 0x571918: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x571918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x57191c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x57191cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x571920: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x571920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x571924: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x571924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571928: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x571928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x57192c: 0x3e00008  jr          $ra
    ctx->pc = 0x57192Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57192Cu;
        // 0x571930: 0xac440104  sw          $a0, 0x104($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57192Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571934u;
    // 0x571934: 0x0  nop
    ctx->pc = 0x571934u;
    // NOP
}
