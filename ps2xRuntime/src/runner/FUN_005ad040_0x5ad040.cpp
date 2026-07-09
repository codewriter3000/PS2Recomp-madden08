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

// Function: FUN_005ad040
// Address: 0x5ad040 - 0x5ad078
void FUN_005ad040_0x5ad040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ad040_0x5ad040");
#endif

    ctx->pc = 0x5ad040u;

    // 0x5ad040: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ad040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ad044: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ad044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ad048: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ad048u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad04c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ad04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ad050: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5ad050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ad054: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ad054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ad058: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x5ad058u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5ad05c: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x5ad05cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x5ad060: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ad060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ad064: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5ad064u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad068: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ad068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ad06c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x5ad06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5ad070: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD070u;
        // 0x5ad074: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD078u;
}
