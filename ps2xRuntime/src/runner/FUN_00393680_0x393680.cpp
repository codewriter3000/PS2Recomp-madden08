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

// Function: FUN_00393680
// Address: 0x393680 - 0x3936b0
void FUN_00393680_0x393680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393680_0x393680");
#endif

    switch (ctx->pc) {
        case 0x3936a0u: goto label_3936a0;
        default: break;
    }

    ctx->pc = 0x393680u;

    // 0x393680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x393684: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x393684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x393688: 0x8f845ab0  lw          $a0, 0x5AB0($gp)
    ctx->pc = 0x393688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23216)));
    // 0x39368c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39368cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x393690: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x393690u;
    {
        const bool branch_taken_0x393690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x393694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393690u;
        // 0x393694: 0xa0403bf8  sb          $zero, 0x3BF8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 15352), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393690) {
            ctx->pc = 0x3936A4u;
            goto label_3936a4;
        }
    }
    ctx->pc = 0x393698u;
    // 0x393698: 0xc115d5a  jal         func_457568
    ctx->pc = 0x393698u;
    SET_GPR_U32(ctx, 31, 0x3936A0u);
    ctx->pc = 0x39369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393698u;
    // 0x39369c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393698u, 0x3936A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3936A0u;
label_3936a0:
    // 0x3936a0: 0xaf805ab0  sw          $zero, 0x5AB0($gp)
    ctx->pc = 0x3936a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23216), GPR_U32(ctx, 0));
label_3936a4:
    // 0x3936a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3936a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3936a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3936A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3936ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3936A8u;
        // 0x3936ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3936A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3936B0u;
}
