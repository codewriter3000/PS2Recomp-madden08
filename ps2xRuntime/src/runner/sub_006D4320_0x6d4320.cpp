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

// Function: sub_006D4320
// Address: 0x6d4320 - 0x6d4370
void sub_006D4320_0x6d4320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D4320_0x6d4320");
#endif

    switch (ctx->pc) {
        case 0x6d4348u: goto label_6d4348;
        default: break;
    }

    ctx->pc = 0x6d4320u;

    // 0x6d4320: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d4320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d4324: 0x8c464a50  lw          $a2, 0x4A50($v0)
    ctx->pc = 0x6d4324u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x934A50u));
    // 0x6d4328: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x6D4328u;
    {
        const bool branch_taken_0x6d4328 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4328u;
        // 0x6d432c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4328) {
            ctx->pc = 0x6D4364u;
            goto label_6d4364;
        }
    }
    ctx->pc = 0x6D4330u;
    // 0x6d4330: 0x8f83c110  lw          $v1, -0x3EF0($gp)
    ctx->pc = 0x6d4330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951184)));
    // 0x6d4334: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6d4334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d4338: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6D4338u;
    {
        const bool branch_taken_0x6d4338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6d4338) {
            ctx->pc = 0x6D4364u;
            goto label_6d4364;
        }
    }
    ctx->pc = 0x6D4340u;
    // 0x6d4340: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6d4340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6d4344: 0x0  nop
    ctx->pc = 0x6d4344u;
    // NOP
label_6d4348:
    // 0x6d4348: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x6d4348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6d434c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D434Cu;
    {
        const bool branch_taken_0x6d434c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D434Cu;
        // 0x6d4350: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d434c) {
            ctx->pc = 0x6D4364u;
            goto label_6d4364;
        }
    }
    ctx->pc = 0x6D4354u;
    // 0x6d4354: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6d4354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d4358: 0x0  nop
    ctx->pc = 0x6d4358u;
    // NOP
    // 0x6d435c: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6D435Cu;
    {
        const bool branch_taken_0x6d435c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6d435c) {
            ctx->pc = 0x6D4360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D435Cu;
            // 0x6d4360: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d4348;
        }
    }
    ctx->pc = 0x6D4364u;
label_6d4364:
    // 0x6d4364: 0x3e00008  jr          $ra
    ctx->pc = 0x6D4364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4364u;
        // 0x6d4368: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D436Cu;
    // 0x6d436c: 0x0  nop
    ctx->pc = 0x6d436cu;
    // NOP
}
