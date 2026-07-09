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

// Function: sub_003B73D8
// Address: 0x3b73d8 - 0x3b74b0
void sub_003B73D8_0x3b73d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B73D8_0x3b73d8");
#endif

    switch (ctx->pc) {
        case 0x3b73d8u: goto label_3b73d8;
        case 0x3b73dcu: goto label_3b73dc;
        case 0x3b73e0u: goto label_3b73e0;
        case 0x3b73e4u: goto label_3b73e4;
        case 0x3b73e8u: goto label_3b73e8;
        case 0x3b73ecu: goto label_3b73ec;
        case 0x3b73f0u: goto label_3b73f0;
        case 0x3b73f4u: goto label_3b73f4;
        case 0x3b73f8u: goto label_3b73f8;
        case 0x3b73fcu: goto label_3b73fc;
        case 0x3b7400u: goto label_3b7400;
        case 0x3b7404u: goto label_3b7404;
        case 0x3b7408u: goto label_3b7408;
        case 0x3b740cu: goto label_3b740c;
        case 0x3b7410u: goto label_3b7410;
        case 0x3b7414u: goto label_3b7414;
        case 0x3b7418u: goto label_3b7418;
        case 0x3b741cu: goto label_3b741c;
        case 0x3b7420u: goto label_3b7420;
        case 0x3b7424u: goto label_3b7424;
        case 0x3b7428u: goto label_3b7428;
        case 0x3b742cu: goto label_3b742c;
        case 0x3b7430u: goto label_3b7430;
        case 0x3b7434u: goto label_3b7434;
        case 0x3b7438u: goto label_3b7438;
        case 0x3b743cu: goto label_3b743c;
        case 0x3b7440u: goto label_3b7440;
        case 0x3b7444u: goto label_3b7444;
        case 0x3b7448u: goto label_3b7448;
        case 0x3b744cu: goto label_3b744c;
        case 0x3b7450u: goto label_3b7450;
        case 0x3b7454u: goto label_3b7454;
        case 0x3b7458u: goto label_3b7458;
        case 0x3b745cu: goto label_3b745c;
        case 0x3b7460u: goto label_3b7460;
        case 0x3b7464u: goto label_3b7464;
        case 0x3b7468u: goto label_3b7468;
        case 0x3b746cu: goto label_3b746c;
        case 0x3b7470u: goto label_3b7470;
        case 0x3b7474u: goto label_3b7474;
        case 0x3b7478u: goto label_3b7478;
        case 0x3b747cu: goto label_3b747c;
        case 0x3b7480u: goto label_3b7480;
        case 0x3b7484u: goto label_3b7484;
        case 0x3b7488u: goto label_3b7488;
        case 0x3b748cu: goto label_3b748c;
        case 0x3b7490u: goto label_3b7490;
        case 0x3b7494u: goto label_3b7494;
        case 0x3b7498u: goto label_3b7498;
        case 0x3b749cu: goto label_3b749c;
        case 0x3b74a0u: goto label_3b74a0;
        case 0x3b74a4u: goto label_3b74a4;
        case 0x3b74a8u: goto label_3b74a8;
        case 0x3b74acu: goto label_3b74ac;
        default: break;
    }

    ctx->pc = 0x3b73d8u;

label_3b73d8:
    // 0x3b73d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b73d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b73dc:
    // 0x3b73dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b73dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b73e0:
    // 0x3b73e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b73e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b73e4:
    // 0x3b73e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b73e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b73e8:
    // 0x3b73e8: 0xc0df54c  jal         func_37D530
label_3b73ec:
    if (ctx->pc == 0x3B73ECu) {
        ctx->pc = 0x3B73F0u;
        goto label_3b73f0;
    }
    ctx->pc = 0x3B73E8u;
    SET_GPR_U32(ctx, 31, 0x3B73F0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3B73E8u, 0x3B73F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B73F0u;
label_3b73f0:
    // 0x3b73f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b73f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b73f4:
    // 0x3b73f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b73f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b73f8:
    // 0x3b73f8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3b73f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b73fc:
    // 0x3b73fc: 0xa0f809  jalr        $a1
label_3b7400:
    if (ctx->pc == 0x3B7400u) {
        ctx->pc = 0x3B7400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B73FCu;
        // 0x3b7400: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7404u;
        goto label_3b7404;
    }
    ctx->pc = 0x3B73FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B7404u);
        ctx->pc = 0x3B7400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B73FCu;
        // 0x3b7400: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B73FCu, 0x3B7404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7404u;
label_3b7404:
    // 0x3b7404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b7404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7408:
    // 0x3b7408: 0x8f853084  lw          $a1, 0x3084($gp)
    ctx->pc = 0x3b7408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12420)));
label_3b740c:
    // 0x3b740c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b740cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7410:
    // 0x3b7410: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b7410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b7414:
    // 0x3b7414: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b7414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b7418:
    // 0x3b7418: 0x40f809  jalr        $v0
label_3b741c:
    if (ctx->pc == 0x3B741Cu) {
        ctx->pc = 0x3B741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7418u;
        // 0x3b741c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7420u;
        goto label_3b7420;
    }
    ctx->pc = 0x3B7418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7420u);
        ctx->pc = 0x3B741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7418u;
        // 0x3b741c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7418u, 0x3B7420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7420u;
label_3b7420:
    // 0x3b7420: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b7420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7424:
    // 0x3b7424: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b7424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b7428:
    // 0x3b7428: 0x24a58390  addiu       $a1, $a1, -0x7C70
    ctx->pc = 0x3b7428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
label_3b742c:
    // 0x3b742c: 0xc0dfde4  jal         func_37F790
label_3b7430:
    if (ctx->pc == 0x3B7430u) {
        ctx->pc = 0x3B7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B742Cu;
        // 0x3b7430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7434u;
        goto label_3b7434;
    }
    ctx->pc = 0x3B742Cu;
    SET_GPR_U32(ctx, 31, 0x3B7434u);
    ctx->pc = 0x3B7430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B742Cu;
    // 0x3b7430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x3B742Cu, 0x3B7434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7434u;
label_3b7434:
    // 0x3b7434: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b7434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b7438:
    // 0x3b7438: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b7438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b743c:
    // 0x3b743c: 0xc0dfde4  jal         func_37F790
label_3b7440:
    if (ctx->pc == 0x3B7440u) {
        ctx->pc = 0x3B7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B743Cu;
        // 0x3b7440: 0x24a583a0  addiu       $a1, $a1, -0x7C60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7444u;
        goto label_3b7444;
    }
    ctx->pc = 0x3B743Cu;
    SET_GPR_U32(ctx, 31, 0x3B7444u);
    ctx->pc = 0x3B7440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B743Cu;
    // 0x3b7440: 0x24a583a0  addiu       $a1, $a1, -0x7C60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x3B743Cu, 0x3B7444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7444u;
label_3b7444:
    // 0x3b7444: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7448:
    // 0x3b7448: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b7448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b744c:
    // 0x3b744c: 0x24a58368  addiu       $a1, $a1, -0x7C98
    ctx->pc = 0x3b744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935400));
label_3b7450:
    // 0x3b7450: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b7450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b7454:
    // 0x3b7454: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3b7454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b7458:
    // 0x3b7458: 0x40f809  jalr        $v0
label_3b745c:
    if (ctx->pc == 0x3B745Cu) {
        ctx->pc = 0x3B745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7458u;
        // 0x3b745c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7460u;
        goto label_3b7460;
    }
    ctx->pc = 0x3B7458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7460u);
        ctx->pc = 0x3B745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7458u;
        // 0x3b745c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7458u, 0x3B7460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7460u;
label_3b7460:
    // 0x3b7460: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7464:
    // 0x3b7464: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b7464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b7468:
    // 0x3b7468: 0x24a583b0  addiu       $a1, $a1, -0x7C50
    ctx->pc = 0x3b7468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935472));
label_3b746c:
    // 0x3b746c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b746cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b7470:
    // 0x3b7470: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3b7470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b7474:
    // 0x3b7474: 0x40f809  jalr        $v0
label_3b7478:
    if (ctx->pc == 0x3B7478u) {
        ctx->pc = 0x3B7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7474u;
        // 0x3b7478: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B747Cu;
        goto label_3b747c;
    }
    ctx->pc = 0x3B7474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B747Cu);
        ctx->pc = 0x3B7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7474u;
        // 0x3b7478: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7474u, 0x3B747Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B747Cu;
label_3b747c:
    // 0x3b747c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b747cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7480:
    // 0x3b7480: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b7480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b7484:
    // 0x3b7484: 0x24a583c8  addiu       $a1, $a1, -0x7C38
    ctx->pc = 0x3b7484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935496));
label_3b7488:
    // 0x3b7488: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b7488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b748c:
    // 0x3b748c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3b748cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b7490:
    // 0x3b7490: 0x40f809  jalr        $v0
label_3b7494:
    if (ctx->pc == 0x3B7494u) {
        ctx->pc = 0x3B7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7490u;
        // 0x3b7494: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7498u;
        goto label_3b7498;
    }
    ctx->pc = 0x3B7490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7498u);
        ctx->pc = 0x3B7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7490u;
        // 0x3b7494: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7490u, 0x3B7498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7498u;
label_3b7498:
    // 0x3b7498: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b7498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b749c:
    // 0x3b749c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b749cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b74a0:
    // 0x3b74a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b74a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b74a4:
    // 0x3b74a4: 0x3e00008  jr          $ra
label_3b74a8:
    if (ctx->pc == 0x3B74A8u) {
        ctx->pc = 0x3B74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B74A4u;
        // 0x3b74a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B74ACu;
        goto label_3b74ac;
    }
    ctx->pc = 0x3B74A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B74A4u;
        // 0x3b74a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B74A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B74ACu;
label_3b74ac:
    // 0x3b74ac: 0x0  nop
    ctx->pc = 0x3b74acu;
    // NOP
}
