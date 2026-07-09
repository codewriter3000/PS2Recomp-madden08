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

// Function: FUN_004cf710
// Address: 0x4cf710 - 0x4cf730
void FUN_004cf710_0x4cf710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cf710_0x4cf710");
#endif

    ctx->pc = 0x4cf710u;

    // 0x4cf710: 0x8c830150  lw          $v1, 0x150($a0)
    ctx->pc = 0x4cf710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x4cf714: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x4cf714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4cf718: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CF718u;
    {
        const bool branch_taken_0x4cf718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF718u;
        // 0x4cf71c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf718) {
            ctx->pc = 0x4CF728u;
            goto label_4cf728;
        }
    }
    ctx->pc = 0x4CF720u;
    // 0x4cf720: 0x28620000  slti        $v0, $v1, 0x0
    ctx->pc = 0x4cf720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x4cf724: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x4cf724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4cf728:
    // 0x4cf728: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF728u;
        // 0x4cf72c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF730u;
}
