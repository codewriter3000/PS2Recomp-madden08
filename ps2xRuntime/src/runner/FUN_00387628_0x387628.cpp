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

// Function: FUN_00387628
// Address: 0x387628 - 0x3878d8
void FUN_00387628_0x387628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387628_0x387628");
#endif

    switch (ctx->pc) {
        case 0x387628u: goto label_387628;
        case 0x38762cu: goto label_38762c;
        case 0x387630u: goto label_387630;
        case 0x387634u: goto label_387634;
        case 0x387638u: goto label_387638;
        case 0x38763cu: goto label_38763c;
        case 0x387640u: goto label_387640;
        case 0x387644u: goto label_387644;
        case 0x387648u: goto label_387648;
        case 0x38764cu: goto label_38764c;
        case 0x387650u: goto label_387650;
        case 0x387654u: goto label_387654;
        case 0x387658u: goto label_387658;
        case 0x38765cu: goto label_38765c;
        case 0x387660u: goto label_387660;
        case 0x387664u: goto label_387664;
        case 0x387668u: goto label_387668;
        case 0x38766cu: goto label_38766c;
        case 0x387670u: goto label_387670;
        case 0x387674u: goto label_387674;
        case 0x387678u: goto label_387678;
        case 0x38767cu: goto label_38767c;
        case 0x387680u: goto label_387680;
        case 0x387684u: goto label_387684;
        case 0x387688u: goto label_387688;
        case 0x38768cu: goto label_38768c;
        case 0x387690u: goto label_387690;
        case 0x387694u: goto label_387694;
        case 0x387698u: goto label_387698;
        case 0x38769cu: goto label_38769c;
        case 0x3876a0u: goto label_3876a0;
        case 0x3876a4u: goto label_3876a4;
        case 0x3876a8u: goto label_3876a8;
        case 0x3876acu: goto label_3876ac;
        case 0x3876b0u: goto label_3876b0;
        case 0x3876b4u: goto label_3876b4;
        case 0x3876b8u: goto label_3876b8;
        case 0x3876bcu: goto label_3876bc;
        case 0x3876c0u: goto label_3876c0;
        case 0x3876c4u: goto label_3876c4;
        case 0x3876c8u: goto label_3876c8;
        case 0x3876ccu: goto label_3876cc;
        case 0x3876d0u: goto label_3876d0;
        case 0x3876d4u: goto label_3876d4;
        case 0x3876d8u: goto label_3876d8;
        case 0x3876dcu: goto label_3876dc;
        case 0x3876e0u: goto label_3876e0;
        case 0x3876e4u: goto label_3876e4;
        case 0x3876e8u: goto label_3876e8;
        case 0x3876ecu: goto label_3876ec;
        case 0x3876f0u: goto label_3876f0;
        case 0x3876f4u: goto label_3876f4;
        case 0x3876f8u: goto label_3876f8;
        case 0x3876fcu: goto label_3876fc;
        case 0x387700u: goto label_387700;
        case 0x387704u: goto label_387704;
        case 0x387708u: goto label_387708;
        case 0x38770cu: goto label_38770c;
        case 0x387710u: goto label_387710;
        case 0x387714u: goto label_387714;
        case 0x387718u: goto label_387718;
        case 0x38771cu: goto label_38771c;
        case 0x387720u: goto label_387720;
        case 0x387724u: goto label_387724;
        case 0x387728u: goto label_387728;
        case 0x38772cu: goto label_38772c;
        case 0x387730u: goto label_387730;
        case 0x387734u: goto label_387734;
        case 0x387738u: goto label_387738;
        case 0x38773cu: goto label_38773c;
        case 0x387740u: goto label_387740;
        case 0x387744u: goto label_387744;
        case 0x387748u: goto label_387748;
        case 0x38774cu: goto label_38774c;
        case 0x387750u: goto label_387750;
        case 0x387754u: goto label_387754;
        case 0x387758u: goto label_387758;
        case 0x38775cu: goto label_38775c;
        case 0x387760u: goto label_387760;
        case 0x387764u: goto label_387764;
        case 0x387768u: goto label_387768;
        case 0x38776cu: goto label_38776c;
        case 0x387770u: goto label_387770;
        case 0x387774u: goto label_387774;
        case 0x387778u: goto label_387778;
        case 0x38777cu: goto label_38777c;
        case 0x387780u: goto label_387780;
        case 0x387784u: goto label_387784;
        case 0x387788u: goto label_387788;
        case 0x38778cu: goto label_38778c;
        case 0x387790u: goto label_387790;
        case 0x387794u: goto label_387794;
        case 0x387798u: goto label_387798;
        case 0x38779cu: goto label_38779c;
        case 0x3877a0u: goto label_3877a0;
        case 0x3877a4u: goto label_3877a4;
        case 0x3877a8u: goto label_3877a8;
        case 0x3877acu: goto label_3877ac;
        case 0x3877b0u: goto label_3877b0;
        case 0x3877b4u: goto label_3877b4;
        case 0x3877b8u: goto label_3877b8;
        case 0x3877bcu: goto label_3877bc;
        case 0x3877c0u: goto label_3877c0;
        case 0x3877c4u: goto label_3877c4;
        case 0x3877c8u: goto label_3877c8;
        case 0x3877ccu: goto label_3877cc;
        case 0x3877d0u: goto label_3877d0;
        case 0x3877d4u: goto label_3877d4;
        case 0x3877d8u: goto label_3877d8;
        case 0x3877dcu: goto label_3877dc;
        case 0x3877e0u: goto label_3877e0;
        case 0x3877e4u: goto label_3877e4;
        case 0x3877e8u: goto label_3877e8;
        case 0x3877ecu: goto label_3877ec;
        case 0x3877f0u: goto label_3877f0;
        case 0x3877f4u: goto label_3877f4;
        case 0x3877f8u: goto label_3877f8;
        case 0x3877fcu: goto label_3877fc;
        case 0x387800u: goto label_387800;
        case 0x387804u: goto label_387804;
        case 0x387808u: goto label_387808;
        case 0x38780cu: goto label_38780c;
        case 0x387810u: goto label_387810;
        case 0x387814u: goto label_387814;
        case 0x387818u: goto label_387818;
        case 0x38781cu: goto label_38781c;
        case 0x387820u: goto label_387820;
        case 0x387824u: goto label_387824;
        case 0x387828u: goto label_387828;
        case 0x38782cu: goto label_38782c;
        case 0x387830u: goto label_387830;
        case 0x387834u: goto label_387834;
        case 0x387838u: goto label_387838;
        case 0x38783cu: goto label_38783c;
        case 0x387840u: goto label_387840;
        case 0x387844u: goto label_387844;
        case 0x387848u: goto label_387848;
        case 0x38784cu: goto label_38784c;
        case 0x387850u: goto label_387850;
        case 0x387854u: goto label_387854;
        case 0x387858u: goto label_387858;
        case 0x38785cu: goto label_38785c;
        case 0x387860u: goto label_387860;
        case 0x387864u: goto label_387864;
        case 0x387868u: goto label_387868;
        case 0x38786cu: goto label_38786c;
        case 0x387870u: goto label_387870;
        case 0x387874u: goto label_387874;
        case 0x387878u: goto label_387878;
        case 0x38787cu: goto label_38787c;
        case 0x387880u: goto label_387880;
        case 0x387884u: goto label_387884;
        case 0x387888u: goto label_387888;
        case 0x38788cu: goto label_38788c;
        case 0x387890u: goto label_387890;
        case 0x387894u: goto label_387894;
        case 0x387898u: goto label_387898;
        case 0x38789cu: goto label_38789c;
        case 0x3878a0u: goto label_3878a0;
        case 0x3878a4u: goto label_3878a4;
        case 0x3878a8u: goto label_3878a8;
        case 0x3878acu: goto label_3878ac;
        case 0x3878b0u: goto label_3878b0;
        case 0x3878b4u: goto label_3878b4;
        case 0x3878b8u: goto label_3878b8;
        case 0x3878bcu: goto label_3878bc;
        case 0x3878c0u: goto label_3878c0;
        case 0x3878c4u: goto label_3878c4;
        case 0x3878c8u: goto label_3878c8;
        case 0x3878ccu: goto label_3878cc;
        case 0x3878d0u: goto label_3878d0;
        case 0x3878d4u: goto label_3878d4;
        default: break;
    }

    ctx->pc = 0x387628u;

label_387628:
    // 0x387628: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x387628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_38762c:
    // 0x38762c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x38762cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_387630:
    // 0x387630: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x387630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_387634:
    // 0x387634: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x387634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_387638:
    // 0x387638: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x387638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_38763c:
    // 0x38763c: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x38763cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
label_387640:
    // 0x387640: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x387640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_387644:
    // 0x387644: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x387644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_387648:
    // 0x387648: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x387648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_38764c:
    // 0x38764c: 0x24540b98  addiu       $s4, $v0, 0xB98
    ctx->pc = 0x38764cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2968));
label_387650:
    // 0x387650: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x387650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_387654:
    // 0x387654: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x387654u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387658:
    // 0x387658: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x387658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_38765c:
    // 0x38765c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38765cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387660:
    // 0x387660: 0x8ec6002c  lw          $a2, 0x2C($s6)
    ctx->pc = 0x387660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
label_387664:
    // 0x387664: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x387664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_387668:
    // 0x387668: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x387668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38766c:
    // 0x38766c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38766cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_387670:
    // 0x387670: 0x40f809  jalr        $v0
label_387674:
    if (ctx->pc == 0x387674u) {
        ctx->pc = 0x387674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387670u;
        // 0x387674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387678u;
        goto label_387678;
    }
    ctx->pc = 0x387670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387678u);
        ctx->pc = 0x387674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387670u;
        // 0x387674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387670u, 0x387678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387678u;
label_387678:
    // 0x387678: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38767c:
    // 0x38767c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38767cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_387680:
    // 0x387680: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x387680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_387684:
    // 0x387684: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x387684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_387688:
    // 0x387688: 0xc0f809  jalr        $a2
label_38768c:
    if (ctx->pc == 0x38768Cu) {
        ctx->pc = 0x38768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387688u;
        // 0x38768c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387690u;
        goto label_387690;
    }
    ctx->pc = 0x387688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387690u);
        ctx->pc = 0x38768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387688u;
        // 0x38768c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387688u, 0x387690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387690u;
label_387690:
    // 0x387690: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x387690u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387694:
    // 0x387694: 0xc115ad6  jal         func_456B58
label_387698:
    if (ctx->pc == 0x387698u) {
        ctx->pc = 0x387698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387694u;
        // 0x387698: 0x8e720014  lw          $s2, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38769Cu;
        goto label_38769c;
    }
    ctx->pc = 0x387694u;
    SET_GPR_U32(ctx, 31, 0x38769Cu);
    ctx->pc = 0x387698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387694u;
    // 0x387698: 0x8e720014  lw          $s2, 0x14($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x387694u, 0x38769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38769Cu;
label_38769c:
    // 0x38769c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38769cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3876a0:
    // 0x3876a0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3876a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3876a4:
    // 0x3876a4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3876a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3876a8:
    // 0x3876a8: 0xa0f809  jalr        $a1
label_3876ac:
    if (ctx->pc == 0x3876ACu) {
        ctx->pc = 0x3876ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876A8u;
        // 0x3876ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3876B0u;
        goto label_3876b0;
    }
    ctx->pc = 0x3876A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3876B0u);
        ctx->pc = 0x3876ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876A8u;
        // 0x3876ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3876A8u, 0x3876B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3876B0u;
label_3876b0:
    // 0x3876b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3876b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3876b4:
    // 0x3876b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3876b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3876b8:
    // 0x3876b8: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x3876b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_3876bc:
    // 0x3876bc: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x3876bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_3876c0:
    // 0x3876c0: 0x40f809  jalr        $v0
label_3876c4:
    if (ctx->pc == 0x3876C4u) {
        ctx->pc = 0x3876C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876C0u;
        // 0x3876c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3876C8u;
        goto label_3876c8;
    }
    ctx->pc = 0x3876C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3876C8u);
        ctx->pc = 0x3876C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876C0u;
        // 0x3876c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3876C0u, 0x3876C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3876C8u;
label_3876c8:
    // 0x3876c8: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_3876cc:
    if (ctx->pc == 0x3876CCu) {
        ctx->pc = 0x3876CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876C8u;
        // 0x3876cc: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3876D0u;
        goto label_3876d0;
    }
    ctx->pc = 0x3876C8u;
    {
        const bool branch_taken_0x3876c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3876c8) {
            ctx->pc = 0x3876CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3876C8u;
            // 0x3876cc: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387720u;
            goto label_387720;
        }
    }
    ctx->pc = 0x3876D0u;
label_3876d0:
    // 0x3876d0: 0x12400056  beqz        $s2, . + 4 + (0x56 << 2)
label_3876d4:
    if (ctx->pc == 0x3876D4u) {
        ctx->pc = 0x3876D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876D0u;
        // 0x3876d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3876D8u;
        goto label_3876d8;
    }
    ctx->pc = 0x3876D0u;
    {
        const bool branch_taken_0x3876d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3876D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876D0u;
        // 0x3876d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3876d0) {
            ctx->pc = 0x38782Cu;
            goto label_38782c;
        }
    }
    ctx->pc = 0x3876D8u;
label_3876d8:
    // 0x3876d8: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x3876d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_3876dc:
    // 0x3876dc: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x3876dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3876e0:
    // 0x3876e0: 0xc116efa  jal         func_45BBE8
label_3876e4:
    if (ctx->pc == 0x3876E4u) {
        ctx->pc = 0x3876E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876E0u;
        // 0x3876e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3876E8u;
        goto label_3876e8;
    }
    ctx->pc = 0x3876E0u;
    SET_GPR_U32(ctx, 31, 0x3876E8u);
    ctx->pc = 0x3876E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3876E0u;
    // 0x3876e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3876E0u, 0x3876E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3876E8u;
label_3876e8:
    // 0x3876e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3876e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3876ec:
    // 0x3876ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3876ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3876f0:
    // 0x3876f0: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x3876f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_3876f4:
    // 0x3876f4: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x3876f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_3876f8:
    // 0x3876f8: 0x40f809  jalr        $v0
label_3876fc:
    if (ctx->pc == 0x3876FCu) {
        ctx->pc = 0x3876FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876F8u;
        // 0x3876fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387700u;
        goto label_387700;
    }
    ctx->pc = 0x3876F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387700u);
        ctx->pc = 0x3876FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3876F8u;
        // 0x3876fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3876F8u, 0x387700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387700u;
label_387700:
    // 0x387700: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
label_387704:
    if (ctx->pc == 0x387704u) {
        ctx->pc = 0x387704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387700u;
        // 0x387704: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387708u;
        goto label_387708;
    }
    ctx->pc = 0x387700u;
    {
        const bool branch_taken_0x387700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387700) {
            ctx->pc = 0x387704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387700u;
            // 0x387704: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387804u;
            goto label_387804;
        }
    }
    ctx->pc = 0x387708u;
label_387708:
    // 0x387708: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x387708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_38770c:
    // 0x38770c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x38770cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_387710:
    // 0x387710: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_387714:
    if (ctx->pc == 0x387714u) {
        ctx->pc = 0x387714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387710u;
        // 0x387714: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387718u;
        goto label_387718;
    }
    ctx->pc = 0x387710u;
    {
        const bool branch_taken_0x387710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387710) {
            ctx->pc = 0x387714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387710u;
            // 0x387714: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3876E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3876e0;
        }
    }
    ctx->pc = 0x387718u;
label_387718:
    // 0x387718: 0x10000045  b           . + 4 + (0x45 << 2)
label_38771c:
    if (ctx->pc == 0x38771Cu) {
        ctx->pc = 0x38771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387718u;
        // 0x38771c: 0x8ec5002c  lw          $a1, 0x2C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387720u;
        goto label_387720;
    }
    ctx->pc = 0x387718u;
    {
        const bool branch_taken_0x387718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387718u;
        // 0x38771c: 0x8ec5002c  lw          $a1, 0x2C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387718) {
            ctx->pc = 0x387830u;
            goto label_387830;
        }
    }
    ctx->pc = 0x387720u;
label_387720:
    // 0x387720: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x387720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_387724:
    // 0x387724: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x387724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_387728:
    // 0x387728: 0x40f809  jalr        $v0
label_38772c:
    if (ctx->pc == 0x38772Cu) {
        ctx->pc = 0x38772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387728u;
        // 0x38772c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387730u;
        goto label_387730;
    }
    ctx->pc = 0x387728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387730u);
        ctx->pc = 0x38772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387728u;
        // 0x38772c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387728u, 0x387730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387730u;
label_387730:
    // 0x387730: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_387734:
    if (ctx->pc == 0x387734u) {
        ctx->pc = 0x387734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387730u;
        // 0x387734: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387738u;
        goto label_387738;
    }
    ctx->pc = 0x387730u;
    {
        const bool branch_taken_0x387730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x387730) {
            ctx->pc = 0x387734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387730u;
            // 0x387734: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387788u;
            goto label_387788;
        }
    }
    ctx->pc = 0x387738u;
label_387738:
    // 0x387738: 0x1240003c  beqz        $s2, . + 4 + (0x3C << 2)
label_38773c:
    if (ctx->pc == 0x38773Cu) {
        ctx->pc = 0x38773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387738u;
        // 0x38773c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387740u;
        goto label_387740;
    }
    ctx->pc = 0x387738u;
    {
        const bool branch_taken_0x387738 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x38773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387738u;
        // 0x38773c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387738) {
            ctx->pc = 0x38782Cu;
            goto label_38782c;
        }
    }
    ctx->pc = 0x387740u;
label_387740:
    // 0x387740: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x387740u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_387744:
    // 0x387744: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x387744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_387748:
    // 0x387748: 0xc116efa  jal         func_45BBE8
label_38774c:
    if (ctx->pc == 0x38774Cu) {
        ctx->pc = 0x38774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387748u;
        // 0x38774c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387750u;
        goto label_387750;
    }
    ctx->pc = 0x387748u;
    SET_GPR_U32(ctx, 31, 0x387750u);
    ctx->pc = 0x38774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387748u;
    // 0x38774c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387748u, 0x387750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387750u;
label_387750:
    // 0x387750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x387750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387754:
    // 0x387754: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x387754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_387758:
    // 0x387758: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x387758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_38775c:
    // 0x38775c: 0x8c62020c  lw          $v0, 0x20C($v1)
    ctx->pc = 0x38775cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_387760:
    // 0x387760: 0x40f809  jalr        $v0
label_387764:
    if (ctx->pc == 0x387764u) {
        ctx->pc = 0x387764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387760u;
        // 0x387764: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387768u;
        goto label_387768;
    }
    ctx->pc = 0x387760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387768u);
        ctx->pc = 0x387764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387760u;
        // 0x387764: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387760u, 0x387768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387768u;
label_387768:
    // 0x387768: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
label_38776c:
    if (ctx->pc == 0x38776Cu) {
        ctx->pc = 0x38776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387768u;
        // 0x38776c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387770u;
        goto label_387770;
    }
    ctx->pc = 0x387768u;
    {
        const bool branch_taken_0x387768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387768) {
            ctx->pc = 0x38776Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387768u;
            // 0x38776c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387804u;
            goto label_387804;
        }
    }
    ctx->pc = 0x387770u;
label_387770:
    // 0x387770: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x387770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_387774:
    // 0x387774: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x387774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_387778:
    // 0x387778: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_38777c:
    if (ctx->pc == 0x38777Cu) {
        ctx->pc = 0x38777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387778u;
        // 0x38777c: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387780u;
        goto label_387780;
    }
    ctx->pc = 0x387778u;
    {
        const bool branch_taken_0x387778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387778) {
            ctx->pc = 0x38777Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387778u;
            // 0x38777c: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_387748;
        }
    }
    ctx->pc = 0x387780u;
label_387780:
    // 0x387780: 0x1000002b  b           . + 4 + (0x2B << 2)
label_387784:
    if (ctx->pc == 0x387784u) {
        ctx->pc = 0x387784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387780u;
        // 0x387784: 0x8ec5002c  lw          $a1, 0x2C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387788u;
        goto label_387788;
    }
    ctx->pc = 0x387780u;
    {
        const bool branch_taken_0x387780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x387784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387780u;
        // 0x387784: 0x8ec5002c  lw          $a1, 0x2C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387780) {
            ctx->pc = 0x387830u;
            goto label_387830;
        }
    }
    ctx->pc = 0x387788u;
label_387788:
    // 0x387788: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x387788u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38778c:
    // 0x38778c: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x38778cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_387790:
    // 0x387790: 0x40f809  jalr        $v0
label_387794:
    if (ctx->pc == 0x387794u) {
        ctx->pc = 0x387794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387790u;
        // 0x387794: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387798u;
        goto label_387798;
    }
    ctx->pc = 0x387790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387798u);
        ctx->pc = 0x387794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387790u;
        // 0x387794: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387790u, 0x387798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387798u;
label_387798:
    // 0x387798: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_38779c:
    if (ctx->pc == 0x38779Cu) {
        ctx->pc = 0x38779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387798u;
        // 0x38779c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3877A0u;
        goto label_3877a0;
    }
    ctx->pc = 0x387798u;
    {
        const bool branch_taken_0x387798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387798u;
        // 0x38779c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387798) {
            ctx->pc = 0x3877A8u;
            goto label_3877a8;
        }
    }
    ctx->pc = 0x3877A0u;
label_3877a0:
    // 0x3877a0: 0x10000022  b           . + 4 + (0x22 << 2)
label_3877a4:
    if (ctx->pc == 0x3877A4u) {
        ctx->pc = 0x3877A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877A0u;
        // 0x3877a4: 0x24540868  addiu       $s4, $v0, 0x868 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3877A8u;
        goto label_3877a8;
    }
    ctx->pc = 0x3877A0u;
    {
        const bool branch_taken_0x3877a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3877A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877A0u;
        // 0x3877a4: 0x24540868  addiu       $s4, $v0, 0x868 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3877a0) {
            ctx->pc = 0x38782Cu;
            goto label_38782c;
        }
    }
    ctx->pc = 0x3877A8u;
label_3877a8:
    // 0x3877a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3877a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3877ac:
    // 0x3877ac: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x3877acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_3877b0:
    // 0x3877b0: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x3877b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_3877b4:
    // 0x3877b4: 0x40f809  jalr        $v0
label_3877b8:
    if (ctx->pc == 0x3877B8u) {
        ctx->pc = 0x3877B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877B4u;
        // 0x3877b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3877BCu;
        goto label_3877bc;
    }
    ctx->pc = 0x3877B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3877BCu);
        ctx->pc = 0x3877B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877B4u;
        // 0x3877b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3877B4u, 0x3877BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3877BCu;
label_3877bc:
    // 0x3877bc: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
label_3877c0:
    if (ctx->pc == 0x3877C0u) {
        ctx->pc = 0x3877C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877BCu;
        // 0x3877c0: 0x8ec5002c  lw          $a1, 0x2C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3877C4u;
        goto label_3877c4;
    }
    ctx->pc = 0x3877BCu;
    {
        const bool branch_taken_0x3877bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3877bc) {
            ctx->pc = 0x3877C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3877BCu;
            // 0x3877c0: 0x8ec5002c  lw          $a1, 0x2C($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387830u;
            goto label_387830;
        }
    }
    ctx->pc = 0x3877C4u;
label_3877c4:
    // 0x3877c4: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
label_3877c8:
    if (ctx->pc == 0x3877C8u) {
        ctx->pc = 0x3877C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877C4u;
        // 0x3877c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3877CCu;
        goto label_3877cc;
    }
    ctx->pc = 0x3877C4u;
    {
        const bool branch_taken_0x3877c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3877C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877C4u;
        // 0x3877c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3877c4) {
            ctx->pc = 0x38782Cu;
            goto label_38782c;
        }
    }
    ctx->pc = 0x3877CCu;
label_3877cc:
    // 0x3877cc: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x3877ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_3877d0:
    // 0x3877d0: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x3877d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3877d4:
    // 0x3877d4: 0x0  nop
    ctx->pc = 0x3877d4u;
    // NOP
label_3877d8:
    // 0x3877d8: 0xc116efa  jal         func_45BBE8
label_3877dc:
    if (ctx->pc == 0x3877DCu) {
        ctx->pc = 0x3877DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877D8u;
        // 0x3877dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3877E0u;
        goto label_3877e0;
    }
    ctx->pc = 0x3877D8u;
    SET_GPR_U32(ctx, 31, 0x3877E0u);
    ctx->pc = 0x3877DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3877D8u;
    // 0x3877dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3877D8u, 0x3877E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3877E0u;
label_3877e0:
    // 0x3877e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3877e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3877e4:
    // 0x3877e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3877e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3877e8:
    // 0x3877e8: 0x846401e0  lh          $a0, 0x1E0($v1)
    ctx->pc = 0x3877e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 480)));
label_3877ec:
    // 0x3877ec: 0x8c6201e4  lw          $v0, 0x1E4($v1)
    ctx->pc = 0x3877ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 484)));
label_3877f0:
    // 0x3877f0: 0x40f809  jalr        $v0
label_3877f4:
    if (ctx->pc == 0x3877F4u) {
        ctx->pc = 0x3877F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877F0u;
        // 0x3877f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3877F8u;
        goto label_3877f8;
    }
    ctx->pc = 0x3877F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3877F8u);
        ctx->pc = 0x3877F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877F0u;
        // 0x3877f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3877F0u, 0x3877F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3877F8u;
label_3877f8:
    // 0x3877f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3877fc:
    if (ctx->pc == 0x3877FCu) {
        ctx->pc = 0x3877FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877F8u;
        // 0x3877fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387800u;
        goto label_387800;
    }
    ctx->pc = 0x3877F8u;
    {
        const bool branch_taken_0x3877f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3877FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3877F8u;
        // 0x3877fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3877f8) {
            ctx->pc = 0x387820u;
            goto label_387820;
        }
    }
    ctx->pc = 0x387800u;
label_387800:
    // 0x387800: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x387800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_387804:
    // 0x387804: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x387804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_387808:
    // 0x387808: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x387808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_38780c:
    // 0x38780c: 0x40f809  jalr        $v0
label_387810:
    if (ctx->pc == 0x387810u) {
        ctx->pc = 0x387810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38780Cu;
        // 0x387810: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387814u;
        goto label_387814;
    }
    ctx->pc = 0x38780Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387814u);
        ctx->pc = 0x387810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38780Cu;
        // 0x387810: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38780Cu, 0x387814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387814u;
label_387814:
    // 0x387814: 0x26a30ba0  addiu       $v1, $s5, 0xBA0
    ctx->pc = 0x387814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 2976));
label_387818:
    // 0x387818: 0x10000004  b           . + 4 + (0x4 << 2)
label_38781c:
    if (ctx->pc == 0x38781Cu) {
        ctx->pc = 0x38781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387818u;
        // 0x38781c: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387820u;
        goto label_387820;
    }
    ctx->pc = 0x387818u;
    {
        const bool branch_taken_0x387818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387818u;
        // 0x38781c: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387818) {
            ctx->pc = 0x38782Cu;
            goto label_38782c;
        }
    }
    ctx->pc = 0x387820u;
label_387820:
    // 0x387820: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x387820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_387824:
    // 0x387824: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
label_387828:
    if (ctx->pc == 0x387828u) {
        ctx->pc = 0x387828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387824u;
        // 0x387828: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38782Cu;
        goto label_38782c;
    }
    ctx->pc = 0x387824u;
    {
        const bool branch_taken_0x387824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387824) {
            ctx->pc = 0x387828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387824u;
            // 0x387828: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3877D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3877d8;
        }
    }
    ctx->pc = 0x38782Cu;
label_38782c:
    // 0x38782c: 0x8ec5002c  lw          $a1, 0x2C($s6)
    ctx->pc = 0x38782cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
label_387830:
    // 0x387830: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x387830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_387834:
    // 0x387834: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x387834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_387838:
    // 0x387838: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x387838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38783c:
    // 0x38783c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38783cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_387840:
    // 0x387840: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x387840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_387844:
    // 0x387844: 0x40f809  jalr        $v0
label_387848:
    if (ctx->pc == 0x387848u) {
        ctx->pc = 0x387848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387844u;
        // 0x387848: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38784Cu;
        goto label_38784c;
    }
    ctx->pc = 0x387844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38784Cu);
        ctx->pc = 0x387848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387844u;
        // 0x387848: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387844u, 0x38784Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38784Cu;
label_38784c:
    // 0x38784c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38784cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387850:
    // 0x387850: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x387850u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_387854:
    // 0x387854: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
label_387858:
    if (ctx->pc == 0x387858u) {
        ctx->pc = 0x387858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387854u;
        // 0x387858: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38785Cu;
        goto label_38785c;
    }
    ctx->pc = 0x387854u;
    {
        const bool branch_taken_0x387854 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x387858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387854u;
        // 0x387858: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387854) {
            ctx->pc = 0x3878B0u;
            goto label_3878b0;
        }
    }
    ctx->pc = 0x38785Cu;
label_38785c:
    // 0x38785c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38785cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_387860:
    // 0x387860: 0xc116efa  jal         func_45BBE8
label_387864:
    if (ctx->pc == 0x387864u) {
        ctx->pc = 0x387864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387860u;
        // 0x387864: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387868u;
        goto label_387868;
    }
    ctx->pc = 0x387860u;
    SET_GPR_U32(ctx, 31, 0x387868u);
    ctx->pc = 0x387864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387860u;
    // 0x387864: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387860u, 0x387868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387868u;
label_387868:
    // 0x387868: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38786c:
    // 0x38786c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38786cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_387870:
    // 0x387870: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x387870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_387874:
    // 0x387874: 0xa0f809  jalr        $a1
label_387878:
    if (ctx->pc == 0x387878u) {
        ctx->pc = 0x387878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387874u;
        // 0x387878: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38787Cu;
        goto label_38787c;
    }
    ctx->pc = 0x387874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38787Cu);
        ctx->pc = 0x387878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387874u;
        // 0x387878: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387874u, 0x38787Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38787Cu;
label_38787c:
    // 0x38787c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38787cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387880:
    // 0x387880: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x387880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_387884:
    // 0x387884: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x387884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_387888:
    // 0x387888: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x387888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38788c:
    // 0x38788c: 0xc0f809  jalr        $a2
label_387890:
    if (ctx->pc == 0x387890u) {
        ctx->pc = 0x387890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38788Cu;
        // 0x387890: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387894u;
        goto label_387894;
    }
    ctx->pc = 0x38788Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387894u);
        ctx->pc = 0x387890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38788Cu;
        // 0x387890: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38788Cu, 0x387894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387894u;
label_387894:
    // 0x387894: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_387898:
    if (ctx->pc == 0x387898u) {
        ctx->pc = 0x387898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387894u;
        // 0x387898: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38789Cu;
        goto label_38789c;
    }
    ctx->pc = 0x387894u;
    {
        const bool branch_taken_0x387894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x387894) {
            ctx->pc = 0x387898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387894u;
            // 0x387898: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3878ACu;
            goto label_3878ac;
        }
    }
    ctx->pc = 0x38789Cu;
label_38789c:
    // 0x38789c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x38789cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3878a0:
    // 0x3878a0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3878a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3878a4:
    // 0x3878a4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_3878a8:
    if (ctx->pc == 0x3878A8u) {
        ctx->pc = 0x3878A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878A4u;
        // 0x3878a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3878ACu;
        goto label_3878ac;
    }
    ctx->pc = 0x3878A4u;
    {
        const bool branch_taken_0x3878a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3878A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878A4u;
        // 0x3878a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3878a4) {
            ctx->pc = 0x387860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_387860;
        }
    }
    ctx->pc = 0x3878ACu;
label_3878ac:
    // 0x3878ac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3878acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3878b0:
    // 0x3878b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3878b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3878b4:
    // 0x3878b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3878b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3878b8:
    // 0x3878b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3878b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3878bc:
    // 0x3878bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3878bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3878c0:
    // 0x3878c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3878c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3878c4:
    // 0x3878c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3878c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3878c8:
    // 0x3878c8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3878c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3878cc:
    // 0x3878cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3878ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3878d0:
    // 0x3878d0: 0x3e00008  jr          $ra
label_3878d4:
    if (ctx->pc == 0x3878D4u) {
        ctx->pc = 0x3878D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878D0u;
        // 0x3878d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3878D8u;
        goto label_fallthrough_0x3878d0;
    }
    ctx->pc = 0x3878D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3878D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878D0u;
        // 0x3878d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3878D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3878d0:
    ctx->pc = 0x3878D8u;
}
