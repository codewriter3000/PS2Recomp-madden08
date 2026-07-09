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

// Function: FUN_0042d630
// Address: 0x42d630 - 0x42d65c
void FUN_0042d630_0x42d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042d630_0x42d630");
#endif

    switch (ctx->pc) {
        case 0x42d640u: goto label_42d640;
        case 0x42d648u: goto label_42d648;
        case 0x42d650u: goto label_42d650;
        default: break;
    }

    ctx->pc = 0x42d630u;

    // 0x42d630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d638: 0xc18726a  jal         func_61C9A8
    ctx->pc = 0x42D638u;
    SET_GPR_U32(ctx, 31, 0x42D640u);
    ctx->pc = 0x61C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C9A8u, 0x42D638u, 0x42D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D640u;
label_42d640:
    // 0x42d640: 0xc18791c  jal         func_61E470
    ctx->pc = 0x42D640u;
    SET_GPR_U32(ctx, 31, 0x42D648u);
    ctx->pc = 0x61E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E470u, 0x42D640u, 0x42D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D648u;
label_42d648:
    // 0x42d648: 0xc187734  jal         func_61DCD0
    ctx->pc = 0x42D648u;
    SET_GPR_U32(ctx, 31, 0x42D650u);
    ctx->pc = 0x42D64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D648u;
    // 0x42d64c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DCD0u, 0x42D648u, 0x42D650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D650u;
label_42d650:
    // 0x42d650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d654: 0x3e00008  jr          $ra
    ctx->pc = 0x42D654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D654u;
        // 0x42d658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D65Cu;
}
