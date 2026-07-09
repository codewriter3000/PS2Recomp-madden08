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

// Function: sub_005A9E78
// Address: 0x5a9e78 - 0x5a9ea0
void sub_005A9E78_0x5a9e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9E78_0x5a9e78");
#endif

    ctx->pc = 0x5a9e78u;

    // 0x5a9e78: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a9e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a9e7c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9e7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9e80: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9e84: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9e88: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9e88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9e8c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a9e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9e90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a9e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a9e94: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9E94u;
        // 0x5a9e98: 0x94620020  lhu         $v0, 0x20($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9E9Cu;
    // 0x5a9e9c: 0x0  nop
    ctx->pc = 0x5a9e9cu;
    // NOP
}
