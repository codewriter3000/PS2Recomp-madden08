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

// Function: FUN_00336708
// Address: 0x336708 - 0x336938
void FUN_00336708_0x336708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00336708_0x336708");
#endif

    switch (ctx->pc) {
        case 0x336708u: goto label_336708;
        case 0x33670cu: goto label_33670c;
        case 0x336710u: goto label_336710;
        case 0x336714u: goto label_336714;
        case 0x336718u: goto label_336718;
        case 0x33671cu: goto label_33671c;
        case 0x336720u: goto label_336720;
        case 0x336724u: goto label_336724;
        case 0x336728u: goto label_336728;
        case 0x33672cu: goto label_33672c;
        case 0x336730u: goto label_336730;
        case 0x336734u: goto label_336734;
        case 0x336738u: goto label_336738;
        case 0x33673cu: goto label_33673c;
        case 0x336740u: goto label_336740;
        case 0x336744u: goto label_336744;
        case 0x336748u: goto label_336748;
        case 0x33674cu: goto label_33674c;
        case 0x336750u: goto label_336750;
        case 0x336754u: goto label_336754;
        case 0x336758u: goto label_336758;
        case 0x33675cu: goto label_33675c;
        case 0x336760u: goto label_336760;
        case 0x336764u: goto label_336764;
        case 0x336768u: goto label_336768;
        case 0x33676cu: goto label_33676c;
        case 0x336770u: goto label_336770;
        case 0x336774u: goto label_336774;
        case 0x336778u: goto label_336778;
        case 0x33677cu: goto label_33677c;
        case 0x336780u: goto label_336780;
        case 0x336784u: goto label_336784;
        case 0x336788u: goto label_336788;
        case 0x33678cu: goto label_33678c;
        case 0x336790u: goto label_336790;
        case 0x336794u: goto label_336794;
        case 0x336798u: goto label_336798;
        case 0x33679cu: goto label_33679c;
        case 0x3367a0u: goto label_3367a0;
        case 0x3367a4u: goto label_3367a4;
        case 0x3367a8u: goto label_3367a8;
        case 0x3367acu: goto label_3367ac;
        case 0x3367b0u: goto label_3367b0;
        case 0x3367b4u: goto label_3367b4;
        case 0x3367b8u: goto label_3367b8;
        case 0x3367bcu: goto label_3367bc;
        case 0x3367c0u: goto label_3367c0;
        case 0x3367c4u: goto label_3367c4;
        case 0x3367c8u: goto label_3367c8;
        case 0x3367ccu: goto label_3367cc;
        case 0x3367d0u: goto label_3367d0;
        case 0x3367d4u: goto label_3367d4;
        case 0x3367d8u: goto label_3367d8;
        case 0x3367dcu: goto label_3367dc;
        case 0x3367e0u: goto label_3367e0;
        case 0x3367e4u: goto label_3367e4;
        case 0x3367e8u: goto label_3367e8;
        case 0x3367ecu: goto label_3367ec;
        case 0x3367f0u: goto label_3367f0;
        case 0x3367f4u: goto label_3367f4;
        case 0x3367f8u: goto label_3367f8;
        case 0x3367fcu: goto label_3367fc;
        case 0x336800u: goto label_336800;
        case 0x336804u: goto label_336804;
        case 0x336808u: goto label_336808;
        case 0x33680cu: goto label_33680c;
        case 0x336810u: goto label_336810;
        case 0x336814u: goto label_336814;
        case 0x336818u: goto label_336818;
        case 0x33681cu: goto label_33681c;
        case 0x336820u: goto label_336820;
        case 0x336824u: goto label_336824;
        case 0x336828u: goto label_336828;
        case 0x33682cu: goto label_33682c;
        case 0x336830u: goto label_336830;
        case 0x336834u: goto label_336834;
        case 0x336838u: goto label_336838;
        case 0x33683cu: goto label_33683c;
        case 0x336840u: goto label_336840;
        case 0x336844u: goto label_336844;
        case 0x336848u: goto label_336848;
        case 0x33684cu: goto label_33684c;
        case 0x336850u: goto label_336850;
        case 0x336854u: goto label_336854;
        case 0x336858u: goto label_336858;
        case 0x33685cu: goto label_33685c;
        case 0x336860u: goto label_336860;
        case 0x336864u: goto label_336864;
        case 0x336868u: goto label_336868;
        case 0x33686cu: goto label_33686c;
        case 0x336870u: goto label_336870;
        case 0x336874u: goto label_336874;
        case 0x336878u: goto label_336878;
        case 0x33687cu: goto label_33687c;
        case 0x336880u: goto label_336880;
        case 0x336884u: goto label_336884;
        case 0x336888u: goto label_336888;
        case 0x33688cu: goto label_33688c;
        case 0x336890u: goto label_336890;
        case 0x336894u: goto label_336894;
        case 0x336898u: goto label_336898;
        case 0x33689cu: goto label_33689c;
        case 0x3368a0u: goto label_3368a0;
        case 0x3368a4u: goto label_3368a4;
        case 0x3368a8u: goto label_3368a8;
        case 0x3368acu: goto label_3368ac;
        case 0x3368b0u: goto label_3368b0;
        case 0x3368b4u: goto label_3368b4;
        case 0x3368b8u: goto label_3368b8;
        case 0x3368bcu: goto label_3368bc;
        case 0x3368c0u: goto label_3368c0;
        case 0x3368c4u: goto label_3368c4;
        case 0x3368c8u: goto label_3368c8;
        case 0x3368ccu: goto label_3368cc;
        case 0x3368d0u: goto label_3368d0;
        case 0x3368d4u: goto label_3368d4;
        case 0x3368d8u: goto label_3368d8;
        case 0x3368dcu: goto label_3368dc;
        case 0x3368e0u: goto label_3368e0;
        case 0x3368e4u: goto label_3368e4;
        case 0x3368e8u: goto label_3368e8;
        case 0x3368ecu: goto label_3368ec;
        case 0x3368f0u: goto label_3368f0;
        case 0x3368f4u: goto label_3368f4;
        case 0x3368f8u: goto label_3368f8;
        case 0x3368fcu: goto label_3368fc;
        case 0x336900u: goto label_336900;
        case 0x336904u: goto label_336904;
        case 0x336908u: goto label_336908;
        case 0x33690cu: goto label_33690c;
        case 0x336910u: goto label_336910;
        case 0x336914u: goto label_336914;
        case 0x336918u: goto label_336918;
        case 0x33691cu: goto label_33691c;
        case 0x336920u: goto label_336920;
        case 0x336924u: goto label_336924;
        case 0x336928u: goto label_336928;
        case 0x33692cu: goto label_33692c;
        case 0x336930u: goto label_336930;
        case 0x336934u: goto label_336934;
        default: break;
    }

    ctx->pc = 0x336708u;

label_336708:
    // 0x336708: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x336708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_33670c:
    // 0x33670c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x33670cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_336710:
    // 0x336710: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x336710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_336714:
    // 0x336714: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x336714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_336718:
    // 0x336718: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x336718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33671c:
    // 0x33671c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x33671cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_336720:
    // 0x336720: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x336720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336724:
    // 0x336724: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x336724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_336728:
    // 0x336728: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x336728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33672c:
    // 0x33672c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x33672cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_336730:
    // 0x336730: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x336730u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_336734:
    // 0x336734: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x336734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_336738:
    // 0x336738: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x336738u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_33673c:
    // 0x33673c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x33673cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_336740:
    // 0x336740: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x336740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_336744:
    // 0x336744: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x336744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_336748:
    // 0x336748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33674c:
    // 0x33674c: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x33674cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
label_336750:
    // 0x336750: 0xae620160  sw          $v0, 0x160($s3)
    ctx->pc = 0x336750u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 352), GPR_U32(ctx, 2));
label_336754:
    // 0x336754: 0x8ee20014  lw          $v0, 0x14($s7)
    ctx->pc = 0x336754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_336758:
    // 0x336758: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_33675c:
    if (ctx->pc == 0x33675Cu) {
        ctx->pc = 0x33675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336758u;
        // 0x33675c: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336760u;
        goto label_336760;
    }
    ctx->pc = 0x336758u;
    {
        const bool branch_taken_0x336758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x33675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336758u;
        // 0x33675c: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336758) {
            ctx->pc = 0x336784u;
            goto label_336784;
        }
    }
    ctx->pc = 0x336760u;
label_336760:
    // 0x336760: 0x266200dc  addiu       $v0, $s3, 0xDC
    ctx->pc = 0x336760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 220));
label_336764:
    // 0x336764: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x336764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_336768:
    // 0x336768: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x336768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33676c:
    // 0x33676c: 0x24a5d548  addiu       $a1, $a1, -0x2AB8
    ctx->pc = 0x33676cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956360));
label_336770:
    // 0x336770: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x336770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_336774:
    // 0x336774: 0xc1eb8be  jal         func_7AE2F8
label_336778:
    if (ctx->pc == 0x336778u) {
        ctx->pc = 0x336778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336774u;
        // 0x336778: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33677Cu;
        goto label_33677c;
    }
    ctx->pc = 0x336774u;
    SET_GPR_U32(ctx, 31, 0x33677Cu);
    ctx->pc = 0x336778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336774u;
    // 0x336778: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336774u, 0x33677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33677Cu;
label_33677c:
    // 0x33677c: 0x1000000a  b           . + 4 + (0xA << 2)
label_336780:
    if (ctx->pc == 0x336780u) {
        ctx->pc = 0x336780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33677Cu;
        // 0x336780: 0xae710154  sw          $s1, 0x154($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 340), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336784u;
        goto label_336784;
    }
    ctx->pc = 0x33677Cu;
    {
        const bool branch_taken_0x33677c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33677Cu;
        // 0x336780: 0xae710154  sw          $s1, 0x154($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 340), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33677c) {
            ctx->pc = 0x3367A8u;
            goto label_3367a8;
        }
    }
    ctx->pc = 0x336784u;
label_336784:
    // 0x336784: 0x267000dc  addiu       $s0, $s3, 0xDC
    ctx->pc = 0x336784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 220));
label_336788:
    // 0x336788: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x336788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33678c:
    // 0x33678c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33678cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_336790:
    // 0x336790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336794:
    // 0x336794: 0x24a5d540  addiu       $a1, $a1, -0x2AC0
    ctx->pc = 0x336794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
label_336798:
    // 0x336798: 0xc1eb8be  jal         func_7AE2F8
label_33679c:
    if (ctx->pc == 0x33679Cu) {
        ctx->pc = 0x33679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336798u;
        // 0x33679c: 0x2666005e  addiu       $a2, $s3, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3367A0u;
        goto label_3367a0;
    }
    ctx->pc = 0x336798u;
    SET_GPR_U32(ctx, 31, 0x3367A0u);
    ctx->pc = 0x33679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336798u;
    // 0x33679c: 0x2666005e  addiu       $a2, $s3, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336798u, 0x3367A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3367A0u;
label_3367a0:
    // 0x3367a0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x3367a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3367a4:
    // 0x3367a4: 0xae710154  sw          $s1, 0x154($s3)
    ctx->pc = 0x3367a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 340), GPR_U32(ctx, 17));
label_3367a8:
    // 0x3367a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3367a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3367ac:
    // 0x3367ac: 0xae760158  sw          $s6, 0x158($s3)
    ctx->pc = 0x3367acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 344), GPR_U32(ctx, 22));
label_3367b0:
    // 0x3367b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3367b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3367b4:
    // 0x3367b4: 0x26700138  addiu       $s0, $s3, 0x138
    ctx->pc = 0x3367b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
label_3367b8:
    // 0x3367b8: 0x267201b8  addiu       $s2, $s3, 0x1B8
    ctx->pc = 0x3367b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 440));
label_3367bc:
    // 0x3367bc: 0x8e86004c  lw          $a2, 0x4C($s4)
    ctx->pc = 0x3367bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_3367c0:
    // 0x3367c0: 0xc0ce1fa  jal         func_3387E8
label_3367c4:
    if (ctx->pc == 0x3367C4u) {
        ctx->pc = 0x3367C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3367C0u;
        // 0x3367c4: 0x267e0128  addiu       $fp, $s3, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3367C8u;
        goto label_3367c8;
    }
    ctx->pc = 0x3367C0u;
    SET_GPR_U32(ctx, 31, 0x3367C8u);
    ctx->pc = 0x3367C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3367C0u;
    // 0x3367c4: 0x267e0128  addiu       $fp, $s3, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x3367C0u, 0x3367C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3367C8u;
label_3367c8:
    // 0x3367c8: 0x8e860050  lw          $a2, 0x50($s4)
    ctx->pc = 0x3367c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
label_3367cc:
    // 0x3367cc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3367ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3367d0:
    // 0x3367d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3367d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3367d4:
    // 0x3367d4: 0xc0ce1fa  jal         func_3387E8
label_3367d8:
    if (ctx->pc == 0x3367D8u) {
        ctx->pc = 0x3367D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3367D4u;
        // 0x3367d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3367DCu;
        goto label_3367dc;
    }
    ctx->pc = 0x3367D4u;
    SET_GPR_U32(ctx, 31, 0x3367DCu);
    ctx->pc = 0x3367D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3367D4u;
    // 0x3367d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x3367D4u, 0x3367DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3367DCu;
label_3367dc:
    // 0x3367dc: 0x3c034d43  lui         $v1, 0x4D43
    ctx->pc = 0x3367dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19779 << 16));
label_3367e0:
    // 0x3367e0: 0x8e86004c  lw          $a2, 0x4C($s4)
    ctx->pc = 0x3367e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_3367e4:
    // 0x3367e4: 0x8e850050  lw          $a1, 0x50($s4)
    ctx->pc = 0x3367e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
label_3367e8:
    // 0x3367e8: 0x34633032  ori         $v1, $v1, 0x3032
    ctx->pc = 0x3367e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12338);
label_3367ec:
    // 0x3367ec: 0xae630138  sw          $v1, 0x138($s3)
    ctx->pc = 0x3367ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 312), GPR_U32(ctx, 3));
label_3367f0:
    // 0x3367f0: 0x26640150  addiu       $a0, $s3, 0x150
    ctx->pc = 0x3367f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
label_3367f4:
    // 0x3367f4: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x3367f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_3367f8:
    // 0x3367f8: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x3367f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
label_3367fc:
    // 0x3367fc: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x3367fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_336800:
    // 0x336800: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x336800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
label_336804:
    // 0x336804: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x336804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_336808:
    // 0x336808: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33680c:
    // 0x33680c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x33680cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_336810:
    // 0x336810: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x336810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_336814:
    // 0x336814: 0xc1eb53a  jal         func_7AD4E8
label_336818:
    if (ctx->pc == 0x336818u) {
        ctx->pc = 0x336818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336814u;
        // 0x336818: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33681Cu;
        goto label_33681c;
    }
    ctx->pc = 0x336814u;
    SET_GPR_U32(ctx, 31, 0x33681Cu);
    ctx->pc = 0x336818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336814u;
    // 0x336818: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336814u, 0x33681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33681Cu;
label_33681c:
    // 0x33681c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33681cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336820:
    // 0x336820: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336824:
    // 0x336824: 0xc0ce1fa  jal         func_3387E8
label_336828:
    if (ctx->pc == 0x336828u) {
        ctx->pc = 0x336828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336824u;
        // 0x336828: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33682Cu;
        goto label_33682c;
    }
    ctx->pc = 0x336824u;
    SET_GPR_U32(ctx, 31, 0x33682Cu);
    ctx->pc = 0x336828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336824u;
    // 0x336828: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x336824u, 0x33682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33682Cu;
label_33682c:
    // 0x33682c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33682cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336830:
    // 0x336830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336834:
    // 0x336834: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x336834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_336838:
    // 0x336838: 0xc1eb53a  jal         func_7AD4E8
label_33683c:
    if (ctx->pc == 0x33683Cu) {
        ctx->pc = 0x33683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336838u;
        // 0x33683c: 0xae620150  sw          $v0, 0x150($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336840u;
        goto label_336840;
    }
    ctx->pc = 0x336838u;
    SET_GPR_U32(ctx, 31, 0x336840u);
    ctx->pc = 0x33683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336838u;
    // 0x33683c: 0xae620150  sw          $v0, 0x150($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336838u, 0x336840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336840u;
label_336840:
    // 0x336840: 0xae7501b8  sw          $s5, 0x1B8($s3)
    ctx->pc = 0x336840u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 21));
label_336844:
    // 0x336844: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x336844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_336848:
    // 0x336848: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33684c:
    // 0x33684c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33684cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_336850:
    // 0x336850: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x336850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_336854:
    // 0x336854: 0xae6201bc  sw          $v0, 0x1BC($s3)
    ctx->pc = 0x336854u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 444), GPR_U32(ctx, 2));
label_336858:
    // 0x336858: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x336858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_33685c:
    // 0x33685c: 0xae6301c0  sw          $v1, 0x1C0($s3)
    ctx->pc = 0x33685cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 448), GPR_U32(ctx, 3));
label_336860:
    // 0x336860: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x336860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_336864:
    // 0x336864: 0xae6201c4  sw          $v0, 0x1C4($s3)
    ctx->pc = 0x336864u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 452), GPR_U32(ctx, 2));
label_336868:
    // 0x336868: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x336868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_33686c:
    // 0x33686c: 0xae6301c8  sw          $v1, 0x1C8($s3)
    ctx->pc = 0x33686cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 456), GPR_U32(ctx, 3));
label_336870:
    // 0x336870: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x336870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_336874:
    // 0x336874: 0xae6201cc  sw          $v0, 0x1CC($s3)
    ctx->pc = 0x336874u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 460), GPR_U32(ctx, 2));
label_336878:
    // 0x336878: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x336878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33687c:
    // 0x33687c: 0xae6301d0  sw          $v1, 0x1D0($s3)
    ctx->pc = 0x33687cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 464), GPR_U32(ctx, 3));
label_336880:
    // 0x336880: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x336880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_336884:
    // 0x336884: 0xae6201d4  sw          $v0, 0x1D4($s3)
    ctx->pc = 0x336884u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 468), GPR_U32(ctx, 2));
label_336888:
    // 0x336888: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x336888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33688c:
    // 0x33688c: 0xae6301d8  sw          $v1, 0x1D8($s3)
    ctx->pc = 0x33688cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 472), GPR_U32(ctx, 3));
label_336890:
    // 0x336890: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x336890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_336894:
    // 0x336894: 0xae6201dc  sw          $v0, 0x1DC($s3)
    ctx->pc = 0x336894u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 476), GPR_U32(ctx, 2));
label_336898:
    // 0x336898: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x336898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_33689c:
    // 0x33689c: 0xae6301e0  sw          $v1, 0x1E0($s3)
    ctx->pc = 0x33689cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 480), GPR_U32(ctx, 3));
label_3368a0:
    // 0x3368a0: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x3368a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_3368a4:
    // 0x3368a4: 0xc1eb53a  jal         func_7AD4E8
label_3368a8:
    if (ctx->pc == 0x3368A8u) {
        ctx->pc = 0x3368A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368A4u;
        // 0x3368a8: 0xae6201e4  sw          $v0, 0x1E4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3368ACu;
        goto label_3368ac;
    }
    ctx->pc = 0x3368A4u;
    SET_GPR_U32(ctx, 31, 0x3368ACu);
    ctx->pc = 0x3368A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3368A4u;
    // 0x3368a8: 0xae6201e4  sw          $v0, 0x1E4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3368A4u, 0x3368ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3368ACu;
label_3368ac:
    // 0x3368ac: 0xae720130  sw          $s2, 0x130($s3)
    ctx->pc = 0x3368acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 304), GPR_U32(ctx, 18));
label_3368b0:
    // 0x3368b0: 0xae750128  sw          $s5, 0x128($s3)
    ctx->pc = 0x3368b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 296), GPR_U32(ctx, 21));
label_3368b4:
    // 0x3368b4: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x3368b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
label_3368b8:
    // 0x3368b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3368bc:
    if (ctx->pc == 0x3368BCu) {
        ctx->pc = 0x3368BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368B8u;
        // 0x3368bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3368C0u;
        goto label_3368c0;
    }
    ctx->pc = 0x3368B8u;
    {
        const bool branch_taken_0x3368b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3368BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368B8u;
        // 0x3368bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3368b8) {
            ctx->pc = 0x3368C8u;
            goto label_3368c8;
        }
    }
    ctx->pc = 0x3368C0u;
label_3368c0:
    // 0x3368c0: 0x8e82004c  lw          $v0, 0x4C($s4)
    ctx->pc = 0x3368c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_3368c4:
    // 0x3368c4: 0x2443001c  addiu       $v1, $v0, 0x1C
    ctx->pc = 0x3368c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_3368c8:
    // 0x3368c8: 0x8e820050  lw          $v0, 0x50($s4)
    ctx->pc = 0x3368c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
label_3368cc:
    // 0x3368cc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3368ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3368d0:
    // 0x3368d0: 0x8e6a0014  lw          $t2, 0x14($s3)
    ctx->pc = 0x3368d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3368d4:
    // 0x3368d4: 0x26650074  addiu       $a1, $s3, 0x74
    ctx->pc = 0x3368d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 116));
label_3368d8:
    // 0x3368d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3368d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3368dc:
    // 0x3368dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3368dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3368e0:
    // 0x3368e0: 0xae62012c  sw          $v0, 0x12C($s3)
    ctx->pc = 0x3368e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 300), GPR_U32(ctx, 2));
label_3368e4:
    // 0x3368e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3368e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3368e8:
    // 0x3368e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3368e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3368ec:
    // 0x3368ec: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x3368ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_3368f0:
    // 0x3368f0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3368f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3368f4:
    // 0x3368f4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3368f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3368f8:
    // 0x3368f8: 0x60f809  jalr        $v1
label_3368fc:
    if (ctx->pc == 0x3368FCu) {
        ctx->pc = 0x3368FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368F8u;
        // 0x3368fc: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336900u;
        goto label_336900;
    }
    ctx->pc = 0x3368F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336900u);
        ctx->pc = 0x3368FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368F8u;
        // 0x3368fc: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3368F8u, 0x336900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336900u;
label_336900:
    // 0x336900: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x336900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_336904:
    // 0x336904: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x336904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_336908:
    // 0x336908: 0xae620080  sw          $v0, 0x80($s3)
    ctx->pc = 0x336908u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 2));
label_33690c:
    // 0x33690c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x33690cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_336910:
    // 0x336910: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x336910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_336914:
    // 0x336914: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x336914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_336918:
    // 0x336918: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x336918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33691c:
    // 0x33691c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x33691cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336920:
    // 0x336920: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x336920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336924:
    // 0x336924: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x336924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336928:
    // 0x336928: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x336928u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33692c:
    // 0x33692c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33692cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336930:
    // 0x336930: 0x3e00008  jr          $ra
label_336934:
    if (ctx->pc == 0x336934u) {
        ctx->pc = 0x336934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336930u;
        // 0x336934: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336938u;
        goto label_fallthrough_0x336930;
    }
    ctx->pc = 0x336930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336930u;
        // 0x336934: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x336930:
    ctx->pc = 0x336938u;
}
