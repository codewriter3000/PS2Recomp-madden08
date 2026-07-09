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

// Function: sub_003843C8
// Address: 0x3843c8 - 0x384888
void sub_003843C8_0x3843c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003843C8_0x3843c8");
#endif

    switch (ctx->pc) {
        case 0x3843c8u: goto label_3843c8;
        case 0x3843ccu: goto label_3843cc;
        case 0x3843d0u: goto label_3843d0;
        case 0x3843d4u: goto label_3843d4;
        case 0x3843d8u: goto label_3843d8;
        case 0x3843dcu: goto label_3843dc;
        case 0x3843e0u: goto label_3843e0;
        case 0x3843e4u: goto label_3843e4;
        case 0x3843e8u: goto label_3843e8;
        case 0x3843ecu: goto label_3843ec;
        case 0x3843f0u: goto label_3843f0;
        case 0x3843f4u: goto label_3843f4;
        case 0x3843f8u: goto label_3843f8;
        case 0x3843fcu: goto label_3843fc;
        case 0x384400u: goto label_384400;
        case 0x384404u: goto label_384404;
        case 0x384408u: goto label_384408;
        case 0x38440cu: goto label_38440c;
        case 0x384410u: goto label_384410;
        case 0x384414u: goto label_384414;
        case 0x384418u: goto label_384418;
        case 0x38441cu: goto label_38441c;
        case 0x384420u: goto label_384420;
        case 0x384424u: goto label_384424;
        case 0x384428u: goto label_384428;
        case 0x38442cu: goto label_38442c;
        case 0x384430u: goto label_384430;
        case 0x384434u: goto label_384434;
        case 0x384438u: goto label_384438;
        case 0x38443cu: goto label_38443c;
        case 0x384440u: goto label_384440;
        case 0x384444u: goto label_384444;
        case 0x384448u: goto label_384448;
        case 0x38444cu: goto label_38444c;
        case 0x384450u: goto label_384450;
        case 0x384454u: goto label_384454;
        case 0x384458u: goto label_384458;
        case 0x38445cu: goto label_38445c;
        case 0x384460u: goto label_384460;
        case 0x384464u: goto label_384464;
        case 0x384468u: goto label_384468;
        case 0x38446cu: goto label_38446c;
        case 0x384470u: goto label_384470;
        case 0x384474u: goto label_384474;
        case 0x384478u: goto label_384478;
        case 0x38447cu: goto label_38447c;
        case 0x384480u: goto label_384480;
        case 0x384484u: goto label_384484;
        case 0x384488u: goto label_384488;
        case 0x38448cu: goto label_38448c;
        case 0x384490u: goto label_384490;
        case 0x384494u: goto label_384494;
        case 0x384498u: goto label_384498;
        case 0x38449cu: goto label_38449c;
        case 0x3844a0u: goto label_3844a0;
        case 0x3844a4u: goto label_3844a4;
        case 0x3844a8u: goto label_3844a8;
        case 0x3844acu: goto label_3844ac;
        case 0x3844b0u: goto label_3844b0;
        case 0x3844b4u: goto label_3844b4;
        case 0x3844b8u: goto label_3844b8;
        case 0x3844bcu: goto label_3844bc;
        case 0x3844c0u: goto label_3844c0;
        case 0x3844c4u: goto label_3844c4;
        case 0x3844c8u: goto label_3844c8;
        case 0x3844ccu: goto label_3844cc;
        case 0x3844d0u: goto label_3844d0;
        case 0x3844d4u: goto label_3844d4;
        case 0x3844d8u: goto label_3844d8;
        case 0x3844dcu: goto label_3844dc;
        case 0x3844e0u: goto label_3844e0;
        case 0x3844e4u: goto label_3844e4;
        case 0x3844e8u: goto label_3844e8;
        case 0x3844ecu: goto label_3844ec;
        case 0x3844f0u: goto label_3844f0;
        case 0x3844f4u: goto label_3844f4;
        case 0x3844f8u: goto label_3844f8;
        case 0x3844fcu: goto label_3844fc;
        case 0x384500u: goto label_384500;
        case 0x384504u: goto label_384504;
        case 0x384508u: goto label_384508;
        case 0x38450cu: goto label_38450c;
        case 0x384510u: goto label_384510;
        case 0x384514u: goto label_384514;
        case 0x384518u: goto label_384518;
        case 0x38451cu: goto label_38451c;
        case 0x384520u: goto label_384520;
        case 0x384524u: goto label_384524;
        case 0x384528u: goto label_384528;
        case 0x38452cu: goto label_38452c;
        case 0x384530u: goto label_384530;
        case 0x384534u: goto label_384534;
        case 0x384538u: goto label_384538;
        case 0x38453cu: goto label_38453c;
        case 0x384540u: goto label_384540;
        case 0x384544u: goto label_384544;
        case 0x384548u: goto label_384548;
        case 0x38454cu: goto label_38454c;
        case 0x384550u: goto label_384550;
        case 0x384554u: goto label_384554;
        case 0x384558u: goto label_384558;
        case 0x38455cu: goto label_38455c;
        case 0x384560u: goto label_384560;
        case 0x384564u: goto label_384564;
        case 0x384568u: goto label_384568;
        case 0x38456cu: goto label_38456c;
        case 0x384570u: goto label_384570;
        case 0x384574u: goto label_384574;
        case 0x384578u: goto label_384578;
        case 0x38457cu: goto label_38457c;
        case 0x384580u: goto label_384580;
        case 0x384584u: goto label_384584;
        case 0x384588u: goto label_384588;
        case 0x38458cu: goto label_38458c;
        case 0x384590u: goto label_384590;
        case 0x384594u: goto label_384594;
        case 0x384598u: goto label_384598;
        case 0x38459cu: goto label_38459c;
        case 0x3845a0u: goto label_3845a0;
        case 0x3845a4u: goto label_3845a4;
        case 0x3845a8u: goto label_3845a8;
        case 0x3845acu: goto label_3845ac;
        case 0x3845b0u: goto label_3845b0;
        case 0x3845b4u: goto label_3845b4;
        case 0x3845b8u: goto label_3845b8;
        case 0x3845bcu: goto label_3845bc;
        case 0x3845c0u: goto label_3845c0;
        case 0x3845c4u: goto label_3845c4;
        case 0x3845c8u: goto label_3845c8;
        case 0x3845ccu: goto label_3845cc;
        case 0x3845d0u: goto label_3845d0;
        case 0x3845d4u: goto label_3845d4;
        case 0x3845d8u: goto label_3845d8;
        case 0x3845dcu: goto label_3845dc;
        case 0x3845e0u: goto label_3845e0;
        case 0x3845e4u: goto label_3845e4;
        case 0x3845e8u: goto label_3845e8;
        case 0x3845ecu: goto label_3845ec;
        case 0x3845f0u: goto label_3845f0;
        case 0x3845f4u: goto label_3845f4;
        case 0x3845f8u: goto label_3845f8;
        case 0x3845fcu: goto label_3845fc;
        case 0x384600u: goto label_384600;
        case 0x384604u: goto label_384604;
        case 0x384608u: goto label_384608;
        case 0x38460cu: goto label_38460c;
        case 0x384610u: goto label_384610;
        case 0x384614u: goto label_384614;
        case 0x384618u: goto label_384618;
        case 0x38461cu: goto label_38461c;
        case 0x384620u: goto label_384620;
        case 0x384624u: goto label_384624;
        case 0x384628u: goto label_384628;
        case 0x38462cu: goto label_38462c;
        case 0x384630u: goto label_384630;
        case 0x384634u: goto label_384634;
        case 0x384638u: goto label_384638;
        case 0x38463cu: goto label_38463c;
        case 0x384640u: goto label_384640;
        case 0x384644u: goto label_384644;
        case 0x384648u: goto label_384648;
        case 0x38464cu: goto label_38464c;
        case 0x384650u: goto label_384650;
        case 0x384654u: goto label_384654;
        case 0x384658u: goto label_384658;
        case 0x38465cu: goto label_38465c;
        case 0x384660u: goto label_384660;
        case 0x384664u: goto label_384664;
        case 0x384668u: goto label_384668;
        case 0x38466cu: goto label_38466c;
        case 0x384670u: goto label_384670;
        case 0x384674u: goto label_384674;
        case 0x384678u: goto label_384678;
        case 0x38467cu: goto label_38467c;
        case 0x384680u: goto label_384680;
        case 0x384684u: goto label_384684;
        case 0x384688u: goto label_384688;
        case 0x38468cu: goto label_38468c;
        case 0x384690u: goto label_384690;
        case 0x384694u: goto label_384694;
        case 0x384698u: goto label_384698;
        case 0x38469cu: goto label_38469c;
        case 0x3846a0u: goto label_3846a0;
        case 0x3846a4u: goto label_3846a4;
        case 0x3846a8u: goto label_3846a8;
        case 0x3846acu: goto label_3846ac;
        case 0x3846b0u: goto label_3846b0;
        case 0x3846b4u: goto label_3846b4;
        case 0x3846b8u: goto label_3846b8;
        case 0x3846bcu: goto label_3846bc;
        case 0x3846c0u: goto label_3846c0;
        case 0x3846c4u: goto label_3846c4;
        case 0x3846c8u: goto label_3846c8;
        case 0x3846ccu: goto label_3846cc;
        case 0x3846d0u: goto label_3846d0;
        case 0x3846d4u: goto label_3846d4;
        case 0x3846d8u: goto label_3846d8;
        case 0x3846dcu: goto label_3846dc;
        case 0x3846e0u: goto label_3846e0;
        case 0x3846e4u: goto label_3846e4;
        case 0x3846e8u: goto label_3846e8;
        case 0x3846ecu: goto label_3846ec;
        case 0x3846f0u: goto label_3846f0;
        case 0x3846f4u: goto label_3846f4;
        case 0x3846f8u: goto label_3846f8;
        case 0x3846fcu: goto label_3846fc;
        case 0x384700u: goto label_384700;
        case 0x384704u: goto label_384704;
        case 0x384708u: goto label_384708;
        case 0x38470cu: goto label_38470c;
        case 0x384710u: goto label_384710;
        case 0x384714u: goto label_384714;
        case 0x384718u: goto label_384718;
        case 0x38471cu: goto label_38471c;
        case 0x384720u: goto label_384720;
        case 0x384724u: goto label_384724;
        case 0x384728u: goto label_384728;
        case 0x38472cu: goto label_38472c;
        case 0x384730u: goto label_384730;
        case 0x384734u: goto label_384734;
        case 0x384738u: goto label_384738;
        case 0x38473cu: goto label_38473c;
        case 0x384740u: goto label_384740;
        case 0x384744u: goto label_384744;
        case 0x384748u: goto label_384748;
        case 0x38474cu: goto label_38474c;
        case 0x384750u: goto label_384750;
        case 0x384754u: goto label_384754;
        case 0x384758u: goto label_384758;
        case 0x38475cu: goto label_38475c;
        case 0x384760u: goto label_384760;
        case 0x384764u: goto label_384764;
        case 0x384768u: goto label_384768;
        case 0x38476cu: goto label_38476c;
        case 0x384770u: goto label_384770;
        case 0x384774u: goto label_384774;
        case 0x384778u: goto label_384778;
        case 0x38477cu: goto label_38477c;
        case 0x384780u: goto label_384780;
        case 0x384784u: goto label_384784;
        case 0x384788u: goto label_384788;
        case 0x38478cu: goto label_38478c;
        case 0x384790u: goto label_384790;
        case 0x384794u: goto label_384794;
        case 0x384798u: goto label_384798;
        case 0x38479cu: goto label_38479c;
        case 0x3847a0u: goto label_3847a0;
        case 0x3847a4u: goto label_3847a4;
        case 0x3847a8u: goto label_3847a8;
        case 0x3847acu: goto label_3847ac;
        case 0x3847b0u: goto label_3847b0;
        case 0x3847b4u: goto label_3847b4;
        case 0x3847b8u: goto label_3847b8;
        case 0x3847bcu: goto label_3847bc;
        case 0x3847c0u: goto label_3847c0;
        case 0x3847c4u: goto label_3847c4;
        case 0x3847c8u: goto label_3847c8;
        case 0x3847ccu: goto label_3847cc;
        case 0x3847d0u: goto label_3847d0;
        case 0x3847d4u: goto label_3847d4;
        case 0x3847d8u: goto label_3847d8;
        case 0x3847dcu: goto label_3847dc;
        case 0x3847e0u: goto label_3847e0;
        case 0x3847e4u: goto label_3847e4;
        case 0x3847e8u: goto label_3847e8;
        case 0x3847ecu: goto label_3847ec;
        case 0x3847f0u: goto label_3847f0;
        case 0x3847f4u: goto label_3847f4;
        case 0x3847f8u: goto label_3847f8;
        case 0x3847fcu: goto label_3847fc;
        case 0x384800u: goto label_384800;
        case 0x384804u: goto label_384804;
        case 0x384808u: goto label_384808;
        case 0x38480cu: goto label_38480c;
        case 0x384810u: goto label_384810;
        case 0x384814u: goto label_384814;
        case 0x384818u: goto label_384818;
        case 0x38481cu: goto label_38481c;
        case 0x384820u: goto label_384820;
        case 0x384824u: goto label_384824;
        case 0x384828u: goto label_384828;
        case 0x38482cu: goto label_38482c;
        case 0x384830u: goto label_384830;
        case 0x384834u: goto label_384834;
        case 0x384838u: goto label_384838;
        case 0x38483cu: goto label_38483c;
        case 0x384840u: goto label_384840;
        case 0x384844u: goto label_384844;
        case 0x384848u: goto label_384848;
        case 0x38484cu: goto label_38484c;
        case 0x384850u: goto label_384850;
        case 0x384854u: goto label_384854;
        case 0x384858u: goto label_384858;
        case 0x38485cu: goto label_38485c;
        case 0x384860u: goto label_384860;
        case 0x384864u: goto label_384864;
        case 0x384868u: goto label_384868;
        case 0x38486cu: goto label_38486c;
        case 0x384870u: goto label_384870;
        case 0x384874u: goto label_384874;
        case 0x384878u: goto label_384878;
        case 0x38487cu: goto label_38487c;
        case 0x384880u: goto label_384880;
        case 0x384884u: goto label_384884;
        default: break;
    }

    ctx->pc = 0x3843c8u;

label_3843c8:
    // 0x3843c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3843c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3843cc:
    // 0x3843cc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3843ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3843d0:
    // 0x3843d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3843d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3843d4:
    // 0x3843d4: 0x24c604c8  addiu       $a2, $a2, 0x4C8
    ctx->pc = 0x3843d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1224));
label_3843d8:
    // 0x3843d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3843d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3843dc:
    // 0x3843dc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3843dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3843e0:
    // 0x3843e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3843e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3843e4:
    // 0x3843e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3843e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3843e8:
    // 0x3843e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3843e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3843ec:
    // 0x3843ec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3843ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3843f0:
    // 0x3843f0: 0x26510018  addiu       $s1, $s2, 0x18
    ctx->pc = 0x3843f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_3843f4:
    // 0x3843f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3843f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3843f8:
    // 0x3843f8: 0xc0e3caa  jal         func_38F2A8
label_3843fc:
    if (ctx->pc == 0x3843FCu) {
        ctx->pc = 0x3843FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3843F8u;
        // 0x3843fc: 0x2654002c  addiu       $s4, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384400u;
        goto label_384400;
    }
    ctx->pc = 0x3843F8u;
    SET_GPR_U32(ctx, 31, 0x384400u);
    ctx->pc = 0x3843FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3843F8u;
    // 0x3843fc: 0x2654002c  addiu       $s4, $s2, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3843F8u, 0x384400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384400u;
label_384400:
    // 0x384400: 0xc0de552  jal         func_379548
label_384404:
    if (ctx->pc == 0x384404u) {
        ctx->pc = 0x384404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384400u;
        // 0x384404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384408u;
        goto label_384408;
    }
    ctx->pc = 0x384400u;
    SET_GPR_U32(ctx, 31, 0x384408u);
    ctx->pc = 0x384404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384400u;
    // 0x384404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379548u, 0x384400u, 0x384408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384408u;
label_384408:
    // 0x384408: 0xc0de564  jal         func_379590
label_38440c:
    if (ctx->pc == 0x38440Cu) {
        ctx->pc = 0x38440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384408u;
        // 0x38440c: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384410u;
        goto label_384410;
    }
    ctx->pc = 0x384408u;
    SET_GPR_U32(ctx, 31, 0x384410u);
    ctx->pc = 0x38440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384408u;
    // 0x38440c: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379590u, 0x384408u, 0x384410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384410u;
label_384410:
    // 0x384410: 0xc0de576  jal         func_3795D8
label_384414:
    if (ctx->pc == 0x384414u) {
        ctx->pc = 0x384414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384410u;
        // 0x384414: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384418u;
        goto label_384418;
    }
    ctx->pc = 0x384410u;
    SET_GPR_U32(ctx, 31, 0x384418u);
    ctx->pc = 0x384414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384410u;
    // 0x384414: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795D8u, 0x384410u, 0x384418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384418u;
label_384418:
    // 0x384418: 0xc0de5be  jal         func_3796F8
label_38441c:
    if (ctx->pc == 0x38441Cu) {
        ctx->pc = 0x38441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384418u;
        // 0x38441c: 0x26440024  addiu       $a0, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384420u;
        goto label_384420;
    }
    ctx->pc = 0x384418u;
    SET_GPR_U32(ctx, 31, 0x384420u);
    ctx->pc = 0x38441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384418u;
    // 0x38441c: 0x26440024  addiu       $a0, $s2, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3796F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3796F8u, 0x384418u, 0x384420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384420u;
label_384420:
    // 0x384420: 0xc0de4b0  jal         func_3792C0
label_384424:
    if (ctx->pc == 0x384424u) {
        ctx->pc = 0x384424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384420u;
        // 0x384424: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384428u;
        goto label_384428;
    }
    ctx->pc = 0x384420u;
    SET_GPR_U32(ctx, 31, 0x384428u);
    ctx->pc = 0x384424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384420u;
    // 0x384424: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3792C0u, 0x384420u, 0x384428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384428u;
label_384428:
    // 0x384428: 0xc0d89e6  jal         func_362798
label_38442c:
    if (ctx->pc == 0x38442Cu) {
        ctx->pc = 0x38442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384428u;
        // 0x38442c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384430u;
        goto label_384430;
    }
    ctx->pc = 0x384428u;
    SET_GPR_U32(ctx, 31, 0x384430u);
    ctx->pc = 0x38442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384428u;
    // 0x38442c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x384428u, 0x384430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384430u;
label_384430:
    // 0x384430: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x384430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_384434:
    // 0x384434: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x384434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_384438:
    // 0x384438: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x384438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_38443c:
    // 0x38443c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38443cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_384440:
    // 0x384440: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x384440u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_384444:
    // 0x384444: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x384444u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_384448:
    // 0x384448: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x384448u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_38444c:
    // 0x38444c: 0x24c6ea30  addiu       $a2, $a2, -0x15D0
    ctx->pc = 0x38444cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961712));
label_384450:
    // 0x384450: 0x24e7ea10  addiu       $a3, $a3, -0x15F0
    ctx->pc = 0x384450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961680));
label_384454:
    // 0x384454: 0x2508e9f0  addiu       $t0, $t0, -0x1610
    ctx->pc = 0x384454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961648));
label_384458:
    // 0x384458: 0x2529eab8  addiu       $t1, $t1, -0x1548
    ctx->pc = 0x384458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961848));
label_38445c:
    // 0x38445c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x38445cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_384460:
    // 0x384460: 0x2463ea90  addiu       $v1, $v1, -0x1570
    ctx->pc = 0x384460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961808));
label_384464:
    // 0x384464: 0x2442ea70  addiu       $v0, $v0, -0x1590
    ctx->pc = 0x384464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961776));
label_384468:
    // 0x384468: 0x24a5ea50  addiu       $a1, $a1, -0x15B0
    ctx->pc = 0x384468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961744));
label_38446c:
    // 0x38446c: 0xae460024  sw          $a2, 0x24($s2)
    ctx->pc = 0x38446cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 6));
label_384470:
    // 0x384470: 0xae470028  sw          $a3, 0x28($s2)
    ctx->pc = 0x384470u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 7));
label_384474:
    // 0x384474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x384474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_384478:
    // 0x384478: 0xae48002c  sw          $t0, 0x2C($s2)
    ctx->pc = 0x384478u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 8));
label_38447c:
    // 0x38447c: 0xae490004  sw          $t1, 0x4($s2)
    ctx->pc = 0x38447cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 9));
label_384480:
    // 0x384480: 0xae4a0030  sw          $t2, 0x30($s2)
    ctx->pc = 0x384480u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 10));
label_384484:
    // 0x384484: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x384484u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
label_384488:
    // 0x384488: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x384488u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_38448c:
    // 0x38448c: 0xae450020  sw          $a1, 0x20($s2)
    ctx->pc = 0x38448cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 5));
label_384490:
    // 0x384490: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x384490u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
label_384494:
    // 0x384494: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x384494u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
label_384498:
    // 0x384498: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x384498u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
label_38449c:
    // 0x38449c: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x38449cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
label_3844a0:
    // 0x3844a0: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x3844a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
label_3844a4:
    // 0x3844a4: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x3844a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
label_3844a8:
    // 0x3844a8: 0x8f905a70  lw          $s0, 0x5A70($gp)
    ctx->pc = 0x3844a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
label_3844ac:
    // 0x3844ac: 0xc115d5a  jal         func_457568
label_3844b0:
    if (ctx->pc == 0x3844B0u) {
        ctx->pc = 0x3844B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3844ACu;
        // 0x3844b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3844B4u;
        goto label_3844b4;
    }
    ctx->pc = 0x3844ACu;
    SET_GPR_U32(ctx, 31, 0x3844B4u);
    ctx->pc = 0x3844B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3844ACu;
    // 0x3844b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3844ACu, 0x3844B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3844B4u;
label_3844b4:
    // 0x3844b4: 0xae500034  sw          $s0, 0x34($s2)
    ctx->pc = 0x3844b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 16));
label_3844b8:
    // 0x3844b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3844b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3844bc:
    // 0x3844bc: 0xc115d5a  jal         func_457568
label_3844c0:
    if (ctx->pc == 0x3844C0u) {
        ctx->pc = 0x3844C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3844BCu;
        // 0x3844c0: 0x8f845a70  lw          $a0, 0x5A70($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3844C4u;
        goto label_3844c4;
    }
    ctx->pc = 0x3844BCu;
    SET_GPR_U32(ctx, 31, 0x3844C4u);
    ctx->pc = 0x3844C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3844BCu;
    // 0x3844c0: 0x8f845a70  lw          $a0, 0x5A70($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3844BCu, 0x3844C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3844C4u;
label_3844c4:
    // 0x3844c4: 0xc115ad6  jal         func_456B58
label_3844c8:
    if (ctx->pc == 0x3844C8u) {
        ctx->pc = 0x3844C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3844C4u;
        // 0x3844c8: 0xaf805a70  sw          $zero, 0x5A70($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3844CCu;
        goto label_3844cc;
    }
    ctx->pc = 0x3844C4u;
    SET_GPR_U32(ctx, 31, 0x3844CCu);
    ctx->pc = 0x3844C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3844C4u;
    // 0x3844c8: 0xaf805a70  sw          $zero, 0x5A70($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3844C4u, 0x3844CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3844CCu;
label_3844cc:
    // 0x3844cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3844ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3844d0:
    // 0x3844d0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3844d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3844d4:
    // 0x3844d4: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x3844d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_3844d8:
    // 0x3844d8: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x3844d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_3844dc:
    // 0x3844dc: 0x40f809  jalr        $v0
label_3844e0:
    if (ctx->pc == 0x3844E0u) {
        ctx->pc = 0x3844E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3844DCu;
        // 0x3844e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3844E4u;
        goto label_3844e4;
    }
    ctx->pc = 0x3844DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3844E4u);
        ctx->pc = 0x3844E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3844DCu;
        // 0x3844e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3844DCu, 0x3844E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3844E4u;
label_3844e4:
    // 0x3844e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3844e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3844e8:
    // 0x3844e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3844e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3844ec:
    // 0x3844ec: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x3844ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_3844f0:
    // 0x3844f0: 0xc117028  jal         func_45C0A0
label_3844f4:
    if (ctx->pc == 0x3844F4u) {
        ctx->pc = 0x3844F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3844F0u;
        // 0x3844f4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3844F8u;
        goto label_3844f8;
    }
    ctx->pc = 0x3844F0u;
    SET_GPR_U32(ctx, 31, 0x3844F8u);
    ctx->pc = 0x3844F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3844F0u;
    // 0x3844f4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3844F0u, 0x3844F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3844F8u;
label_3844f8:
    // 0x3844f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3844f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3844fc:
    // 0x3844fc: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3844fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_384500:
    // 0x384500: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x384500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_384504:
    // 0x384504: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x384504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_384508:
    // 0x384508: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x384508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38450c:
    // 0x38450c: 0x40f809  jalr        $v0
label_384510:
    if (ctx->pc == 0x384510u) {
        ctx->pc = 0x384510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38450Cu;
        // 0x384510: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384514u;
        goto label_384514;
    }
    ctx->pc = 0x38450Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384514u);
        ctx->pc = 0x384510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38450Cu;
        // 0x384510: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38450Cu, 0x384514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384514u;
label_384514:
    // 0x384514: 0xc117230  jal         func_45C8C0
label_384518:
    if (ctx->pc == 0x384518u) {
        ctx->pc = 0x38451Cu;
        goto label_38451c;
    }
    ctx->pc = 0x384514u;
    SET_GPR_U32(ctx, 31, 0x38451Cu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x384514u, 0x38451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38451Cu;
label_38451c:
    // 0x38451c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38451cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384520:
    // 0x384520: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x384520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_384524:
    // 0x384524: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x384524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_384528:
    // 0x384528: 0xa0f809  jalr        $a1
label_38452c:
    if (ctx->pc == 0x38452Cu) {
        ctx->pc = 0x38452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384528u;
        // 0x38452c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384530u;
        goto label_384530;
    }
    ctx->pc = 0x384528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384530u);
        ctx->pc = 0x38452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384528u;
        // 0x38452c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384528u, 0x384530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384530u;
label_384530:
    // 0x384530: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_384534:
    if (ctx->pc == 0x384534u) {
        ctx->pc = 0x384534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384530u;
        // 0x384534: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384538u;
        goto label_384538;
    }
    ctx->pc = 0x384530u;
    {
        const bool branch_taken_0x384530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x384530) {
            ctx->pc = 0x384534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384530u;
            // 0x384534: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38455Cu;
            goto label_38455c;
        }
    }
    ctx->pc = 0x384538u;
label_384538:
    // 0x384538: 0xc1171a0  jal         func_45C680
label_38453c:
    if (ctx->pc == 0x38453Cu) {
        ctx->pc = 0x384540u;
        goto label_384540;
    }
    ctx->pc = 0x384538u;
    SET_GPR_U32(ctx, 31, 0x384540u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x384538u, 0x384540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384540u;
label_384540:
    // 0x384540: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384544:
    // 0x384544: 0x8e450034  lw          $a1, 0x34($s2)
    ctx->pc = 0x384544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_384548:
    // 0x384548: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x384548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38454c:
    // 0x38454c: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x38454cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_384550:
    // 0x384550: 0xc0f809  jalr        $a2
label_384554:
    if (ctx->pc == 0x384554u) {
        ctx->pc = 0x384554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384550u;
        // 0x384554: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384558u;
        goto label_384558;
    }
    ctx->pc = 0x384550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x384558u);
        ctx->pc = 0x384554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384550u;
        // 0x384554: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384550u, 0x384558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384558u;
label_384558:
    // 0x384558: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x384558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_38455c:
    // 0x38455c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x38455cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_384560:
    // 0x384560: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x384560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_384564:
    // 0x384564: 0x40f809  jalr        $v0
label_384568:
    if (ctx->pc == 0x384568u) {
        ctx->pc = 0x384568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384564u;
        // 0x384568: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38456Cu;
        goto label_38456c;
    }
    ctx->pc = 0x384564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38456Cu);
        ctx->pc = 0x384568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384564u;
        // 0x384568: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384564u, 0x38456Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38456Cu;
label_38456c:
    // 0x38456c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38456cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_384570:
    // 0x384570: 0x8f862994  lw          $a2, 0x2994($gp)
    ctx->pc = 0x384570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10644)));
label_384574:
    // 0x384574: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x384574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_384578:
    // 0x384578: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x384578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38457c:
    // 0x38457c: 0x8f85298c  lw          $a1, 0x298C($gp)
    ctx->pc = 0x38457cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_384580:
    // 0x384580: 0xe0f809  jalr        $a3
label_384584:
    if (ctx->pc == 0x384584u) {
        ctx->pc = 0x384584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384580u;
        // 0x384584: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384588u;
        goto label_384588;
    }
    ctx->pc = 0x384580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x384588u);
        ctx->pc = 0x384584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384580u;
        // 0x384584: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384580u, 0x384588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384588u;
label_384588:
    // 0x384588: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x384588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38458c:
    // 0x38458c: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x38458cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
label_384590:
    // 0x384590: 0xc117028  jal         func_45C0A0
label_384594:
    if (ctx->pc == 0x384594u) {
        ctx->pc = 0x384594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384590u;
        // 0x384594: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x384598u;
        goto label_384598;
    }
    ctx->pc = 0x384590u;
    SET_GPR_U32(ctx, 31, 0x384598u);
    ctx->pc = 0x384594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384590u;
    // 0x384594: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x384590u, 0x384598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384598u;
label_384598:
    // 0x384598: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x384598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38459c:
    // 0x38459c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x38459cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3845a0:
    // 0x3845a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3845a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3845a4:
    // 0x3845a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3845a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3845a8:
    // 0x3845a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3845a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3845ac:
    // 0x3845ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3845acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3845b0:
    // 0x3845b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3845b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3845b4:
    // 0x3845b4: 0x3e00008  jr          $ra
label_3845b8:
    if (ctx->pc == 0x3845B8u) {
        ctx->pc = 0x3845B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3845B4u;
        // 0x3845b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3845BCu;
        goto label_3845bc;
    }
    ctx->pc = 0x3845B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3845B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3845B4u;
        // 0x3845b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3845B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3845BCu;
label_3845bc:
    // 0x3845bc: 0x0  nop
    ctx->pc = 0x3845bcu;
    // NOP
label_3845c0:
    // 0x3845c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3845c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3845c4:
    // 0x3845c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3845c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3845c8:
    // 0x3845c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3845c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3845cc:
    // 0x3845cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3845ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3845d0:
    // 0x3845d0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3845d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3845d4:
    // 0x3845d4: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3845d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3845d8:
    // 0x3845d8: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3845d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3845dc:
    // 0x3845dc: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x3845dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_3845e0:
    // 0x3845e0: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x3845e0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_3845e4:
    // 0x3845e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3845e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3845e8:
    // 0x3845e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3845e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3845ec:
    // 0x3845ec: 0x24c6ea50  addiu       $a2, $a2, -0x15B0
    ctx->pc = 0x3845ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961744));
label_3845f0:
    // 0x3845f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3845f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3845f4:
    // 0x3845f4: 0x24e7ea30  addiu       $a3, $a3, -0x15D0
    ctx->pc = 0x3845f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961712));
label_3845f8:
    // 0x3845f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3845f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3845fc:
    // 0x3845fc: 0x2508ea10  addiu       $t0, $t0, -0x15F0
    ctx->pc = 0x3845fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961680));
label_384600:
    // 0x384600: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x384600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_384604:
    // 0x384604: 0x2529e9f0  addiu       $t1, $t1, -0x1610
    ctx->pc = 0x384604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961648));
label_384608:
    // 0x384608: 0x254aeab8  addiu       $t2, $t2, -0x1548
    ctx->pc = 0x384608u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294961848));
label_38460c:
    // 0x38460c: 0x2463ea70  addiu       $v1, $v1, -0x1590
    ctx->pc = 0x38460cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961776));
label_384610:
    // 0x384610: 0x2442ea90  addiu       $v0, $v0, -0x1570
    ctx->pc = 0x384610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961808));
label_384614:
    // 0x384614: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x384614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_384618:
    // 0x384618: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x384618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_38461c:
    // 0x38461c: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x38461cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_384620:
    // 0x384620: 0xae080028  sw          $t0, 0x28($s0)
    ctx->pc = 0x384620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 8));
label_384624:
    // 0x384624: 0xae09002c  sw          $t1, 0x2C($s0)
    ctx->pc = 0x384624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 9));
label_384628:
    // 0x384628: 0xae0a0004  sw          $t2, 0x4($s0)
    ctx->pc = 0x384628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 10));
label_38462c:
    // 0x38462c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x38462cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_384630:
    // 0x384630: 0xc115ad6  jal         func_456B58
label_384634:
    if (ctx->pc == 0x384634u) {
        ctx->pc = 0x384634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384630u;
        // 0x384634: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384638u;
        goto label_384638;
    }
    ctx->pc = 0x384630u;
    SET_GPR_U32(ctx, 31, 0x384638u);
    ctx->pc = 0x384634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384630u;
    // 0x384634: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x384630u, 0x384638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384638u;
label_384638:
    // 0x384638: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38463c:
    // 0x38463c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x38463cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_384640:
    // 0x384640: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x384640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_384644:
    // 0x384644: 0xa0f809  jalr        $a1
label_384648:
    if (ctx->pc == 0x384648u) {
        ctx->pc = 0x384648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384644u;
        // 0x384648: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38464Cu;
        goto label_38464c;
    }
    ctx->pc = 0x384644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38464Cu);
        ctx->pc = 0x384648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384644u;
        // 0x384648: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384644u, 0x38464Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38464Cu;
label_38464c:
    // 0x38464c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38464cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384650:
    // 0x384650: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x384650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_384654:
    // 0x384654: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x384654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_384658:
    // 0x384658: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x384658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_38465c:
    // 0x38465c: 0xc11703a  jal         func_45C0E8
label_384660:
    if (ctx->pc == 0x384660u) {
        ctx->pc = 0x384660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38465Cu;
        // 0x384660: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384664u;
        goto label_384664;
    }
    ctx->pc = 0x38465Cu;
    SET_GPR_U32(ctx, 31, 0x384664u);
    ctx->pc = 0x384660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38465Cu;
    // 0x384660: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38465Cu, 0x384664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384664u;
label_384664:
    // 0x384664: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x384664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_384668:
    // 0x384668: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_38466c:
    if (ctx->pc == 0x38466Cu) {
        ctx->pc = 0x38466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384668u;
        // 0x38466c: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384670u;
        goto label_384670;
    }
    ctx->pc = 0x384668u;
    {
        const bool branch_taken_0x384668 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x384668) {
            ctx->pc = 0x38466Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384668u;
            // 0x38466c: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384698u;
            goto label_384698;
        }
    }
    ctx->pc = 0x384670u;
label_384670:
    // 0x384670: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x384670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_384674:
    // 0x384674: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x384674u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_384678:
    // 0x384678: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x384678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38467c:
    // 0x38467c: 0x60f809  jalr        $v1
label_384680:
    if (ctx->pc == 0x384680u) {
        ctx->pc = 0x384680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38467Cu;
        // 0x384680: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384684u;
        goto label_384684;
    }
    ctx->pc = 0x38467Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x384684u);
        ctx->pc = 0x384680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38467Cu;
        // 0x384680: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38467Cu, 0x384684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384684u;
label_384684:
    // 0x384684: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x384684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_384688:
    // 0x384688: 0xc115d5a  jal         func_457568
label_38468c:
    if (ctx->pc == 0x38468Cu) {
        ctx->pc = 0x38468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384688u;
        // 0x38468c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384690u;
        goto label_384690;
    }
    ctx->pc = 0x384688u;
    SET_GPR_U32(ctx, 31, 0x384690u);
    ctx->pc = 0x38468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384688u;
    // 0x38468c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384688u, 0x384690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384690u;
label_384690:
    // 0x384690: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x384690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_384694:
    // 0x384694: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x384694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_384698:
    // 0x384698: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_38469c:
    if (ctx->pc == 0x38469Cu) {
        ctx->pc = 0x38469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384698u;
        // 0x38469c: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3846A0u;
        goto label_3846a0;
    }
    ctx->pc = 0x384698u;
    {
        const bool branch_taken_0x384698 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x384698) {
            ctx->pc = 0x38469Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384698u;
            // 0x38469c: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3846C8u;
            goto label_3846c8;
        }
    }
    ctx->pc = 0x3846A0u;
label_3846a0:
    // 0x3846a0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3846a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3846a4:
    // 0x3846a4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3846a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3846a8:
    // 0x3846a8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3846a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3846ac:
    // 0x3846ac: 0x60f809  jalr        $v1
label_3846b0:
    if (ctx->pc == 0x3846B0u) {
        ctx->pc = 0x3846B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846ACu;
        // 0x3846b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3846B4u;
        goto label_3846b4;
    }
    ctx->pc = 0x3846ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3846B4u);
        ctx->pc = 0x3846B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846ACu;
        // 0x3846b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3846ACu, 0x3846B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3846B4u;
label_3846b4:
    // 0x3846b4: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3846b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3846b8:
    // 0x3846b8: 0xc115d5a  jal         func_457568
label_3846bc:
    if (ctx->pc == 0x3846BCu) {
        ctx->pc = 0x3846BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846B8u;
        // 0x3846bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3846C0u;
        goto label_3846c0;
    }
    ctx->pc = 0x3846B8u;
    SET_GPR_U32(ctx, 31, 0x3846C0u);
    ctx->pc = 0x3846BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3846B8u;
    // 0x3846bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3846B8u, 0x3846C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3846C0u;
label_3846c0:
    // 0x3846c0: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3846c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_3846c4:
    // 0x3846c4: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x3846c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3846c8:
    // 0x3846c8: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3846cc:
    if (ctx->pc == 0x3846CCu) {
        ctx->pc = 0x3846CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846C8u;
        // 0x3846cc: 0x8e050048  lw          $a1, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3846D0u;
        goto label_3846d0;
    }
    ctx->pc = 0x3846C8u;
    {
        const bool branch_taken_0x3846c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3846c8) {
            ctx->pc = 0x3846CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3846C8u;
            // 0x3846cc: 0x8e050048  lw          $a1, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3846F8u;
            goto label_3846f8;
        }
    }
    ctx->pc = 0x3846D0u;
label_3846d0:
    // 0x3846d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3846d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3846d4:
    // 0x3846d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3846d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3846d8:
    // 0x3846d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3846d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3846dc:
    // 0x3846dc: 0x60f809  jalr        $v1
label_3846e0:
    if (ctx->pc == 0x3846E0u) {
        ctx->pc = 0x3846E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846DCu;
        // 0x3846e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3846E4u;
        goto label_3846e4;
    }
    ctx->pc = 0x3846DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3846E4u);
        ctx->pc = 0x3846E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846DCu;
        // 0x3846e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3846DCu, 0x3846E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3846E4u;
label_3846e4:
    // 0x3846e4: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3846e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3846e8:
    // 0x3846e8: 0xc115d5a  jal         func_457568
label_3846ec:
    if (ctx->pc == 0x3846ECu) {
        ctx->pc = 0x3846ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846E8u;
        // 0x3846ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3846F0u;
        goto label_3846f0;
    }
    ctx->pc = 0x3846E8u;
    SET_GPR_U32(ctx, 31, 0x3846F0u);
    ctx->pc = 0x3846ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3846E8u;
    // 0x3846ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3846E8u, 0x3846F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3846F0u;
label_3846f0:
    // 0x3846f0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3846f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3846f4:
    // 0x3846f4: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x3846f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3846f8:
    // 0x3846f8: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3846fc:
    if (ctx->pc == 0x3846FCu) {
        ctx->pc = 0x3846FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3846F8u;
        // 0x3846fc: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384700u;
        goto label_384700;
    }
    ctx->pc = 0x3846F8u;
    {
        const bool branch_taken_0x3846f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3846f8) {
            ctx->pc = 0x3846FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3846F8u;
            // 0x3846fc: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384728u;
            goto label_384728;
        }
    }
    ctx->pc = 0x384700u;
label_384700:
    // 0x384700: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x384700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_384704:
    // 0x384704: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x384704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_384708:
    // 0x384708: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x384708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38470c:
    // 0x38470c: 0x60f809  jalr        $v1
label_384710:
    if (ctx->pc == 0x384710u) {
        ctx->pc = 0x384710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38470Cu;
        // 0x384710: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384714u;
        goto label_384714;
    }
    ctx->pc = 0x38470Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x384714u);
        ctx->pc = 0x384710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38470Cu;
        // 0x384710: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38470Cu, 0x384714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384714u;
label_384714:
    // 0x384714: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x384714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_384718:
    // 0x384718: 0xc115d5a  jal         func_457568
label_38471c:
    if (ctx->pc == 0x38471Cu) {
        ctx->pc = 0x38471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384718u;
        // 0x38471c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384720u;
        goto label_384720;
    }
    ctx->pc = 0x384718u;
    SET_GPR_U32(ctx, 31, 0x384720u);
    ctx->pc = 0x38471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384718u;
    // 0x38471c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384718u, 0x384720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384720u;
label_384720:
    // 0x384720: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x384720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_384724:
    // 0x384724: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x384724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_384728:
    // 0x384728: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x384728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_38472c:
    // 0x38472c: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x38472cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_384730:
    // 0x384730: 0x2612002c  addiu       $s2, $s0, 0x2C
    ctx->pc = 0x384730u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_384734:
    // 0x384734: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x384734u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_384738:
    // 0x384738: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x384738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38473c:
    // 0x38473c: 0x40f809  jalr        $v0
label_384740:
    if (ctx->pc == 0x384740u) {
        ctx->pc = 0x384740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38473Cu;
        // 0x384740: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384744u;
        goto label_384744;
    }
    ctx->pc = 0x38473Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384744u);
        ctx->pc = 0x384740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38473Cu;
        // 0x384740: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38473Cu, 0x384744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384744u;
label_384744:
    // 0x384744: 0xc115ad6  jal         func_456B58
label_384748:
    if (ctx->pc == 0x384748u) {
        ctx->pc = 0x38474Cu;
        goto label_38474c;
    }
    ctx->pc = 0x384744u;
    SET_GPR_U32(ctx, 31, 0x38474Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x384744u, 0x38474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38474Cu;
label_38474c:
    // 0x38474c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38474cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384750:
    // 0x384750: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x384750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_384754:
    // 0x384754: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x384754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_384758:
    // 0x384758: 0xa0f809  jalr        $a1
label_38475c:
    if (ctx->pc == 0x38475Cu) {
        ctx->pc = 0x38475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384758u;
        // 0x38475c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384760u;
        goto label_384760;
    }
    ctx->pc = 0x384758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384760u);
        ctx->pc = 0x38475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384758u;
        // 0x38475c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384758u, 0x384760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384760u;
label_384760:
    // 0x384760: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x384760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_384764:
    // 0x384764: 0x8f862994  lw          $a2, 0x2994($gp)
    ctx->pc = 0x384764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10644)));
label_384768:
    // 0x384768: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x384768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38476c:
    // 0x38476c: 0x8f85298c  lw          $a1, 0x298C($gp)
    ctx->pc = 0x38476cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_384770:
    // 0x384770: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x384770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_384774:
    // 0x384774: 0xe0f809  jalr        $a3
label_384778:
    if (ctx->pc == 0x384778u) {
        ctx->pc = 0x384778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384774u;
        // 0x384778: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38477Cu;
        goto label_38477c;
    }
    ctx->pc = 0x384774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x38477Cu);
        ctx->pc = 0x384778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384774u;
        // 0x384778: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384774u, 0x38477Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38477Cu;
label_38477c:
    // 0x38477c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38477cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_384780:
    // 0x384780: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x384780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_384784:
    // 0x384784: 0xc11703a  jal         func_45C0E8
label_384788:
    if (ctx->pc == 0x384788u) {
        ctx->pc = 0x384788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384784u;
        // 0x384788: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38478Cu;
        goto label_38478c;
    }
    ctx->pc = 0x384784u;
    SET_GPR_U32(ctx, 31, 0x38478Cu);
    ctx->pc = 0x384788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384784u;
    // 0x384788: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x384784u, 0x38478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38478Cu;
label_38478c:
    // 0x38478c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x38478cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_384790:
    // 0x384790: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_384794:
    if (ctx->pc == 0x384794u) {
        ctx->pc = 0x384794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384790u;
        // 0x384794: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384798u;
        goto label_384798;
    }
    ctx->pc = 0x384790u;
    {
        const bool branch_taken_0x384790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x384790) {
            ctx->pc = 0x384794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384790u;
            // 0x384794: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3847A4u;
            goto label_3847a4;
        }
    }
    ctx->pc = 0x384798u;
label_384798:
    // 0x384798: 0xc115d3c  jal         func_4574F0
label_38479c:
    if (ctx->pc == 0x38479Cu) {
        ctx->pc = 0x3847A0u;
        goto label_3847a0;
    }
    ctx->pc = 0x384798u;
    SET_GPR_U32(ctx, 31, 0x3847A0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x384798u, 0x3847A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3847A0u;
label_3847a0:
    // 0x3847a0: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3847a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3847a4:
    // 0x3847a4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3847a8:
    if (ctx->pc == 0x3847A8u) {
        ctx->pc = 0x3847A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3847A4u;
        // 0x3847a8: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3847ACu;
        goto label_3847ac;
    }
    ctx->pc = 0x3847A4u;
    {
        const bool branch_taken_0x3847a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3847a4) {
            ctx->pc = 0x3847A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3847A4u;
            // 0x3847a8: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3847B8u;
            goto label_3847b8;
        }
    }
    ctx->pc = 0x3847ACu;
label_3847ac:
    // 0x3847ac: 0xc115d3c  jal         func_4574F0
label_3847b0:
    if (ctx->pc == 0x3847B0u) {
        ctx->pc = 0x3847B4u;
        goto label_3847b4;
    }
    ctx->pc = 0x3847ACu;
    SET_GPR_U32(ctx, 31, 0x3847B4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3847ACu, 0x3847B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3847B4u;
label_3847b4:
    // 0x3847b4: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3847b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3847b8:
    // 0x3847b8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3847bc:
    if (ctx->pc == 0x3847BCu) {
        ctx->pc = 0x3847BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3847B8u;
        // 0x3847bc: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3847C0u;
        goto label_3847c0;
    }
    ctx->pc = 0x3847B8u;
    {
        const bool branch_taken_0x3847b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3847b8) {
            ctx->pc = 0x3847BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3847B8u;
            // 0x3847bc: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3847CCu;
            goto label_3847cc;
        }
    }
    ctx->pc = 0x3847C0u;
label_3847c0:
    // 0x3847c0: 0xc115d3c  jal         func_4574F0
label_3847c4:
    if (ctx->pc == 0x3847C4u) {
        ctx->pc = 0x3847C8u;
        goto label_3847c8;
    }
    ctx->pc = 0x3847C0u;
    SET_GPR_U32(ctx, 31, 0x3847C8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3847C0u, 0x3847C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3847C8u;
label_3847c8:
    // 0x3847c8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3847c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3847cc:
    // 0x3847cc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3847d0:
    if (ctx->pc == 0x3847D0u) {
        ctx->pc = 0x3847D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3847CCu;
        // 0x3847d0: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3847D4u;
        goto label_3847d4;
    }
    ctx->pc = 0x3847CCu;
    {
        const bool branch_taken_0x3847cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3847cc) {
            ctx->pc = 0x3847D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3847CCu;
            // 0x3847d0: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3847E0u;
            goto label_3847e0;
        }
    }
    ctx->pc = 0x3847D4u;
label_3847d4:
    // 0x3847d4: 0xc115d3c  jal         func_4574F0
label_3847d8:
    if (ctx->pc == 0x3847D8u) {
        ctx->pc = 0x3847DCu;
        goto label_3847dc;
    }
    ctx->pc = 0x3847D4u;
    SET_GPR_U32(ctx, 31, 0x3847DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3847D4u, 0x3847DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3847DCu;
label_3847dc:
    // 0x3847dc: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3847dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3847e0:
    // 0x3847e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3847e4:
    if (ctx->pc == 0x3847E4u) {
        ctx->pc = 0x3847E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3847E0u;
        // 0x3847e4: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3847E8u;
        goto label_3847e8;
    }
    ctx->pc = 0x3847E0u;
    {
        const bool branch_taken_0x3847e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3847e0) {
            ctx->pc = 0x3847E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3847E0u;
            // 0x3847e4: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3847F4u;
            goto label_3847f4;
        }
    }
    ctx->pc = 0x3847E8u;
label_3847e8:
    // 0x3847e8: 0xc115d3c  jal         func_4574F0
label_3847ec:
    if (ctx->pc == 0x3847ECu) {
        ctx->pc = 0x3847F0u;
        goto label_3847f0;
    }
    ctx->pc = 0x3847E8u;
    SET_GPR_U32(ctx, 31, 0x3847F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3847E8u, 0x3847F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3847F0u;
label_3847f0:
    // 0x3847f0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3847f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3847f4:
    // 0x3847f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3847f8:
    if (ctx->pc == 0x3847F8u) {
        ctx->pc = 0x3847F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3847F4u;
        // 0x3847f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3847FCu;
        goto label_3847fc;
    }
    ctx->pc = 0x3847F4u;
    {
        const bool branch_taken_0x3847f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3847f4) {
            ctx->pc = 0x3847F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3847F4u;
            // 0x3847f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384808u;
            goto label_384808;
        }
    }
    ctx->pc = 0x3847FCu;
label_3847fc:
    // 0x3847fc: 0xc115d3c  jal         func_4574F0
label_384800:
    if (ctx->pc == 0x384800u) {
        ctx->pc = 0x384804u;
        goto label_384804;
    }
    ctx->pc = 0x3847FCu;
    SET_GPR_U32(ctx, 31, 0x384804u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3847FCu, 0x384804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384804u;
label_384804:
    // 0x384804: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x384804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_384808:
    // 0x384808: 0xc0d89ec  jal         func_3627B0
label_38480c:
    if (ctx->pc == 0x38480Cu) {
        ctx->pc = 0x38480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384808u;
        // 0x38480c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384810u;
        goto label_384810;
    }
    ctx->pc = 0x384808u;
    SET_GPR_U32(ctx, 31, 0x384810u);
    ctx->pc = 0x38480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384808u;
    // 0x38480c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x384808u, 0x384810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384810u;
label_384810:
    // 0x384810: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x384810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_384814:
    // 0x384814: 0xc0de4b6  jal         func_3792D8
label_384818:
    if (ctx->pc == 0x384818u) {
        ctx->pc = 0x384818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384814u;
        // 0x384818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38481Cu;
        goto label_38481c;
    }
    ctx->pc = 0x384814u;
    SET_GPR_U32(ctx, 31, 0x38481Cu);
    ctx->pc = 0x384818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384814u;
    // 0x384818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3792D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3792D8u, 0x384814u, 0x38481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38481Cu;
label_38481c:
    // 0x38481c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38481cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_384820:
    // 0x384820: 0xc0de5c4  jal         func_379710
label_384824:
    if (ctx->pc == 0x384824u) {
        ctx->pc = 0x384824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384820u;
        // 0x384824: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384828u;
        goto label_384828;
    }
    ctx->pc = 0x384820u;
    SET_GPR_U32(ctx, 31, 0x384828u);
    ctx->pc = 0x384824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384820u;
    // 0x384824: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379710u, 0x384820u, 0x384828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384828u;
label_384828:
    // 0x384828: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x384828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_38482c:
    // 0x38482c: 0xc0de57c  jal         func_3795F0
label_384830:
    if (ctx->pc == 0x384830u) {
        ctx->pc = 0x384830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38482Cu;
        // 0x384830: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384834u;
        goto label_384834;
    }
    ctx->pc = 0x38482Cu;
    SET_GPR_U32(ctx, 31, 0x384834u);
    ctx->pc = 0x384830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38482Cu;
    // 0x384830: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795F0u, 0x38482Cu, 0x384834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384834u;
label_384834:
    // 0x384834: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x384834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_384838:
    // 0x384838: 0xc0de56a  jal         func_3795A8
label_38483c:
    if (ctx->pc == 0x38483Cu) {
        ctx->pc = 0x38483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384838u;
        // 0x38483c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384840u;
        goto label_384840;
    }
    ctx->pc = 0x384838u;
    SET_GPR_U32(ctx, 31, 0x384840u);
    ctx->pc = 0x38483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384838u;
    // 0x38483c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795A8u, 0x384838u, 0x384840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384840u;
label_384840:
    // 0x384840: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x384840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_384844:
    // 0x384844: 0xc0de558  jal         func_379560
label_384848:
    if (ctx->pc == 0x384848u) {
        ctx->pc = 0x384848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384844u;
        // 0x384848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38484Cu;
        goto label_38484c;
    }
    ctx->pc = 0x384844u;
    SET_GPR_U32(ctx, 31, 0x38484Cu);
    ctx->pc = 0x384848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384844u;
    // 0x384848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379560u, 0x384844u, 0x38484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38484Cu;
label_38484c:
    // 0x38484c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38484cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_384850:
    // 0x384850: 0xc0e3ccc  jal         func_38F330
label_384854:
    if (ctx->pc == 0x384854u) {
        ctx->pc = 0x384854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384850u;
        // 0x384854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384858u;
        goto label_384858;
    }
    ctx->pc = 0x384850u;
    SET_GPR_U32(ctx, 31, 0x384858u);
    ctx->pc = 0x384854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384850u;
    // 0x384854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x384850u, 0x384858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384858u;
label_384858:
    // 0x384858: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x384858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_38485c:
    // 0x38485c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_384860:
    if (ctx->pc == 0x384860u) {
        ctx->pc = 0x384860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38485Cu;
        // 0x384860: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384864u;
        goto label_384864;
    }
    ctx->pc = 0x38485Cu;
    {
        const bool branch_taken_0x38485c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38485c) {
            ctx->pc = 0x384860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38485Cu;
            // 0x384860: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384870u;
            goto label_384870;
        }
    }
    ctx->pc = 0x384864u;
label_384864:
    // 0x384864: 0xc115cfa  jal         func_4573E8
label_384868:
    if (ctx->pc == 0x384868u) {
        ctx->pc = 0x384868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384864u;
        // 0x384868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38486Cu;
        goto label_38486c;
    }
    ctx->pc = 0x384864u;
    SET_GPR_U32(ctx, 31, 0x38486Cu);
    ctx->pc = 0x384868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384864u;
    // 0x384868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x384864u, 0x38486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38486Cu;
label_38486c:
    // 0x38486c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38486cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_384870:
    // 0x384870: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x384870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_384874:
    // 0x384874: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x384874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_384878:
    // 0x384878: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x384878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38487c:
    // 0x38487c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38487cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_384880:
    // 0x384880: 0x3e00008  jr          $ra
label_384884:
    if (ctx->pc == 0x384884u) {
        ctx->pc = 0x384884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384880u;
        // 0x384884: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384888u;
        goto label_fallthrough_0x384880;
    }
    ctx->pc = 0x384880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384880u;
        // 0x384884: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x384880:
    ctx->pc = 0x384888u;
}
