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

// Function: sub_006DC018
// Address: 0x6dc018 - 0x6dc038
void sub_006DC018_0x6dc018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC018_0x6dc018");
#endif

    switch (ctx->pc) {
        case 0x6dc028u: goto label_6dc028;
        default: break;
    }

    ctx->pc = 0x6dc018u;

    // 0x6dc018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dc018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dc01c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dc01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dc020: 0xc1afcca  jal         func_6BF328
    ctx->pc = 0x6DC020u;
    SET_GPR_U32(ctx, 31, 0x6DC028u);
    ctx->pc = 0x6BF328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF328u, 0x6DC020u, 0x6DC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC028u;
label_6dc028:
    // 0x6dc028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc02c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC02Cu;
        // 0x6dc030: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC034u;
    // 0x6dc034: 0x0  nop
    ctx->pc = 0x6dc034u;
    // NOP
}
