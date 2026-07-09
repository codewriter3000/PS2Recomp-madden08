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

// Function: sub_005A9E50
// Address: 0x5a9e50 - 0x5a9e78
void sub_005A9E50_0x5a9e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9E50_0x5a9e50");
#endif

    ctx->pc = 0x5a9e50u;

    // 0x5a9e50: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a9e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a9e54: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9e58: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9e5c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9e60: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9e60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9e64: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a9e64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9e68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a9e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a9e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9E6Cu;
        // 0x5a9e70: 0x9462001e  lhu         $v0, 0x1E($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9E74u;
    // 0x5a9e74: 0x0  nop
    ctx->pc = 0x5a9e74u;
    // NOP
}
