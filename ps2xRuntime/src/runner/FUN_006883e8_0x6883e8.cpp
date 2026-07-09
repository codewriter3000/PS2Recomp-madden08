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

// Function: FUN_006883e8
// Address: 0x6883e8 - 0x688410
void FUN_006883e8_0x6883e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006883e8_0x6883e8");
#endif

    switch (ctx->pc) {
        case 0x6883fcu: goto label_6883fc;
        case 0x688404u: goto label_688404;
        default: break;
    }

    ctx->pc = 0x6883e8u;

    // 0x6883e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6883e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6883ec: 0x9385ae4a  lbu         $a1, -0x51B6($gp)
    ctx->pc = 0x6883ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946378)));
    // 0x6883f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6883f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6883f4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x6883F4u;
    SET_GPR_U32(ctx, 31, 0x6883FCu);
    ctx->pc = 0x6883F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6883F4u;
    // 0x6883f8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x6883F4u, 0x6883FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6883FCu;
label_6883fc:
    // 0x6883fc: 0xc123d8e  jal         func_48F638
    ctx->pc = 0x6883FCu;
    SET_GPR_U32(ctx, 31, 0x688404u);
    ctx->pc = 0x48F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F638u, 0x6883FCu, 0x688404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688404u;
label_688404:
    // 0x688404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x688404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x688408: 0x3e00008  jr          $ra
    ctx->pc = 0x688408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688408u;
        // 0x68840c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x688408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x688410u;
}
