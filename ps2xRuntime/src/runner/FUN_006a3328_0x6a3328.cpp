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

// Function: FUN_006a3328
// Address: 0x6a3328 - 0x6a3358
void FUN_006a3328_0x6a3328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3328_0x6a3328");
#endif

    switch (ctx->pc) {
        case 0x6a3338u: goto label_6a3338;
        case 0x6a3340u: goto label_6a3340;
        case 0x6a3348u: goto label_6a3348;
        default: break;
    }

    ctx->pc = 0x6a3328u;

    // 0x6a3328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a332c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a332cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3330: 0xc115316  jal         func_454C58
    ctx->pc = 0x6A3330u;
    SET_GPR_U32(ctx, 31, 0x6A3338u);
    ctx->pc = 0x454C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454C58u, 0x6A3330u, 0x6A3338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3338u;
label_6a3338:
    // 0x6a3338: 0xc1a8cac  jal         func_6A32B0
    ctx->pc = 0x6A3338u;
    SET_GPR_U32(ctx, 31, 0x6A3340u);
    ctx->pc = 0x6A32B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A32B0u, 0x6A3338u, 0x6A3340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3340u;
label_6a3340:
    // 0x6a3340: 0xc1bae3e  jal         func_6EB8F8
    ctx->pc = 0x6A3340u;
    SET_GPR_U32(ctx, 31, 0x6A3348u);
    ctx->pc = 0x6EB8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8F8u, 0x6A3340u, 0x6A3348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3348u;
label_6a3348:
    // 0x6a3348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a334c: 0xa380b3d3  sb          $zero, -0x4C2D($gp)
    ctx->pc = 0x6a334cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947795), (uint8_t)GPR_U32(ctx, 0));
    // 0x6a3350: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3350u;
        // 0x6a3354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3358u;
}
