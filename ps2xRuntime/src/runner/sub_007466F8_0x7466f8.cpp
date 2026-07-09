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

// Function: sub_007466F8
// Address: 0x7466f8 - 0x746ac0
void sub_007466F8_0x7466f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007466F8_0x7466f8");
#endif

    switch (ctx->pc) {
        case 0x7466f8u: goto label_7466f8;
        case 0x7466fcu: goto label_7466fc;
        case 0x746700u: goto label_746700;
        case 0x746704u: goto label_746704;
        case 0x746708u: goto label_746708;
        case 0x74670cu: goto label_74670c;
        case 0x746710u: goto label_746710;
        case 0x746714u: goto label_746714;
        case 0x746718u: goto label_746718;
        case 0x74671cu: goto label_74671c;
        case 0x746720u: goto label_746720;
        case 0x746724u: goto label_746724;
        case 0x746728u: goto label_746728;
        case 0x74672cu: goto label_74672c;
        case 0x746730u: goto label_746730;
        case 0x746734u: goto label_746734;
        case 0x746738u: goto label_746738;
        case 0x74673cu: goto label_74673c;
        case 0x746740u: goto label_746740;
        case 0x746744u: goto label_746744;
        case 0x746748u: goto label_746748;
        case 0x74674cu: goto label_74674c;
        case 0x746750u: goto label_746750;
        case 0x746754u: goto label_746754;
        case 0x746758u: goto label_746758;
        case 0x74675cu: goto label_74675c;
        case 0x746760u: goto label_746760;
        case 0x746764u: goto label_746764;
        case 0x746768u: goto label_746768;
        case 0x74676cu: goto label_74676c;
        case 0x746770u: goto label_746770;
        case 0x746774u: goto label_746774;
        case 0x746778u: goto label_746778;
        case 0x74677cu: goto label_74677c;
        case 0x746780u: goto label_746780;
        case 0x746784u: goto label_746784;
        case 0x746788u: goto label_746788;
        case 0x74678cu: goto label_74678c;
        case 0x746790u: goto label_746790;
        case 0x746794u: goto label_746794;
        case 0x746798u: goto label_746798;
        case 0x74679cu: goto label_74679c;
        case 0x7467a0u: goto label_7467a0;
        case 0x7467a4u: goto label_7467a4;
        case 0x7467a8u: goto label_7467a8;
        case 0x7467acu: goto label_7467ac;
        case 0x7467b0u: goto label_7467b0;
        case 0x7467b4u: goto label_7467b4;
        case 0x7467b8u: goto label_7467b8;
        case 0x7467bcu: goto label_7467bc;
        case 0x7467c0u: goto label_7467c0;
        case 0x7467c4u: goto label_7467c4;
        case 0x7467c8u: goto label_7467c8;
        case 0x7467ccu: goto label_7467cc;
        case 0x7467d0u: goto label_7467d0;
        case 0x7467d4u: goto label_7467d4;
        case 0x7467d8u: goto label_7467d8;
        case 0x7467dcu: goto label_7467dc;
        case 0x7467e0u: goto label_7467e0;
        case 0x7467e4u: goto label_7467e4;
        case 0x7467e8u: goto label_7467e8;
        case 0x7467ecu: goto label_7467ec;
        case 0x7467f0u: goto label_7467f0;
        case 0x7467f4u: goto label_7467f4;
        case 0x7467f8u: goto label_7467f8;
        case 0x7467fcu: goto label_7467fc;
        case 0x746800u: goto label_746800;
        case 0x746804u: goto label_746804;
        case 0x746808u: goto label_746808;
        case 0x74680cu: goto label_74680c;
        case 0x746810u: goto label_746810;
        case 0x746814u: goto label_746814;
        case 0x746818u: goto label_746818;
        case 0x74681cu: goto label_74681c;
        case 0x746820u: goto label_746820;
        case 0x746824u: goto label_746824;
        case 0x746828u: goto label_746828;
        case 0x74682cu: goto label_74682c;
        case 0x746830u: goto label_746830;
        case 0x746834u: goto label_746834;
        case 0x746838u: goto label_746838;
        case 0x74683cu: goto label_74683c;
        case 0x746840u: goto label_746840;
        case 0x746844u: goto label_746844;
        case 0x746848u: goto label_746848;
        case 0x74684cu: goto label_74684c;
        case 0x746850u: goto label_746850;
        case 0x746854u: goto label_746854;
        case 0x746858u: goto label_746858;
        case 0x74685cu: goto label_74685c;
        case 0x746860u: goto label_746860;
        case 0x746864u: goto label_746864;
        case 0x746868u: goto label_746868;
        case 0x74686cu: goto label_74686c;
        case 0x746870u: goto label_746870;
        case 0x746874u: goto label_746874;
        case 0x746878u: goto label_746878;
        case 0x74687cu: goto label_74687c;
        case 0x746880u: goto label_746880;
        case 0x746884u: goto label_746884;
        case 0x746888u: goto label_746888;
        case 0x74688cu: goto label_74688c;
        case 0x746890u: goto label_746890;
        case 0x746894u: goto label_746894;
        case 0x746898u: goto label_746898;
        case 0x74689cu: goto label_74689c;
        case 0x7468a0u: goto label_7468a0;
        case 0x7468a4u: goto label_7468a4;
        case 0x7468a8u: goto label_7468a8;
        case 0x7468acu: goto label_7468ac;
        case 0x7468b0u: goto label_7468b0;
        case 0x7468b4u: goto label_7468b4;
        case 0x7468b8u: goto label_7468b8;
        case 0x7468bcu: goto label_7468bc;
        case 0x7468c0u: goto label_7468c0;
        case 0x7468c4u: goto label_7468c4;
        case 0x7468c8u: goto label_7468c8;
        case 0x7468ccu: goto label_7468cc;
        case 0x7468d0u: goto label_7468d0;
        case 0x7468d4u: goto label_7468d4;
        case 0x7468d8u: goto label_7468d8;
        case 0x7468dcu: goto label_7468dc;
        case 0x7468e0u: goto label_7468e0;
        case 0x7468e4u: goto label_7468e4;
        case 0x7468e8u: goto label_7468e8;
        case 0x7468ecu: goto label_7468ec;
        case 0x7468f0u: goto label_7468f0;
        case 0x7468f4u: goto label_7468f4;
        case 0x7468f8u: goto label_7468f8;
        case 0x7468fcu: goto label_7468fc;
        case 0x746900u: goto label_746900;
        case 0x746904u: goto label_746904;
        case 0x746908u: goto label_746908;
        case 0x74690cu: goto label_74690c;
        case 0x746910u: goto label_746910;
        case 0x746914u: goto label_746914;
        case 0x746918u: goto label_746918;
        case 0x74691cu: goto label_74691c;
        case 0x746920u: goto label_746920;
        case 0x746924u: goto label_746924;
        case 0x746928u: goto label_746928;
        case 0x74692cu: goto label_74692c;
        case 0x746930u: goto label_746930;
        case 0x746934u: goto label_746934;
        case 0x746938u: goto label_746938;
        case 0x74693cu: goto label_74693c;
        case 0x746940u: goto label_746940;
        case 0x746944u: goto label_746944;
        case 0x746948u: goto label_746948;
        case 0x74694cu: goto label_74694c;
        case 0x746950u: goto label_746950;
        case 0x746954u: goto label_746954;
        case 0x746958u: goto label_746958;
        case 0x74695cu: goto label_74695c;
        case 0x746960u: goto label_746960;
        case 0x746964u: goto label_746964;
        case 0x746968u: goto label_746968;
        case 0x74696cu: goto label_74696c;
        case 0x746970u: goto label_746970;
        case 0x746974u: goto label_746974;
        case 0x746978u: goto label_746978;
        case 0x74697cu: goto label_74697c;
        case 0x746980u: goto label_746980;
        case 0x746984u: goto label_746984;
        case 0x746988u: goto label_746988;
        case 0x74698cu: goto label_74698c;
        case 0x746990u: goto label_746990;
        case 0x746994u: goto label_746994;
        case 0x746998u: goto label_746998;
        case 0x74699cu: goto label_74699c;
        case 0x7469a0u: goto label_7469a0;
        case 0x7469a4u: goto label_7469a4;
        case 0x7469a8u: goto label_7469a8;
        case 0x7469acu: goto label_7469ac;
        case 0x7469b0u: goto label_7469b0;
        case 0x7469b4u: goto label_7469b4;
        case 0x7469b8u: goto label_7469b8;
        case 0x7469bcu: goto label_7469bc;
        case 0x7469c0u: goto label_7469c0;
        case 0x7469c4u: goto label_7469c4;
        case 0x7469c8u: goto label_7469c8;
        case 0x7469ccu: goto label_7469cc;
        case 0x7469d0u: goto label_7469d0;
        case 0x7469d4u: goto label_7469d4;
        case 0x7469d8u: goto label_7469d8;
        case 0x7469dcu: goto label_7469dc;
        case 0x7469e0u: goto label_7469e0;
        case 0x7469e4u: goto label_7469e4;
        case 0x7469e8u: goto label_7469e8;
        case 0x7469ecu: goto label_7469ec;
        case 0x7469f0u: goto label_7469f0;
        case 0x7469f4u: goto label_7469f4;
        case 0x7469f8u: goto label_7469f8;
        case 0x7469fcu: goto label_7469fc;
        case 0x746a00u: goto label_746a00;
        case 0x746a04u: goto label_746a04;
        case 0x746a08u: goto label_746a08;
        case 0x746a0cu: goto label_746a0c;
        case 0x746a10u: goto label_746a10;
        case 0x746a14u: goto label_746a14;
        case 0x746a18u: goto label_746a18;
        case 0x746a1cu: goto label_746a1c;
        case 0x746a20u: goto label_746a20;
        case 0x746a24u: goto label_746a24;
        case 0x746a28u: goto label_746a28;
        case 0x746a2cu: goto label_746a2c;
        case 0x746a30u: goto label_746a30;
        case 0x746a34u: goto label_746a34;
        case 0x746a38u: goto label_746a38;
        case 0x746a3cu: goto label_746a3c;
        case 0x746a40u: goto label_746a40;
        case 0x746a44u: goto label_746a44;
        case 0x746a48u: goto label_746a48;
        case 0x746a4cu: goto label_746a4c;
        case 0x746a50u: goto label_746a50;
        case 0x746a54u: goto label_746a54;
        case 0x746a58u: goto label_746a58;
        case 0x746a5cu: goto label_746a5c;
        case 0x746a60u: goto label_746a60;
        case 0x746a64u: goto label_746a64;
        case 0x746a68u: goto label_746a68;
        case 0x746a6cu: goto label_746a6c;
        case 0x746a70u: goto label_746a70;
        case 0x746a74u: goto label_746a74;
        case 0x746a78u: goto label_746a78;
        case 0x746a7cu: goto label_746a7c;
        case 0x746a80u: goto label_746a80;
        case 0x746a84u: goto label_746a84;
        case 0x746a88u: goto label_746a88;
        case 0x746a8cu: goto label_746a8c;
        case 0x746a90u: goto label_746a90;
        case 0x746a94u: goto label_746a94;
        case 0x746a98u: goto label_746a98;
        case 0x746a9cu: goto label_746a9c;
        case 0x746aa0u: goto label_746aa0;
        case 0x746aa4u: goto label_746aa4;
        case 0x746aa8u: goto label_746aa8;
        case 0x746aacu: goto label_746aac;
        case 0x746ab0u: goto label_746ab0;
        case 0x746ab4u: goto label_746ab4;
        case 0x746ab8u: goto label_746ab8;
        case 0x746abcu: goto label_746abc;
        default: break;
    }

    ctx->pc = 0x7466f8u;

label_7466f8:
    // 0x7466f8: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x7466f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
label_7466fc:
    // 0x7466fc: 0x7fb502a0  sq          $s5, 0x2A0($sp)
    ctx->pc = 0x7466fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 21));
label_746700:
    // 0x746700: 0x7fb60290  sq          $s6, 0x290($sp)
    ctx->pc = 0x746700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 22));
label_746704:
    // 0x746704: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x746704u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746708:
    // 0x746708: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x746708u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_74670c:
    // 0x74670c: 0x7fb002f0  sq          $s0, 0x2F0($sp)
    ctx->pc = 0x74670cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 16));
label_746710:
    // 0x746710: 0x7fb102e0  sq          $s1, 0x2E0($sp)
    ctx->pc = 0x746710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 17));
label_746714:
    // 0x746714: 0x7fb202d0  sq          $s2, 0x2D0($sp)
    ctx->pc = 0x746714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 18));
label_746718:
    // 0x746718: 0x7fb302c0  sq          $s3, 0x2C0($sp)
    ctx->pc = 0x746718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 19));
label_74671c:
    // 0x74671c: 0x7fb402b0  sq          $s4, 0x2B0($sp)
    ctx->pc = 0x74671cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 20));
label_746720:
    // 0x746720: 0x7fb70280  sq          $s7, 0x280($sp)
    ctx->pc = 0x746720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 23));
label_746724:
    // 0x746724: 0xffbf0270  sd          $ra, 0x270($sp)
    ctx->pc = 0x746724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
label_746728:
    // 0x746728: 0xc1d1be2  jal         func_746F88
label_74672c:
    if (ctx->pc == 0x74672Cu) {
        ctx->pc = 0x74672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746728u;
        // 0x74672c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746730u;
        goto label_746730;
    }
    ctx->pc = 0x746728u;
    SET_GPR_U32(ctx, 31, 0x746730u);
    ctx->pc = 0x74672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746728u;
    // 0x74672c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746F88u, 0x746728u, 0x746730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746730u;
label_746730:
    // 0x746730: 0xc1d1bc8  jal         func_746F20
label_746734:
    if (ctx->pc == 0x746734u) {
        ctx->pc = 0x746734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746730u;
        // 0x746734: 0x27a40250  addiu       $a0, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746738u;
        goto label_746738;
    }
    ctx->pc = 0x746730u;
    SET_GPR_U32(ctx, 31, 0x746738u);
    ctx->pc = 0x746734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746730u;
    // 0x746734: 0x27a40250  addiu       $a0, $sp, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746F20u, 0x746730u, 0x746738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746738u;
label_746738:
    // 0x746738: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x746738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74673c:
    // 0x74673c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x74673cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_746740:
    // 0x746740: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x746740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_746744:
    // 0x746744: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746748:
    // 0x746748: 0x8c84a514  lw          $a0, -0x5AEC($a0)
    ctx->pc = 0x746748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944020)));
label_74674c:
    // 0x74674c: 0xc1d1e82  jal         func_747A08
label_746750:
    if (ctx->pc == 0x746750u) {
        ctx->pc = 0x746750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74674Cu;
        // 0x746750: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746754u;
        goto label_746754;
    }
    ctx->pc = 0x74674Cu;
    SET_GPR_U32(ctx, 31, 0x746754u);
    ctx->pc = 0x746750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74674Cu;
    // 0x746750: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747A08u, 0x74674Cu, 0x746754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746754u;
label_746754:
    // 0x746754: 0xc1d20a8  jal         func_7482A0
label_746758:
    if (ctx->pc == 0x746758u) {
        ctx->pc = 0x746758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746754u;
        // 0x746758: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74675Cu;
        goto label_74675c;
    }
    ctx->pc = 0x746754u;
    SET_GPR_U32(ctx, 31, 0x74675Cu);
    ctx->pc = 0x746758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746754u;
    // 0x746758: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7482A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7482A0u, 0x746754u, 0x74675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74675Cu;
label_74675c:
    // 0x74675c: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x74675cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_746760:
    // 0x746760: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x746760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_746764:
    // 0x746764: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x746764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_746768:
    // 0x746768: 0x40f809  jalr        $v0
label_74676c:
    if (ctx->pc == 0x74676Cu) {
        ctx->pc = 0x74676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746768u;
        // 0x74676c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746770u;
        goto label_746770;
    }
    ctx->pc = 0x746768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x746770u);
        ctx->pc = 0x74676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746768u;
        // 0x74676c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746768u, 0x746770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746770u;
label_746770:
    // 0x746770: 0xc115ad6  jal         func_456B58
label_746774:
    if (ctx->pc == 0x746774u) {
        ctx->pc = 0x746774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746770u;
        // 0x746774: 0xafa20258  sw          $v0, 0x258($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746778u;
        goto label_746778;
    }
    ctx->pc = 0x746770u;
    SET_GPR_U32(ctx, 31, 0x746778u);
    ctx->pc = 0x746774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746770u;
    // 0x746774: 0xafa20258  sw          $v0, 0x258($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x746770u, 0x746778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746778u;
label_746778:
    // 0x746778: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_74677c:
    // 0x74677c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x74677cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_746780:
    // 0x746780: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x746780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_746784:
    // 0x746784: 0xa0f809  jalr        $a1
label_746788:
    if (ctx->pc == 0x746788u) {
        ctx->pc = 0x746788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746784u;
        // 0x746788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74678Cu;
        goto label_74678c;
    }
    ctx->pc = 0x746784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x74678Cu);
        ctx->pc = 0x746788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746784u;
        // 0x746788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746784u, 0x74678Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74678Cu;
label_74678c:
    // 0x74678c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x74678cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_746790:
    // 0x746790: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x746790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_746794:
    // 0x746794: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x746794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_746798:
    // 0x746798: 0xa0f809  jalr        $a1
label_74679c:
    if (ctx->pc == 0x74679Cu) {
        ctx->pc = 0x74679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746798u;
        // 0x74679c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7467A0u;
        goto label_7467a0;
    }
    ctx->pc = 0x746798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7467A0u);
        ctx->pc = 0x74679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746798u;
        // 0x74679c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746798u, 0x7467A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7467A0u;
label_7467a0:
    // 0x7467a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7467a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7467a4:
    // 0x7467a4: 0x8ca5a50c  lw          $a1, -0x5AF4($a1)
    ctx->pc = 0x7467a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294944012)));
label_7467a8:
    // 0x7467a8: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_7467ac:
    if (ctx->pc == 0x7467ACu) {
        ctx->pc = 0x7467ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467A8u;
        // 0x7467ac: 0xafa2025c  sw          $v0, 0x25C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7467B0u;
        goto label_7467b0;
    }
    ctx->pc = 0x7467A8u;
    {
        const bool branch_taken_0x7467a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7467ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467A8u;
        // 0x7467ac: 0xafa2025c  sw          $v0, 0x25C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7467a8) {
            ctx->pc = 0x7467E4u;
            goto label_7467e4;
        }
    }
    ctx->pc = 0x7467B0u;
label_7467b0:
    // 0x7467b0: 0x1000000e  b           . + 4 + (0xE << 2)
label_7467b4:
    if (ctx->pc == 0x7467B4u) {
        ctx->pc = 0x7467B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467B0u;
        // 0x7467b4: 0x24b40008  addiu       $s4, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7467B8u;
        goto label_7467b8;
    }
    ctx->pc = 0x7467B0u;
    {
        const bool branch_taken_0x7467b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7467B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467B0u;
        // 0x7467b4: 0x24b40008  addiu       $s4, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7467b0) {
            ctx->pc = 0x7467ECu;
            goto label_7467ec;
        }
    }
    ctx->pc = 0x7467B8u;
label_7467b8:
    // 0x7467b8: 0x27b00260  addiu       $s0, $sp, 0x260
    ctx->pc = 0x7467b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
label_7467bc:
    // 0x7467bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x7467bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_7467c0:
    // 0x7467c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7467c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7467c4:
    // 0x7467c4: 0x40f809  jalr        $v0
label_7467c8:
    if (ctx->pc == 0x7467C8u) {
        ctx->pc = 0x7467C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467C4u;
        // 0x7467c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7467CCu;
        goto label_7467cc;
    }
    ctx->pc = 0x7467C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7467CCu);
        ctx->pc = 0x7467C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467C4u;
        // 0x7467c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7467C4u, 0x7467CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7467CCu;
label_7467cc:
    // 0x7467cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7467ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7467d0:
    // 0x7467d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7467d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7467d4:
    // 0x7467d4: 0xc117104  jal         func_45C410
label_7467d8:
    if (ctx->pc == 0x7467D8u) {
        ctx->pc = 0x7467D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467D4u;
        // 0x7467d8: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7467DCu;
        goto label_7467dc;
    }
    ctx->pc = 0x7467D4u;
    SET_GPR_U32(ctx, 31, 0x7467DCu);
    ctx->pc = 0x7467D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7467D4u;
    // 0x7467d8: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x7467D4u, 0x7467DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7467DCu;
label_7467dc:
    // 0x7467dc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_7467e0:
    if (ctx->pc == 0x7467E0u) {
        ctx->pc = 0x7467E4u;
        goto label_7467e4;
    }
    ctx->pc = 0x7467DCu;
    {
        const bool branch_taken_0x7467dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7467dc) {
            ctx->pc = 0x74685Cu;
            goto label_74685c;
        }
    }
    ctx->pc = 0x7467E4u;
label_7467e4:
    // 0x7467e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7467e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7467e8:
    // 0x7467e8: 0x2454a4f0  addiu       $s4, $v0, -0x5B10
    ctx->pc = 0x7467e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943984));
label_7467ec:
    // 0x7467ec: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x7467ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_7467f0:
    // 0x7467f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7467f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7467f4:
    // 0x7467f4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x7467f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_7467f8:
    // 0x7467f8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x7467f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_7467fc:
    // 0x7467fc: 0x40f809  jalr        $v0
label_746800:
    if (ctx->pc == 0x746800u) {
        ctx->pc = 0x746800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467FCu;
        // 0x746800: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746804u;
        goto label_746804;
    }
    ctx->pc = 0x7467FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x746804u);
        ctx->pc = 0x746800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7467FCu;
        // 0x746800: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7467FCu, 0x746804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746804u;
label_746804:
    // 0x746804: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x746804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_746808:
    // 0x746808: 0x8e720014  lw          $s2, 0x14($s3)
    ctx->pc = 0x746808u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_74680c:
    // 0x74680c: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
label_746810:
    if (ctx->pc == 0x746810u) {
        ctx->pc = 0x746810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74680Cu;
        // 0x746810: 0x27b70250  addiu       $s7, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746814u;
        goto label_746814;
    }
    ctx->pc = 0x74680Cu;
    {
        const bool branch_taken_0x74680c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x746810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74680Cu;
        // 0x746810: 0x27b70250  addiu       $s7, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74680c) {
            ctx->pc = 0x74685Cu;
            goto label_74685c;
        }
    }
    ctx->pc = 0x746814u;
label_746814:
    // 0x746814: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x746814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746818:
    // 0x746818: 0xc116efa  jal         func_45BBE8
label_74681c:
    if (ctx->pc == 0x74681Cu) {
        ctx->pc = 0x74681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746818u;
        // 0x74681c: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746820u;
        goto label_746820;
    }
    ctx->pc = 0x746818u;
    SET_GPR_U32(ctx, 31, 0x746820u);
    ctx->pc = 0x74681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746818u;
    // 0x74681c: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x746818u, 0x746820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746820u;
label_746820:
    // 0x746820: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x746820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_746824:
    // 0x746824: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x746824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_746828:
    // 0x746828: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x746828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_74682c:
    // 0x74682c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x74682cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_746830:
    // 0x746830: 0x40f809  jalr        $v0
label_746834:
    if (ctx->pc == 0x746834u) {
        ctx->pc = 0x746834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746830u;
        // 0x746834: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746838u;
        goto label_746838;
    }
    ctx->pc = 0x746830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x746838u);
        ctx->pc = 0x746834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746830u;
        // 0x746834: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746830u, 0x746838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746838u;
label_746838:
    // 0x746838: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x746838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74683c:
    // 0x74683c: 0xc115c8c  jal         func_457230
label_746840:
    if (ctx->pc == 0x746840u) {
        ctx->pc = 0x746840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74683Cu;
        // 0x746840: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746844u;
        goto label_746844;
    }
    ctx->pc = 0x74683Cu;
    SET_GPR_U32(ctx, 31, 0x746844u);
    ctx->pc = 0x746840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74683Cu;
    // 0x746840: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x74683Cu, 0x746844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746844u;
label_746844:
    // 0x746844: 0x5040ffdc  beql        $v0, $zero, . + 4 + (-0x24 << 2)
label_746848:
    if (ctx->pc == 0x746848u) {
        ctx->pc = 0x746848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746844u;
        // 0x746848: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74684Cu;
        goto label_74684c;
    }
    ctx->pc = 0x746844u;
    {
        const bool branch_taken_0x746844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x746844) {
            ctx->pc = 0x746848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746844u;
            // 0x746848: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7467B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7467b8;
        }
    }
    ctx->pc = 0x74684Cu;
label_74684c:
    // 0x74684c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x74684cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_746850:
    // 0x746850: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x746850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_746854:
    // 0x746854: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_746858:
    if (ctx->pc == 0x746858u) {
        ctx->pc = 0x746858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746854u;
        // 0x746858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74685Cu;
        goto label_74685c;
    }
    ctx->pc = 0x746854u;
    {
        const bool branch_taken_0x746854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x746858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746854u;
        // 0x746858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746854) {
            ctx->pc = 0x746818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_746818;
        }
    }
    ctx->pc = 0x74685Cu;
label_74685c:
    // 0x74685c: 0xc115ad6  jal         func_456B58
label_746860:
    if (ctx->pc == 0x746860u) {
        ctx->pc = 0x746860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74685Cu;
        // 0x746860: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746864u;
        goto label_746864;
    }
    ctx->pc = 0x74685Cu;
    SET_GPR_U32(ctx, 31, 0x746864u);
    ctx->pc = 0x746860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74685Cu;
    // 0x746860: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x74685Cu, 0x746864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746864u;
label_746864:
    // 0x746864: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_746868:
    // 0x746868: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x746868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_74686c:
    // 0x74686c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x74686cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_746870:
    // 0x746870: 0xa0f809  jalr        $a1
label_746874:
    if (ctx->pc == 0x746874u) {
        ctx->pc = 0x746874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746870u;
        // 0x746874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746878u;
        goto label_746878;
    }
    ctx->pc = 0x746870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x746878u);
        ctx->pc = 0x746874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746870u;
        // 0x746874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746870u, 0x746878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746878u;
label_746878:
    // 0x746878: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x746878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74687c:
    // 0x74687c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x74687cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_746880:
    // 0x746880: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x746880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_746884:
    // 0x746884: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x746884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_746888:
    // 0x746888: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x746888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_74688c:
    // 0x74688c: 0x8cc6ffac  lw          $a2, -0x54($a2)
    ctx->pc = 0x74688cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967212)));
label_746890:
    // 0x746890: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x746890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_746894:
    // 0x746894: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x746894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_746898:
    // 0x746898: 0x40f809  jalr        $v0
label_74689c:
    if (ctx->pc == 0x74689Cu) {
        ctx->pc = 0x74689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746898u;
        // 0x74689c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7468A0u;
        goto label_7468a0;
    }
    ctx->pc = 0x746898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7468A0u);
        ctx->pc = 0x74689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746898u;
        // 0x74689c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746898u, 0x7468A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7468A0u;
label_7468a0:
    // 0x7468a0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7468a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7468a4:
    // 0x7468a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7468a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7468a8:
    // 0x7468a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7468a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7468ac:
    // 0x7468ac: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x7468acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_7468b0:
    // 0x7468b0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x7468b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_7468b4:
    // 0x7468b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7468b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_7468b8:
    // 0x7468b8: 0x8cc6ffb0  lw          $a2, -0x50($a2)
    ctx->pc = 0x7468b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967216)));
label_7468bc:
    // 0x7468bc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x7468bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_7468c0:
    // 0x7468c0: 0x40f809  jalr        $v0
label_7468c4:
    if (ctx->pc == 0x7468C4u) {
        ctx->pc = 0x7468C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7468C0u;
        // 0x7468c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7468C8u;
        goto label_7468c8;
    }
    ctx->pc = 0x7468C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7468C8u);
        ctx->pc = 0x7468C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7468C0u;
        // 0x7468c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7468C0u, 0x7468C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7468C8u;
label_7468c8:
    // 0x7468c8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7468c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7468cc:
    // 0x7468cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7468ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7468d0:
    // 0x7468d0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x7468d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_7468d4:
    // 0x7468d4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x7468d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_7468d8:
    // 0x7468d8: 0x40f809  jalr        $v0
label_7468dc:
    if (ctx->pc == 0x7468DCu) {
        ctx->pc = 0x7468DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7468D8u;
        // 0x7468dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7468E0u;
        goto label_7468e0;
    }
    ctx->pc = 0x7468D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7468E0u);
        ctx->pc = 0x7468DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7468D8u;
        // 0x7468dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7468D8u, 0x7468E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7468E0u;
label_7468e0:
    // 0x7468e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7468e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7468e4:
    // 0x7468e4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7468e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7468e8:
    // 0x7468e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7468e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7468ec:
    // 0x7468ec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x7468ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_7468f0:
    // 0x7468f0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x7468f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_7468f4:
    // 0x7468f4: 0x40f809  jalr        $v0
label_7468f8:
    if (ctx->pc == 0x7468F8u) {
        ctx->pc = 0x7468F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7468F4u;
        // 0x7468f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7468FCu;
        goto label_7468fc;
    }
    ctx->pc = 0x7468F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7468FCu);
        ctx->pc = 0x7468F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7468F4u;
        // 0x7468f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7468F4u, 0x7468FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7468FCu;
label_7468fc:
    // 0x7468fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7468fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_746900:
    // 0x746900: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x746900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_746904:
    // 0x746904: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x746904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_746908:
    // 0x746908: 0x24719df8  addiu       $s1, $v1, -0x6208
    ctx->pc = 0x746908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942200));
label_74690c:
    // 0x74690c: 0x27b00008  addiu       $s0, $sp, 0x8
    ctx->pc = 0x74690cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_746910:
    // 0x746910: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x746910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_746914:
    // 0x746914: 0x0  nop
    ctx->pc = 0x746914u;
    // NOP
label_746918:
    // 0x746918: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x746918u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_74691c:
    // 0x74691c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x74691cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_746920:
    // 0x746920: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x746920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_746924:
    // 0x746924: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x746924u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_746928:
    // 0x746928: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x746928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_74692c:
    // 0x74692c: 0x8ca50060  lw          $a1, 0x60($a1)
    ctx->pc = 0x74692cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 96)));
label_746930:
    // 0x746930: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x746930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_746934:
    // 0x746934: 0x40f809  jalr        $v0
label_746938:
    if (ctx->pc == 0x746938u) {
        ctx->pc = 0x746938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746934u;
        // 0x746938: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74693Cu;
        goto label_74693c;
    }
    ctx->pc = 0x746934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x74693Cu);
        ctx->pc = 0x746938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746934u;
        // 0x746938: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746934u, 0x74693Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74693Cu;
label_74693c:
    // 0x74693c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x74693cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_746940:
    // 0x746940: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x746940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_746944:
    // 0x746944: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x746944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_746948:
    // 0x746948: 0xa0f809  jalr        $a1
label_74694c:
    if (ctx->pc == 0x74694Cu) {
        ctx->pc = 0x74694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746948u;
        // 0x74694c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746950u;
        goto label_746950;
    }
    ctx->pc = 0x746948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x746950u);
        ctx->pc = 0x74694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746948u;
        // 0x74694c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746948u, 0x746950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746950u;
label_746950:
    // 0x746950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x746950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746954:
    // 0x746954: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x746954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_746958:
    // 0x746958: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x746958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_74695c:
    // 0x74695c: 0xc117104  jal         func_45C410
label_746960:
    if (ctx->pc == 0x746960u) {
        ctx->pc = 0x746960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74695Cu;
        // 0x746960: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746964u;
        goto label_746964;
    }
    ctx->pc = 0x74695Cu;
    SET_GPR_U32(ctx, 31, 0x746964u);
    ctx->pc = 0x746960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74695Cu;
    // 0x746960: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x74695Cu, 0x746964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746964u;
label_746964:
    // 0x746964: 0x2e630009  sltiu       $v1, $s3, 0x9
    ctx->pc = 0x746964u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_746968:
    // 0x746968: 0x5460ffeb  bnel        $v1, $zero, . + 4 + (-0x15 << 2)
label_74696c:
    if (ctx->pc == 0x74696Cu) {
        ctx->pc = 0x74696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746968u;
        // 0x74696c: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746970u;
        goto label_746970;
    }
    ctx->pc = 0x746968u;
    {
        const bool branch_taken_0x746968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x746968) {
            ctx->pc = 0x74696Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746968u;
            // 0x74696c: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_746918;
        }
    }
    ctx->pc = 0x746970u;
label_746970:
    // 0x746970: 0xc1d1d34  jal         func_7474D0
label_746974:
    if (ctx->pc == 0x746974u) {
        ctx->pc = 0x746974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746970u;
        // 0x746974: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746978u;
        goto label_746978;
    }
    ctx->pc = 0x746970u;
    SET_GPR_U32(ctx, 31, 0x746978u);
    ctx->pc = 0x746974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746970u;
    // 0x746974: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474D0u, 0x746970u, 0x746978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746978u;
label_746978:
    // 0x746978: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x746978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_74697c:
    // 0x74697c: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x74697cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_746980:
    // 0x746980: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x746980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_746984:
    // 0x746984: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x746984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_746988:
    // 0x746988: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x746988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_74698c:
    // 0x74698c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x74698cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_746990:
    // 0x746990: 0x40f809  jalr        $v0
label_746994:
    if (ctx->pc == 0x746994u) {
        ctx->pc = 0x746994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746990u;
        // 0x746994: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746998u;
        goto label_746998;
    }
    ctx->pc = 0x746990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x746998u);
        ctx->pc = 0x746994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746990u;
        // 0x746994: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746990u, 0x746998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746998u;
label_746998:
    // 0x746998: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x746998u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
label_74699c:
    // 0x74699c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x74699cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7469a0:
    // 0x7469a0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x7469a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_7469a4:
    // 0x7469a4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7469a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7469a8:
    // 0x7469a8: 0xaea00024  sw          $zero, 0x24($s5)
    ctx->pc = 0x7469a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 0));
label_7469ac:
    // 0x7469ac: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x7469acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_7469b0:
    // 0x7469b0: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x7469b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_7469b4:
    // 0x7469b4: 0x60f809  jalr        $v1
label_7469b8:
    if (ctx->pc == 0x7469B8u) {
        ctx->pc = 0x7469B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7469B4u;
        // 0x7469b8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7469BCu;
        goto label_7469bc;
    }
    ctx->pc = 0x7469B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7469BCu);
        ctx->pc = 0x7469B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7469B4u;
        // 0x7469b8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7469B4u, 0x7469BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7469BCu;
label_7469bc:
    // 0x7469bc: 0xc115ad6  jal         func_456B58
label_7469c0:
    if (ctx->pc == 0x7469C0u) {
        ctx->pc = 0x7469C4u;
        goto label_7469c4;
    }
    ctx->pc = 0x7469BCu;
    SET_GPR_U32(ctx, 31, 0x7469C4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x7469BCu, 0x7469C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7469C4u;
label_7469c4:
    // 0x7469c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7469c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7469c8:
    // 0x7469c8: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x7469c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_7469cc:
    // 0x7469cc: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x7469ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_7469d0:
    // 0x7469d0: 0xa0f809  jalr        $a1
label_7469d4:
    if (ctx->pc == 0x7469D4u) {
        ctx->pc = 0x7469D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7469D0u;
        // 0x7469d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7469D8u;
        goto label_7469d8;
    }
    ctx->pc = 0x7469D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7469D8u);
        ctx->pc = 0x7469D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7469D0u;
        // 0x7469d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7469D0u, 0x7469D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7469D8u;
label_7469d8:
    // 0x7469d8: 0xc116bbc  jal         func_45AEF0
label_7469dc:
    if (ctx->pc == 0x7469DCu) {
        ctx->pc = 0x7469DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7469D8u;
        // 0x7469dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7469E0u;
        goto label_7469e0;
    }
    ctx->pc = 0x7469D8u;
    SET_GPR_U32(ctx, 31, 0x7469E0u);
    ctx->pc = 0x7469DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7469D8u;
    // 0x7469dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AEF0u, 0x7469D8u, 0x7469E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7469E0u;
label_7469e0:
    // 0x7469e0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x7469e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_7469e4:
    // 0x7469e4: 0xc116efa  jal         func_45BBE8
label_7469e8:
    if (ctx->pc == 0x7469E8u) {
        ctx->pc = 0x7469E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7469E4u;
        // 0x7469e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7469ECu;
        goto label_7469ec;
    }
    ctx->pc = 0x7469E4u;
    SET_GPR_U32(ctx, 31, 0x7469ECu);
    ctx->pc = 0x7469E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7469E4u;
    // 0x7469e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x7469E4u, 0x7469ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7469ECu;
label_7469ec:
    // 0x7469ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7469ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7469f0:
    // 0x7469f0: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x7469f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_7469f4:
    // 0x7469f4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7469f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7469f8:
    // 0x7469f8: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x7469f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
label_7469fc:
    // 0x7469fc: 0xc1d1bce  jal         func_746F38
label_746a00:
    if (ctx->pc == 0x746A00u) {
        ctx->pc = 0x746A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7469FCu;
        // 0x746a00: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A04u;
        goto label_746a04;
    }
    ctx->pc = 0x7469FCu;
    SET_GPR_U32(ctx, 31, 0x746A04u);
    ctx->pc = 0x746A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7469FCu;
    // 0x746a00: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746F38u, 0x7469FCu, 0x746A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A04u;
label_746a04:
    // 0x746a04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746a08:
    // 0x746a08: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x746a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_746a0c:
    // 0x746a0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x746a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_746a10:
    // 0x746a10: 0xc1d1bf2  jal         func_746FC8
label_746a14:
    if (ctx->pc == 0x746A14u) {
        ctx->pc = 0x746A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A10u;
        // 0x746a14: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A18u;
        goto label_746a18;
    }
    ctx->pc = 0x746A10u;
    SET_GPR_U32(ctx, 31, 0x746A18u);
    ctx->pc = 0x746A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746A10u;
    // 0x746a14: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746FC8u, 0x746A10u, 0x746A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A18u;
label_746a18:
    // 0x746a18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x746a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_746a1c:
    // 0x746a1c: 0xc1d183a  jal         func_7460E8
label_746a20:
    if (ctx->pc == 0x746A20u) {
        ctx->pc = 0x746A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A1Cu;
        // 0x746a20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A24u;
        goto label_746a24;
    }
    ctx->pc = 0x746A1Cu;
    SET_GPR_U32(ctx, 31, 0x746A24u);
    ctx->pc = 0x746A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746A1Cu;
    // 0x746a20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7460E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7460E8u, 0x746A1Cu, 0x746A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A24u;
label_746a24:
    // 0x746a24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x746a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_746a28:
    // 0x746a28: 0xc1d1862  jal         func_746188
label_746a2c:
    if (ctx->pc == 0x746A2Cu) {
        ctx->pc = 0x746A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A28u;
        // 0x746a2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A30u;
        goto label_746a30;
    }
    ctx->pc = 0x746A28u;
    SET_GPR_U32(ctx, 31, 0x746A30u);
    ctx->pc = 0x746A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746A28u;
    // 0x746a2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746188u, 0x746A28u, 0x746A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A30u;
label_746a30:
    // 0x746a30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x746a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_746a34:
    // 0x746a34: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x746a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_746a38:
    // 0x746a38: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x746a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
label_746a3c:
    // 0x746a3c: 0xc1d0c14  jal         func_743050
label_746a40:
    if (ctx->pc == 0x746A40u) {
        ctx->pc = 0x746A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A3Cu;
        // 0x746a40: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A44u;
        goto label_746a44;
    }
    ctx->pc = 0x746A3Cu;
    SET_GPR_U32(ctx, 31, 0x746A44u);
    ctx->pc = 0x746A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746A3Cu;
    // 0x746a40: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743050u, 0x746A3Cu, 0x746A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A44u;
label_746a44:
    // 0x746a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x746a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746a48:
    // 0x746a48: 0x8f84cd88  lw          $a0, -0x3278($gp)
    ctx->pc = 0x746a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
label_746a4c:
    // 0x746a4c: 0xc1d0d34  jal         func_7434D0
label_746a50:
    if (ctx->pc == 0x746A50u) {
        ctx->pc = 0x746A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A4Cu;
        // 0x746a50: 0xaea20018  sw          $v0, 0x18($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A54u;
        goto label_746a54;
    }
    ctx->pc = 0x746A4Cu;
    SET_GPR_U32(ctx, 31, 0x746A54u);
    ctx->pc = 0x746A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746A4Cu;
    // 0x746a50: 0xaea20018  sw          $v0, 0x18($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7434D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7434D0u, 0x746A4Cu, 0x746A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A54u;
label_746a54:
    // 0x746a54: 0xc1d1670  jal         func_7459C0
label_746a58:
    if (ctx->pc == 0x746A58u) {
        ctx->pc = 0x746A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A54u;
        // 0x746a58: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A5Cu;
        goto label_746a5c;
    }
    ctx->pc = 0x746A54u;
    SET_GPR_U32(ctx, 31, 0x746A5Cu);
    ctx->pc = 0x746A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746A54u;
    // 0x746a58: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7459C0u, 0x746A54u, 0x746A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A5Cu;
label_746a5c:
    // 0x746a5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x746a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_746a60:
    // 0x746a60: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x746a60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_746a64:
    // 0x746a64: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x746a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_746a68:
    // 0x746a68: 0x8f90cd8c  lw          $s0, -0x3274($gp)
    ctx->pc = 0x746a68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
label_746a6c:
    // 0x746a6c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x746a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_746a70:
    // 0x746a70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x746a70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_746a74:
    // 0x746a74: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x746a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_746a78:
    // 0x746a78: 0x40f809  jalr        $v0
label_746a7c:
    if (ctx->pc == 0x746A7Cu) {
        ctx->pc = 0x746A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A78u;
        // 0x746a7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A80u;
        goto label_746a80;
    }
    ctx->pc = 0x746A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x746A80u);
        ctx->pc = 0x746A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A78u;
        // 0x746a7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746A78u, 0x746A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746A80u;
label_746a80:
    // 0x746a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x746a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746a84:
    // 0x746a84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x746a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_746a88:
    // 0x746a88: 0xc1d16a8  jal         func_745AA0
label_746a8c:
    if (ctx->pc == 0x746A8Cu) {
        ctx->pc = 0x746A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746A88u;
        // 0x746a8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746A90u;
        goto label_746a90;
    }
    ctx->pc = 0x746A88u;
    SET_GPR_U32(ctx, 31, 0x746A90u);
    ctx->pc = 0x746A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746A88u;
    // 0x746a8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745AA0u, 0x746A88u, 0x746A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746A90u;
label_746a90:
    // 0x746a90: 0x7bb002f0  lq          $s0, 0x2F0($sp)
    ctx->pc = 0x746a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
label_746a94:
    // 0x746a94: 0x7bb102e0  lq          $s1, 0x2E0($sp)
    ctx->pc = 0x746a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 736)));
label_746a98:
    // 0x746a98: 0x7bb202d0  lq          $s2, 0x2D0($sp)
    ctx->pc = 0x746a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 720)));
label_746a9c:
    // 0x746a9c: 0x7bb302c0  lq          $s3, 0x2C0($sp)
    ctx->pc = 0x746a9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_746aa0:
    // 0x746aa0: 0x7bb402b0  lq          $s4, 0x2B0($sp)
    ctx->pc = 0x746aa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_746aa4:
    // 0x746aa4: 0x7bb502a0  lq          $s5, 0x2A0($sp)
    ctx->pc = 0x746aa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_746aa8:
    // 0x746aa8: 0x7bb60290  lq          $s6, 0x290($sp)
    ctx->pc = 0x746aa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_746aac:
    // 0x746aac: 0x7bb70280  lq          $s7, 0x280($sp)
    ctx->pc = 0x746aacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_746ab0:
    // 0x746ab0: 0xdfbf0270  ld          $ra, 0x270($sp)
    ctx->pc = 0x746ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_746ab4:
    // 0x746ab4: 0x3e00008  jr          $ra
label_746ab8:
    if (ctx->pc == 0x746AB8u) {
        ctx->pc = 0x746AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746AB4u;
        // 0x746ab8: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746ABCu;
        goto label_746abc;
    }
    ctx->pc = 0x746AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746AB4u;
        // 0x746ab8: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746ABCu;
label_746abc:
    // 0x746abc: 0x0  nop
    ctx->pc = 0x746abcu;
    // NOP
}
