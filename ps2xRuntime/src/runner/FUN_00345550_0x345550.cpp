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

// Function: FUN_00345550
// Address: 0x345550 - 0x345580
void FUN_00345550_0x345550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00345550_0x345550");
#endif

    ctx->pc = 0x345550u;

    // 0x345550: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x345550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x345554: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x345554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x345558: 0x8c433510  lw          $v1, 0x3510($v0)
    ctx->pc = 0x345558u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x893510u));
    // 0x34555c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34555cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345560: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x345560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x345564: 0xac640100  sw          $a0, 0x100($v1)
    ctx->pc = 0x345564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 4));
    // 0x345568: 0xac620118  sw          $v0, 0x118($v1)
    ctx->pc = 0x345568u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 280), GPR_U32(ctx, 2));
    // 0x34556c: 0xac66010c  sw          $a2, 0x10C($v1)
    ctx->pc = 0x34556cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 6));
    // 0x345570: 0xac640108  sw          $a0, 0x108($v1)
    ctx->pc = 0x345570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 4));
    // 0x345574: 0xac6400fc  sw          $a0, 0xFC($v1)
    ctx->pc = 0x345574u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 252), GPR_U32(ctx, 4));
    // 0x345578: 0x3e00008  jr          $ra
    ctx->pc = 0x345578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345578u;
        // 0x34557c: 0xac600104  sw          $zero, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345580u;
}
