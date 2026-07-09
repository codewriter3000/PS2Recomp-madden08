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

// Function: FUN_0060aaa8
// Address: 0x60aaa8 - 0x60aad0
void FUN_0060aaa8_0x60aaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060aaa8_0x60aaa8");
#endif

    ctx->pc = 0x60aaa8u;

    // 0x60aaa8: 0x24020158  addiu       $v0, $zero, 0x158
    ctx->pc = 0x60aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    // 0x60aaac: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x60aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x60aab0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x60aab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x60aab4: 0x24638da0  addiu       $v1, $v1, -0x7260
    ctx->pc = 0x60aab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938016));
    // 0x60aab8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x60aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x60aabc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x60aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x60aac0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x60aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x60aac4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x60aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x60aac8: 0x3e00008  jr          $ra
    ctx->pc = 0x60AAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AAC8u;
        // 0x60aacc: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60AAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60AAD0u;
}
