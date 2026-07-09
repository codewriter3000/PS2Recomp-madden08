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

// Function: FUN_00553ac0
// Address: 0x553ac0 - 0x553af8
void FUN_00553ac0_0x553ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553ac0_0x553ac0");
#endif

    ctx->pc = 0x553ac0u;

    // 0x553ac0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x553ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553ac4: 0xaf848f6c  sw          $a0, -0x7094($gp)
    ctx->pc = 0x553ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938476), GPR_U32(ctx, 4));
    // 0x553ac8: 0xaf858f70  sw          $a1, -0x7090($gp)
    ctx->pc = 0x553ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938480), GPR_U32(ctx, 5));
    // 0x553acc: 0xaf868f74  sw          $a2, -0x708C($gp)
    ctx->pc = 0x553accu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938484), GPR_U32(ctx, 6));
    // 0x553ad0: 0xaf878f78  sw          $a3, -0x7088($gp)
    ctx->pc = 0x553ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938488), GPR_U32(ctx, 7));
    // 0x553ad4: 0xaf888f7c  sw          $t0, -0x7084($gp)
    ctx->pc = 0x553ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938492), GPR_U32(ctx, 8));
    // 0x553ad8: 0xaf898f80  sw          $t1, -0x7080($gp)
    ctx->pc = 0x553ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938496), GPR_U32(ctx, 9));
    // 0x553adc: 0xaf8a8f84  sw          $t2, -0x707C($gp)
    ctx->pc = 0x553adcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938500), GPR_U32(ctx, 10));
    // 0x553ae0: 0xaf8b8f88  sw          $t3, -0x7078($gp)
    ctx->pc = 0x553ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938504), GPR_U32(ctx, 11));
    // 0x553ae4: 0xaf828f8c  sw          $v0, -0x7074($gp)
    ctx->pc = 0x553ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938508), GPR_U32(ctx, 2));
    // 0x553ae8: 0xaf808f90  sw          $zero, -0x7070($gp)
    ctx->pc = 0x553ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938512), GPR_U32(ctx, 0));
    // 0x553aec: 0xaf808f94  sw          $zero, -0x706C($gp)
    ctx->pc = 0x553aecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938516), GPR_U32(ctx, 0));
    // 0x553af0: 0x3e00008  jr          $ra
    ctx->pc = 0x553AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553AF0u;
        // 0x553af4: 0xaf808f98  sw          $zero, -0x7068($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553AF8u;
}
