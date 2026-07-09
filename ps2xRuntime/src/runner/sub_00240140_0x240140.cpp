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

// Function: sub_00240140
// Address: 0x240140 - 0x240160
void sub_00240140_0x240140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240140_0x240140");
#endif

    switch (ctx->pc) {
        case 0x240150u: goto label_240150;
        default: break;
    }

    ctx->pc = 0x240140u;

    // 0x240140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x240144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240148: 0xc09aa8a  jal         func_26AA28
    ctx->pc = 0x240148u;
    SET_GPR_U32(ctx, 31, 0x240150u);
    ctx->pc = 0x26AA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA28u, 0x240148u, 0x240150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240150u;
label_240150:
    // 0x240150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240154: 0x3e00008  jr          $ra
    ctx->pc = 0x240154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240154u;
        // 0x240158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24015Cu;
    // 0x24015c: 0x0  nop
    ctx->pc = 0x24015cu;
    // NOP
}
