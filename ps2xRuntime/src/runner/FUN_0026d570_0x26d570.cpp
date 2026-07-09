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

// Function: FUN_0026d570
// Address: 0x26d570 - 0x26d5a0
void FUN_0026d570_0x26d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026d570_0x26d570");
#endif

    ctx->pc = 0x26d570u;

    // 0x26d570: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x26d570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x26d574: 0x8c632ee0  lw          $v1, 0x2EE0($v1)
    ctx->pc = 0x26d574u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912EE0u));
    // 0x26d578: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x26d578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x26d57c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26D57Cu;
    {
        const bool branch_taken_0x26d57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D57Cu;
        // 0x26d580: 0x93825774  lbu         $v0, 0x5774($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d57c) {
            ctx->pc = 0x26D598u;
            goto label_26d598;
        }
    }
    ctx->pc = 0x26D584u;
    // 0x26d584: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26D584u;
    {
        const bool branch_taken_0x26d584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D584u;
        // 0x26d588: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d584) {
            ctx->pc = 0x26D598u;
            goto label_26d598;
        }
    }
    ctx->pc = 0x26D58Cu;
    // 0x26d58c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26d58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d590: 0x3e00008  jr          $ra
    ctx->pc = 0x26D590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D590u;
        // 0x26d594: 0xa3835774  sb          $v1, 0x5774($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22388), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D598u;
label_26d598:
    // 0x26d598: 0x3e00008  jr          $ra
    ctx->pc = 0x26D598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D598u;
        // 0x26d59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D5A0u;
}
