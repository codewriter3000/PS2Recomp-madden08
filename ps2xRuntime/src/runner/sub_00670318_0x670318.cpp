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

// Function: sub_00670318
// Address: 0x670318 - 0x6703b0
void sub_00670318_0x670318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670318_0x670318");
#endif

    switch (ctx->pc) {
        case 0x670328u: goto label_670328;
        case 0x670330u: goto label_670330;
        case 0x670338u: goto label_670338;
        case 0x670340u: goto label_670340;
        case 0x670348u: goto label_670348;
        case 0x670350u: goto label_670350;
        case 0x670358u: goto label_670358;
        case 0x670360u: goto label_670360;
        case 0x670368u: goto label_670368;
        case 0x670370u: goto label_670370;
        case 0x670378u: goto label_670378;
        case 0x670380u: goto label_670380;
        case 0x670388u: goto label_670388;
        case 0x670390u: goto label_670390;
        case 0x670398u: goto label_670398;
        case 0x6703a0u: goto label_6703a0;
        default: break;
    }

    ctx->pc = 0x670318u;

    // 0x670318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67031c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67031cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670320: 0xc070bfe  jal         func_1C2FF8
    ctx->pc = 0x670320u;
    SET_GPR_U32(ctx, 31, 0x670328u);
    ctx->pc = 0x1C2FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FF8u, 0x670320u, 0x670328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670328u;
label_670328:
    // 0x670328: 0xc06f028  jal         func_1BC0A0
    ctx->pc = 0x670328u;
    SET_GPR_U32(ctx, 31, 0x670330u);
    ctx->pc = 0x1BC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC0A0u, 0x670328u, 0x670330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670330u;
label_670330:
    // 0x670330: 0xc198e14  jal         func_663850
    ctx->pc = 0x670330u;
    SET_GPR_U32(ctx, 31, 0x670338u);
    ctx->pc = 0x663850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663850u, 0x670330u, 0x670338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670338u;
label_670338:
    // 0x670338: 0xc199b4c  jal         func_666D30
    ctx->pc = 0x670338u;
    SET_GPR_U32(ctx, 31, 0x670340u);
    ctx->pc = 0x666D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666D30u, 0x670338u, 0x670340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670340u;
label_670340:
    // 0x670340: 0xc1934ec  jal         func_64D3B0
    ctx->pc = 0x670340u;
    SET_GPR_U32(ctx, 31, 0x670348u);
    ctx->pc = 0x64D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3B0u, 0x670340u, 0x670348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670348u;
label_670348:
    // 0x670348: 0xc066bc6  jal         func_19AF18
    ctx->pc = 0x670348u;
    SET_GPR_U32(ctx, 31, 0x670350u);
    ctx->pc = 0x19AF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AF18u, 0x670348u, 0x670350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670350u;
label_670350:
    // 0x670350: 0xc190b10  jal         func_642C40
    ctx->pc = 0x670350u;
    SET_GPR_U32(ctx, 31, 0x670358u);
    ctx->pc = 0x642C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642C40u, 0x670350u, 0x670358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670358u;
label_670358:
    // 0x670358: 0xc19105e  jal         func_644178
    ctx->pc = 0x670358u;
    SET_GPR_U32(ctx, 31, 0x670360u);
    ctx->pc = 0x644178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644178u, 0x670358u, 0x670360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670360u;
label_670360:
    // 0x670360: 0xc18dfdc  jal         func_637F70
    ctx->pc = 0x670360u;
    SET_GPR_U32(ctx, 31, 0x670368u);
    ctx->pc = 0x637F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637F70u, 0x670360u, 0x670368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670368u;
label_670368:
    // 0x670368: 0xc18ee08  jal         func_63B820
    ctx->pc = 0x670368u;
    SET_GPR_U32(ctx, 31, 0x670370u);
    ctx->pc = 0x63B820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B820u, 0x670368u, 0x670370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670370u;
label_670370:
    // 0x670370: 0xc18fea4  jal         func_63FA90
    ctx->pc = 0x670370u;
    SET_GPR_U32(ctx, 31, 0x670378u);
    ctx->pc = 0x63FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FA90u, 0x670370u, 0x670378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670378u;
label_670378:
    // 0x670378: 0xc18e76e  jal         func_639DB8
    ctx->pc = 0x670378u;
    SET_GPR_U32(ctx, 31, 0x670380u);
    ctx->pc = 0x639DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639DB8u, 0x670378u, 0x670380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670380u;
label_670380:
    // 0x670380: 0xc1945f8  jal         func_6517E0
    ctx->pc = 0x670380u;
    SET_GPR_U32(ctx, 31, 0x670388u);
    ctx->pc = 0x6517E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6517E0u, 0x670380u, 0x670388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670388u;
label_670388:
    // 0x670388: 0xc18ddb6  jal         func_6376D8
    ctx->pc = 0x670388u;
    SET_GPR_U32(ctx, 31, 0x670390u);
    ctx->pc = 0x6376D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376D8u, 0x670388u, 0x670390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670390u;
label_670390:
    // 0x670390: 0xc18dde4  jal         func_637790
    ctx->pc = 0x670390u;
    SET_GPR_U32(ctx, 31, 0x670398u);
    ctx->pc = 0x637790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637790u, 0x670390u, 0x670398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670398u;
label_670398:
    // 0x670398: 0xc19443c  jal         func_6510F0
    ctx->pc = 0x670398u;
    SET_GPR_U32(ctx, 31, 0x6703A0u);
    ctx->pc = 0x6510F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F0u, 0x670398u, 0x6703A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6703A0u;
label_6703a0:
    // 0x6703a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6703a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6703a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6703A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6703A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6703A4u;
        // 0x6703a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6703A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6703ACu;
    // 0x6703ac: 0x0  nop
    ctx->pc = 0x6703acu;
    // NOP
}
