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

// Function: FUN_005830b0
// Address: 0x5830b0 - 0x5830d8
void FUN_005830b0_0x5830b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005830b0_0x5830b0");
#endif

    switch (ctx->pc) {
        case 0x5830c4u: goto label_5830c4;
        default: break;
    }

    ctx->pc = 0x5830b0u;

    // 0x5830b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5830b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5830b4: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5830b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5830b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5830b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5830bc: 0xc2047da  jal         func_811F68
    ctx->pc = 0x5830BCu;
    SET_GPR_U32(ctx, 31, 0x5830C4u);
    ctx->pc = 0x5830C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5830BCu;
    // 0x5830c0: 0x2484d850  addiu       $a0, $a0, -0x27B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x5830BCu, 0x5830C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5830C4u;
label_5830c4:
    // 0x5830c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5830c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5830c8: 0xaf8093f0  sw          $zero, -0x6C10($gp)
    ctx->pc = 0x5830c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939632), GPR_U32(ctx, 0));
    // 0x5830cc: 0xaf8093f4  sw          $zero, -0x6C0C($gp)
    ctx->pc = 0x5830ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939636), GPR_U32(ctx, 0));
    // 0x5830d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5830D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5830D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5830D0u;
        // 0x5830d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5830D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5830D8u;
}
