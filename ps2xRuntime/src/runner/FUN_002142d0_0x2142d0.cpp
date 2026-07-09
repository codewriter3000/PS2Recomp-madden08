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

// Function: FUN_002142d0
// Address: 0x2142d0 - 0x214848
void FUN_002142d0_0x2142d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002142d0_0x2142d0");
#endif

    switch (ctx->pc) {
        case 0x2142d0u: goto label_2142d0;
        case 0x2142d4u: goto label_2142d4;
        case 0x2142d8u: goto label_2142d8;
        case 0x2142dcu: goto label_2142dc;
        case 0x2142e0u: goto label_2142e0;
        case 0x2142e4u: goto label_2142e4;
        case 0x2142e8u: goto label_2142e8;
        case 0x2142ecu: goto label_2142ec;
        case 0x2142f0u: goto label_2142f0;
        case 0x2142f4u: goto label_2142f4;
        case 0x2142f8u: goto label_2142f8;
        case 0x2142fcu: goto label_2142fc;
        case 0x214300u: goto label_214300;
        case 0x214304u: goto label_214304;
        case 0x214308u: goto label_214308;
        case 0x21430cu: goto label_21430c;
        case 0x214310u: goto label_214310;
        case 0x214314u: goto label_214314;
        case 0x214318u: goto label_214318;
        case 0x21431cu: goto label_21431c;
        case 0x214320u: goto label_214320;
        case 0x214324u: goto label_214324;
        case 0x214328u: goto label_214328;
        case 0x21432cu: goto label_21432c;
        case 0x214330u: goto label_214330;
        case 0x214334u: goto label_214334;
        case 0x214338u: goto label_214338;
        case 0x21433cu: goto label_21433c;
        case 0x214340u: goto label_214340;
        case 0x214344u: goto label_214344;
        case 0x214348u: goto label_214348;
        case 0x21434cu: goto label_21434c;
        case 0x214350u: goto label_214350;
        case 0x214354u: goto label_214354;
        case 0x214358u: goto label_214358;
        case 0x21435cu: goto label_21435c;
        case 0x214360u: goto label_214360;
        case 0x214364u: goto label_214364;
        case 0x214368u: goto label_214368;
        case 0x21436cu: goto label_21436c;
        case 0x214370u: goto label_214370;
        case 0x214374u: goto label_214374;
        case 0x214378u: goto label_214378;
        case 0x21437cu: goto label_21437c;
        case 0x214380u: goto label_214380;
        case 0x214384u: goto label_214384;
        case 0x214388u: goto label_214388;
        case 0x21438cu: goto label_21438c;
        case 0x214390u: goto label_214390;
        case 0x214394u: goto label_214394;
        case 0x214398u: goto label_214398;
        case 0x21439cu: goto label_21439c;
        case 0x2143a0u: goto label_2143a0;
        case 0x2143a4u: goto label_2143a4;
        case 0x2143a8u: goto label_2143a8;
        case 0x2143acu: goto label_2143ac;
        case 0x2143b0u: goto label_2143b0;
        case 0x2143b4u: goto label_2143b4;
        case 0x2143b8u: goto label_2143b8;
        case 0x2143bcu: goto label_2143bc;
        case 0x2143c0u: goto label_2143c0;
        case 0x2143c4u: goto label_2143c4;
        case 0x2143c8u: goto label_2143c8;
        case 0x2143ccu: goto label_2143cc;
        case 0x2143d0u: goto label_2143d0;
        case 0x2143d4u: goto label_2143d4;
        case 0x2143d8u: goto label_2143d8;
        case 0x2143dcu: goto label_2143dc;
        case 0x2143e0u: goto label_2143e0;
        case 0x2143e4u: goto label_2143e4;
        case 0x2143e8u: goto label_2143e8;
        case 0x2143ecu: goto label_2143ec;
        case 0x2143f0u: goto label_2143f0;
        case 0x2143f4u: goto label_2143f4;
        case 0x2143f8u: goto label_2143f8;
        case 0x2143fcu: goto label_2143fc;
        case 0x214400u: goto label_214400;
        case 0x214404u: goto label_214404;
        case 0x214408u: goto label_214408;
        case 0x21440cu: goto label_21440c;
        case 0x214410u: goto label_214410;
        case 0x214414u: goto label_214414;
        case 0x214418u: goto label_214418;
        case 0x21441cu: goto label_21441c;
        case 0x214420u: goto label_214420;
        case 0x214424u: goto label_214424;
        case 0x214428u: goto label_214428;
        case 0x21442cu: goto label_21442c;
        case 0x214430u: goto label_214430;
        case 0x214434u: goto label_214434;
        case 0x214438u: goto label_214438;
        case 0x21443cu: goto label_21443c;
        case 0x214440u: goto label_214440;
        case 0x214444u: goto label_214444;
        case 0x214448u: goto label_214448;
        case 0x21444cu: goto label_21444c;
        case 0x214450u: goto label_214450;
        case 0x214454u: goto label_214454;
        case 0x214458u: goto label_214458;
        case 0x21445cu: goto label_21445c;
        case 0x214460u: goto label_214460;
        case 0x214464u: goto label_214464;
        case 0x214468u: goto label_214468;
        case 0x21446cu: goto label_21446c;
        case 0x214470u: goto label_214470;
        case 0x214474u: goto label_214474;
        case 0x214478u: goto label_214478;
        case 0x21447cu: goto label_21447c;
        case 0x214480u: goto label_214480;
        case 0x214484u: goto label_214484;
        case 0x214488u: goto label_214488;
        case 0x21448cu: goto label_21448c;
        case 0x214490u: goto label_214490;
        case 0x214494u: goto label_214494;
        case 0x214498u: goto label_214498;
        case 0x21449cu: goto label_21449c;
        case 0x2144a0u: goto label_2144a0;
        case 0x2144a4u: goto label_2144a4;
        case 0x2144a8u: goto label_2144a8;
        case 0x2144acu: goto label_2144ac;
        case 0x2144b0u: goto label_2144b0;
        case 0x2144b4u: goto label_2144b4;
        case 0x2144b8u: goto label_2144b8;
        case 0x2144bcu: goto label_2144bc;
        case 0x2144c0u: goto label_2144c0;
        case 0x2144c4u: goto label_2144c4;
        case 0x2144c8u: goto label_2144c8;
        case 0x2144ccu: goto label_2144cc;
        case 0x2144d0u: goto label_2144d0;
        case 0x2144d4u: goto label_2144d4;
        case 0x2144d8u: goto label_2144d8;
        case 0x2144dcu: goto label_2144dc;
        case 0x2144e0u: goto label_2144e0;
        case 0x2144e4u: goto label_2144e4;
        case 0x2144e8u: goto label_2144e8;
        case 0x2144ecu: goto label_2144ec;
        case 0x2144f0u: goto label_2144f0;
        case 0x2144f4u: goto label_2144f4;
        case 0x2144f8u: goto label_2144f8;
        case 0x2144fcu: goto label_2144fc;
        case 0x214500u: goto label_214500;
        case 0x214504u: goto label_214504;
        case 0x214508u: goto label_214508;
        case 0x21450cu: goto label_21450c;
        case 0x214510u: goto label_214510;
        case 0x214514u: goto label_214514;
        case 0x214518u: goto label_214518;
        case 0x21451cu: goto label_21451c;
        case 0x214520u: goto label_214520;
        case 0x214524u: goto label_214524;
        case 0x214528u: goto label_214528;
        case 0x21452cu: goto label_21452c;
        case 0x214530u: goto label_214530;
        case 0x214534u: goto label_214534;
        case 0x214538u: goto label_214538;
        case 0x21453cu: goto label_21453c;
        case 0x214540u: goto label_214540;
        case 0x214544u: goto label_214544;
        case 0x214548u: goto label_214548;
        case 0x21454cu: goto label_21454c;
        case 0x214550u: goto label_214550;
        case 0x214554u: goto label_214554;
        case 0x214558u: goto label_214558;
        case 0x21455cu: goto label_21455c;
        case 0x214560u: goto label_214560;
        case 0x214564u: goto label_214564;
        case 0x214568u: goto label_214568;
        case 0x21456cu: goto label_21456c;
        case 0x214570u: goto label_214570;
        case 0x214574u: goto label_214574;
        case 0x214578u: goto label_214578;
        case 0x21457cu: goto label_21457c;
        case 0x214580u: goto label_214580;
        case 0x214584u: goto label_214584;
        case 0x214588u: goto label_214588;
        case 0x21458cu: goto label_21458c;
        case 0x214590u: goto label_214590;
        case 0x214594u: goto label_214594;
        case 0x214598u: goto label_214598;
        case 0x21459cu: goto label_21459c;
        case 0x2145a0u: goto label_2145a0;
        case 0x2145a4u: goto label_2145a4;
        case 0x2145a8u: goto label_2145a8;
        case 0x2145acu: goto label_2145ac;
        case 0x2145b0u: goto label_2145b0;
        case 0x2145b4u: goto label_2145b4;
        case 0x2145b8u: goto label_2145b8;
        case 0x2145bcu: goto label_2145bc;
        case 0x2145c0u: goto label_2145c0;
        case 0x2145c4u: goto label_2145c4;
        case 0x2145c8u: goto label_2145c8;
        case 0x2145ccu: goto label_2145cc;
        case 0x2145d0u: goto label_2145d0;
        case 0x2145d4u: goto label_2145d4;
        case 0x2145d8u: goto label_2145d8;
        case 0x2145dcu: goto label_2145dc;
        case 0x2145e0u: goto label_2145e0;
        case 0x2145e4u: goto label_2145e4;
        case 0x2145e8u: goto label_2145e8;
        case 0x2145ecu: goto label_2145ec;
        case 0x2145f0u: goto label_2145f0;
        case 0x2145f4u: goto label_2145f4;
        case 0x2145f8u: goto label_2145f8;
        case 0x2145fcu: goto label_2145fc;
        case 0x214600u: goto label_214600;
        case 0x214604u: goto label_214604;
        case 0x214608u: goto label_214608;
        case 0x21460cu: goto label_21460c;
        case 0x214610u: goto label_214610;
        case 0x214614u: goto label_214614;
        case 0x214618u: goto label_214618;
        case 0x21461cu: goto label_21461c;
        case 0x214620u: goto label_214620;
        case 0x214624u: goto label_214624;
        case 0x214628u: goto label_214628;
        case 0x21462cu: goto label_21462c;
        case 0x214630u: goto label_214630;
        case 0x214634u: goto label_214634;
        case 0x214638u: goto label_214638;
        case 0x21463cu: goto label_21463c;
        case 0x214640u: goto label_214640;
        case 0x214644u: goto label_214644;
        case 0x214648u: goto label_214648;
        case 0x21464cu: goto label_21464c;
        case 0x214650u: goto label_214650;
        case 0x214654u: goto label_214654;
        case 0x214658u: goto label_214658;
        case 0x21465cu: goto label_21465c;
        case 0x214660u: goto label_214660;
        case 0x214664u: goto label_214664;
        case 0x214668u: goto label_214668;
        case 0x21466cu: goto label_21466c;
        case 0x214670u: goto label_214670;
        case 0x214674u: goto label_214674;
        case 0x214678u: goto label_214678;
        case 0x21467cu: goto label_21467c;
        case 0x214680u: goto label_214680;
        case 0x214684u: goto label_214684;
        case 0x214688u: goto label_214688;
        case 0x21468cu: goto label_21468c;
        case 0x214690u: goto label_214690;
        case 0x214694u: goto label_214694;
        case 0x214698u: goto label_214698;
        case 0x21469cu: goto label_21469c;
        case 0x2146a0u: goto label_2146a0;
        case 0x2146a4u: goto label_2146a4;
        case 0x2146a8u: goto label_2146a8;
        case 0x2146acu: goto label_2146ac;
        case 0x2146b0u: goto label_2146b0;
        case 0x2146b4u: goto label_2146b4;
        case 0x2146b8u: goto label_2146b8;
        case 0x2146bcu: goto label_2146bc;
        case 0x2146c0u: goto label_2146c0;
        case 0x2146c4u: goto label_2146c4;
        case 0x2146c8u: goto label_2146c8;
        case 0x2146ccu: goto label_2146cc;
        case 0x2146d0u: goto label_2146d0;
        case 0x2146d4u: goto label_2146d4;
        case 0x2146d8u: goto label_2146d8;
        case 0x2146dcu: goto label_2146dc;
        case 0x2146e0u: goto label_2146e0;
        case 0x2146e4u: goto label_2146e4;
        case 0x2146e8u: goto label_2146e8;
        case 0x2146ecu: goto label_2146ec;
        case 0x2146f0u: goto label_2146f0;
        case 0x2146f4u: goto label_2146f4;
        case 0x2146f8u: goto label_2146f8;
        case 0x2146fcu: goto label_2146fc;
        case 0x214700u: goto label_214700;
        case 0x214704u: goto label_214704;
        case 0x214708u: goto label_214708;
        case 0x21470cu: goto label_21470c;
        case 0x214710u: goto label_214710;
        case 0x214714u: goto label_214714;
        case 0x214718u: goto label_214718;
        case 0x21471cu: goto label_21471c;
        case 0x214720u: goto label_214720;
        case 0x214724u: goto label_214724;
        case 0x214728u: goto label_214728;
        case 0x21472cu: goto label_21472c;
        case 0x214730u: goto label_214730;
        case 0x214734u: goto label_214734;
        case 0x214738u: goto label_214738;
        case 0x21473cu: goto label_21473c;
        case 0x214740u: goto label_214740;
        case 0x214744u: goto label_214744;
        case 0x214748u: goto label_214748;
        case 0x21474cu: goto label_21474c;
        case 0x214750u: goto label_214750;
        case 0x214754u: goto label_214754;
        case 0x214758u: goto label_214758;
        case 0x21475cu: goto label_21475c;
        case 0x214760u: goto label_214760;
        case 0x214764u: goto label_214764;
        case 0x214768u: goto label_214768;
        case 0x21476cu: goto label_21476c;
        case 0x214770u: goto label_214770;
        case 0x214774u: goto label_214774;
        case 0x214778u: goto label_214778;
        case 0x21477cu: goto label_21477c;
        case 0x214780u: goto label_214780;
        case 0x214784u: goto label_214784;
        case 0x214788u: goto label_214788;
        case 0x21478cu: goto label_21478c;
        case 0x214790u: goto label_214790;
        case 0x214794u: goto label_214794;
        case 0x214798u: goto label_214798;
        case 0x21479cu: goto label_21479c;
        case 0x2147a0u: goto label_2147a0;
        case 0x2147a4u: goto label_2147a4;
        case 0x2147a8u: goto label_2147a8;
        case 0x2147acu: goto label_2147ac;
        case 0x2147b0u: goto label_2147b0;
        case 0x2147b4u: goto label_2147b4;
        case 0x2147b8u: goto label_2147b8;
        case 0x2147bcu: goto label_2147bc;
        case 0x2147c0u: goto label_2147c0;
        case 0x2147c4u: goto label_2147c4;
        case 0x2147c8u: goto label_2147c8;
        case 0x2147ccu: goto label_2147cc;
        case 0x2147d0u: goto label_2147d0;
        case 0x2147d4u: goto label_2147d4;
        case 0x2147d8u: goto label_2147d8;
        case 0x2147dcu: goto label_2147dc;
        case 0x2147e0u: goto label_2147e0;
        case 0x2147e4u: goto label_2147e4;
        case 0x2147e8u: goto label_2147e8;
        case 0x2147ecu: goto label_2147ec;
        case 0x2147f0u: goto label_2147f0;
        case 0x2147f4u: goto label_2147f4;
        case 0x2147f8u: goto label_2147f8;
        case 0x2147fcu: goto label_2147fc;
        case 0x214800u: goto label_214800;
        case 0x214804u: goto label_214804;
        case 0x214808u: goto label_214808;
        case 0x21480cu: goto label_21480c;
        case 0x214810u: goto label_214810;
        case 0x214814u: goto label_214814;
        case 0x214818u: goto label_214818;
        case 0x21481cu: goto label_21481c;
        case 0x214820u: goto label_214820;
        case 0x214824u: goto label_214824;
        case 0x214828u: goto label_214828;
        case 0x21482cu: goto label_21482c;
        case 0x214830u: goto label_214830;
        case 0x214834u: goto label_214834;
        case 0x214838u: goto label_214838;
        case 0x21483cu: goto label_21483c;
        case 0x214840u: goto label_214840;
        case 0x214844u: goto label_214844;
        default: break;
    }

    ctx->pc = 0x2142d0u;

label_2142d0:
    // 0x2142d0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x2142d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_2142d4:
    // 0x2142d4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2142d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2142d8:
    // 0x2142d8: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x2142d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_2142dc:
    // 0x2142dc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2142dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_2142e0:
    // 0x2142e0: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x2142e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
label_2142e4:
    // 0x2142e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2142e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2142e8:
    // 0x2142e8: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x2142e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
label_2142ec:
    // 0x2142ec: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x2142ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2142f0:
    // 0x2142f0: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x2142f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
label_2142f4:
    // 0x2142f4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2142f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2142f8:
    // 0x2142f8: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x2142f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
label_2142fc:
    // 0x2142fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2142fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214300:
    // 0x214300: 0x8f8ad93c  lw          $t2, -0x26C4($gp)
    ctx->pc = 0x214300u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
label_214304:
    // 0x214304: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x214304u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_214308:
    // 0x214308: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x214308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
label_21430c:
    // 0x21430c: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x21430cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
label_214310:
    // 0x214310: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x214310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
label_214314:
    // 0x214314: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x214314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
label_214318:
    // 0x214318: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x214318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
label_21431c:
    // 0x21431c: 0xafa6015c  sw          $a2, 0x15C($sp)
    ctx->pc = 0x21431cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 6));
label_214320:
    // 0x214320: 0xafa70160  sw          $a3, 0x160($sp)
    ctx->pc = 0x214320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 7));
label_214324:
    // 0x214324: 0xafa80164  sw          $t0, 0x164($sp)
    ctx->pc = 0x214324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 8));
label_214328:
    // 0x214328: 0xafa90168  sw          $t1, 0x168($sp)
    ctx->pc = 0x214328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 9));
label_21432c:
    // 0x21432c: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x21432cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
label_214330:
    // 0x214330: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x214330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
label_214334:
    // 0x214334: 0xafa0014c  sw          $zero, 0x14C($sp)
    ctx->pc = 0x214334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
label_214338:
    // 0x214338: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x214338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
label_21433c:
    // 0x21433c: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x21433cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
label_214340:
    // 0x214340: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x214340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
label_214344:
    // 0x214344: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x214344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
label_214348:
    // 0x214348: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x214348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
label_21434c:
    // 0x21434c: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x21434cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
label_214350:
    // 0x214350: 0xafa00138  sw          $zero, 0x138($sp)
    ctx->pc = 0x214350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 0));
label_214354:
    // 0x214354: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x214354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
label_214358:
    // 0x214358: 0x1140012e  beqz        $t2, . + 4 + (0x12E << 2)
label_21435c:
    if (ctx->pc == 0x21435Cu) {
        ctx->pc = 0x21435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214358u;
        // 0x21435c: 0xa3a00130  sb          $zero, 0x130($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214360u;
        goto label_214360;
    }
    ctx->pc = 0x214358u;
    {
        const bool branch_taken_0x214358 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x21435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214358u;
        // 0x21435c: 0xa3a00130  sb          $zero, 0x130($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214358) {
            ctx->pc = 0x214814u;
            goto label_214814;
        }
    }
    ctx->pc = 0x214360u;
label_214360:
    // 0x214360: 0x9383d942  lbu         $v1, -0x26BE($gp)
    ctx->pc = 0x214360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957378)));
label_214364:
    // 0x214364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214368:
    // 0x214368: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_21436c:
    if (ctx->pc == 0x21436Cu) {
        ctx->pc = 0x21436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214368u;
        // 0x21436c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214370u;
        goto label_214370;
    }
    ctx->pc = 0x214368u;
    {
        const bool branch_taken_0x214368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214368u;
        // 0x21436c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214368) {
            ctx->pc = 0x2143C8u;
            goto label_2143c8;
        }
    }
    ctx->pc = 0x214370u;
label_214370:
    // 0x214370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214374:
    // 0x214374: 0x24a59840  addiu       $a1, $a1, -0x67C0
    ctx->pc = 0x214374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940736));
label_214378:
    // 0x214378: 0x27a60134  addiu       $a2, $sp, 0x134
    ctx->pc = 0x214378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
label_21437c:
    // 0x21437c: 0x27a70138  addiu       $a3, $sp, 0x138
    ctx->pc = 0x21437cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
label_214380:
    // 0x214380: 0x27a8013c  addiu       $t0, $sp, 0x13C
    ctx->pc = 0x214380u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
label_214384:
    // 0x214384: 0xc1ff91c  jal         func_7FE470
label_214388:
    if (ctx->pc == 0x214388u) {
        ctx->pc = 0x214388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214384u;
        // 0x214388: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21438Cu;
        goto label_21438c;
    }
    ctx->pc = 0x214384u;
    SET_GPR_U32(ctx, 31, 0x21438Cu);
    ctx->pc = 0x214388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214384u;
    // 0x214388: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214384u, 0x21438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21438Cu;
label_21438c:
    // 0x21438c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21438cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_214390:
    // 0x214390: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_214394:
    if (ctx->pc == 0x214394u) {
        ctx->pc = 0x214394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214390u;
        // 0x214394: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214398u;
        goto label_214398;
    }
    ctx->pc = 0x214390u;
    {
        const bool branch_taken_0x214390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x214394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214390u;
        // 0x214394: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214390) {
            ctx->pc = 0x2143C8u;
            goto label_2143c8;
        }
    }
    ctx->pc = 0x214398u;
label_214398:
    // 0x214398: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_21439c:
    if (ctx->pc == 0x21439Cu) {
        ctx->pc = 0x21439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214398u;
        // 0x21439c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2143A0u;
        goto label_2143a0;
    }
    ctx->pc = 0x214398u;
    {
        const bool branch_taken_0x214398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214398u;
        // 0x21439c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214398) {
            ctx->pc = 0x2143B0u;
            goto label_2143b0;
        }
    }
    ctx->pc = 0x2143A0u;
label_2143a0:
    // 0x2143a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_2143a4:
    if (ctx->pc == 0x2143A4u) {
        ctx->pc = 0x2143A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143A0u;
        // 0x2143a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2143A8u;
        goto label_2143a8;
    }
    ctx->pc = 0x2143A0u;
    {
        const bool branch_taken_0x2143a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2143A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143A0u;
        // 0x2143a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2143a0) {
            ctx->pc = 0x2143B0u;
            goto label_2143b0;
        }
    }
    ctx->pc = 0x2143A8u;
label_2143a8:
    // 0x2143a8: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
label_2143ac:
    if (ctx->pc == 0x2143ACu) {
        ctx->pc = 0x2143B0u;
        goto label_2143b0;
    }
    ctx->pc = 0x2143A8u;
    {
        const bool branch_taken_0x2143a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2143a8) {
            ctx->pc = 0x2143C8u;
            goto label_2143c8;
        }
    }
    ctx->pc = 0x2143B0u;
label_2143b0:
    // 0x2143b0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_2143b4:
    if (ctx->pc == 0x2143B4u) {
        ctx->pc = 0x2143B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143B0u;
        // 0x2143b4: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2143B8u;
        goto label_2143b8;
    }
    ctx->pc = 0x2143B0u;
    {
        const bool branch_taken_0x2143b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2143B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143B0u;
        // 0x2143b4: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2143b0) {
            ctx->pc = 0x2143C8u;
            goto label_2143c8;
        }
    }
    ctx->pc = 0x2143B8u;
label_2143b8:
    // 0x2143b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2143b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2143bc:
    // 0x2143bc: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x2143bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
label_2143c0:
    // 0x2143c0: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x2143c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_2143c4:
    // 0x2143c4: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x2143c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
label_2143c8:
    // 0x2143c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2143c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2143cc:
    // 0x2143cc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2143ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2143d0:
    // 0x2143d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2143d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2143d4:
    // 0x2143d4: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x2143d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
label_2143d8:
    // 0x2143d8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2143d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_2143dc:
    // 0x2143dc: 0x16000105  bnez        $s0, . + 4 + (0x105 << 2)
label_2143e0:
    if (ctx->pc == 0x2143E0u) {
        ctx->pc = 0x2143E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143DCu;
        // 0x2143e0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2143E4u;
        goto label_2143e4;
    }
    ctx->pc = 0x2143DCu;
    {
        const bool branch_taken_0x2143dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2143E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143DCu;
        // 0x2143e0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2143dc) {
            ctx->pc = 0x2147F4u;
            goto label_2147f4;
        }
    }
    ctx->pc = 0x2143E4u;
label_2143e4:
    // 0x2143e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2143e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_2143e8:
    // 0x2143e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2143e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2143ec:
    // 0x2143ec: 0x24a598a0  addiu       $a1, $a1, -0x6760
    ctx->pc = 0x2143ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940832));
label_2143f0:
    // 0x2143f0: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x2143f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_2143f4:
    // 0x2143f4: 0x27a70144  addiu       $a3, $sp, 0x144
    ctx->pc = 0x2143f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
label_2143f8:
    // 0x2143f8: 0x27a80148  addiu       $t0, $sp, 0x148
    ctx->pc = 0x2143f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
label_2143fc:
    // 0x2143fc: 0x27a9014c  addiu       $t1, $sp, 0x14C
    ctx->pc = 0x2143fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
label_214400:
    // 0x214400: 0xc1ff91c  jal         func_7FE470
label_214404:
    if (ctx->pc == 0x214404u) {
        ctx->pc = 0x214404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214400u;
        // 0x214404: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214408u;
        goto label_214408;
    }
    ctx->pc = 0x214400u;
    SET_GPR_U32(ctx, 31, 0x214408u);
    ctx->pc = 0x214404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214400u;
    // 0x214404: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214400u, 0x214408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214408u;
label_214408:
    // 0x214408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x214408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21440c:
    // 0x21440c: 0x160000fa  bnez        $s0, . + 4 + (0xFA << 2)
label_214410:
    if (ctx->pc == 0x214410u) {
        ctx->pc = 0x214410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21440Cu;
        // 0x214410: 0x8fa40168  lw          $a0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214414u;
        goto label_214414;
    }
    ctx->pc = 0x21440Cu;
    {
        const bool branch_taken_0x21440c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x214410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21440Cu;
        // 0x214410: 0x8fa40168  lw          $a0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21440c) {
            ctx->pc = 0x2147F8u;
            goto label_2147f8;
        }
    }
    ctx->pc = 0x214414u;
label_214414:
    // 0x214414: 0x8fa80144  lw          $t0, 0x144($sp)
    ctx->pc = 0x214414u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_214418:
    // 0x214418: 0x2d02003c  sltiu       $v0, $t0, 0x3C
    ctx->pc = 0x214418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_21441c:
    // 0x21441c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_214420:
    if (ctx->pc == 0x214420u) {
        ctx->pc = 0x214420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21441Cu;
        // 0x214420: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214424u;
        goto label_214424;
    }
    ctx->pc = 0x21441Cu;
    {
        const bool branch_taken_0x21441c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21441c) {
            ctx->pc = 0x214420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21441Cu;
            // 0x214420: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21445Cu;
            goto label_21445c;
        }
    }
    ctx->pc = 0x214424u;
label_214424:
    // 0x214424: 0x2502ffc4  addiu       $v0, $t0, -0x3C
    ctx->pc = 0x214424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967236));
label_214428:
    // 0x214428: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x214428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_21442c:
    // 0x21442c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_214430:
    if (ctx->pc == 0x214430u) {
        ctx->pc = 0x214430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21442Cu;
        // 0x214430: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214434u;
        goto label_214434;
    }
    ctx->pc = 0x21442Cu;
    {
        const bool branch_taken_0x21442c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21442c) {
            ctx->pc = 0x214430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21442Cu;
            // 0x214430: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21445Cu;
            goto label_21445c;
        }
    }
    ctx->pc = 0x214434u;
label_214434:
    // 0x214434: 0x2502ffba  addiu       $v0, $t0, -0x46
    ctx->pc = 0x214434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967226));
label_214438:
    // 0x214438: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x214438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_21443c:
    // 0x21443c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_214440:
    if (ctx->pc == 0x214440u) {
        ctx->pc = 0x214440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21443Cu;
        // 0x214440: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214444u;
        goto label_214444;
    }
    ctx->pc = 0x21443Cu;
    {
        const bool branch_taken_0x21443c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21443c) {
            ctx->pc = 0x214440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21443Cu;
            // 0x214440: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21445Cu;
            goto label_21445c;
        }
    }
    ctx->pc = 0x214444u;
label_214444:
    // 0x214444: 0x2502ffb4  addiu       $v0, $t0, -0x4C
    ctx->pc = 0x214444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967220));
label_214448:
    // 0x214448: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x214448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_21444c:
    // 0x21444c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_214450:
    if (ctx->pc == 0x214450u) {
        ctx->pc = 0x214450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21444Cu;
        // 0x214450: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214454u;
        goto label_214454;
    }
    ctx->pc = 0x21444Cu;
    {
        const bool branch_taken_0x21444c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21444c) {
            ctx->pc = 0x214450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21444Cu;
            // 0x214450: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21445Cu;
            goto label_21445c;
        }
    }
    ctx->pc = 0x214454u;
label_214454:
    // 0x214454: 0x2508ffae  addiu       $t0, $t0, -0x52
    ctx->pc = 0x214454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967214));
label_214458:
    // 0x214458: 0x2d080008  sltiu       $t0, $t0, 0x8
    ctx->pc = 0x214458u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_21445c:
    // 0x21445c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21445cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_214460:
    // 0x214460: 0x8fa70148  lw          $a3, 0x148($sp)
    ctx->pc = 0x214460u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_214464:
    // 0x214464: 0x24a59910  addiu       $a1, $a1, -0x66F0
    ctx->pc = 0x214464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940944));
label_214468:
    // 0x214468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21446c:
    // 0x21446c: 0xc1ff91c  jal         func_7FE470
label_214470:
    if (ctx->pc == 0x214470u) {
        ctx->pc = 0x214470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21446Cu;
        // 0x214470: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214474u;
        goto label_214474;
    }
    ctx->pc = 0x21446Cu;
    SET_GPR_U32(ctx, 31, 0x214474u);
    ctx->pc = 0x214470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21446Cu;
    // 0x214470: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21446Cu, 0x214474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214474u;
label_214474:
    // 0x214474: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x214474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_214478:
    // 0x214478: 0x160000df  bnez        $s0, . + 4 + (0xDF << 2)
label_21447c:
    if (ctx->pc == 0x21447Cu) {
        ctx->pc = 0x21447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214478u;
        // 0x21447c: 0x8fa40168  lw          $a0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214480u;
        goto label_214480;
    }
    ctx->pc = 0x214478u;
    {
        const bool branch_taken_0x214478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214478u;
        // 0x21447c: 0x8fa40168  lw          $a0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214478) {
            ctx->pc = 0x2147F8u;
            goto label_2147f8;
        }
    }
    ctx->pc = 0x214480u;
label_214480:
    // 0x214480: 0xc19471a  jal         func_651C68
label_214484:
    if (ctx->pc == 0x214484u) {
        ctx->pc = 0x214484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214480u;
        // 0x214484: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214488u;
        goto label_214488;
    }
    ctx->pc = 0x214480u;
    SET_GPR_U32(ctx, 31, 0x214488u);
    ctx->pc = 0x214484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214480u;
    // 0x214484: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x214480u, 0x214488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214488u;
label_214488:
    // 0x214488: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x214488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
label_21448c:
    // 0x21448c: 0x27be0154  addiu       $fp, $sp, 0x154
    ctx->pc = 0x21448cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
label_214490:
    // 0x214490: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x214490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_214494:
    // 0x214494: 0x27b70130  addiu       $s7, $sp, 0x130
    ctx->pc = 0x214494u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_214498:
    // 0x214498: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x214498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
label_21449c:
    // 0x21449c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x21449cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2144a0:
    // 0x2144a0: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x2144a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
label_2144a4:
    // 0x2144a4: 0x0  nop
    ctx->pc = 0x2144a4u;
    // NOP
label_2144a8:
    // 0x2144a8: 0x8fa70174  lw          $a3, 0x174($sp)
    ctx->pc = 0x2144a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_2144ac:
    // 0x2144ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2144acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2144b0:
    // 0x2144b0: 0x24659978  addiu       $a1, $v1, -0x6688
    ctx->pc = 0x2144b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941048));
label_2144b4:
    // 0x2144b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2144b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2144b8:
    // 0x2144b8: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x2144b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2144bc:
    // 0x2144bc: 0xc1ff91c  jal         func_7FE470
label_2144c0:
    if (ctx->pc == 0x2144C0u) {
        ctx->pc = 0x2144C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144BCu;
        // 0x2144c0: 0x2e0482d  daddu       $t1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2144C4u;
        goto label_2144c4;
    }
    ctx->pc = 0x2144BCu;
    SET_GPR_U32(ctx, 31, 0x2144C4u);
    ctx->pc = 0x2144C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2144BCu;
    // 0x2144c0: 0x2e0482d  daddu       $t1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2144BCu, 0x2144C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2144C4u;
label_2144c4:
    // 0x2144c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2144c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2144c8:
    // 0x2144c8: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
label_2144cc:
    if (ctx->pc == 0x2144CCu) {
        ctx->pc = 0x2144CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144C8u;
        // 0x2144cc: 0x8fa50150  lw          $a1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2144D0u;
        goto label_2144d0;
    }
    ctx->pc = 0x2144C8u;
    {
        const bool branch_taken_0x2144c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2144CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144C8u;
        // 0x2144cc: 0x8fa50150  lw          $a1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2144c8) {
            ctx->pc = 0x214628u;
            goto label_214628;
        }
    }
    ctx->pc = 0x2144D0u;
label_2144d0:
    // 0x2144d0: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x2144d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_2144d4:
    // 0x2144d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2144d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2144d8:
    // 0x2144d8: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2144d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_2144dc:
    // 0x2144dc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2144dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2144e0:
    // 0x2144e0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2144e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2144e4:
    // 0x2144e4: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x2144e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_2144e8:
    // 0x2144e8: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x2144e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_2144ec:
    // 0x2144ec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2144ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2144f0:
    // 0x2144f0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2144f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2144f4:
    // 0x2144f4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2144f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2144f8:
    // 0x2144f8: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x2144f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_2144fc:
    // 0x2144fc: 0x93a30130  lbu         $v1, 0x130($sp)
    ctx->pc = 0x2144fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_214500:
    // 0x214500: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x214500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_214504:
    // 0x214504: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x214504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_214508:
    // 0x214508: 0xa043000c  sb          $v1, 0xC($v0)
    ctx->pc = 0x214508u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 3));
label_21450c:
    // 0x21450c: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x21450cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_214510:
    // 0x214510: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_214514:
    if (ctx->pc == 0x214514u) {
        ctx->pc = 0x214514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214510u;
        // 0x214514: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214518u;
        goto label_214518;
    }
    ctx->pc = 0x214510u;
    {
        const bool branch_taken_0x214510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214510u;
        // 0x214514: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214510) {
            ctx->pc = 0x214544u;
            goto label_214544;
        }
    }
    ctx->pc = 0x214518u;
label_214518:
    // 0x214518: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x214518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21451c:
    // 0x21451c: 0x248445c0  addiu       $a0, $a0, 0x45C0
    ctx->pc = 0x21451cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17856));
label_214520:
    // 0x214520: 0x8fa6014c  lw          $a2, 0x14C($sp)
    ctx->pc = 0x214520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_214524:
    // 0x214524: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x214524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_214528:
    // 0x214528: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x214528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_21452c:
    // 0x21452c: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x21452cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_214530:
    // 0x214530: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x214530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_214534:
    // 0x214534: 0x40f809  jalr        $v0
label_214538:
    if (ctx->pc == 0x214538u) {
        ctx->pc = 0x214538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214534u;
        // 0x214538: 0x27a70158  addiu       $a3, $sp, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21453Cu;
        goto label_21453c;
    }
    ctx->pc = 0x214534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21453Cu);
        ctx->pc = 0x214538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214534u;
        // 0x214538: 0x27a70158  addiu       $a3, $sp, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214534u, 0x21453Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21453Cu;
label_21453c:
    // 0x21453c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_214540:
    if (ctx->pc == 0x214540u) {
        ctx->pc = 0x214540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21453Cu;
        // 0x214540: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214544u;
        goto label_214544;
    }
    ctx->pc = 0x21453Cu;
    {
        const bool branch_taken_0x21453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21453Cu;
        // 0x214540: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21453c) {
            ctx->pc = 0x2145A8u;
            goto label_2145a8;
        }
    }
    ctx->pc = 0x214544u;
label_214544:
    // 0x214544: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x214544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_214548:
    // 0x214548: 0x16c30003  bne         $s6, $v1, . + 4 + (0x3 << 2)
label_21454c:
    if (ctx->pc == 0x21454Cu) {
        ctx->pc = 0x21454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214548u;
        // 0x21454c: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214550u;
        goto label_214550;
    }
    ctx->pc = 0x214548u;
    {
        const bool branch_taken_0x214548 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        ctx->pc = 0x21454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214548u;
        // 0x21454c: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214548) {
            ctx->pc = 0x214558u;
            goto label_214558;
        }
    }
    ctx->pc = 0x214550u;
label_214550:
    // 0x214550: 0x10000007  b           . + 4 + (0x7 << 2)
label_214554:
    if (ctx->pc == 0x214554u) {
        ctx->pc = 0x214554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214550u;
        // 0x214554: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214558u;
        goto label_214558;
    }
    ctx->pc = 0x214550u;
    {
        const bool branch_taken_0x214550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214550u;
        // 0x214554: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214550) {
            ctx->pc = 0x214570u;
            goto label_214570;
        }
    }
    ctx->pc = 0x214558u;
label_214558:
    // 0x214558: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_21455c:
    if (ctx->pc == 0x21455Cu) {
        ctx->pc = 0x21455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214558u;
        // 0x21455c: 0x386203f1  xori        $v0, $v1, 0x3F1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1009);
        ctx->in_delay_slot = false;
        ctx->pc = 0x214560u;
        goto label_214560;
    }
    ctx->pc = 0x214558u;
    {
        const bool branch_taken_0x214558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214558u;
        // 0x21455c: 0x386203f1  xori        $v0, $v1, 0x3F1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1009);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214558) {
            ctx->pc = 0x214568u;
            goto label_214568;
        }
    }
    ctx->pc = 0x214560u;
label_214560:
    // 0x214560: 0x10000003  b           . + 4 + (0x3 << 2)
label_214564:
    if (ctx->pc == 0x214564u) {
        ctx->pc = 0x214564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214560u;
        // 0x214564: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214568u;
        goto label_214568;
    }
    ctx->pc = 0x214560u;
    {
        const bool branch_taken_0x214560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214560u;
        // 0x214564: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214560) {
            ctx->pc = 0x214570u;
            goto label_214570;
        }
    }
    ctx->pc = 0x214568u;
label_214568:
    // 0x214568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x214568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21456c:
    // 0x21456c: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x21456cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_214570:
    // 0x214570: 0x27a30158  addiu       $v1, $sp, 0x158
    ctx->pc = 0x214570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
label_214574:
    // 0x214574: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x214574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_214578:
    // 0x214578: 0x8fa7015c  lw          $a3, 0x15C($sp)
    ctx->pc = 0x214578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_21457c:
    // 0x21457c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x21457cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_214580:
    // 0x214580: 0x8fa80160  lw          $t0, 0x160($sp)
    ctx->pc = 0x214580u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_214584:
    // 0x214584: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x214584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_214588:
    // 0x214588: 0x8fa90164  lw          $t1, 0x164($sp)
    ctx->pc = 0x214588u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_21458c:
    // 0x21458c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x21458cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_214590:
    // 0x214590: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x214590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_214594:
    // 0x214594: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x214594u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214598:
    // 0x214598: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x214598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_21459c:
    // 0x21459c: 0xc084684  jal         func_211A10
label_2145a0:
    if (ctx->pc == 0x2145A0u) {
        ctx->pc = 0x2145A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21459Cu;
        // 0x2145a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2145A4u;
        goto label_2145a4;
    }
    ctx->pc = 0x21459Cu;
    SET_GPR_U32(ctx, 31, 0x2145A4u);
    ctx->pc = 0x2145A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21459Cu;
    // 0x2145a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211A10u, 0x21459Cu, 0x2145A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145A4u;
label_2145a4:
    // 0x2145a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2145a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2145a8:
    // 0x2145a8: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
label_2145ac:
    if (ctx->pc == 0x2145ACu) {
        ctx->pc = 0x2145ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145A8u;
        // 0x2145ac: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2145B0u;
        goto label_2145b0;
    }
    ctx->pc = 0x2145A8u;
    {
        const bool branch_taken_0x2145a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2145ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145A8u;
        // 0x2145ac: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145a8) {
            ctx->pc = 0x214628u;
            goto label_214628;
        }
    }
    ctx->pc = 0x2145B0u;
label_2145b0:
    // 0x2145b0: 0x8fa50158  lw          $a1, 0x158($sp)
    ctx->pc = 0x2145b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_2145b4:
    // 0x2145b4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2145b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2145b8:
    // 0x2145b8: 0x9384d942  lbu         $a0, -0x26BE($gp)
    ctx->pc = 0x2145b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957378)));
label_2145bc:
    // 0x2145bc: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2145bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
label_2145c0:
    // 0x2145c0: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
label_2145c4:
    if (ctx->pc == 0x2145C4u) {
        ctx->pc = 0x2145C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145C0u;
        // 0x2145c4: 0xac450024  sw          $a1, 0x24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2145C8u;
        goto label_2145c8;
    }
    ctx->pc = 0x2145C0u;
    {
        const bool branch_taken_0x2145c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2145C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145C0u;
        // 0x2145c4: 0xac450024  sw          $a1, 0x24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145c0) {
            ctx->pc = 0x214620u;
            goto label_214620;
        }
    }
    ctx->pc = 0x2145C8u;
label_2145c8:
    // 0x2145c8: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x2145c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_2145cc:
    // 0x2145cc: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x2145ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_2145d0:
    // 0x2145d0: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
label_2145d4:
    if (ctx->pc == 0x2145D4u) {
        ctx->pc = 0x2145D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145D0u;
        // 0x2145d4: 0x8fa20138  lw          $v0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2145D8u;
        goto label_2145d8;
    }
    ctx->pc = 0x2145D0u;
    {
        const bool branch_taken_0x2145d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2145d0) {
            ctx->pc = 0x2145D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2145D0u;
            // 0x2145d4: 0x8fa20138  lw          $v0, 0x138($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2145ECu;
            goto label_2145ec;
        }
    }
    ctx->pc = 0x2145D8u;
label_2145d8:
    // 0x2145d8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2145d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2145dc:
    // 0x2145dc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2145dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_2145e0:
    // 0x2145e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2145e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2145e4:
    // 0x2145e4: 0x1000000d  b           . + 4 + (0xD << 2)
label_2145e8:
    if (ctx->pc == 0x2145E8u) {
        ctx->pc = 0x2145E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145E4u;
        // 0x2145e8: 0x244200c8  addiu       $v0, $v0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2145ECu;
        goto label_2145ec;
    }
    ctx->pc = 0x2145E4u;
    {
        const bool branch_taken_0x2145e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2145E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145E4u;
        // 0x2145e8: 0x244200c8  addiu       $v0, $v0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145e4) {
            ctx->pc = 0x21461Cu;
            goto label_21461c;
        }
    }
    ctx->pc = 0x2145ECu;
label_2145ec:
    // 0x2145ec: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
label_2145f0:
    if (ctx->pc == 0x2145F0u) {
        ctx->pc = 0x2145F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145ECu;
        // 0x2145f0: 0x8fa2013c  lw          $v0, 0x13C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2145F4u;
        goto label_2145f4;
    }
    ctx->pc = 0x2145ECu;
    {
        const bool branch_taken_0x2145ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2145ec) {
            ctx->pc = 0x2145F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2145ECu;
            // 0x2145f0: 0x8fa2013c  lw          $v0, 0x13C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214608u;
            goto label_214608;
        }
    }
    ctx->pc = 0x2145F4u;
label_2145f4:
    // 0x2145f4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2145f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2145f8:
    // 0x2145f8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2145f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_2145fc:
    // 0x2145fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2145fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_214600:
    // 0x214600: 0x10000006  b           . + 4 + (0x6 << 2)
label_214604:
    if (ctx->pc == 0x214604u) {
        ctx->pc = 0x214604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214600u;
        // 0x214604: 0x24420096  addiu       $v0, $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 150));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214608u;
        goto label_214608;
    }
    ctx->pc = 0x214600u;
    {
        const bool branch_taken_0x214600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214600u;
        // 0x214604: 0x24420096  addiu       $v0, $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214600) {
            ctx->pc = 0x21461Cu;
            goto label_21461c;
        }
    }
    ctx->pc = 0x214608u;
label_214608:
    // 0x214608: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_21460c:
    if (ctx->pc == 0x21460Cu) {
        ctx->pc = 0x21460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214608u;
        // 0x21460c: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214610u;
        goto label_214610;
    }
    ctx->pc = 0x214608u;
    {
        const bool branch_taken_0x214608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214608u;
        // 0x21460c: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214608) {
            ctx->pc = 0x214620u;
            goto label_214620;
        }
    }
    ctx->pc = 0x214610u;
label_214610:
    // 0x214610: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x214610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_214614:
    // 0x214614: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x214614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_214618:
    // 0x214618: 0x24420064  addiu       $v0, $v0, 0x64
    ctx->pc = 0x214618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
label_21461c:
    // 0x21461c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x21461cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_214620:
    // 0x214620: 0x1200ffa1  beqz        $s0, . + 4 + (-0x5F << 2)
label_214624:
    if (ctx->pc == 0x214624u) {
        ctx->pc = 0x214624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214620u;
        // 0x214624: 0x3c030014  lui         $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214628u;
        goto label_214628;
    }
    ctx->pc = 0x214620u;
    {
        const bool branch_taken_0x214620 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x214624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214620u;
        // 0x214624: 0x3c030014  lui         $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214620) {
            ctx->pc = 0x2144A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2144a8;
        }
    }
    ctx->pc = 0x214628u;
label_214628:
    // 0x214628: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x214628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21462c:
    // 0x21462c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_214630:
    if (ctx->pc == 0x214630u) {
        ctx->pc = 0x214630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21462Cu;
        // 0x214630: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214634u;
        goto label_214634;
    }
    ctx->pc = 0x21462Cu;
    {
        const bool branch_taken_0x21462c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x214630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21462Cu;
        // 0x214630: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21462c) {
            ctx->pc = 0x214644u;
            goto label_214644;
        }
    }
    ctx->pc = 0x214634u;
label_214634:
    // 0x214634: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_214638:
    if (ctx->pc == 0x214638u) {
        ctx->pc = 0x214638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214634u;
        // 0x214638: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21463Cu;
        goto label_21463c;
    }
    ctx->pc = 0x214634u;
    {
        const bool branch_taken_0x214634 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x214638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214634u;
        // 0x214638: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214634) {
            ctx->pc = 0x214644u;
            goto label_214644;
        }
    }
    ctx->pc = 0x21463Cu;
label_21463c:
    // 0x21463c: 0x16020071  bne         $s0, $v0, . + 4 + (0x71 << 2)
label_214640:
    if (ctx->pc == 0x214640u) {
        ctx->pc = 0x214640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21463Cu;
        // 0x214640: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214644u;
        goto label_214644;
    }
    ctx->pc = 0x21463Cu;
    {
        const bool branch_taken_0x21463c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x214640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21463Cu;
        // 0x214640: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21463c) {
            ctx->pc = 0x214804u;
            goto label_214804;
        }
    }
    ctx->pc = 0x214644u;
label_214644:
    // 0x214644: 0x3c080021  lui         $t0, 0x21
    ctx->pc = 0x214644u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)33 << 16));
label_214648:
    // 0x214648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21464c:
    // 0x21464c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x21464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_214650:
    // 0x214650: 0x25083838  addiu       $t0, $t0, 0x3838
    ctx->pc = 0x214650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14392));
label_214654:
    // 0x214654: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x214654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_214658:
    // 0x214658: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x214658u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_21465c:
    // 0x21465c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x21465cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214660:
    // 0x214660: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x214660u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214664:
    // 0x214664: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x214664u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214668:
    // 0x214668: 0xc1f6ba2  jal         func_7DAE88
label_21466c:
    if (ctx->pc == 0x21466Cu) {
        ctx->pc = 0x21466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214668u;
        // 0x21466c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214670u;
        goto label_214670;
    }
    ctx->pc = 0x214668u;
    SET_GPR_U32(ctx, 31, 0x214670u);
    ctx->pc = 0x21466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214668u;
    // 0x21466c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x214668u, 0x214670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214670u;
label_214670:
    // 0x214670: 0x27b20028  addiu       $s2, $sp, 0x28
    ctx->pc = 0x214670u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_214674:
    // 0x214674: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x214674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_214678:
    // 0x214678: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x214678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21467c:
    // 0x21467c: 0x0  nop
    ctx->pc = 0x21467cu;
    // NOP
label_214680:
    // 0x214680: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x214680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_214684:
    // 0x214684: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x214684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_214688:
    // 0x214688: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x214688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_21468c:
    // 0x21468c: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x21468cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_214690:
    // 0x214690: 0x0  nop
    ctx->pc = 0x214690u;
    // NOP
label_214694:
    // 0x214694: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_214698:
    if (ctx->pc == 0x214698u) {
        ctx->pc = 0x214698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214694u;
        // 0x214698: 0x2a3a821  addu        $s5, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21469Cu;
        goto label_21469c;
    }
    ctx->pc = 0x214694u;
    {
        const bool branch_taken_0x214694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x214698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214694u;
        // 0x214698: 0x2a3a821  addu        $s5, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214694) {
            ctx->pc = 0x214680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_214680;
        }
    }
    ctx->pc = 0x21469Cu;
label_21469c:
    // 0x21469c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21469cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2146a0:
    // 0x2146a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2146a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2146a4:
    // 0x2146a4: 0x15a042  srl         $s4, $s5, 1
    ctx->pc = 0x2146a4u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
label_2146a8:
    // 0x2146a8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2146a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2146ac:
    // 0x2146ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_2146b0:
    if (ctx->pc == 0x2146B0u) {
        ctx->pc = 0x2146B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146ACu;
        // 0x2146b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2146B4u;
        goto label_2146b4;
    }
    ctx->pc = 0x2146ACu;
    {
        const bool branch_taken_0x2146ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2146B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146ACu;
        // 0x2146b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2146ac) {
            ctx->pc = 0x2146C8u;
            goto label_2146c8;
        }
    }
    ctx->pc = 0x2146B4u;
label_2146b4:
    // 0x2146b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2146b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2146b8:
    // 0x2146b8: 0x0  nop
    ctx->pc = 0x2146b8u;
    // NOP
label_2146bc:
    // 0x2146bc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2146bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_2146c0:
    // 0x2146c0: 0x10000007  b           . + 4 + (0x7 << 2)
label_2146c4:
    if (ctx->pc == 0x2146C4u) {
        ctx->pc = 0x2146C8u;
        goto label_2146c8;
    }
    ctx->pc = 0x2146C0u;
    {
        const bool branch_taken_0x2146c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2146c0) {
            ctx->pc = 0x2146E0u;
            goto label_2146e0;
        }
    }
    ctx->pc = 0x2146C8u;
label_2146c8:
    // 0x2146c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2146c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2146cc:
    // 0x2146cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2146ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2146d0:
    // 0x2146d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2146d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2146d4:
    // 0x2146d4: 0x0  nop
    ctx->pc = 0x2146d4u;
    // NOP
label_2146d8:
    // 0x2146d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2146d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_2146dc:
    // 0x2146dc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2146dcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2146e0:
    // 0x2146e0: 0xc1e0fe0  jal         func_783F80
label_2146e4:
    if (ctx->pc == 0x2146E4u) {
        ctx->pc = 0x2146E8u;
        goto label_2146e8;
    }
    ctx->pc = 0x2146E0u;
    SET_GPR_U32(ctx, 31, 0x2146E8u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2146E0u, 0x2146E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2146E8u;
label_2146e8:
    // 0x2146e8: 0x340580b2  ori         $a1, $zero, 0x80B2
    ctx->pc = 0x2146e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32946);
label_2146ec:
    // 0x2146ec: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x2146ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_2146f0:
    // 0x2146f0: 0xc1e0d1c  jal         func_783470
label_2146f4:
    if (ctx->pc == 0x2146F4u) {
        ctx->pc = 0x2146F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146F0u;
        // 0x2146f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2146F8u;
        goto label_2146f8;
    }
    ctx->pc = 0x2146F0u;
    SET_GPR_U32(ctx, 31, 0x2146F8u);
    ctx->pc = 0x2146F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2146F0u;
    // 0x2146f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x2146F0u, 0x2146F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2146F8u;
label_2146f8:
    // 0x2146f8: 0x6a00006  bltz        $s5, . + 4 + (0x6 << 2)
label_2146fc:
    if (ctx->pc == 0x2146FCu) {
        ctx->pc = 0x2146FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146F8u;
        // 0x2146fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214700u;
        goto label_214700;
    }
    ctx->pc = 0x2146F8u;
    {
        const bool branch_taken_0x2146f8 = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x2146FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146F8u;
        // 0x2146fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2146f8) {
            ctx->pc = 0x214714u;
            goto label_214714;
        }
    }
    ctx->pc = 0x214700u;
label_214700:
    // 0x214700: 0x44956000  mtc1        $s5, $f12
    ctx->pc = 0x214700u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_214704:
    // 0x214704: 0x0  nop
    ctx->pc = 0x214704u;
    // NOP
label_214708:
    // 0x214708: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x214708u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_21470c:
    // 0x21470c: 0x10000007  b           . + 4 + (0x7 << 2)
label_214710:
    if (ctx->pc == 0x214710u) {
        ctx->pc = 0x214714u;
        goto label_214714;
    }
    ctx->pc = 0x21470Cu;
    {
        const bool branch_taken_0x21470c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21470c) {
            ctx->pc = 0x21472Cu;
            goto label_21472c;
        }
    }
    ctx->pc = 0x214714u;
label_214714:
    // 0x214714: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x214714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_214718:
    // 0x214718: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x214718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
label_21471c:
    // 0x21471c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21471cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_214720:
    // 0x214720: 0x0  nop
    ctx->pc = 0x214720u;
    // NOP
label_214724:
    // 0x214724: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x214724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_214728:
    // 0x214728: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x214728u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_21472c:
    // 0x21472c: 0xc1e0fe0  jal         func_783F80
label_214730:
    if (ctx->pc == 0x214730u) {
        ctx->pc = 0x214734u;
        goto label_214734;
    }
    ctx->pc = 0x21472Cu;
    SET_GPR_U32(ctx, 31, 0x214734u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x21472Cu, 0x214734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214734u;
label_214734:
    // 0x214734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_214738:
    // 0x214738: 0xc1e0dc6  jal         func_783718
label_21473c:
    if (ctx->pc == 0x21473Cu) {
        ctx->pc = 0x21473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214738u;
        // 0x21473c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214740u;
        goto label_214740;
    }
    ctx->pc = 0x214738u;
    SET_GPR_U32(ctx, 31, 0x214740u);
    ctx->pc = 0x21473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214738u;
    // 0x21473c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783718u, 0x214738u, 0x214740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214740u;
label_214740:
    // 0x214740: 0xc1e0f02  jal         func_783C08
label_214744:
    if (ctx->pc == 0x214744u) {
        ctx->pc = 0x214744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214740u;
        // 0x214744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214748u;
        goto label_214748;
    }
    ctx->pc = 0x214740u;
    SET_GPR_U32(ctx, 31, 0x214748u);
    ctx->pc = 0x214744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214740u;
    // 0x214744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x214740u, 0x214748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214748u;
label_214748:
    // 0x214748: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x214748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_21474c:
    // 0x21474c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_214750:
    if (ctx->pc == 0x214750u) {
        ctx->pc = 0x214750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21474Cu;
        // 0x214750: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214754u;
        goto label_214754;
    }
    ctx->pc = 0x21474Cu;
    {
        const bool branch_taken_0x21474c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x214750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21474Cu;
        // 0x214750: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21474c) {
            ctx->pc = 0x214768u;
            goto label_214768;
        }
    }
    ctx->pc = 0x214754u;
label_214754:
    // 0x214754: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x214754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_214758:
    // 0x214758: 0x0  nop
    ctx->pc = 0x214758u;
    // NOP
label_21475c:
    // 0x21475c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x21475cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_214760:
    // 0x214760: 0x10000008  b           . + 4 + (0x8 << 2)
label_214764:
    if (ctx->pc == 0x214764u) {
        ctx->pc = 0x214764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214760u;
        // 0x214764: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x214768u;
        goto label_214768;
    }
    ctx->pc = 0x214760u;
    {
        const bool branch_taken_0x214760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214760u;
        // 0x214764: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214760) {
            ctx->pc = 0x214784u;
            goto label_214784;
        }
    }
    ctx->pc = 0x214768u;
label_214768:
    // 0x214768: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x214768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_21476c:
    // 0x21476c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x21476cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_214770:
    // 0x214770: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x214770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_214774:
    // 0x214774: 0x0  nop
    ctx->pc = 0x214774u;
    // NOP
label_214778:
    // 0x214778: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x214778u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_21477c:
    // 0x21477c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x21477cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_214780:
    // 0x214780: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x214780u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_214784:
    // 0x214784: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x214784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_214788:
    // 0x214788: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x214788u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_21478c:
    // 0x21478c: 0xc1e0fe0  jal         func_783F80
label_214790:
    if (ctx->pc == 0x214790u) {
        ctx->pc = 0x214790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21478Cu;
        // 0x214790: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214794u;
        goto label_214794;
    }
    ctx->pc = 0x21478Cu;
    SET_GPR_U32(ctx, 31, 0x214794u);
    ctx->pc = 0x214790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21478Cu;
    // 0x214790: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x21478Cu, 0x214794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214794u;
label_214794:
    // 0x214794: 0x3405fe11  ori         $a1, $zero, 0xFE11
    ctx->pc = 0x214794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65041);
label_214798:
    // 0x214798: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x214798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_21479c:
    // 0x21479c: 0x34a5eb85  ori         $a1, $a1, 0xEB85
    ctx->pc = 0x21479cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)60293);
label_2147a0:
    // 0x2147a0: 0x52cf8  dsll        $a1, $a1, 19
    ctx->pc = 0x2147a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 19);
label_2147a4:
    // 0x2147a4: 0x34a5f5c2  ori         $a1, $a1, 0xF5C2
    ctx->pc = 0x2147a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62914);
label_2147a8:
    // 0x2147a8: 0x52af8  dsll        $a1, $a1, 11
    ctx->pc = 0x2147a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 11);
label_2147ac:
    // 0x2147ac: 0x34a5047b  ori         $a1, $a1, 0x47B
    ctx->pc = 0x2147acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1147);
label_2147b0:
    // 0x2147b0: 0xc1e0d1c  jal         func_783470
label_2147b4:
    if (ctx->pc == 0x2147B4u) {
        ctx->pc = 0x2147B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147B0u;
        // 0x2147b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2147B8u;
        goto label_2147b8;
    }
    ctx->pc = 0x2147B0u;
    SET_GPR_U32(ctx, 31, 0x2147B8u);
    ctx->pc = 0x2147B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2147B0u;
    // 0x2147b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x2147B0u, 0x2147B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2147B8u;
label_2147b8:
    // 0x2147b8: 0xc1e0ece  jal         func_783B38
label_2147bc:
    if (ctx->pc == 0x2147BCu) {
        ctx->pc = 0x2147BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147B8u;
        // 0x2147bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2147C0u;
        goto label_2147c0;
    }
    ctx->pc = 0x2147B8u;
    SET_GPR_U32(ctx, 31, 0x2147C0u);
    ctx->pc = 0x2147BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2147B8u;
    // 0x2147bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783B38u, 0x2147B8u, 0x2147C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2147C0u;
label_2147c0:
    // 0x2147c0: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x2147c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_2147c4:
    // 0x2147c4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2147c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2147c8:
    // 0x2147c8: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x2147c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_2147cc:
    // 0x2147cc: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
label_2147d0:
    if (ctx->pc == 0x2147D0u) {
        ctx->pc = 0x2147D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147CCu;
        // 0x2147d0: 0xafa40170  sw          $a0, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2147D4u;
        goto label_2147d4;
    }
    ctx->pc = 0x2147CCu;
    {
        const bool branch_taken_0x2147cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2147D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147CCu;
        // 0x2147d0: 0xafa40170  sw          $a0, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2147cc) {
            ctx->pc = 0x2146A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2146a8;
        }
    }
    ctx->pc = 0x2147D4u;
label_2147d4:
    // 0x2147d4: 0x8fa30168  lw          $v1, 0x168($sp)
    ctx->pc = 0x2147d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_2147d8:
    // 0x2147d8: 0x2c820065  sltiu       $v0, $a0, 0x65
    ctx->pc = 0x2147d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
label_2147dc:
    // 0x2147dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2147e0:
    if (ctx->pc == 0x2147E0u) {
        ctx->pc = 0x2147E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147DCu;
        // 0x2147e0: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2147E4u;
        goto label_2147e4;
    }
    ctx->pc = 0x2147DCu;
    {
        const bool branch_taken_0x2147dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2147E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147DCu;
        // 0x2147e0: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2147dc) {
            ctx->pc = 0x2147ECu;
            goto label_2147ec;
        }
    }
    ctx->pc = 0x2147E4u;
label_2147e4:
    // 0x2147e4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2147e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2147e8:
    // 0x2147e8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2147e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2147ec:
    // 0x2147ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_2147f0:
    if (ctx->pc == 0x2147F0u) {
        ctx->pc = 0x2147F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147ECu;
        // 0x2147f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2147F4u;
        goto label_2147f4;
    }
    ctx->pc = 0x2147ECu;
    {
        const bool branch_taken_0x2147ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2147F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147ECu;
        // 0x2147f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2147ec) {
            ctx->pc = 0x214800u;
            goto label_214800;
        }
    }
    ctx->pc = 0x2147F4u;
label_2147f4:
    // 0x2147f4: 0x8fa40168  lw          $a0, 0x168($sp)
    ctx->pc = 0x2147f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_2147f8:
    // 0x2147f8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2147f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2147fc:
    // 0x2147fc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2147fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_214800:
    // 0x214800: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x214800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_214804:
    // 0x214804: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_214808:
    if (ctx->pc == 0x214808u) {
        ctx->pc = 0x214808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214804u;
        // 0x214808: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21480Cu;
        goto label_21480c;
    }
    ctx->pc = 0x214804u;
    {
        const bool branch_taken_0x214804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214804u;
        // 0x214808: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214804) {
            ctx->pc = 0x214818u;
            goto label_214818;
        }
    }
    ctx->pc = 0x21480Cu;
label_21480c:
    // 0x21480c: 0xc1ff972  jal         func_7FE5C8
label_214810:
    if (ctx->pc == 0x214810u) {
        ctx->pc = 0x214810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21480Cu;
        // 0x214810: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214814u;
        goto label_214814;
    }
    ctx->pc = 0x21480Cu;
    SET_GPR_U32(ctx, 31, 0x214814u);
    ctx->pc = 0x214810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21480Cu;
    // 0x214810: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21480Cu, 0x214814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214814u;
label_214814:
    // 0x214814: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x214814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_214818:
    // 0x214818: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x214818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_21481c:
    // 0x21481c: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x21481cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_214820:
    // 0x214820: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x214820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_214824:
    // 0x214824: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x214824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_214828:
    // 0x214828: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x214828u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_21482c:
    // 0x21482c: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x21482cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_214830:
    // 0x214830: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x214830u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_214834:
    // 0x214834: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x214834u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_214838:
    // 0x214838: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x214838u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_21483c:
    // 0x21483c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x21483cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_214840:
    // 0x214840: 0x3e00008  jr          $ra
label_214844:
    if (ctx->pc == 0x214844u) {
        ctx->pc = 0x214844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214840u;
        // 0x214844: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214848u;
        goto label_fallthrough_0x214840;
    }
    ctx->pc = 0x214840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214840u;
        // 0x214844: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x214840:
    ctx->pc = 0x214848u;
}
