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

// Function: FUN_002a7548
// Address: 0x2a7548 - 0x2a7568
void FUN_002a7548_0x2a7548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a7548_0x2a7548");
#endif

    switch (ctx->pc) {
        case 0x2a755cu: goto label_2a755c;
        default: break;
    }

    ctx->pc = 0x2a7548u;

    // 0x2a7548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a7548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a754c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a754cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a7550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7554: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2A7554u;
    SET_GPR_U32(ctx, 31, 0x2A755Cu);
    ctx->pc = 0x2A7558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7554u;
    // 0x2a7558: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2A7554u, 0x2A755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A755Cu;
label_2a755c:
    // 0x2a755c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a755cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7560: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7560u;
        // 0x2a7564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7568u;
}
