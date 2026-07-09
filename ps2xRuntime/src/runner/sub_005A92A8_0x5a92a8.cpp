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

// Function: sub_005A92A8
// Address: 0x5a92a8 - 0x5a92d0
void sub_005A92A8_0x5a92a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A92A8_0x5a92a8");
#endif

    ctx->pc = 0x5a92a8u;

    // 0x5a92a8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a92ac: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a92acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a92b0: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a92b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a92b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a92b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a92b8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a92b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a92bc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a92bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a92c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a92c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a92c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A92C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A92C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A92C4u;
        // 0x5a92c8: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A92C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A92CCu;
    // 0x5a92cc: 0x0  nop
    ctx->pc = 0x5a92ccu;
    // NOP
}
