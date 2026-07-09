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

// Function: FUN_00368630
// Address: 0x368630 - 0x368774
void FUN_00368630_0x368630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368630_0x368630");
#endif

    switch (ctx->pc) {
        case 0x368630u: goto label_368630;
        case 0x368634u: goto label_368634;
        case 0x368638u: goto label_368638;
        case 0x36863cu: goto label_36863c;
        case 0x368640u: goto label_368640;
        case 0x368644u: goto label_368644;
        case 0x368648u: goto label_368648;
        case 0x36864cu: goto label_36864c;
        case 0x368650u: goto label_368650;
        case 0x368654u: goto label_368654;
        case 0x368658u: goto label_368658;
        case 0x36865cu: goto label_36865c;
        case 0x368660u: goto label_368660;
        case 0x368664u: goto label_368664;
        case 0x368668u: goto label_368668;
        case 0x36866cu: goto label_36866c;
        case 0x368670u: goto label_368670;
        case 0x368674u: goto label_368674;
        case 0x368678u: goto label_368678;
        case 0x36867cu: goto label_36867c;
        case 0x368680u: goto label_368680;
        case 0x368684u: goto label_368684;
        case 0x368688u: goto label_368688;
        case 0x36868cu: goto label_36868c;
        case 0x368690u: goto label_368690;
        case 0x368694u: goto label_368694;
        case 0x368698u: goto label_368698;
        case 0x36869cu: goto label_36869c;
        case 0x3686a0u: goto label_3686a0;
        case 0x3686a4u: goto label_3686a4;
        case 0x3686a8u: goto label_3686a8;
        case 0x3686acu: goto label_3686ac;
        case 0x3686b0u: goto label_3686b0;
        case 0x3686b4u: goto label_3686b4;
        case 0x3686b8u: goto label_3686b8;
        case 0x3686bcu: goto label_3686bc;
        case 0x3686c0u: goto label_3686c0;
        case 0x3686c4u: goto label_3686c4;
        case 0x3686c8u: goto label_3686c8;
        case 0x3686ccu: goto label_3686cc;
        case 0x3686d0u: goto label_3686d0;
        case 0x3686d4u: goto label_3686d4;
        case 0x3686d8u: goto label_3686d8;
        case 0x3686dcu: goto label_3686dc;
        case 0x3686e0u: goto label_3686e0;
        case 0x3686e4u: goto label_3686e4;
        case 0x3686e8u: goto label_3686e8;
        case 0x3686ecu: goto label_3686ec;
        case 0x3686f0u: goto label_3686f0;
        case 0x3686f4u: goto label_3686f4;
        case 0x3686f8u: goto label_3686f8;
        case 0x3686fcu: goto label_3686fc;
        case 0x368700u: goto label_368700;
        case 0x368704u: goto label_368704;
        case 0x368708u: goto label_368708;
        case 0x36870cu: goto label_36870c;
        case 0x368710u: goto label_368710;
        case 0x368714u: goto label_368714;
        case 0x368718u: goto label_368718;
        case 0x36871cu: goto label_36871c;
        case 0x368720u: goto label_368720;
        case 0x368724u: goto label_368724;
        case 0x368728u: goto label_368728;
        case 0x36872cu: goto label_36872c;
        case 0x368730u: goto label_368730;
        case 0x368734u: goto label_368734;
        case 0x368738u: goto label_368738;
        case 0x36873cu: goto label_36873c;
        case 0x368740u: goto label_368740;
        case 0x368744u: goto label_368744;
        case 0x368748u: goto label_368748;
        case 0x36874cu: goto label_36874c;
        case 0x368750u: goto label_368750;
        case 0x368754u: goto label_368754;
        case 0x368758u: goto label_368758;
        case 0x36875cu: goto label_36875c;
        case 0x368760u: goto label_368760;
        case 0x368764u: goto label_368764;
        case 0x368768u: goto label_368768;
        case 0x36876cu: goto label_36876c;
        case 0x368770u: goto label_368770;
        default: break;
    }

    ctx->pc = 0x368630u;

label_368630:
    // 0x368630: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x368630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_368634:
    // 0x368634: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x368634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_368638:
    // 0x368638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x368638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36863c:
    // 0x36863c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36863cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368640:
    // 0x368640: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x368640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_368644:
    // 0x368644: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x368644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368648:
    // 0x368648: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x368648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36864c:
    // 0x36864c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x36864cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_368650:
    // 0x368650: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x368650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_368654:
    // 0x368654: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x368654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_368658:
    // 0x368658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36865c:
    // 0x36865c: 0xc117a02  jal         func_45E808
label_368660:
    if (ctx->pc == 0x368660u) {
        ctx->pc = 0x368660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36865Cu;
        // 0x368660: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368664u;
        goto label_368664;
    }
    ctx->pc = 0x36865Cu;
    SET_GPR_U32(ctx, 31, 0x368664u);
    ctx->pc = 0x368660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36865Cu;
    // 0x368660: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36865Cu, 0x368664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368664u;
label_368664:
    // 0x368664: 0xc117170  jal         func_45C5C0
label_368668:
    if (ctx->pc == 0x368668u) {
        ctx->pc = 0x368668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368664u;
        // 0x368668: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36866Cu;
        goto label_36866c;
    }
    ctx->pc = 0x368664u;
    SET_GPR_U32(ctx, 31, 0x36866Cu);
    ctx->pc = 0x368668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368664u;
    // 0x368668: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368664u, 0x36866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36866Cu;
label_36866c:
    // 0x36866c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36866cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368670:
    // 0x368670: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x368670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368674:
    // 0x368674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368678:
    // 0x368678: 0xc115ce6  jal         func_457398
label_36867c:
    if (ctx->pc == 0x36867Cu) {
        ctx->pc = 0x36867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368678u;
        // 0x36867c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368680u;
        goto label_368680;
    }
    ctx->pc = 0x368678u;
    SET_GPR_U32(ctx, 31, 0x368680u);
    ctx->pc = 0x36867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368678u;
    // 0x36867c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368678u, 0x368680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368680u;
label_368680:
    // 0x368680: 0xc117170  jal         func_45C5C0
label_368684:
    if (ctx->pc == 0x368684u) {
        ctx->pc = 0x368684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368680u;
        // 0x368684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368688u;
        goto label_368688;
    }
    ctx->pc = 0x368680u;
    SET_GPR_U32(ctx, 31, 0x368688u);
    ctx->pc = 0x368684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368680u;
    // 0x368684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368680u, 0x368688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368688u;
label_368688:
    // 0x368688: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36868c:
    // 0x36868c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36868cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368690:
    // 0x368690: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368694:
    // 0x368694: 0xc11600c  jal         func_458030
label_368698:
    if (ctx->pc == 0x368698u) {
        ctx->pc = 0x368698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368694u;
        // 0x368698: 0x24050404  addiu       $a1, $zero, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36869Cu;
        goto label_36869c;
    }
    ctx->pc = 0x368694u;
    SET_GPR_U32(ctx, 31, 0x36869Cu);
    ctx->pc = 0x368698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368694u;
    // 0x368698: 0x24050404  addiu       $a1, $zero, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x368694u, 0x36869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36869Cu;
label_36869c:
    // 0x36869c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36869cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3686a0:
    // 0x3686a0: 0xc117a4c  jal         func_45E930
label_3686a4:
    if (ctx->pc == 0x3686A4u) {
        ctx->pc = 0x3686A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686A0u;
        // 0x3686a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3686A8u;
        goto label_3686a8;
    }
    ctx->pc = 0x3686A0u;
    SET_GPR_U32(ctx, 31, 0x3686A8u);
    ctx->pc = 0x3686A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3686A0u;
    // 0x3686a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3686A0u, 0x3686A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3686A8u;
label_3686a8:
    // 0x3686a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3686a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3686ac:
    // 0x3686ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3686acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3686b0:
    // 0x3686b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3686b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3686b4:
    // 0x3686b4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3686b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3686b8:
    // 0x3686b8: 0x24a50520  addiu       $a1, $a1, 0x520
    ctx->pc = 0x3686b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
label_3686bc:
    // 0x3686bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3686bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3686c0:
    // 0x3686c0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3686c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3686c4:
    // 0x3686c4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3686c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3686c8:
    // 0x3686c8: 0x40f809  jalr        $v0
label_3686cc:
    if (ctx->pc == 0x3686CCu) {
        ctx->pc = 0x3686CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686C8u;
        // 0x3686cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3686D0u;
        goto label_3686d0;
    }
    ctx->pc = 0x3686C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3686D0u);
        ctx->pc = 0x3686CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686C8u;
        // 0x3686cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3686C8u, 0x3686D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3686D0u;
label_3686d0:
    // 0x3686d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3686d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3686d4:
    // 0x3686d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3686d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3686d8:
    // 0x3686d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3686d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3686dc:
    // 0x3686dc: 0x24a50528  addiu       $a1, $a1, 0x528
    ctx->pc = 0x3686dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1320));
label_3686e0:
    // 0x3686e0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3686e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3686e4:
    // 0x3686e4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3686e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3686e8:
    // 0x3686e8: 0x40f809  jalr        $v0
label_3686ec:
    if (ctx->pc == 0x3686ECu) {
        ctx->pc = 0x3686ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686E8u;
        // 0x3686ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3686F0u;
        goto label_3686f0;
    }
    ctx->pc = 0x3686E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3686F0u);
        ctx->pc = 0x3686ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686E8u;
        // 0x3686ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3686E8u, 0x3686F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3686F0u;
label_3686f0:
    // 0x3686f0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3686f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3686f4:
    // 0x3686f4: 0x26660010  addiu       $a2, $s3, 0x10
    ctx->pc = 0x3686f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_3686f8:
    // 0x3686f8: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x3686f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3686fc:
    // 0x3686fc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3686fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368700:
    // 0x368700: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_368704:
    // 0x368704: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x368704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_368708:
    // 0x368708: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36870c:
    // 0x36870c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x36870cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_368710:
    // 0x368710: 0x40f809  jalr        $v0
label_368714:
    if (ctx->pc == 0x368714u) {
        ctx->pc = 0x368714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368710u;
        // 0x368714: 0x8cb20014  lw          $s2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368718u;
        goto label_368718;
    }
    ctx->pc = 0x368710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368718u);
        ctx->pc = 0x368714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368710u;
        // 0x368714: 0x8cb20014  lw          $s2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368710u, 0x368718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368718u;
label_368718:
    // 0x368718: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36871c:
    // 0x36871c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36871cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368720:
    // 0x368720: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x368720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_368724:
    // 0x368724: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x368724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_368728:
    // 0x368728: 0x40f809  jalr        $v0
label_36872c:
    if (ctx->pc == 0x36872Cu) {
        ctx->pc = 0x36872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368728u;
        // 0x36872c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368730u;
        goto label_368730;
    }
    ctx->pc = 0x368728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368730u);
        ctx->pc = 0x36872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368728u;
        // 0x36872c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368728u, 0x368730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368730u;
label_368730:
    // 0x368730: 0x3c070800  lui         $a3, 0x800
    ctx->pc = 0x368730u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2048 << 16));
label_368734:
    // 0x368734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x368734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_368738:
    // 0x368738: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x368738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36873c:
    // 0x36873c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x36873cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_368740:
    // 0x368740: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x368740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368744:
    // 0x368744: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368748:
    // 0x368748: 0xc0d639e  jal         func_358E78
label_36874c:
    if (ctx->pc == 0x36874Cu) {
        ctx->pc = 0x36874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368748u;
        // 0x36874c: 0x34e74020  ori         $a3, $a3, 0x4020 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16416);
        ctx->in_delay_slot = false;
        ctx->pc = 0x368750u;
        goto label_368750;
    }
    ctx->pc = 0x368748u;
    SET_GPR_U32(ctx, 31, 0x368750u);
    ctx->pc = 0x36874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368748u;
    // 0x36874c: 0x34e74020  ori         $a3, $a3, 0x4020 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16416);
    ctx->in_delay_slot = false;
    ctx->pc = 0x358E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358E78u, 0x368748u, 0x368750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368750u;
label_368750:
    // 0x368750: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x368750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_368754:
    // 0x368754: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x368754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368758:
    // 0x368758: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x368758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36875c:
    // 0x36875c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36875cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368760:
    // 0x368760: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x368760u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368764:
    // 0x368764: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x368764u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368768:
    // 0x368768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36876c:
    // 0x36876c: 0x3e00008  jr          $ra
label_368770:
    if (ctx->pc == 0x368770u) {
        ctx->pc = 0x368770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36876Cu;
        // 0x368770: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368774u;
        goto label_fallthrough_0x36876c;
    }
    ctx->pc = 0x36876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36876Cu;
        // 0x368770: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36876Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36876c:
    ctx->pc = 0x368774u;
}
