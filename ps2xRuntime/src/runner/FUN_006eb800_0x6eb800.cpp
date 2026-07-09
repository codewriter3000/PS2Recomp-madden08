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

// Function: FUN_006eb800
// Address: 0x6eb800 - 0x6eb820
void FUN_006eb800_0x6eb800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb800_0x6eb800");
#endif

    ctx->pc = 0x6eb800u;

    // 0x6eb800: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6eb800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6eb804: 0x244356b0  addiu       $v1, $v0, 0x56B0
    ctx->pc = 0x6eb804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 22192));
    // 0x6eb808: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x6eb808u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9356CCu));
    // 0x6eb80c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6EB80Cu;
    {
        const bool branch_taken_0x6eb80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB80Cu;
        // 0x6eb810: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb80c) {
            ctx->pc = 0x6EB818u;
            goto label_6eb818;
        }
    }
    ctx->pc = 0x6EB814u;
    // 0x6eb814: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x6eb814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_6eb818:
    // 0x6eb818: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB820u;
}
