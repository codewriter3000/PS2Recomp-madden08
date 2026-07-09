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

// Function: sub_00306580
// Address: 0x306580 - 0x3066e8
void sub_00306580_0x306580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306580_0x306580");
#endif

    switch (ctx->pc) {
        case 0x306580u: goto label_306580;
        case 0x306584u: goto label_306584;
        case 0x306588u: goto label_306588;
        case 0x30658cu: goto label_30658c;
        case 0x306590u: goto label_306590;
        case 0x306594u: goto label_306594;
        case 0x306598u: goto label_306598;
        case 0x30659cu: goto label_30659c;
        case 0x3065a0u: goto label_3065a0;
        case 0x3065a4u: goto label_3065a4;
        case 0x3065a8u: goto label_3065a8;
        case 0x3065acu: goto label_3065ac;
        case 0x3065b0u: goto label_3065b0;
        case 0x3065b4u: goto label_3065b4;
        case 0x3065b8u: goto label_3065b8;
        case 0x3065bcu: goto label_3065bc;
        case 0x3065c0u: goto label_3065c0;
        case 0x3065c4u: goto label_3065c4;
        case 0x3065c8u: goto label_3065c8;
        case 0x3065ccu: goto label_3065cc;
        case 0x3065d0u: goto label_3065d0;
        case 0x3065d4u: goto label_3065d4;
        case 0x3065d8u: goto label_3065d8;
        case 0x3065dcu: goto label_3065dc;
        case 0x3065e0u: goto label_3065e0;
        case 0x3065e4u: goto label_3065e4;
        case 0x3065e8u: goto label_3065e8;
        case 0x3065ecu: goto label_3065ec;
        case 0x3065f0u: goto label_3065f0;
        case 0x3065f4u: goto label_3065f4;
        case 0x3065f8u: goto label_3065f8;
        case 0x3065fcu: goto label_3065fc;
        case 0x306600u: goto label_306600;
        case 0x306604u: goto label_306604;
        case 0x306608u: goto label_306608;
        case 0x30660cu: goto label_30660c;
        case 0x306610u: goto label_306610;
        case 0x306614u: goto label_306614;
        case 0x306618u: goto label_306618;
        case 0x30661cu: goto label_30661c;
        case 0x306620u: goto label_306620;
        case 0x306624u: goto label_306624;
        case 0x306628u: goto label_306628;
        case 0x30662cu: goto label_30662c;
        case 0x306630u: goto label_306630;
        case 0x306634u: goto label_306634;
        case 0x306638u: goto label_306638;
        case 0x30663cu: goto label_30663c;
        case 0x306640u: goto label_306640;
        case 0x306644u: goto label_306644;
        case 0x306648u: goto label_306648;
        case 0x30664cu: goto label_30664c;
        case 0x306650u: goto label_306650;
        case 0x306654u: goto label_306654;
        case 0x306658u: goto label_306658;
        case 0x30665cu: goto label_30665c;
        case 0x306660u: goto label_306660;
        case 0x306664u: goto label_306664;
        case 0x306668u: goto label_306668;
        case 0x30666cu: goto label_30666c;
        case 0x306670u: goto label_306670;
        case 0x306674u: goto label_306674;
        case 0x306678u: goto label_306678;
        case 0x30667cu: goto label_30667c;
        case 0x306680u: goto label_306680;
        case 0x306684u: goto label_306684;
        case 0x306688u: goto label_306688;
        case 0x30668cu: goto label_30668c;
        case 0x306690u: goto label_306690;
        case 0x306694u: goto label_306694;
        case 0x306698u: goto label_306698;
        case 0x30669cu: goto label_30669c;
        case 0x3066a0u: goto label_3066a0;
        case 0x3066a4u: goto label_3066a4;
        case 0x3066a8u: goto label_3066a8;
        case 0x3066acu: goto label_3066ac;
        case 0x3066b0u: goto label_3066b0;
        case 0x3066b4u: goto label_3066b4;
        case 0x3066b8u: goto label_3066b8;
        case 0x3066bcu: goto label_3066bc;
        case 0x3066c0u: goto label_3066c0;
        case 0x3066c4u: goto label_3066c4;
        case 0x3066c8u: goto label_3066c8;
        case 0x3066ccu: goto label_3066cc;
        case 0x3066d0u: goto label_3066d0;
        case 0x3066d4u: goto label_3066d4;
        case 0x3066d8u: goto label_3066d8;
        case 0x3066dcu: goto label_3066dc;
        case 0x3066e0u: goto label_3066e0;
        case 0x3066e4u: goto label_3066e4;
        default: break;
    }

    ctx->pc = 0x306580u;

label_306580:
    // 0x306580: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x306580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_306584:
    // 0x306584: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x306584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_306588:
    // 0x306588: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x306588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_30658c:
    // 0x30658c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x30658cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_306590:
    // 0x306590: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x306590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_306594:
    // 0x306594: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x306594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_306598:
    // 0x306598: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x306598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_30659c:
    // 0x30659c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30659cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3065a0:
    // 0x3065a0: 0x8e241164  lw          $a0, 0x1164($s1)
    ctx->pc = 0x3065a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_3065a4:
    // 0x3065a4: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
label_3065a8:
    if (ctx->pc == 0x3065A8u) {
        ctx->pc = 0x3065A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065A4u;
        // 0x3065a8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3065ACu;
        goto label_3065ac;
    }
    ctx->pc = 0x3065A4u;
    {
        const bool branch_taken_0x3065a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3065A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065A4u;
        // 0x3065a8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3065a4) {
            ctx->pc = 0x306604u;
            goto label_306604;
        }
    }
    ctx->pc = 0x3065ACu;
label_3065ac:
    // 0x3065ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3065acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3065b0:
    // 0x3065b0: 0xc0c179a  jal         func_305E68
label_3065b4:
    if (ctx->pc == 0x3065B4u) {
        ctx->pc = 0x3065B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065B0u;
        // 0x3065b4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3065B8u;
        goto label_3065b8;
    }
    ctx->pc = 0x3065B0u;
    SET_GPR_U32(ctx, 31, 0x3065B8u);
    ctx->pc = 0x3065B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3065B0u;
    // 0x3065b4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x305E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305E68u, 0x3065B0u, 0x3065B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3065B8u;
label_3065b8:
    // 0x3065b8: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
label_3065bc:
    if (ctx->pc == 0x3065BCu) {
        ctx->pc = 0x3065BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065B8u;
        // 0x3065bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3065C0u;
        goto label_3065c0;
    }
    ctx->pc = 0x3065B8u;
    {
        const bool branch_taken_0x3065b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3065BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065B8u;
        // 0x3065bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3065b8) {
            ctx->pc = 0x3066BCu;
            goto label_3066bc;
        }
    }
    ctx->pc = 0x3065C0u;
label_3065c0:
    // 0x3065c0: 0x8e241164  lw          $a0, 0x1164($s1)
    ctx->pc = 0x3065c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_3065c4:
    // 0x3065c4: 0x50800010  beql        $a0, $zero, . + 4 + (0x10 << 2)
label_3065c8:
    if (ctx->pc == 0x3065C8u) {
        ctx->pc = 0x3065C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065C4u;
        // 0x3065c8: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3065CCu;
        goto label_3065cc;
    }
    ctx->pc = 0x3065C4u;
    {
        const bool branch_taken_0x3065c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3065c4) {
            ctx->pc = 0x3065C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3065C4u;
            // 0x3065c8: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306608u;
            goto label_306608;
        }
    }
    ctx->pc = 0x3065CCu;
label_3065cc:
    // 0x3065cc: 0xc0bf47a  jal         func_2FD1E8
label_3065d0:
    if (ctx->pc == 0x3065D0u) {
        ctx->pc = 0x3065D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065CCu;
        // 0x3065d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3065D4u;
        goto label_3065d4;
    }
    ctx->pc = 0x3065CCu;
    SET_GPR_U32(ctx, 31, 0x3065D4u);
    ctx->pc = 0x3065D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3065CCu;
    // 0x3065d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD1E8u, 0x3065CCu, 0x3065D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3065D4u;
label_3065d4:
    // 0x3065d4: 0x8e251164  lw          $a1, 0x1164($s1)
    ctx->pc = 0x3065d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_3065d8:
    // 0x3065d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3065d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3065dc:
    // 0x3065dc: 0xc0c18e2  jal         func_306388
label_3065e0:
    if (ctx->pc == 0x3065E0u) {
        ctx->pc = 0x3065E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065DCu;
        // 0x3065e0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3065E4u;
        goto label_3065e4;
    }
    ctx->pc = 0x3065DCu;
    SET_GPR_U32(ctx, 31, 0x3065E4u);
    ctx->pc = 0x3065E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3065DCu;
    // 0x3065e0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306388u, 0x3065DCu, 0x3065E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3065E4u;
label_3065e4:
    // 0x3065e4: 0x8e251164  lw          $a1, 0x1164($s1)
    ctx->pc = 0x3065e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_3065e8:
    // 0x3065e8: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3065ec:
    if (ctx->pc == 0x3065ECu) {
        ctx->pc = 0x3065ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065E8u;
        // 0x3065ec: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3065F0u;
        goto label_3065f0;
    }
    ctx->pc = 0x3065E8u;
    {
        const bool branch_taken_0x3065e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3065e8) {
            ctx->pc = 0x3065ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3065E8u;
            // 0x3065ec: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306608u;
            goto label_306608;
        }
    }
    ctx->pc = 0x3065F0u;
label_3065f0:
    // 0x3065f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3065f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3065f4:
    // 0x3065f4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3065f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3065f8:
    // 0x3065f8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3065f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3065fc:
    // 0x3065fc: 0x60f809  jalr        $v1
label_306600:
    if (ctx->pc == 0x306600u) {
        ctx->pc = 0x306600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065FCu;
        // 0x306600: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306604u;
        goto label_306604;
    }
    ctx->pc = 0x3065FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x306604u);
        ctx->pc = 0x306600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065FCu;
        // 0x306600: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3065FCu, 0x306604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306604u;
label_306604:
    // 0x306604: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x306604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_306608:
    // 0x306608: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x306608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30660c:
    // 0x30660c: 0xae201164  sw          $zero, 0x1164($s1)
    ctx->pc = 0x30660cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4452), GPR_U32(ctx, 0));
label_306610:
    // 0x306610: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_306614:
    if (ctx->pc == 0x306614u) {
        ctx->pc = 0x306614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306610u;
        // 0x306614: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306618u;
        goto label_306618;
    }
    ctx->pc = 0x306610u;
    {
        const bool branch_taken_0x306610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306610u;
        // 0x306614: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306610) {
            ctx->pc = 0x306694u;
            goto label_306694;
        }
    }
    ctx->pc = 0x306618u;
label_306618:
    // 0x306618: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x306618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30661c:
    // 0x30661c: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x30661cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_306620:
    // 0x306620: 0x24542cc8  addiu       $s4, $v0, 0x2CC8
    ctx->pc = 0x306620u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_306624:
    // 0x306624: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x306624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_306628:
    // 0x306628: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
label_30662c:
    if (ctx->pc == 0x30662Cu) {
        ctx->pc = 0x30662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306628u;
        // 0x30662c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306630u;
        goto label_306630;
    }
    ctx->pc = 0x306628u;
    {
        const bool branch_taken_0x306628 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x306628) {
            ctx->pc = 0x30662Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306628u;
            // 0x30662c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30667Cu;
            goto label_30667c;
        }
    }
    ctx->pc = 0x306630u;
label_306630:
    // 0x306630: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x306630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_306634:
    // 0x306634: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
label_306638:
    if (ctx->pc == 0x306638u) {
        ctx->pc = 0x306638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306634u;
        // 0x306638: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30663Cu;
        goto label_30663c;
    }
    ctx->pc = 0x306634u;
    {
        const bool branch_taken_0x306634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x306638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306634u;
        // 0x306638: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306634) {
            ctx->pc = 0x306674u;
            goto label_306674;
        }
    }
    ctx->pc = 0x30663Cu;
label_30663c:
    // 0x30663c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30663cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_306640:
    // 0x306640: 0xc0c179a  jal         func_305E68
label_306644:
    if (ctx->pc == 0x306644u) {
        ctx->pc = 0x306644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306640u;
        // 0x306644: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306648u;
        goto label_306648;
    }
    ctx->pc = 0x306640u;
    SET_GPR_U32(ctx, 31, 0x306648u);
    ctx->pc = 0x306644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306640u;
    // 0x306644: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305E68u, 0x306640u, 0x306648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306648u;
label_306648:
    // 0x306648: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_30664c:
    if (ctx->pc == 0x30664Cu) {
        ctx->pc = 0x30664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306648u;
        // 0x30664c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306650u;
        goto label_306650;
    }
    ctx->pc = 0x306648u;
    {
        const bool branch_taken_0x306648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306648u;
        // 0x30664c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306648) {
            ctx->pc = 0x306678u;
            goto label_306678;
        }
    }
    ctx->pc = 0x306650u;
label_306650:
    // 0x306650: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x306650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_306654:
    // 0x306654: 0xae241164  sw          $a0, 0x1164($s1)
    ctx->pc = 0x306654u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4452), GPR_U32(ctx, 4));
label_306658:
    // 0x306658: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x306658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_30665c:
    // 0x30665c: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x30665cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_306660:
    // 0x306660: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x306660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_306664:
    // 0x306664: 0xa0f809  jalr        $a1
label_306668:
    if (ctx->pc == 0x306668u) {
        ctx->pc = 0x306668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306664u;
        // 0x306668: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30666Cu;
        goto label_30666c;
    }
    ctx->pc = 0x306664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30666Cu);
        ctx->pc = 0x306668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306664u;
        // 0x306668: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306664u, 0x30666Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30666Cu;
label_30666c:
    // 0x30666c: 0x1000000a  b           . + 4 + (0xA << 2)
label_306670:
    if (ctx->pc == 0x306670u) {
        ctx->pc = 0x306670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30666Cu;
        // 0x306670: 0x8e241164  lw          $a0, 0x1164($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306674u;
        goto label_306674;
    }
    ctx->pc = 0x30666Cu;
    {
        const bool branch_taken_0x30666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30666Cu;
        // 0x306670: 0x8e241164  lw          $a0, 0x1164($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30666c) {
            ctx->pc = 0x306698u;
            goto label_306698;
        }
    }
    ctx->pc = 0x306674u;
label_306674:
    // 0x306674: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x306674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_306678:
    // 0x306678: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x306678u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_30667c:
    // 0x30667c: 0x2a420200  slti        $v0, $s2, 0x200
    ctx->pc = 0x30667cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)512) ? 1 : 0);
label_306680:
    // 0x306680: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_306684:
    if (ctx->pc == 0x306684u) {
        ctx->pc = 0x306684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306680u;
        // 0x306684: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306688u;
        goto label_306688;
    }
    ctx->pc = 0x306680u;
    {
        const bool branch_taken_0x306680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306680u;
        // 0x306684: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306680) {
            ctx->pc = 0x306694u;
            goto label_306694;
        }
    }
    ctx->pc = 0x306688u;
label_306688:
    // 0x306688: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x306688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_30668c:
    // 0x30668c: 0x5662ffe6  bnel        $s3, $v0, . + 4 + (-0x1A << 2)
label_306690:
    if (ctx->pc == 0x306690u) {
        ctx->pc = 0x306690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30668Cu;
        // 0x306690: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306694u;
        goto label_306694;
    }
    ctx->pc = 0x30668Cu;
    {
        const bool branch_taken_0x30668c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x30668c) {
            ctx->pc = 0x306690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30668Cu;
            // 0x306690: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306628;
        }
    }
    ctx->pc = 0x306694u;
label_306694:
    // 0x306694: 0x8e241164  lw          $a0, 0x1164($s1)
    ctx->pc = 0x306694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_306698:
    // 0x306698: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_30669c:
    if (ctx->pc == 0x30669Cu) {
        ctx->pc = 0x30669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306698u;
        // 0x30669c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3066A0u;
        goto label_3066a0;
    }
    ctx->pc = 0x306698u;
    {
        const bool branch_taken_0x306698 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306698u;
        // 0x30669c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306698) {
            ctx->pc = 0x3066BCu;
            goto label_3066bc;
        }
    }
    ctx->pc = 0x3066A0u;
label_3066a0:
    // 0x3066a0: 0xc0bf47a  jal         func_2FD1E8
label_3066a4:
    if (ctx->pc == 0x3066A4u) {
        ctx->pc = 0x3066A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3066A0u;
        // 0x3066a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3066A8u;
        goto label_3066a8;
    }
    ctx->pc = 0x3066A0u;
    SET_GPR_U32(ctx, 31, 0x3066A8u);
    ctx->pc = 0x3066A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3066A0u;
    // 0x3066a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD1E8u, 0x3066A0u, 0x3066A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3066A8u;
label_3066a8:
    // 0x3066a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3066a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3066ac:
    // 0x3066ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3066acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3066b0:
    // 0x3066b0: 0xc0c18e2  jal         func_306388
label_3066b4:
    if (ctx->pc == 0x3066B4u) {
        ctx->pc = 0x3066B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3066B0u;
        // 0x3066b4: 0x8c851164  lw          $a1, 0x1164($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3066B8u;
        goto label_3066b8;
    }
    ctx->pc = 0x3066B0u;
    SET_GPR_U32(ctx, 31, 0x3066B8u);
    ctx->pc = 0x3066B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3066B0u;
    // 0x3066b4: 0x8c851164  lw          $a1, 0x1164($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306388u, 0x3066B0u, 0x3066B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3066B8u;
label_3066b8:
    // 0x3066b8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3066b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3066bc:
    // 0x3066bc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3066bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3066c0:
    // 0x3066c0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3066c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3066c4:
    // 0x3066c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3066c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3066c8:
    // 0x3066c8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3066c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3066cc:
    // 0x3066cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3066ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3066d0:
    // 0x3066d0: 0x3e00008  jr          $ra
label_3066d4:
    if (ctx->pc == 0x3066D4u) {
        ctx->pc = 0x3066D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3066D0u;
        // 0x3066d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3066D8u;
        goto label_3066d8;
    }
    ctx->pc = 0x3066D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3066D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3066D0u;
        // 0x3066d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3066D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3066D8u;
label_3066d8:
    // 0x3066d8: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x3066d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
label_3066dc:
    // 0x3066dc: 0x0  nop
    ctx->pc = 0x3066dcu;
    // NOP
label_3066e0:
    // 0x3066e0: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x3066e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_3066e4:
    // 0x3066e4: 0x0  nop
    ctx->pc = 0x3066e4u;
    // NOP
}
