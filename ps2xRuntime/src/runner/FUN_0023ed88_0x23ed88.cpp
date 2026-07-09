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

// Function: FUN_0023ed88
// Address: 0x23ed88 - 0x23edb0
void FUN_0023ed88_0x23ed88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023ed88_0x23ed88");
#endif

    switch (ctx->pc) {
        case 0x23eda4u: goto label_23eda4;
        default: break;
    }

    ctx->pc = 0x23ed88u;

    // 0x23ed88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23ed88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23ed8c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x23ed8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x23ed90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ed94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ed94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed98: 0x248449f8  addiu       $a0, $a0, 0x49F8
    ctx->pc = 0x23ed98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18936));
    // 0x23ed9c: 0xc0988da  jal         func_262368
    ctx->pc = 0x23ED9Cu;
    SET_GPR_U32(ctx, 31, 0x23EDA4u);
    ctx->pc = 0x23EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ED9Cu;
    // 0x23eda0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x23ED9Cu, 0x23EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDA4u;
label_23eda4:
    // 0x23eda4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23eda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23eda8: 0x3e00008  jr          $ra
    ctx->pc = 0x23EDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDA8u;
        // 0x23edac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EDB0u;
}
