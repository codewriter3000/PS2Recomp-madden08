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

// Function: FUN_006f75a8
// Address: 0x6f75a8 - 0x6f75d0
void FUN_006f75a8_0x6f75a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f75a8_0x6f75a8");
#endif

    ctx->pc = 0x6f75a8u;

    // 0x6f75a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f75a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f75ac: 0x8c4229d8  lw          $v0, 0x29D8($v0)
    ctx->pc = 0x6f75acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f75b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F75B0u;
    {
        const bool branch_taken_0x6f75b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F75B0u;
        // 0x6f75b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f75b0) {
            ctx->pc = 0x6F75C8u;
            goto label_6f75c8;
        }
    }
    ctx->pc = 0x6F75B8u;
    // 0x6f75b8: 0xa043004b  sb          $v1, 0x4B($v0)
    ctx->pc = 0x6f75b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 75), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f75bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f75bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f75c0: 0x8c4229d8  lw          $v0, 0x29D8($v0)
    ctx->pc = 0x6f75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f75c4: 0xa0430097  sb          $v1, 0x97($v0)
    ctx->pc = 0x6f75c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 151), (uint8_t)GPR_U32(ctx, 3));
label_6f75c8:
    // 0x6f75c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F75C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F75C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F75D0u;
}
