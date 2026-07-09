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

// Function: FUN_0028d468
// Address: 0x28d468 - 0x28d490
void FUN_0028d468_0x28d468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028d468_0x28d468");
#endif

    switch (ctx->pc) {
        case 0x28d484u: goto label_28d484;
        default: break;
    }

    ctx->pc = 0x28d468u;

    // 0x28d468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28d468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28d46c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28d470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28d470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28d474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d478: 0x24845af0  addiu       $a0, $a0, 0x5AF0
    ctx->pc = 0x28d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23280));
    // 0x28d47c: 0xc0988da  jal         func_262368
    ctx->pc = 0x28D47Cu;
    SET_GPR_U32(ctx, 31, 0x28D484u);
    ctx->pc = 0x28D480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D47Cu;
    // 0x28d480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x28D47Cu, 0x28D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D484u;
label_28d484:
    // 0x28d484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28d484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28d488: 0x3e00008  jr          $ra
    ctx->pc = 0x28D488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D488u;
        // 0x28d48c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D490u;
}
