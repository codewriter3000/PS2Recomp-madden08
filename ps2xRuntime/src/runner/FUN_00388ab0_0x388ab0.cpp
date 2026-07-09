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

// Function: FUN_00388ab0
// Address: 0x388ab0 - 0x388acc
void FUN_00388ab0_0x388ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388ab0_0x388ab0");
#endif

    switch (ctx->pc) {
        case 0x388ac0u: goto label_388ac0;
        default: break;
    }

    ctx->pc = 0x388ab0u;

    // 0x388ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x388ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x388ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x388ab8: 0xc0e265c  jal         func_389970
    ctx->pc = 0x388AB8u;
    SET_GPR_U32(ctx, 31, 0x388AC0u);
    ctx->pc = 0x388ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388AB8u;
    // 0x388abc: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389970u, 0x388AB8u, 0x388AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388AC0u;
label_388ac0:
    // 0x388ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x388ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x388AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AC4u;
        // 0x388ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388ACCu;
}
