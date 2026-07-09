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

// Function: FUN_00360410
// Address: 0x360410 - 0x360494
void FUN_00360410_0x360410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00360410_0x360410");
#endif

    switch (ctx->pc) {
        case 0x36042cu: goto label_36042c;
        case 0x360434u: goto label_360434;
        case 0x360448u: goto label_360448;
        case 0x360454u: goto label_360454;
        case 0x360460u: goto label_360460;
        case 0x360468u: goto label_360468;
        case 0x360478u: goto label_360478;
        default: break;
    }

    ctx->pc = 0x360410u;

    // 0x360410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x360414: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x360418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36041c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36041cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x360420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x360424: 0xc117a02  jal         func_45E808
    ctx->pc = 0x360424u;
    SET_GPR_U32(ctx, 31, 0x36042Cu);
    ctx->pc = 0x360428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360424u;
    // 0x360428: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x360424u, 0x36042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36042Cu;
label_36042c:
    // 0x36042c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36042Cu;
    SET_GPR_U32(ctx, 31, 0x360434u);
    ctx->pc = 0x360430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36042Cu;
    // 0x360430: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36042Cu, 0x360434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360434u;
label_360434:
    // 0x360434: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x360434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x360438: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x360438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36043c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x36043cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x360440: 0xc115ce6  jal         func_457398
    ctx->pc = 0x360440u;
    SET_GPR_U32(ctx, 31, 0x360448u);
    ctx->pc = 0x360444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360440u;
    // 0x360444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x360440u, 0x360448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360448u;
label_360448:
    // 0x360448: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x360448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x36044c: 0xc0d8146  jal         func_360518
    ctx->pc = 0x36044Cu;
    SET_GPR_U32(ctx, 31, 0x360454u);
    ctx->pc = 0x360450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36044Cu;
    // 0x360450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x360518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x360518u, 0x36044Cu, 0x360454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360454u;
label_360454:
    // 0x360454: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x360454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x360458: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x360458u;
    SET_GPR_U32(ctx, 31, 0x360460u);
    ctx->pc = 0x36045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360458u;
    // 0x36045c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x360458u, 0x360460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360460u;
label_360460:
    // 0x360460: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x360460u;
    SET_GPR_U32(ctx, 31, 0x360468u);
    ctx->pc = 0x360464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360460u;
    // 0x360464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x360460u, 0x360468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360468u;
label_360468:
    // 0x360468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x360468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36046c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x36046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x360470: 0xc115d5a  jal         func_457568
    ctx->pc = 0x360470u;
    SET_GPR_U32(ctx, 31, 0x360478u);
    ctx->pc = 0x360474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360470u;
    // 0x360474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360470u, 0x360478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360478u;
label_360478:
    // 0x360478: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x360478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x36047c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36047cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x360480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x360484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x360488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36048c: 0x3e00008  jr          $ra
    ctx->pc = 0x36048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36048Cu;
        // 0x360490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360494u;
}
