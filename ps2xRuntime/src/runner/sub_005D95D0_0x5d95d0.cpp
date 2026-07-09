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

// Function: sub_005D95D0
// Address: 0x5d95d0 - 0x5d95f8
void sub_005D95D0_0x5d95d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D95D0_0x5d95d0");
#endif

    ctx->pc = 0x5d95d0u;

    // 0x5d95d0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d95d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d95d4: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d95d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d95d8: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d95d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d95dc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d95dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d95e0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5d95e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d95e4: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d95e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d95e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d95e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d95ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5D95ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D95F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D95ECu;
        // 0x5d95f0: 0x9062028a  lbu         $v0, 0x28A($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 650)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D95ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D95F4u;
    // 0x5d95f4: 0x0  nop
    ctx->pc = 0x5d95f4u;
    // NOP
}
