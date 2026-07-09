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

// Function: FUN_0069b348
// Address: 0x69b348 - 0x69b360
void FUN_0069b348_0x69b348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b348_0x69b348");
#endif

    ctx->pc = 0x69b348u;

    // 0x69b348: 0x8f82b248  lw          $v0, -0x4DB8($gp)
    ctx->pc = 0x69b348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947400)));
    // 0x69b34c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x69b34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x69b350: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x69B350u;
    {
        const bool branch_taken_0x69b350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69b350) {
            ctx->pc = 0x69B354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69B350u;
            // 0x69b354: 0xaf84b24c  sw          $a0, -0x4DB4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294947404), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69B358u;
            goto label_69b358;
        }
    }
    ctx->pc = 0x69B358u;
label_69b358:
    // 0x69b358: 0x3e00008  jr          $ra
    ctx->pc = 0x69B358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B360u;
}
