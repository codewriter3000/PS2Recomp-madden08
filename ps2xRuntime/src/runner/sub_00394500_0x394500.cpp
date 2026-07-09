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

// Function: sub_00394500
// Address: 0x394500 - 0x3945c8
void sub_00394500_0x394500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394500_0x394500");
#endif

    switch (ctx->pc) {
        case 0x394500u: goto label_394500;
        case 0x394504u: goto label_394504;
        case 0x394508u: goto label_394508;
        case 0x39450cu: goto label_39450c;
        case 0x394510u: goto label_394510;
        case 0x394514u: goto label_394514;
        case 0x394518u: goto label_394518;
        case 0x39451cu: goto label_39451c;
        case 0x394520u: goto label_394520;
        case 0x394524u: goto label_394524;
        case 0x394528u: goto label_394528;
        case 0x39452cu: goto label_39452c;
        case 0x394530u: goto label_394530;
        case 0x394534u: goto label_394534;
        case 0x394538u: goto label_394538;
        case 0x39453cu: goto label_39453c;
        case 0x394540u: goto label_394540;
        case 0x394544u: goto label_394544;
        case 0x394548u: goto label_394548;
        case 0x39454cu: goto label_39454c;
        case 0x394550u: goto label_394550;
        case 0x394554u: goto label_394554;
        case 0x394558u: goto label_394558;
        case 0x39455cu: goto label_39455c;
        case 0x394560u: goto label_394560;
        case 0x394564u: goto label_394564;
        case 0x394568u: goto label_394568;
        case 0x39456cu: goto label_39456c;
        case 0x394570u: goto label_394570;
        case 0x394574u: goto label_394574;
        case 0x394578u: goto label_394578;
        case 0x39457cu: goto label_39457c;
        case 0x394580u: goto label_394580;
        case 0x394584u: goto label_394584;
        case 0x394588u: goto label_394588;
        case 0x39458cu: goto label_39458c;
        case 0x394590u: goto label_394590;
        case 0x394594u: goto label_394594;
        case 0x394598u: goto label_394598;
        case 0x39459cu: goto label_39459c;
        case 0x3945a0u: goto label_3945a0;
        case 0x3945a4u: goto label_3945a4;
        case 0x3945a8u: goto label_3945a8;
        case 0x3945acu: goto label_3945ac;
        case 0x3945b0u: goto label_3945b0;
        case 0x3945b4u: goto label_3945b4;
        case 0x3945b8u: goto label_3945b8;
        case 0x3945bcu: goto label_3945bc;
        case 0x3945c0u: goto label_3945c0;
        case 0x3945c4u: goto label_3945c4;
        default: break;
    }

    ctx->pc = 0x394500u;

label_394500:
    // 0x394500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x394500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_394504:
    // 0x394504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394508:
    // 0x394508: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x394508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_39450c:
    // 0x39450c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39450cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394510:
    // 0x394510: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x394510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_394514:
    // 0x394514: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x394514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_394518:
    // 0x394518: 0x60f809  jalr        $v1
label_39451c:
    if (ctx->pc == 0x39451Cu) {
        ctx->pc = 0x39451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394518u;
        // 0x39451c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394520u;
        goto label_394520;
    }
    ctx->pc = 0x394518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x394520u);
        ctx->pc = 0x39451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394518u;
        // 0x39451c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394518u, 0x394520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394520u;
label_394520:
    // 0x394520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394524:
    // 0x394524: 0x3e00008  jr          $ra
label_394528:
    if (ctx->pc == 0x394528u) {
        ctx->pc = 0x394528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394524u;
        // 0x394528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39452Cu;
        goto label_39452c;
    }
    ctx->pc = 0x394524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394524u;
        // 0x394528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39452Cu;
label_39452c:
    // 0x39452c: 0x0  nop
    ctx->pc = 0x39452cu;
    // NOP
label_394530:
    // 0x394530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394534:
    // 0x394534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394538:
    // 0x394538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39453c:
    // 0x39453c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39453cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394540:
    // 0x394540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394544:
    // 0x394544: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x394544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_394548:
    // 0x394548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39454c:
    // 0x39454c: 0xc115d5a  jal         func_457568
label_394550:
    if (ctx->pc == 0x394550u) {
        ctx->pc = 0x394550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39454Cu;
        // 0x394550: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394554u;
        goto label_394554;
    }
    ctx->pc = 0x39454Cu;
    SET_GPR_U32(ctx, 31, 0x394554u);
    ctx->pc = 0x394550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39454Cu;
    // 0x394550: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39454Cu, 0x394554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394554u;
label_394554:
    // 0x394554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x394554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_394558:
    // 0x394558: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_39455c:
    if (ctx->pc == 0x39455Cu) {
        ctx->pc = 0x39455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394558u;
        // 0x39455c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394560u;
        goto label_394560;
    }
    ctx->pc = 0x394558u;
    {
        const bool branch_taken_0x394558 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x39455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394558u;
        // 0x39455c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394558) {
            ctx->pc = 0x394580u;
            goto label_394580;
        }
    }
    ctx->pc = 0x394560u;
label_394560:
    // 0x394560: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x394560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_394564:
    // 0x394564: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_394568:
    if (ctx->pc == 0x394568u) {
        ctx->pc = 0x394568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394564u;
        // 0x394568: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39456Cu;
        goto label_39456c;
    }
    ctx->pc = 0x394564u;
    {
        const bool branch_taken_0x394564 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x394564) {
            ctx->pc = 0x394568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394564u;
            // 0x394568: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3945A0u;
            goto label_3945a0;
        }
    }
    ctx->pc = 0x39456Cu;
label_39456c:
    // 0x39456c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39456cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394570:
    // 0x394570: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394574:
    // 0x394574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394578:
    // 0x394578: 0x10000005  b           . + 4 + (0x5 << 2)
label_39457c:
    if (ctx->pc == 0x39457Cu) {
        ctx->pc = 0x39457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394578u;
        // 0x39457c: 0x24a51340  addiu       $a1, $a1, 0x1340 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394580u;
        goto label_394580;
    }
    ctx->pc = 0x394578u;
    {
        const bool branch_taken_0x394578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394578u;
        // 0x39457c: 0x24a51340  addiu       $a1, $a1, 0x1340 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394578) {
            ctx->pc = 0x394590u;
            goto label_394590;
        }
    }
    ctx->pc = 0x394580u;
label_394580:
    // 0x394580: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394584:
    // 0x394584: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394584u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394588:
    // 0x394588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39458c:
    // 0x39458c: 0x24a51358  addiu       $a1, $a1, 0x1358
    ctx->pc = 0x39458cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4952));
label_394590:
    // 0x394590: 0xc0e3cea  jal         func_38F3A8
label_394594:
    if (ctx->pc == 0x394594u) {
        ctx->pc = 0x394594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394590u;
        // 0x394594: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394598u;
        goto label_394598;
    }
    ctx->pc = 0x394590u;
    SET_GPR_U32(ctx, 31, 0x394598u);
    ctx->pc = 0x394594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394590u;
    // 0x394594: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394590u, 0x394598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394598u;
label_394598:
    // 0x394598: 0x10000007  b           . + 4 + (0x7 << 2)
label_39459c:
    if (ctx->pc == 0x39459Cu) {
        ctx->pc = 0x39459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394598u;
        // 0x39459c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3945A0u;
        goto label_3945a0;
    }
    ctx->pc = 0x394598u;
    {
        const bool branch_taken_0x394598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394598u;
        // 0x39459c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394598) {
            ctx->pc = 0x3945B8u;
            goto label_3945b8;
        }
    }
    ctx->pc = 0x3945A0u;
label_3945a0:
    // 0x3945a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3945a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3945a4:
    // 0x3945a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3945a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3945a8:
    // 0x3945a8: 0x24a51370  addiu       $a1, $a1, 0x1370
    ctx->pc = 0x3945a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4976));
label_3945ac:
    // 0x3945ac: 0xc0e3cea  jal         func_38F3A8
label_3945b0:
    if (ctx->pc == 0x3945B0u) {
        ctx->pc = 0x3945B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3945ACu;
        // 0x3945b0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3945B4u;
        goto label_3945b4;
    }
    ctx->pc = 0x3945ACu;
    SET_GPR_U32(ctx, 31, 0x3945B4u);
    ctx->pc = 0x3945B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3945ACu;
    // 0x3945b0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3945ACu, 0x3945B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3945B4u;
label_3945b4:
    // 0x3945b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3945b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3945b8:
    // 0x3945b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3945b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3945bc:
    // 0x3945bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3945bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3945c0:
    // 0x3945c0: 0x3e00008  jr          $ra
label_3945c4:
    if (ctx->pc == 0x3945C4u) {
        ctx->pc = 0x3945C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3945C0u;
        // 0x3945c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3945C8u;
        goto label_fallthrough_0x3945c0;
    }
    ctx->pc = 0x3945C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3945C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3945C0u;
        // 0x3945c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3945C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3945c0:
    ctx->pc = 0x3945C8u;
}
