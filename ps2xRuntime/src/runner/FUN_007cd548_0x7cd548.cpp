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

// Function: FUN_007cd548
// Address: 0x7cd548 - 0x7cd570
void FUN_007cd548_0x7cd548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd548_0x7cd548");
#endif

    switch (ctx->pc) {
        case 0x7cd564u: goto label_7cd564;
        default: break;
    }

    ctx->pc = 0x7cd548u;

    // 0x7cd548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cd548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cd54c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7cd54cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd558: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7cd558u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd55c: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7CD55Cu;
    SET_GPR_U32(ctx, 31, 0x7CD564u);
    ctx->pc = 0x7CD560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD55Cu;
    // 0x7cd560: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7CD55Cu, 0x7CD564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD564u;
label_7cd564:
    // 0x7cd564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd568: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD568u;
        // 0x7cd56c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD570u;
}
