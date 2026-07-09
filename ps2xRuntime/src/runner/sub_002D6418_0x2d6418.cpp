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

// Function: sub_002D6418
// Address: 0x2d6418 - 0x2d6490
void sub_002D6418_0x2d6418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D6418_0x2d6418");
#endif

    switch (ctx->pc) {
        case 0x2d6428u: goto label_2d6428;
        case 0x2d6430u: goto label_2d6430;
        case 0x2d6438u: goto label_2d6438;
        case 0x2d6440u: goto label_2d6440;
        case 0x2d6448u: goto label_2d6448;
        case 0x2d6450u: goto label_2d6450;
        case 0x2d6458u: goto label_2d6458;
        case 0x2d6460u: goto label_2d6460;
        case 0x2d6468u: goto label_2d6468;
        case 0x2d6470u: goto label_2d6470;
        case 0x2d6478u: goto label_2d6478;
        case 0x2d6480u: goto label_2d6480;
        default: break;
    }

    ctx->pc = 0x2d6418u;

    // 0x2d6418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d6418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d641c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d641cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d6420: 0xc0bc3c0  jal         func_2F0F00
    ctx->pc = 0x2D6420u;
    SET_GPR_U32(ctx, 31, 0x2D6428u);
    ctx->pc = 0x2F0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0F00u, 0x2D6420u, 0x2D6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6428u;
label_2d6428:
    // 0x2d6428: 0xc0c08fa  jal         func_3023E8
    ctx->pc = 0x2D6428u;
    SET_GPR_U32(ctx, 31, 0x2D6430u);
    ctx->pc = 0x3023E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3023E8u, 0x2D6428u, 0x2D6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6430u;
label_2d6430:
    // 0x2d6430: 0xc0c2a1e  jal         func_30A878
    ctx->pc = 0x2D6430u;
    SET_GPR_U32(ctx, 31, 0x2D6438u);
    ctx->pc = 0x30A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A878u, 0x2D6430u, 0x2D6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6438u;
label_2d6438:
    // 0x2d6438: 0xc0c330a  jal         func_30CC28
    ctx->pc = 0x2D6438u;
    SET_GPR_U32(ctx, 31, 0x2D6440u);
    ctx->pc = 0x30CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30CC28u, 0x2D6438u, 0x2D6440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6440u;
label_2d6440:
    // 0x2d6440: 0xc0c3b04  jal         func_30EC10
    ctx->pc = 0x2D6440u;
    SET_GPR_U32(ctx, 31, 0x2D6448u);
    ctx->pc = 0x30EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30EC10u, 0x2D6440u, 0x2D6448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6448u;
label_2d6448:
    // 0x2d6448: 0xc0c4b38  jal         func_312CE0
    ctx->pc = 0x2D6448u;
    SET_GPR_U32(ctx, 31, 0x2D6450u);
    ctx->pc = 0x312CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312CE0u, 0x2D6448u, 0x2D6450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6450u;
label_2d6450:
    // 0x2d6450: 0xc0c6a96  jal         func_31AA58
    ctx->pc = 0x2D6450u;
    SET_GPR_U32(ctx, 31, 0x2D6458u);
    ctx->pc = 0x31AA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31AA58u, 0x2D6450u, 0x2D6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6458u;
label_2d6458:
    // 0x2d6458: 0xc0c7264  jal         func_31C990
    ctx->pc = 0x2D6458u;
    SET_GPR_U32(ctx, 31, 0x2D6460u);
    ctx->pc = 0x31C990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C990u, 0x2D6458u, 0x2D6460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6460u;
label_2d6460:
    // 0x2d6460: 0xc0c75fe  jal         func_31D7F8
    ctx->pc = 0x2D6460u;
    SET_GPR_U32(ctx, 31, 0x2D6468u);
    ctx->pc = 0x31D7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D7F8u, 0x2D6460u, 0x2D6468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6468u;
label_2d6468:
    // 0x2d6468: 0xc0bd036  jal         func_2F40D8
    ctx->pc = 0x2D6468u;
    SET_GPR_U32(ctx, 31, 0x2D6470u);
    ctx->pc = 0x2F40D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F40D8u, 0x2D6468u, 0x2D6470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6470u;
label_2d6470:
    // 0x2d6470: 0xc0c4e1c  jal         func_313870
    ctx->pc = 0x2D6470u;
    SET_GPR_U32(ctx, 31, 0x2D6478u);
    ctx->pc = 0x313870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313870u, 0x2D6470u, 0x2D6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6478u;
label_2d6478:
    // 0x2d6478: 0xc0c408a  jal         func_310228
    ctx->pc = 0x2D6478u;
    SET_GPR_U32(ctx, 31, 0x2D6480u);
    ctx->pc = 0x310228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x310228u, 0x2D6478u, 0x2D6480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6480u;
label_2d6480:
    // 0x2d6480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d6480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d6484: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6484u;
        // 0x2d6488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D648Cu;
    // 0x2d648c: 0x0  nop
    ctx->pc = 0x2d648cu;
    // NOP
}
