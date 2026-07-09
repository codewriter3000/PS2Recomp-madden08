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

// Function: sub_005A9D58
// Address: 0x5a9d58 - 0x5a9d80
void sub_005A9D58_0x5a9d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9D58_0x5a9d58");
#endif

    ctx->pc = 0x5a9d58u;

    // 0x5a9d58: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a9d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a9d5c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9d60: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9d64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9d68: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9d68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9d6c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a9d6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9d70: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a9d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a9d74: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9D74u;
        // 0x5a9d78: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9D7Cu;
    // 0x5a9d7c: 0x0  nop
    ctx->pc = 0x5a9d7cu;
    // NOP
}
