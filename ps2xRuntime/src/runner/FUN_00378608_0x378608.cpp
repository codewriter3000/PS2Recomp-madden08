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

// Function: FUN_00378608
// Address: 0x378608 - 0x37875c
void FUN_00378608_0x378608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378608_0x378608");
#endif

    switch (ctx->pc) {
        case 0x378608u: goto label_378608;
        case 0x37860cu: goto label_37860c;
        case 0x378610u: goto label_378610;
        case 0x378614u: goto label_378614;
        case 0x378618u: goto label_378618;
        case 0x37861cu: goto label_37861c;
        case 0x378620u: goto label_378620;
        case 0x378624u: goto label_378624;
        case 0x378628u: goto label_378628;
        case 0x37862cu: goto label_37862c;
        case 0x378630u: goto label_378630;
        case 0x378634u: goto label_378634;
        case 0x378638u: goto label_378638;
        case 0x37863cu: goto label_37863c;
        case 0x378640u: goto label_378640;
        case 0x378644u: goto label_378644;
        case 0x378648u: goto label_378648;
        case 0x37864cu: goto label_37864c;
        case 0x378650u: goto label_378650;
        case 0x378654u: goto label_378654;
        case 0x378658u: goto label_378658;
        case 0x37865cu: goto label_37865c;
        case 0x378660u: goto label_378660;
        case 0x378664u: goto label_378664;
        case 0x378668u: goto label_378668;
        case 0x37866cu: goto label_37866c;
        case 0x378670u: goto label_378670;
        case 0x378674u: goto label_378674;
        case 0x378678u: goto label_378678;
        case 0x37867cu: goto label_37867c;
        case 0x378680u: goto label_378680;
        case 0x378684u: goto label_378684;
        case 0x378688u: goto label_378688;
        case 0x37868cu: goto label_37868c;
        case 0x378690u: goto label_378690;
        case 0x378694u: goto label_378694;
        case 0x378698u: goto label_378698;
        case 0x37869cu: goto label_37869c;
        case 0x3786a0u: goto label_3786a0;
        case 0x3786a4u: goto label_3786a4;
        case 0x3786a8u: goto label_3786a8;
        case 0x3786acu: goto label_3786ac;
        case 0x3786b0u: goto label_3786b0;
        case 0x3786b4u: goto label_3786b4;
        case 0x3786b8u: goto label_3786b8;
        case 0x3786bcu: goto label_3786bc;
        case 0x3786c0u: goto label_3786c0;
        case 0x3786c4u: goto label_3786c4;
        case 0x3786c8u: goto label_3786c8;
        case 0x3786ccu: goto label_3786cc;
        case 0x3786d0u: goto label_3786d0;
        case 0x3786d4u: goto label_3786d4;
        case 0x3786d8u: goto label_3786d8;
        case 0x3786dcu: goto label_3786dc;
        case 0x3786e0u: goto label_3786e0;
        case 0x3786e4u: goto label_3786e4;
        case 0x3786e8u: goto label_3786e8;
        case 0x3786ecu: goto label_3786ec;
        case 0x3786f0u: goto label_3786f0;
        case 0x3786f4u: goto label_3786f4;
        case 0x3786f8u: goto label_3786f8;
        case 0x3786fcu: goto label_3786fc;
        case 0x378700u: goto label_378700;
        case 0x378704u: goto label_378704;
        case 0x378708u: goto label_378708;
        case 0x37870cu: goto label_37870c;
        case 0x378710u: goto label_378710;
        case 0x378714u: goto label_378714;
        case 0x378718u: goto label_378718;
        case 0x37871cu: goto label_37871c;
        case 0x378720u: goto label_378720;
        case 0x378724u: goto label_378724;
        case 0x378728u: goto label_378728;
        case 0x37872cu: goto label_37872c;
        case 0x378730u: goto label_378730;
        case 0x378734u: goto label_378734;
        case 0x378738u: goto label_378738;
        case 0x37873cu: goto label_37873c;
        case 0x378740u: goto label_378740;
        case 0x378744u: goto label_378744;
        case 0x378748u: goto label_378748;
        case 0x37874cu: goto label_37874c;
        case 0x378750u: goto label_378750;
        case 0x378754u: goto label_378754;
        case 0x378758u: goto label_378758;
        default: break;
    }

    ctx->pc = 0x378608u;

label_378608:
    // 0x378608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x378608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37860c:
    // 0x37860c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37860cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_378610:
    // 0x378610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x378610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_378614:
    // 0x378614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x378614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378618:
    // 0x378618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x378618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37861c:
    // 0x37861c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37861cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378620:
    // 0x378620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x378620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_378624:
    // 0x378624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378628:
    // 0x378628: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x378628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37862c:
    // 0x37862c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_378630:
    if (ctx->pc == 0x378630u) {
        ctx->pc = 0x378630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37862Cu;
        // 0x378630: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378634u;
        goto label_378634;
    }
    ctx->pc = 0x37862Cu;
    {
        const bool branch_taken_0x37862c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37862Cu;
        // 0x378630: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37862c) {
            ctx->pc = 0x378648u;
            goto label_378648;
        }
    }
    ctx->pc = 0x378634u;
label_378634:
    // 0x378634: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x378634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_378638:
    // 0x378638: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x378638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37863c:
    // 0x37863c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37863cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378640:
    // 0x378640: 0x10000014  b           . + 4 + (0x14 << 2)
label_378644:
    if (ctx->pc == 0x378644u) {
        ctx->pc = 0x378644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378640u;
        // 0x378644: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378648u;
        goto label_378648;
    }
    ctx->pc = 0x378640u;
    {
        const bool branch_taken_0x378640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378640u;
        // 0x378644: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378640) {
            ctx->pc = 0x378694u;
            goto label_378694;
        }
    }
    ctx->pc = 0x378648u;
label_378648:
    // 0x378648: 0x8f9220f0  lw          $s2, 0x20F0($gp)
    ctx->pc = 0x378648u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37864c:
    // 0x37864c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x37864cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_378650:
    // 0x378650: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x378650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378654:
    // 0x378654: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x378654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_378658:
    // 0x378658: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x378658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_37865c:
    // 0x37865c: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x37865cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_378660:
    // 0x378660: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x378660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_378664:
    // 0x378664: 0x40f809  jalr        $v0
label_378668:
    if (ctx->pc == 0x378668u) {
        ctx->pc = 0x378668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378664u;
        // 0x378668: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37866Cu;
        goto label_37866c;
    }
    ctx->pc = 0x378664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37866Cu);
        ctx->pc = 0x378668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378664u;
        // 0x378668: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378664u, 0x37866Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37866Cu;
label_37866c:
    // 0x37866c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x37866cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_378670:
    // 0x378670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378674:
    // 0x378674: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x378674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_378678:
    // 0x378678: 0xc0fbe96  jal         func_3EFA58
label_37867c:
    if (ctx->pc == 0x37867Cu) {
        ctx->pc = 0x37867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378678u;
        // 0x37867c: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378680u;
        goto label_378680;
    }
    ctx->pc = 0x378678u;
    SET_GPR_U32(ctx, 31, 0x378680u);
    ctx->pc = 0x37867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378678u;
    // 0x37867c: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFA58u, 0x378678u, 0x378680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378680u;
label_378680:
    // 0x378680: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_378684:
    if (ctx->pc == 0x378684u) {
        ctx->pc = 0x378684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378680u;
        // 0x378684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378688u;
        goto label_378688;
    }
    ctx->pc = 0x378680u;
    {
        const bool branch_taken_0x378680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378680u;
        // 0x378684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378680) {
            ctx->pc = 0x3786ACu;
            goto label_3786ac;
        }
    }
    ctx->pc = 0x378688u;
label_378688:
    // 0x378688: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x378688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37868c:
    // 0x37868c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37868cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378690:
    // 0x378690: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x378690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378694:
    // 0x378694: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x378694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_378698:
    // 0x378698: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x378698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37869c:
    // 0x37869c: 0x60f809  jalr        $v1
label_3786a0:
    if (ctx->pc == 0x3786A0u) {
        ctx->pc = 0x3786A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37869Cu;
        // 0x3786a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786A4u;
        goto label_3786a4;
    }
    ctx->pc = 0x37869Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3786A4u);
        ctx->pc = 0x3786A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37869Cu;
        // 0x3786a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37869Cu, 0x3786A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3786A4u;
label_3786a4:
    // 0x3786a4: 0x10000026  b           . + 4 + (0x26 << 2)
label_3786a8:
    if (ctx->pc == 0x3786A8u) {
        ctx->pc = 0x3786A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786A4u;
        // 0x3786a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786ACu;
        goto label_3786ac;
    }
    ctx->pc = 0x3786A4u;
    {
        const bool branch_taken_0x3786a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3786A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786A4u;
        // 0x3786a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3786a4) {
            ctx->pc = 0x378740u;
            goto label_378740;
        }
    }
    ctx->pc = 0x3786ACu;
label_3786ac:
    // 0x3786ac: 0xc117a02  jal         func_45E808
label_3786b0:
    if (ctx->pc == 0x3786B0u) {
        ctx->pc = 0x3786B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786ACu;
        // 0x3786b0: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786B4u;
        goto label_3786b4;
    }
    ctx->pc = 0x3786ACu;
    SET_GPR_U32(ctx, 31, 0x3786B4u);
    ctx->pc = 0x3786B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786ACu;
    // 0x3786b0: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3786ACu, 0x3786B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786B4u;
label_3786b4:
    // 0x3786b4: 0xc117170  jal         func_45C5C0
label_3786b8:
    if (ctx->pc == 0x3786B8u) {
        ctx->pc = 0x3786B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786B4u;
        // 0x3786b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786BCu;
        goto label_3786bc;
    }
    ctx->pc = 0x3786B4u;
    SET_GPR_U32(ctx, 31, 0x3786BCu);
    ctx->pc = 0x3786B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786B4u;
    // 0x3786b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3786B4u, 0x3786BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786BCu;
label_3786bc:
    // 0x3786bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3786bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3786c0:
    // 0x3786c0: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x3786c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3786c4:
    // 0x3786c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3786c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3786c8:
    // 0x3786c8: 0xc115ce6  jal         func_457398
label_3786cc:
    if (ctx->pc == 0x3786CCu) {
        ctx->pc = 0x3786CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786C8u;
        // 0x3786cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786D0u;
        goto label_3786d0;
    }
    ctx->pc = 0x3786C8u;
    SET_GPR_U32(ctx, 31, 0x3786D0u);
    ctx->pc = 0x3786CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786C8u;
    // 0x3786cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3786C8u, 0x3786D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786D0u;
label_3786d0:
    // 0x3786d0: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x3786d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3786d4:
    // 0x3786d4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3786d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3786d8:
    // 0x3786d8: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3786d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3786dc:
    // 0x3786dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3786dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3786e0:
    // 0x3786e0: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x3786e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3786e4:
    // 0x3786e4: 0xc0ddf48  jal         func_377D20
label_3786e8:
    if (ctx->pc == 0x3786E8u) {
        ctx->pc = 0x3786E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786E4u;
        // 0x3786e8: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786ECu;
        goto label_3786ec;
    }
    ctx->pc = 0x3786E4u;
    SET_GPR_U32(ctx, 31, 0x3786ECu);
    ctx->pc = 0x3786E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786E4u;
    // 0x3786e8: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377D20u, 0x3786E4u, 0x3786ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786ECu;
label_3786ec:
    // 0x3786ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3786ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3786f0:
    // 0x3786f0: 0xc117a4c  jal         func_45E930
label_3786f4:
    if (ctx->pc == 0x3786F4u) {
        ctx->pc = 0x3786F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786F0u;
        // 0x3786f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786F8u;
        goto label_3786f8;
    }
    ctx->pc = 0x3786F0u;
    SET_GPR_U32(ctx, 31, 0x3786F8u);
    ctx->pc = 0x3786F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786F0u;
    // 0x3786f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3786F0u, 0x3786F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786F8u;
label_3786f8:
    // 0x3786f8: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3786f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3786fc:
    // 0x3786fc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3786fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_378700:
    // 0x378700: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x378700u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_378704:
    // 0x378704: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x378704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_378708:
    // 0x378708: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x378708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_37870c:
    // 0x37870c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37870cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378710:
    // 0x378710: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x378710u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_378714:
    // 0x378714: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x378714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_378718:
    // 0x378718: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x378718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37871c:
    // 0x37871c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37871cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_378720:
    // 0x378720: 0x40f809  jalr        $v0
label_378724:
    if (ctx->pc == 0x378724u) {
        ctx->pc = 0x378724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378720u;
        // 0x378724: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378728u;
        goto label_378728;
    }
    ctx->pc = 0x378720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378728u);
        ctx->pc = 0x378724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378720u;
        // 0x378724: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378720u, 0x378728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378728u;
label_378728:
    // 0x378728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x378728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37872c:
    // 0x37872c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x37872cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_378730:
    // 0x378730: 0xc115d5a  jal         func_457568
label_378734:
    if (ctx->pc == 0x378734u) {
        ctx->pc = 0x378734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378730u;
        // 0x378734: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378738u;
        goto label_378738;
    }
    ctx->pc = 0x378730u;
    SET_GPR_U32(ctx, 31, 0x378738u);
    ctx->pc = 0x378734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378730u;
    // 0x378734: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x378730u, 0x378738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378738u;
label_378738:
    // 0x378738: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x378738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_37873c:
    // 0x37873c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37873cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378740:
    // 0x378740: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x378740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_378744:
    // 0x378744: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x378744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_378748:
    // 0x378748: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x378748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37874c:
    // 0x37874c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37874cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378750:
    // 0x378750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378754:
    // 0x378754: 0x3e00008  jr          $ra
label_378758:
    if (ctx->pc == 0x378758u) {
        ctx->pc = 0x378758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378754u;
        // 0x378758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37875Cu;
        goto label_fallthrough_0x378754;
    }
    ctx->pc = 0x378754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378754u;
        // 0x378758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378754:
    ctx->pc = 0x37875Cu;
}
