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

// Function: FUN_00409698
// Address: 0x409698 - 0x4096b0
void FUN_00409698_0x409698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409698_0x409698");
#endif

    ctx->pc = 0x409698u;

    // 0x409698: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x409698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x40969c: 0x3c03464c  lui         $v1, 0x464C
    ctx->pc = 0x40969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17996 << 16));
    // 0x4096a0: 0x3463457f  ori         $v1, $v1, 0x457F
    ctx->pc = 0x4096a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17791);
    // 0x4096a4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4096a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4096a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4096A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4096ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4096A8u;
        // 0x4096ac: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4096A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4096B0u;
}
