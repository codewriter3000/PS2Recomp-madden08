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

// Function: sub_008372E8
// Address: 0x8372e8 - 0x8378b8
void sub_008372E8_0x8372e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008372E8_0x8372e8");
#endif

    switch (ctx->pc) {
        case 0x8372e8u: goto label_8372e8;
        case 0x8372ecu: goto label_8372ec;
        case 0x8372f0u: goto label_8372f0;
        case 0x8372f4u: goto label_8372f4;
        case 0x8372f8u: goto label_8372f8;
        case 0x8372fcu: goto label_8372fc;
        case 0x837300u: goto label_837300;
        case 0x837304u: goto label_837304;
        case 0x837308u: goto label_837308;
        case 0x83730cu: goto label_83730c;
        case 0x837310u: goto label_837310;
        case 0x837314u: goto label_837314;
        case 0x837318u: goto label_837318;
        case 0x83731cu: goto label_83731c;
        case 0x837320u: goto label_837320;
        case 0x837324u: goto label_837324;
        case 0x837328u: goto label_837328;
        case 0x83732cu: goto label_83732c;
        case 0x837330u: goto label_837330;
        case 0x837334u: goto label_837334;
        case 0x837338u: goto label_837338;
        case 0x83733cu: goto label_83733c;
        case 0x837340u: goto label_837340;
        case 0x837344u: goto label_837344;
        case 0x837348u: goto label_837348;
        case 0x83734cu: goto label_83734c;
        case 0x837350u: goto label_837350;
        case 0x837354u: goto label_837354;
        case 0x837358u: goto label_837358;
        case 0x83735cu: goto label_83735c;
        case 0x837360u: goto label_837360;
        case 0x837364u: goto label_837364;
        case 0x837368u: goto label_837368;
        case 0x83736cu: goto label_83736c;
        case 0x837370u: goto label_837370;
        case 0x837374u: goto label_837374;
        case 0x837378u: goto label_837378;
        case 0x83737cu: goto label_83737c;
        case 0x837380u: goto label_837380;
        case 0x837384u: goto label_837384;
        case 0x837388u: goto label_837388;
        case 0x83738cu: goto label_83738c;
        case 0x837390u: goto label_837390;
        case 0x837394u: goto label_837394;
        case 0x837398u: goto label_837398;
        case 0x83739cu: goto label_83739c;
        case 0x8373a0u: goto label_8373a0;
        case 0x8373a4u: goto label_8373a4;
        case 0x8373a8u: goto label_8373a8;
        case 0x8373acu: goto label_8373ac;
        case 0x8373b0u: goto label_8373b0;
        case 0x8373b4u: goto label_8373b4;
        case 0x8373b8u: goto label_8373b8;
        case 0x8373bcu: goto label_8373bc;
        case 0x8373c0u: goto label_8373c0;
        case 0x8373c4u: goto label_8373c4;
        case 0x8373c8u: goto label_8373c8;
        case 0x8373ccu: goto label_8373cc;
        case 0x8373d0u: goto label_8373d0;
        case 0x8373d4u: goto label_8373d4;
        case 0x8373d8u: goto label_8373d8;
        case 0x8373dcu: goto label_8373dc;
        case 0x8373e0u: goto label_8373e0;
        case 0x8373e4u: goto label_8373e4;
        case 0x8373e8u: goto label_8373e8;
        case 0x8373ecu: goto label_8373ec;
        case 0x8373f0u: goto label_8373f0;
        case 0x8373f4u: goto label_8373f4;
        case 0x8373f8u: goto label_8373f8;
        case 0x8373fcu: goto label_8373fc;
        case 0x837400u: goto label_837400;
        case 0x837404u: goto label_837404;
        case 0x837408u: goto label_837408;
        case 0x83740cu: goto label_83740c;
        case 0x837410u: goto label_837410;
        case 0x837414u: goto label_837414;
        case 0x837418u: goto label_837418;
        case 0x83741cu: goto label_83741c;
        case 0x837420u: goto label_837420;
        case 0x837424u: goto label_837424;
        case 0x837428u: goto label_837428;
        case 0x83742cu: goto label_83742c;
        case 0x837430u: goto label_837430;
        case 0x837434u: goto label_837434;
        case 0x837438u: goto label_837438;
        case 0x83743cu: goto label_83743c;
        case 0x837440u: goto label_837440;
        case 0x837444u: goto label_837444;
        case 0x837448u: goto label_837448;
        case 0x83744cu: goto label_83744c;
        case 0x837450u: goto label_837450;
        case 0x837454u: goto label_837454;
        case 0x837458u: goto label_837458;
        case 0x83745cu: goto label_83745c;
        case 0x837460u: goto label_837460;
        case 0x837464u: goto label_837464;
        case 0x837468u: goto label_837468;
        case 0x83746cu: goto label_83746c;
        case 0x837470u: goto label_837470;
        case 0x837474u: goto label_837474;
        case 0x837478u: goto label_837478;
        case 0x83747cu: goto label_83747c;
        case 0x837480u: goto label_837480;
        case 0x837484u: goto label_837484;
        case 0x837488u: goto label_837488;
        case 0x83748cu: goto label_83748c;
        case 0x837490u: goto label_837490;
        case 0x837494u: goto label_837494;
        case 0x837498u: goto label_837498;
        case 0x83749cu: goto label_83749c;
        case 0x8374a0u: goto label_8374a0;
        case 0x8374a4u: goto label_8374a4;
        case 0x8374a8u: goto label_8374a8;
        case 0x8374acu: goto label_8374ac;
        case 0x8374b0u: goto label_8374b0;
        case 0x8374b4u: goto label_8374b4;
        case 0x8374b8u: goto label_8374b8;
        case 0x8374bcu: goto label_8374bc;
        case 0x8374c0u: goto label_8374c0;
        case 0x8374c4u: goto label_8374c4;
        case 0x8374c8u: goto label_8374c8;
        case 0x8374ccu: goto label_8374cc;
        case 0x8374d0u: goto label_8374d0;
        case 0x8374d4u: goto label_8374d4;
        case 0x8374d8u: goto label_8374d8;
        case 0x8374dcu: goto label_8374dc;
        case 0x8374e0u: goto label_8374e0;
        case 0x8374e4u: goto label_8374e4;
        case 0x8374e8u: goto label_8374e8;
        case 0x8374ecu: goto label_8374ec;
        case 0x8374f0u: goto label_8374f0;
        case 0x8374f4u: goto label_8374f4;
        case 0x8374f8u: goto label_8374f8;
        case 0x8374fcu: goto label_8374fc;
        case 0x837500u: goto label_837500;
        case 0x837504u: goto label_837504;
        case 0x837508u: goto label_837508;
        case 0x83750cu: goto label_83750c;
        case 0x837510u: goto label_837510;
        case 0x837514u: goto label_837514;
        case 0x837518u: goto label_837518;
        case 0x83751cu: goto label_83751c;
        case 0x837520u: goto label_837520;
        case 0x837524u: goto label_837524;
        case 0x837528u: goto label_837528;
        case 0x83752cu: goto label_83752c;
        case 0x837530u: goto label_837530;
        case 0x837534u: goto label_837534;
        case 0x837538u: goto label_837538;
        case 0x83753cu: goto label_83753c;
        case 0x837540u: goto label_837540;
        case 0x837544u: goto label_837544;
        case 0x837548u: goto label_837548;
        case 0x83754cu: goto label_83754c;
        case 0x837550u: goto label_837550;
        case 0x837554u: goto label_837554;
        case 0x837558u: goto label_837558;
        case 0x83755cu: goto label_83755c;
        case 0x837560u: goto label_837560;
        case 0x837564u: goto label_837564;
        case 0x837568u: goto label_837568;
        case 0x83756cu: goto label_83756c;
        case 0x837570u: goto label_837570;
        case 0x837574u: goto label_837574;
        case 0x837578u: goto label_837578;
        case 0x83757cu: goto label_83757c;
        case 0x837580u: goto label_837580;
        case 0x837584u: goto label_837584;
        case 0x837588u: goto label_837588;
        case 0x83758cu: goto label_83758c;
        case 0x837590u: goto label_837590;
        case 0x837594u: goto label_837594;
        case 0x837598u: goto label_837598;
        case 0x83759cu: goto label_83759c;
        case 0x8375a0u: goto label_8375a0;
        case 0x8375a4u: goto label_8375a4;
        case 0x8375a8u: goto label_8375a8;
        case 0x8375acu: goto label_8375ac;
        case 0x8375b0u: goto label_8375b0;
        case 0x8375b4u: goto label_8375b4;
        case 0x8375b8u: goto label_8375b8;
        case 0x8375bcu: goto label_8375bc;
        case 0x8375c0u: goto label_8375c0;
        case 0x8375c4u: goto label_8375c4;
        case 0x8375c8u: goto label_8375c8;
        case 0x8375ccu: goto label_8375cc;
        case 0x8375d0u: goto label_8375d0;
        case 0x8375d4u: goto label_8375d4;
        case 0x8375d8u: goto label_8375d8;
        case 0x8375dcu: goto label_8375dc;
        case 0x8375e0u: goto label_8375e0;
        case 0x8375e4u: goto label_8375e4;
        case 0x8375e8u: goto label_8375e8;
        case 0x8375ecu: goto label_8375ec;
        case 0x8375f0u: goto label_8375f0;
        case 0x8375f4u: goto label_8375f4;
        case 0x8375f8u: goto label_8375f8;
        case 0x8375fcu: goto label_8375fc;
        case 0x837600u: goto label_837600;
        case 0x837604u: goto label_837604;
        case 0x837608u: goto label_837608;
        case 0x83760cu: goto label_83760c;
        case 0x837610u: goto label_837610;
        case 0x837614u: goto label_837614;
        case 0x837618u: goto label_837618;
        case 0x83761cu: goto label_83761c;
        case 0x837620u: goto label_837620;
        case 0x837624u: goto label_837624;
        case 0x837628u: goto label_837628;
        case 0x83762cu: goto label_83762c;
        case 0x837630u: goto label_837630;
        case 0x837634u: goto label_837634;
        case 0x837638u: goto label_837638;
        case 0x83763cu: goto label_83763c;
        case 0x837640u: goto label_837640;
        case 0x837644u: goto label_837644;
        case 0x837648u: goto label_837648;
        case 0x83764cu: goto label_83764c;
        case 0x837650u: goto label_837650;
        case 0x837654u: goto label_837654;
        case 0x837658u: goto label_837658;
        case 0x83765cu: goto label_83765c;
        case 0x837660u: goto label_837660;
        case 0x837664u: goto label_837664;
        case 0x837668u: goto label_837668;
        case 0x83766cu: goto label_83766c;
        case 0x837670u: goto label_837670;
        case 0x837674u: goto label_837674;
        case 0x837678u: goto label_837678;
        case 0x83767cu: goto label_83767c;
        case 0x837680u: goto label_837680;
        case 0x837684u: goto label_837684;
        case 0x837688u: goto label_837688;
        case 0x83768cu: goto label_83768c;
        case 0x837690u: goto label_837690;
        case 0x837694u: goto label_837694;
        case 0x837698u: goto label_837698;
        case 0x83769cu: goto label_83769c;
        case 0x8376a0u: goto label_8376a0;
        case 0x8376a4u: goto label_8376a4;
        case 0x8376a8u: goto label_8376a8;
        case 0x8376acu: goto label_8376ac;
        case 0x8376b0u: goto label_8376b0;
        case 0x8376b4u: goto label_8376b4;
        case 0x8376b8u: goto label_8376b8;
        case 0x8376bcu: goto label_8376bc;
        case 0x8376c0u: goto label_8376c0;
        case 0x8376c4u: goto label_8376c4;
        case 0x8376c8u: goto label_8376c8;
        case 0x8376ccu: goto label_8376cc;
        case 0x8376d0u: goto label_8376d0;
        case 0x8376d4u: goto label_8376d4;
        case 0x8376d8u: goto label_8376d8;
        case 0x8376dcu: goto label_8376dc;
        case 0x8376e0u: goto label_8376e0;
        case 0x8376e4u: goto label_8376e4;
        case 0x8376e8u: goto label_8376e8;
        case 0x8376ecu: goto label_8376ec;
        case 0x8376f0u: goto label_8376f0;
        case 0x8376f4u: goto label_8376f4;
        case 0x8376f8u: goto label_8376f8;
        case 0x8376fcu: goto label_8376fc;
        case 0x837700u: goto label_837700;
        case 0x837704u: goto label_837704;
        case 0x837708u: goto label_837708;
        case 0x83770cu: goto label_83770c;
        case 0x837710u: goto label_837710;
        case 0x837714u: goto label_837714;
        case 0x837718u: goto label_837718;
        case 0x83771cu: goto label_83771c;
        case 0x837720u: goto label_837720;
        case 0x837724u: goto label_837724;
        case 0x837728u: goto label_837728;
        case 0x83772cu: goto label_83772c;
        case 0x837730u: goto label_837730;
        case 0x837734u: goto label_837734;
        case 0x837738u: goto label_837738;
        case 0x83773cu: goto label_83773c;
        case 0x837740u: goto label_837740;
        case 0x837744u: goto label_837744;
        case 0x837748u: goto label_837748;
        case 0x83774cu: goto label_83774c;
        case 0x837750u: goto label_837750;
        case 0x837754u: goto label_837754;
        case 0x837758u: goto label_837758;
        case 0x83775cu: goto label_83775c;
        case 0x837760u: goto label_837760;
        case 0x837764u: goto label_837764;
        case 0x837768u: goto label_837768;
        case 0x83776cu: goto label_83776c;
        case 0x837770u: goto label_837770;
        case 0x837774u: goto label_837774;
        case 0x837778u: goto label_837778;
        case 0x83777cu: goto label_83777c;
        case 0x837780u: goto label_837780;
        case 0x837784u: goto label_837784;
        case 0x837788u: goto label_837788;
        case 0x83778cu: goto label_83778c;
        case 0x837790u: goto label_837790;
        case 0x837794u: goto label_837794;
        case 0x837798u: goto label_837798;
        case 0x83779cu: goto label_83779c;
        case 0x8377a0u: goto label_8377a0;
        case 0x8377a4u: goto label_8377a4;
        case 0x8377a8u: goto label_8377a8;
        case 0x8377acu: goto label_8377ac;
        case 0x8377b0u: goto label_8377b0;
        case 0x8377b4u: goto label_8377b4;
        case 0x8377b8u: goto label_8377b8;
        case 0x8377bcu: goto label_8377bc;
        case 0x8377c0u: goto label_8377c0;
        case 0x8377c4u: goto label_8377c4;
        case 0x8377c8u: goto label_8377c8;
        case 0x8377ccu: goto label_8377cc;
        case 0x8377d0u: goto label_8377d0;
        case 0x8377d4u: goto label_8377d4;
        case 0x8377d8u: goto label_8377d8;
        case 0x8377dcu: goto label_8377dc;
        case 0x8377e0u: goto label_8377e0;
        case 0x8377e4u: goto label_8377e4;
        case 0x8377e8u: goto label_8377e8;
        case 0x8377ecu: goto label_8377ec;
        case 0x8377f0u: goto label_8377f0;
        case 0x8377f4u: goto label_8377f4;
        case 0x8377f8u: goto label_8377f8;
        case 0x8377fcu: goto label_8377fc;
        case 0x837800u: goto label_837800;
        case 0x837804u: goto label_837804;
        case 0x837808u: goto label_837808;
        case 0x83780cu: goto label_83780c;
        case 0x837810u: goto label_837810;
        case 0x837814u: goto label_837814;
        case 0x837818u: goto label_837818;
        case 0x83781cu: goto label_83781c;
        case 0x837820u: goto label_837820;
        case 0x837824u: goto label_837824;
        case 0x837828u: goto label_837828;
        case 0x83782cu: goto label_83782c;
        case 0x837830u: goto label_837830;
        case 0x837834u: goto label_837834;
        case 0x837838u: goto label_837838;
        case 0x83783cu: goto label_83783c;
        case 0x837840u: goto label_837840;
        case 0x837844u: goto label_837844;
        case 0x837848u: goto label_837848;
        case 0x83784cu: goto label_83784c;
        case 0x837850u: goto label_837850;
        case 0x837854u: goto label_837854;
        case 0x837858u: goto label_837858;
        case 0x83785cu: goto label_83785c;
        case 0x837860u: goto label_837860;
        case 0x837864u: goto label_837864;
        case 0x837868u: goto label_837868;
        case 0x83786cu: goto label_83786c;
        case 0x837870u: goto label_837870;
        case 0x837874u: goto label_837874;
        case 0x837878u: goto label_837878;
        case 0x83787cu: goto label_83787c;
        case 0x837880u: goto label_837880;
        case 0x837884u: goto label_837884;
        case 0x837888u: goto label_837888;
        case 0x83788cu: goto label_83788c;
        case 0x837890u: goto label_837890;
        case 0x837894u: goto label_837894;
        case 0x837898u: goto label_837898;
        case 0x83789cu: goto label_83789c;
        case 0x8378a0u: goto label_8378a0;
        case 0x8378a4u: goto label_8378a4;
        case 0x8378a8u: goto label_8378a8;
        case 0x8378acu: goto label_8378ac;
        case 0x8378b0u: goto label_8378b0;
        case 0x8378b4u: goto label_8378b4;
        default: break;
    }

    ctx->pc = 0x8372e8u;

label_8372e8:
    // 0x8372e8: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x8372e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_8372ec:
    // 0x8372ec: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x8372ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_8372f0:
    // 0x8372f0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x8372f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_8372f4:
    // 0x8372f4: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8372f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_8372f8:
    // 0x8372f8: 0x8c6603cc  lw          $a2, 0x3CC($v1)
    ctx->pc = 0x8372f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
label_8372fc:
    // 0x8372fc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x8372fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_837300:
    // 0x837300: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x837300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_837304:
    // 0x837304: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x837304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_837308:
    // 0x837308: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x837308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_83730c:
    // 0x83730c: 0xc48021  addu        $s0, $a2, $a0
    ctx->pc = 0x83730cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_837310:
    // 0x837310: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x837310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_837314:
    // 0x837314: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x837314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_837318:
    // 0x837318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83731c:
    // 0x83731c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_837320:
    if (ctx->pc == 0x837320u) {
        ctx->pc = 0x837320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83731Cu;
        // 0x837320: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837324u;
        goto label_837324;
    }
    ctx->pc = 0x83731Cu;
    {
        const bool branch_taken_0x83731c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x837320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83731Cu;
        // 0x837320: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83731c) {
            ctx->pc = 0x837330u;
            goto label_837330;
        }
    }
    ctx->pc = 0x837324u;
label_837324:
    // 0x837324: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x837324u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837328:
    // 0x837328: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_83732c:
    // 0x83732c: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x83732cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_837330:
    // 0x837330: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x837330u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_837334:
    // 0x837334: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x837334u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_837338:
    // 0x837338: 0x3c013800  lui         $at, 0x3800
    ctx->pc = 0x837338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14336 << 16));
label_83733c:
    // 0x83733c: 0x34210100  ori         $at, $at, 0x100
    ctx->pc = 0x83733cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)256);
label_837340:
    // 0x837340: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x837340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_837344:
    // 0x837344: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x837344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_837348:
    // 0x837348: 0x92030023  lbu         $v1, 0x23($s0)
    ctx->pc = 0x837348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
label_83734c:
    // 0x83734c: 0xc440b864  lwc1        $f0, -0x479C($v0)
    ctx->pc = 0x83734cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294948964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837350:
    // 0x837350: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x837350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_837354:
    // 0x837354: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x837354u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_837358:
    // 0x837358: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x837358u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_83735c:
    // 0x83735c: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x83735cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_837360:
    // 0x837360: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_837364:
    if (ctx->pc == 0x837364u) {
        ctx->pc = 0x837364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837360u;
        // 0x837364: 0xe6000048  swc1        $f0, 0x48($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x837368u;
        goto label_837368;
    }
    ctx->pc = 0x837360u;
    {
        const bool branch_taken_0x837360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x837364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837360u;
        // 0x837364: 0xe6000048  swc1        $f0, 0x48($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x837360) {
            ctx->pc = 0x8373B8u;
            goto label_8373b8;
        }
    }
    ctx->pc = 0x837368u;
label_837368:
    // 0x837368: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x837368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_83736c:
    // 0x83736c: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x83736cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_837370:
    // 0x837370: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x837370u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_837374:
    // 0x837374: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x837374u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_837378:
    // 0x837378: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x837378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_83737c:
    // 0x83737c: 0x0  nop
    ctx->pc = 0x83737cu;
    // NOP
label_837380:
    // 0x837380: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x837380u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_837384:
    // 0x837384: 0x8e6201d4  lw          $v0, 0x1D4($s3)
    ctx->pc = 0x837384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
label_837388:
    // 0x837388: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x837388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_83738c:
    // 0x83738c: 0x941818  mult        $v1, $a0, $s4
    ctx->pc = 0x83738cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_837390:
    // 0x837390: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x837390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_837394:
    // 0x837394: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x837394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_837398:
    // 0x837398: 0xe4410038  swc1        $f1, 0x38($v0)
    ctx->pc = 0x837398u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
label_83739c:
    // 0x83739c: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x83739cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_8373a0:
    // 0x8373a0: 0xc1e380e  jal         func_78E038
label_8373a4:
    if (ctx->pc == 0x8373A4u) {
        ctx->pc = 0x8373A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8373A0u;
        // 0x8373a4: 0xe4400048  swc1        $f0, 0x48($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8373A8u;
        goto label_8373a8;
    }
    ctx->pc = 0x8373A0u;
    SET_GPR_U32(ctx, 31, 0x8373A8u);
    ctx->pc = 0x8373A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8373A0u;
    // 0x8373a4: 0xe4400048  swc1        $f0, 0x48($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x8373A0u, 0x8373A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8373A8u;
label_8373a8:
    // 0x8373a8: 0x92020023  lbu         $v0, 0x23($s0)
    ctx->pc = 0x8373a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
label_8373ac:
    // 0x8373ac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x8373acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8373b0:
    // 0x8373b0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_8373b4:
    if (ctx->pc == 0x8373B4u) {
        ctx->pc = 0x8373B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8373B0u;
        // 0x8373b4: 0x86240000  lh          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8373B8u;
        goto label_8373b8;
    }
    ctx->pc = 0x8373B0u;
    {
        const bool branch_taken_0x8373b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8373b0) {
            ctx->pc = 0x8373B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8373B0u;
            // 0x8373b4: 0x86240000  lh          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837380;
        }
    }
    ctx->pc = 0x8373B8u;
label_8373b8:
    // 0x8373b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x8373b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8373bc:
    // 0x8373bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x8373bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8373c0:
    // 0x8373c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x8373c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8373c4:
    // 0x8373c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x8373c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8373c8:
    // 0x8373c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x8373c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8373cc:
    // 0x8373cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8373ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8373d0:
    // 0x8373d0: 0x3e00008  jr          $ra
label_8373d4:
    if (ctx->pc == 0x8373D4u) {
        ctx->pc = 0x8373D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8373D0u;
        // 0x8373d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8373D8u;
        goto label_8373d8;
    }
    ctx->pc = 0x8373D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8373D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8373D0u;
        // 0x8373d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8373D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8373D8u;
label_8373d8:
    // 0x8373d8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x8373d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8373dc:
    // 0x8373dc: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x8373dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_8373e0:
    // 0x8373e0: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x8373e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8373e4:
    // 0x8373e4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x8373e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_8373e8:
    // 0x8373e8: 0x8c4403cc  lw          $a0, 0x3CC($v0)
    ctx->pc = 0x8373e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
label_8373ec:
    // 0x8373ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8373ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8373f0:
    // 0x8373f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8373f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8373f4:
    // 0x8373f4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x8373f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8373f8:
    // 0x8373f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8373f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8373fc:
    // 0x8373fc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8373fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_837400:
    // 0x837400: 0x90820023  lbu         $v0, 0x23($a0)
    ctx->pc = 0x837400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
label_837404:
    // 0x837404: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
label_837408:
    if (ctx->pc == 0x837408u) {
        ctx->pc = 0x837408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837404u;
        // 0x837408: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83740Cu;
        goto label_83740c;
    }
    ctx->pc = 0x837404u;
    {
        const bool branch_taken_0x837404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x837408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837404u;
        // 0x837408: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837404) {
            ctx->pc = 0x83741Cu;
            goto label_83741c;
        }
    }
    ctx->pc = 0x83740Cu;
label_83740c:
    // 0x83740c: 0xa486001c  sh          $a2, 0x1C($a0)
    ctx->pc = 0x83740cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 6));
label_837410:
    // 0x837410: 0xc1e388e  jal         func_78E238
label_837414:
    if (ctx->pc == 0x837414u) {
        ctx->pc = 0x837414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837410u;
        // 0x837414: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837418u;
        goto label_837418;
    }
    ctx->pc = 0x837410u;
    SET_GPR_U32(ctx, 31, 0x837418u);
    ctx->pc = 0x837414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837410u;
    // 0x837414: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x837410u, 0x837418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837418u;
label_837418:
    // 0x837418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83741c:
    // 0x83741c: 0x3e00008  jr          $ra
label_837420:
    if (ctx->pc == 0x837420u) {
        ctx->pc = 0x837420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83741Cu;
        // 0x837420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837424u;
        goto label_837424;
    }
    ctx->pc = 0x83741Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83741Cu;
        // 0x837420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83741Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837424u;
label_837424:
    // 0x837424: 0x0  nop
    ctx->pc = 0x837424u;
    // NOP
label_837428:
    // 0x837428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x837428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83742c:
    // 0x83742c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x83742cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_837430:
    // 0x837430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837434:
    // 0x837434: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_837438:
    if (ctx->pc == 0x837438u) {
        ctx->pc = 0x837438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837434u;
        // 0x837438: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83743Cu;
        goto label_83743c;
    }
    ctx->pc = 0x837434u;
    {
        const bool branch_taken_0x837434 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x837438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837434u;
        // 0x837438: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837434) {
            ctx->pc = 0x837448u;
            goto label_837448;
        }
    }
    ctx->pc = 0x83743Cu;
label_83743c:
    // 0x83743c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x83743cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837440:
    // 0x837440: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_837444:
    // 0x837444: 0xa2400a  movz        $t0, $a1, $v0
    ctx->pc = 0x837444u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_837448:
    // 0x837448: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x837448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_83744c:
    // 0x83744c: 0x3c070095  lui         $a3, 0x95
    ctx->pc = 0x83744cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
label_837450:
    // 0x837450: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x837450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_837454:
    // 0x837454: 0x24e701f8  addiu       $a3, $a3, 0x1F8
    ctx->pc = 0x837454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 504));
label_837458:
    // 0x837458: 0x8ce601d4  lw          $a2, 0x1D4($a3)
    ctx->pc = 0x837458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
label_83745c:
    // 0x83745c: 0x84203  sra         $t0, $t0, 8
    ctx->pc = 0x83745cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 8));
label_837460:
    // 0x837460: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x837460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
label_837464:
    // 0x837464: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x837464u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
label_837468:
    // 0x837468: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x837468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_83746c:
    // 0x83746c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83746cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_837470:
    // 0x837470: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x837470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_837474:
    // 0x837474: 0xa0c80060  sb          $t0, 0x60($a2)
    ctx->pc = 0x837474u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 96), (uint8_t)GPR_U32(ctx, 8));
label_837478:
    // 0x837478: 0x8ce201d4  lw          $v0, 0x1D4($a3)
    ctx->pc = 0x837478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
label_83747c:
    // 0x83747c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83747cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837480:
    // 0x837480: 0x80660060  lb          $a2, 0x60($v1)
    ctx->pc = 0x837480u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
label_837484:
    // 0x837484: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x837484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_837488:
    // 0x837488: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x837488u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_83748c:
    // 0x83748c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83748cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837490:
    // 0x837490: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x837490u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_837494:
    // 0x837494: 0xc1e411e  jal         func_790478
label_837498:
    if (ctx->pc == 0x837498u) {
        ctx->pc = 0x837498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837494u;
        // 0x837498: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x83749Cu;
        goto label_83749c;
    }
    ctx->pc = 0x837494u;
    SET_GPR_U32(ctx, 31, 0x83749Cu);
    ctx->pc = 0x837498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837494u;
    // 0x837498: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x790478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790478u, 0x837494u, 0x83749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83749Cu;
label_83749c:
    // 0x83749c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83749cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8374a0:
    // 0x8374a0: 0x3e00008  jr          $ra
label_8374a4:
    if (ctx->pc == 0x8374A4u) {
        ctx->pc = 0x8374A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374A0u;
        // 0x8374a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8374A8u;
        goto label_8374a8;
    }
    ctx->pc = 0x8374A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8374A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374A0u;
        // 0x8374a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8374A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8374A8u;
label_8374a8:
    // 0x8374a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8374a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8374ac:
    // 0x8374ac: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x8374acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_8374b0:
    // 0x8374b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8374b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8374b4:
    // 0x8374b4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_8374b8:
    if (ctx->pc == 0x8374B8u) {
        ctx->pc = 0x8374B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374B4u;
        // 0x8374b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8374BCu;
        goto label_8374bc;
    }
    ctx->pc = 0x8374B4u;
    {
        const bool branch_taken_0x8374b4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8374B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374B4u;
        // 0x8374b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8374b4) {
            ctx->pc = 0x8374C8u;
            goto label_8374c8;
        }
    }
    ctx->pc = 0x8374BCu;
label_8374bc:
    // 0x8374bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8374bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8374c0:
    // 0x8374c0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x8374c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_8374c4:
    // 0x8374c4: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x8374c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_8374c8:
    // 0x8374c8: 0xc1e42aa  jal         func_790AA8
label_8374cc:
    if (ctx->pc == 0x8374CCu) {
        ctx->pc = 0x8374CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374C8u;
        // 0x8374cc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8374D0u;
        goto label_8374d0;
    }
    ctx->pc = 0x8374C8u;
    SET_GPR_U32(ctx, 31, 0x8374D0u);
    ctx->pc = 0x8374CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8374C8u;
    // 0x8374cc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790AA8u, 0x8374C8u, 0x8374D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8374D0u;
label_8374d0:
    // 0x8374d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8374d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8374d4:
    // 0x8374d4: 0x3e00008  jr          $ra
label_8374d8:
    if (ctx->pc == 0x8374D8u) {
        ctx->pc = 0x8374D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374D4u;
        // 0x8374d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8374DCu;
        goto label_8374dc;
    }
    ctx->pc = 0x8374D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8374D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374D4u;
        // 0x8374d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8374D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8374DCu;
label_8374dc:
    // 0x8374dc: 0x0  nop
    ctx->pc = 0x8374dcu;
    // NOP
label_8374e0:
    // 0x8374e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8374e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8374e4:
    // 0x8374e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x8374e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_8374e8:
    // 0x8374e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8374e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8374ec:
    // 0x8374ec: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_8374f0:
    if (ctx->pc == 0x8374F0u) {
        ctx->pc = 0x8374F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374ECu;
        // 0x8374f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8374F4u;
        goto label_8374f4;
    }
    ctx->pc = 0x8374ECu;
    {
        const bool branch_taken_0x8374ec = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8374F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374ECu;
        // 0x8374f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8374ec) {
            ctx->pc = 0x837500u;
            goto label_837500;
        }
    }
    ctx->pc = 0x8374F4u;
label_8374f4:
    // 0x8374f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8374f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8374f8:
    // 0x8374f8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x8374f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_8374fc:
    // 0x8374fc: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x8374fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_837500:
    // 0x837500: 0xc1e42e0  jal         func_790B80
label_837504:
    if (ctx->pc == 0x837504u) {
        ctx->pc = 0x837504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837500u;
        // 0x837504: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837508u;
        goto label_837508;
    }
    ctx->pc = 0x837500u;
    SET_GPR_U32(ctx, 31, 0x837508u);
    ctx->pc = 0x837504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837500u;
    // 0x837504: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790B80u, 0x837500u, 0x837508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837508u;
label_837508:
    // 0x837508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83750c:
    // 0x83750c: 0x3e00008  jr          $ra
label_837510:
    if (ctx->pc == 0x837510u) {
        ctx->pc = 0x837510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83750Cu;
        // 0x837510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837514u;
        goto label_837514;
    }
    ctx->pc = 0x83750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83750Cu;
        // 0x837510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83750Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837514u;
label_837514:
    // 0x837514: 0x0  nop
    ctx->pc = 0x837514u;
    // NOP
label_837518:
    // 0x837518: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x837518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_83751c:
    // 0x83751c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x83751cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_837520:
    // 0x837520: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x837520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_837524:
    // 0x837524: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x837524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_837528:
    // 0x837528: 0x8c6603cc  lw          $a2, 0x3CC($v1)
    ctx->pc = 0x837528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
label_83752c:
    // 0x83752c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x83752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_837530:
    // 0x837530: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x837530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_837534:
    // 0x837534: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x837534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_837538:
    // 0x837538: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x837538u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83753c:
    // 0x83753c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x83753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_837540:
    // 0x837540: 0xc49821  addu        $s3, $a2, $a0
    ctx->pc = 0x837540u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_837544:
    // 0x837544: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x837544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_837548:
    // 0x837548: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x837548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_83754c:
    // 0x83754c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x83754cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_837550:
    // 0x837550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837554:
    // 0x837554: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
label_837558:
    if (ctx->pc == 0x837558u) {
        ctx->pc = 0x837558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837554u;
        // 0x837558: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83755Cu;
        goto label_83755c;
    }
    ctx->pc = 0x837554u;
    {
        const bool branch_taken_0x837554 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x837558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837554u;
        // 0x837558: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837554) {
            ctx->pc = 0x837568u;
            goto label_837568;
        }
    }
    ctx->pc = 0x83755Cu;
label_83755c:
    // 0x83755c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83755cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837560:
    // 0x837560: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x837560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_837564:
    // 0x837564: 0x242180a  movz        $v1, $s2, $v0
    ctx->pc = 0x837564u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_837568:
    // 0x837568: 0x92620023  lbu         $v0, 0x23($s3)
    ctx->pc = 0x837568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
label_83756c:
    // 0x83756c: 0x39203  sra         $s2, $v1, 8
    ctx->pc = 0x83756cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 3), 8));
label_837570:
    // 0x837570: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_837574:
    if (ctx->pc == 0x837574u) {
        ctx->pc = 0x837574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837570u;
        // 0x837574: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837578u;
        goto label_837578;
    }
    ctx->pc = 0x837570u;
    {
        const bool branch_taken_0x837570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837570u;
        // 0x837574: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837570) {
            ctx->pc = 0x8375BCu;
            goto label_8375bc;
        }
    }
    ctx->pc = 0x837578u;
label_837578:
    // 0x837578: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x837578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_83757c:
    // 0x83757c: 0x24150090  addiu       $s5, $zero, 0x90
    ctx->pc = 0x83757cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_837580:
    // 0x837580: 0x245401f8  addiu       $s4, $v0, 0x1F8
    ctx->pc = 0x837580u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_837584:
    // 0x837584: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x837584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_837588:
    // 0x837588: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x837588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_83758c:
    // 0x83758c: 0x0  nop
    ctx->pc = 0x83758cu;
    // NOP
label_837590:
    // 0x837590: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x837590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_837594:
    // 0x837594: 0x8e8301d4  lw          $v1, 0x1D4($s4)
    ctx->pc = 0x837594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 468)));
label_837598:
    // 0x837598: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x837598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_83759c:
    // 0x83759c: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x83759cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_8375a0:
    // 0x8375a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8375a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8375a4:
    // 0x8375a4: 0xc1e423c  jal         func_7908F0
label_8375a8:
    if (ctx->pc == 0x8375A8u) {
        ctx->pc = 0x8375A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375A4u;
        // 0x8375a8: 0xa052005f  sb          $s2, 0x5F($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 95), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8375ACu;
        goto label_8375ac;
    }
    ctx->pc = 0x8375A4u;
    SET_GPR_U32(ctx, 31, 0x8375ACu);
    ctx->pc = 0x8375A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8375A4u;
    // 0x8375a8: 0xa052005f  sb          $s2, 0x5F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 95), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7908F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7908F0u, 0x8375A4u, 0x8375ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8375ACu;
label_8375ac:
    // 0x8375ac: 0x92620023  lbu         $v0, 0x23($s3)
    ctx->pc = 0x8375acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
label_8375b0:
    // 0x8375b0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x8375b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8375b4:
    // 0x8375b4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_8375b8:
    if (ctx->pc == 0x8375B8u) {
        ctx->pc = 0x8375B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375B4u;
        // 0x8375b8: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8375BCu;
        goto label_8375bc;
    }
    ctx->pc = 0x8375B4u;
    {
        const bool branch_taken_0x8375b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8375b4) {
            ctx->pc = 0x8375B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8375B4u;
            // 0x8375b8: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837590;
        }
    }
    ctx->pc = 0x8375BCu;
label_8375bc:
    // 0x8375bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x8375bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8375c0:
    // 0x8375c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x8375c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8375c4:
    // 0x8375c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x8375c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8375c8:
    // 0x8375c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8375c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8375cc:
    // 0x8375cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x8375ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8375d0:
    // 0x8375d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x8375d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8375d4:
    // 0x8375d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8375d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8375d8:
    // 0x8375d8: 0x3e00008  jr          $ra
label_8375dc:
    if (ctx->pc == 0x8375DCu) {
        ctx->pc = 0x8375DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375D8u;
        // 0x8375dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8375E0u;
        goto label_8375e0;
    }
    ctx->pc = 0x8375D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8375DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375D8u;
        // 0x8375dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8375D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8375E0u;
label_8375e0:
    // 0x8375e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x8375e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_8375e4:
    // 0x8375e4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_8375e8:
    if (ctx->pc == 0x8375E8u) {
        ctx->pc = 0x8375E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375E4u;
        // 0x8375e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8375ECu;
        goto label_8375ec;
    }
    ctx->pc = 0x8375E4u;
    {
        const bool branch_taken_0x8375e4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8375E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375E4u;
        // 0x8375e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8375e4) {
            ctx->pc = 0x8375F8u;
            goto label_8375f8;
        }
    }
    ctx->pc = 0x8375ECu;
label_8375ec:
    // 0x8375ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8375ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8375f0:
    // 0x8375f0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x8375f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_8375f4:
    // 0x8375f4: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x8375f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_8375f8:
    // 0x8375f8: 0x3e00008  jr          $ra
label_8375fc:
    if (ctx->pc == 0x8375FCu) {
        ctx->pc = 0x8375FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375F8u;
        // 0x8375fc: 0xa483000c  sh          $v1, 0xC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837600u;
        goto label_837600;
    }
    ctx->pc = 0x8375F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8375FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8375F8u;
        // 0x8375fc: 0xa483000c  sh          $v1, 0xC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8375F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837600u;
label_837600:
    // 0x837600: 0x28a22001  slti        $v0, $a1, 0x2001
    ctx->pc = 0x837600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8193) ? 1 : 0);
label_837604:
    // 0x837604: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_837608:
    if (ctx->pc == 0x837608u) {
        ctx->pc = 0x837608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837604u;
        // 0x837608: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83760Cu;
        goto label_83760c;
    }
    ctx->pc = 0x837604u;
    {
        const bool branch_taken_0x837604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837604u;
        // 0x837608: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837604) {
            ctx->pc = 0x837614u;
            goto label_837614;
        }
    }
    ctx->pc = 0x83760Cu;
label_83760c:
    // 0x83760c: 0x10000004  b           . + 4 + (0x4 << 2)
label_837610:
    if (ctx->pc == 0x837610u) {
        ctx->pc = 0x837610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83760Cu;
        // 0x837610: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837614u;
        goto label_837614;
    }
    ctx->pc = 0x83760Cu;
    {
        const bool branch_taken_0x83760c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83760Cu;
        // 0x837610: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83760c) {
            ctx->pc = 0x837620u;
            goto label_837620;
        }
    }
    ctx->pc = 0x837614u;
label_837614:
    // 0x837614: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x837614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_837618:
    // 0x837618: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_83761c:
    // 0x83761c: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x83761cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_837620:
    // 0x837620: 0x3e00008  jr          $ra
label_837624:
    if (ctx->pc == 0x837624u) {
        ctx->pc = 0x837624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837620u;
        // 0x837624: 0xa485000e  sh          $a1, 0xE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837628u;
        goto label_837628;
    }
    ctx->pc = 0x837620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837620u;
        // 0x837624: 0xa485000e  sh          $a1, 0xE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837628u;
label_837628:
    // 0x837628: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x837628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_83762c:
    // 0x83762c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_837630:
    if (ctx->pc == 0x837630u) {
        ctx->pc = 0x837630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83762Cu;
        // 0x837630: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837634u;
        goto label_837634;
    }
    ctx->pc = 0x83762Cu;
    {
        const bool branch_taken_0x83762c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x837630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83762Cu;
        // 0x837630: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83762c) {
            ctx->pc = 0x837640u;
            goto label_837640;
        }
    }
    ctx->pc = 0x837634u;
label_837634:
    // 0x837634: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x837634u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837638:
    // 0x837638: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_83763c:
    // 0x83763c: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x83763cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_837640:
    // 0x837640: 0x31203  sra         $v0, $v1, 8
    ctx->pc = 0x837640u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
label_837644:
    // 0x837644: 0x3e00008  jr          $ra
label_837648:
    if (ctx->pc == 0x837648u) {
        ctx->pc = 0x837648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837644u;
        // 0x837648: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83764Cu;
        goto label_83764c;
    }
    ctx->pc = 0x837644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837644u;
        // 0x837648: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83764Cu;
label_83764c:
    // 0x83764c: 0x0  nop
    ctx->pc = 0x83764cu;
    // NOP
label_837650:
    // 0x837650: 0x3e00008  jr          $ra
label_837654:
    if (ctx->pc == 0x837654u) {
        ctx->pc = 0x837654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837650u;
        // 0x837654: 0xa4850008  sh          $a1, 0x8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837658u;
        goto label_837658;
    }
    ctx->pc = 0x837650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837650u;
        // 0x837654: 0xa4850008  sh          $a1, 0x8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837658u;
label_837658:
    // 0x837658: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x837658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_83765c:
    // 0x83765c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_837660:
    if (ctx->pc == 0x837660u) {
        ctx->pc = 0x837660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83765Cu;
        // 0x837660: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837664u;
        goto label_837664;
    }
    ctx->pc = 0x83765Cu;
    {
        const bool branch_taken_0x83765c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x837660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83765Cu;
        // 0x837660: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83765c) {
            ctx->pc = 0x837670u;
            goto label_837670;
        }
    }
    ctx->pc = 0x837664u;
label_837664:
    // 0x837664: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x837664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837668:
    // 0x837668: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_83766c:
    // 0x83766c: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x83766cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_837670:
    // 0x837670: 0x31203  sra         $v0, $v1, 8
    ctx->pc = 0x837670u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
label_837674:
    // 0x837674: 0x3e00008  jr          $ra
label_837678:
    if (ctx->pc == 0x837678u) {
        ctx->pc = 0x837678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837674u;
        // 0x837678: 0xa0820005  sb          $v0, 0x5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83767Cu;
        goto label_83767c;
    }
    ctx->pc = 0x837674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837674u;
        // 0x837678: 0xa0820005  sb          $v0, 0x5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83767Cu;
label_83767c:
    // 0x83767c: 0x0  nop
    ctx->pc = 0x83767cu;
    // NOP
label_837680:
    // 0x837680: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x837680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_837684:
    // 0x837684: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_837688:
    if (ctx->pc == 0x837688u) {
        ctx->pc = 0x837688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837684u;
        // 0x837688: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83768Cu;
        goto label_83768c;
    }
    ctx->pc = 0x837684u;
    {
        const bool branch_taken_0x837684 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x837688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837684u;
        // 0x837688: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837684) {
            ctx->pc = 0x837698u;
            goto label_837698;
        }
    }
    ctx->pc = 0x83768Cu;
label_83768c:
    // 0x83768c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83768cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837690:
    // 0x837690: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_837694:
    // 0x837694: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x837694u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_837698:
    // 0x837698: 0x3e00008  jr          $ra
label_83769c:
    if (ctx->pc == 0x83769Cu) {
        ctx->pc = 0x83769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837698u;
        // 0x83769c: 0xa4830014  sh          $v1, 0x14($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8376A0u;
        goto label_8376a0;
    }
    ctx->pc = 0x837698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837698u;
        // 0x83769c: 0xa4830014  sh          $v1, 0x14($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8376A0u;
label_8376a0:
    // 0x8376a0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x8376a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_8376a4:
    // 0x8376a4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_8376a8:
    if (ctx->pc == 0x8376A8u) {
        ctx->pc = 0x8376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376A4u;
        // 0x8376a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8376ACu;
        goto label_8376ac;
    }
    ctx->pc = 0x8376A4u;
    {
        const bool branch_taken_0x8376a4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376A4u;
        // 0x8376a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8376a4) {
            ctx->pc = 0x8376B8u;
            goto label_8376b8;
        }
    }
    ctx->pc = 0x8376ACu;
label_8376ac:
    // 0x8376ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8376acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8376b0:
    // 0x8376b0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x8376b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_8376b4:
    // 0x8376b4: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x8376b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_8376b8:
    // 0x8376b8: 0x3e00008  jr          $ra
label_8376bc:
    if (ctx->pc == 0x8376BCu) {
        ctx->pc = 0x8376BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376B8u;
        // 0x8376bc: 0xa4830016  sh          $v1, 0x16($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8376C0u;
        goto label_8376c0;
    }
    ctx->pc = 0x8376B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8376BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376B8u;
        // 0x8376bc: 0xa4830016  sh          $v1, 0x16($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8376B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8376C0u;
label_8376c0:
    // 0x8376c0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x8376c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_8376c4:
    // 0x8376c4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_8376c8:
    if (ctx->pc == 0x8376C8u) {
        ctx->pc = 0x8376C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376C4u;
        // 0x8376c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8376CCu;
        goto label_8376cc;
    }
    ctx->pc = 0x8376C4u;
    {
        const bool branch_taken_0x8376c4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8376C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376C4u;
        // 0x8376c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8376c4) {
            ctx->pc = 0x8376D8u;
            goto label_8376d8;
        }
    }
    ctx->pc = 0x8376CCu;
label_8376cc:
    // 0x8376cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8376ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8376d0:
    // 0x8376d0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x8376d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_8376d4:
    // 0x8376d4: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x8376d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_8376d8:
    // 0x8376d8: 0x31203  sra         $v0, $v1, 8
    ctx->pc = 0x8376d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
label_8376dc:
    // 0x8376dc: 0x3e00008  jr          $ra
label_8376e0:
    if (ctx->pc == 0x8376E0u) {
        ctx->pc = 0x8376E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376DCu;
        // 0x8376e0: 0xa0820004  sb          $v0, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8376E4u;
        goto label_8376e4;
    }
    ctx->pc = 0x8376DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8376E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8376DCu;
        // 0x8376e0: 0xa0820004  sb          $v0, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8376DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8376E4u;
label_8376e4:
    // 0x8376e4: 0x0  nop
    ctx->pc = 0x8376e4u;
    // NOP
label_8376e8:
    // 0x8376e8: 0x3e00008  jr          $ra
label_8376ec:
    if (ctx->pc == 0x8376ECu) {
        ctx->pc = 0x8376F0u;
        goto label_8376f0;
    }
    ctx->pc = 0x8376E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8376E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8376F0u;
label_8376f0:
    // 0x8376f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8376f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_8376f4:
    // 0x8376f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x8376f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_8376f8:
    // 0x8376f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8376f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8376fc:
    // 0x8376fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x8376fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_837700:
    // 0x837700: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x837700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_837704:
    // 0x837704: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x837704u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_837708:
    // 0x837708: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x837708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_83770c:
    // 0x83770c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x83770cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_837710:
    // 0x837710: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x837710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_837714:
    // 0x837714: 0x2650001c  addiu       $s0, $s2, 0x1C
    ctx->pc = 0x837714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_837718:
    // 0x837718: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x837718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_83771c:
    // 0x83771c: 0xc1e2c32  jal         func_78B0C8
label_837720:
    if (ctx->pc == 0x837720u) {
        ctx->pc = 0x837720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83771Cu;
        // 0x837720: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837724u;
        goto label_837724;
    }
    ctx->pc = 0x83771Cu;
    SET_GPR_U32(ctx, 31, 0x837724u);
    ctx->pc = 0x837720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83771Cu;
    // 0x837720: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x83771Cu, 0x837724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837724u;
label_837724:
    // 0x837724: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x837724u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
label_837728:
    // 0x837728: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_83772c:
    if (ctx->pc == 0x83772Cu) {
        ctx->pc = 0x83772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837728u;
        // 0x83772c: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837730u;
        goto label_837730;
    }
    ctx->pc = 0x837728u;
    {
        const bool branch_taken_0x837728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837728u;
        // 0x83772c: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837728) {
            ctx->pc = 0x837770u;
            goto label_837770;
        }
    }
    ctx->pc = 0x837730u;
label_837730:
    // 0x837730: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x837730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_837734:
    // 0x837734: 0x24534208  addiu       $s3, $v0, 0x4208
    ctx->pc = 0x837734u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16904));
label_837738:
    // 0x837738: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x837738u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_83773c:
    // 0x83773c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x83773cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_837740:
    // 0x837740: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x837740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_837744:
    // 0x837744: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837748:
    // 0x837748: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x837748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_83774c:
    // 0x83774c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83774cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837750:
    // 0x837750: 0x40f809  jalr        $v0
label_837754:
    if (ctx->pc == 0x837754u) {
        ctx->pc = 0x837754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837750u;
        // 0x837754: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837758u;
        goto label_837758;
    }
    ctx->pc = 0x837750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x837758u);
        ctx->pc = 0x837754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837750u;
        // 0x837754: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837750u, 0x837758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837758u;
label_837758:
    // 0x837758: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x837758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83775c:
    // 0x83775c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x83775cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_837760:
    // 0x837760: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x837760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
label_837764:
    // 0x837764: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x837764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_837768:
    // 0x837768: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_83776c:
    if (ctx->pc == 0x83776Cu) {
        ctx->pc = 0x83776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837768u;
        // 0x83776c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837770u;
        goto label_837770;
    }
    ctx->pc = 0x837768u;
    {
        const bool branch_taken_0x837768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837768u;
        // 0x83776c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837768) {
            ctx->pc = 0x837738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837738;
        }
    }
    ctx->pc = 0x837770u;
label_837770:
    // 0x837770: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x837770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_837774:
    // 0x837774: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x837774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_837778:
    // 0x837778: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x837778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_83777c:
    // 0x83777c: 0xc1e49e8  jal         func_7927A0
label_837780:
    if (ctx->pc == 0x837780u) {
        ctx->pc = 0x837780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83777Cu;
        // 0x837780: 0x8c440040  lw          $a0, 0x40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837784u;
        goto label_837784;
    }
    ctx->pc = 0x83777Cu;
    SET_GPR_U32(ctx, 31, 0x837784u);
    ctx->pc = 0x837780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83777Cu;
    // 0x837780: 0x8c440040  lw          $a0, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7927A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7927A0u, 0x83777Cu, 0x837784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837784u;
label_837784:
    // 0x837784: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x837784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_837788:
    // 0x837788: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x837788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_83778c:
    // 0x83778c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x83778cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_837790:
    // 0x837790: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x837790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_837794:
    // 0x837794: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x837794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_837798:
    // 0x837798: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x837798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_83779c:
    // 0x83779c: 0x3e00008  jr          $ra
label_8377a0:
    if (ctx->pc == 0x8377A0u) {
        ctx->pc = 0x8377A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83779Cu;
        // 0x8377a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8377A4u;
        goto label_8377a4;
    }
    ctx->pc = 0x83779Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8377A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83779Cu;
        // 0x8377a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83779Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8377A4u;
label_8377a4:
    // 0x8377a4: 0x0  nop
    ctx->pc = 0x8377a4u;
    // NOP
label_8377a8:
    // 0x8377a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8377a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8377ac:
    // 0x8377ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8377acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8377b0:
    // 0x8377b0: 0xc1e33e6  jal         func_78CF98
label_8377b4:
    if (ctx->pc == 0x8377B4u) {
        ctx->pc = 0x8377B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377B0u;
        // 0x8377b4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8377B8u;
        goto label_8377b8;
    }
    ctx->pc = 0x8377B0u;
    SET_GPR_U32(ctx, 31, 0x8377B8u);
    ctx->pc = 0x8377B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8377B0u;
    // 0x8377b4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x8377B0u, 0x8377B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8377B8u;
label_8377b8:
    // 0x8377b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8377b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8377bc:
    // 0x8377bc: 0x3e00008  jr          $ra
label_8377c0:
    if (ctx->pc == 0x8377C0u) {
        ctx->pc = 0x8377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377BCu;
        // 0x8377c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8377C4u;
        goto label_8377c4;
    }
    ctx->pc = 0x8377BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377BCu;
        // 0x8377c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8377BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8377C4u;
label_8377c4:
    // 0x8377c4: 0x0  nop
    ctx->pc = 0x8377c4u;
    // NOP
label_8377c8:
    // 0x8377c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8377c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_8377cc:
    // 0x8377cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8377ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8377d0:
    // 0x8377d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8377d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_8377d4:
    // 0x8377d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8377d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8377d8:
    // 0x8377d8: 0xc1e37c2  jal         func_78DF08
label_8377dc:
    if (ctx->pc == 0x8377DCu) {
        ctx->pc = 0x8377DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377D8u;
        // 0x8377dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8377E0u;
        goto label_8377e0;
    }
    ctx->pc = 0x8377D8u;
    SET_GPR_U32(ctx, 31, 0x8377E0u);
    ctx->pc = 0x8377DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8377D8u;
    // 0x8377dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DF08u, 0x8377D8u, 0x8377E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8377E0u;
label_8377e0:
    // 0x8377e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8377e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8377e4:
    // 0x8377e4: 0xc20ea22  jal         func_83A888
label_8377e8:
    if (ctx->pc == 0x8377E8u) {
        ctx->pc = 0x8377E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377E4u;
        // 0x8377e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8377ECu;
        goto label_8377ec;
    }
    ctx->pc = 0x8377E4u;
    SET_GPR_U32(ctx, 31, 0x8377ECu);
    ctx->pc = 0x8377E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8377E4u;
    // 0x8377e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A888u, 0x8377E4u, 0x8377ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8377ECu;
label_8377ec:
    // 0x8377ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8377ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8377f0:
    // 0x8377f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8377f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8377f4:
    // 0x8377f4: 0x3e00008  jr          $ra
label_8377f8:
    if (ctx->pc == 0x8377F8u) {
        ctx->pc = 0x8377F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377F4u;
        // 0x8377f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8377FCu;
        goto label_8377fc;
    }
    ctx->pc = 0x8377F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8377F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377F4u;
        // 0x8377f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8377F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8377FCu;
label_8377fc:
    // 0x8377fc: 0x0  nop
    ctx->pc = 0x8377fcu;
    // NOP
label_837800:
    // 0x837800: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x837800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_837804:
    // 0x837804: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x837804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_837808:
    // 0x837808: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x837808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_83780c:
    // 0x83780c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83780cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_837810:
    // 0x837810: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x837810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_837814:
    // 0x837814: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x837814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_837818:
    // 0x837818: 0x24121000  addiu       $s2, $zero, 0x1000
    ctx->pc = 0x837818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_83781c:
    // 0x83781c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83781cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837820:
    // 0x837820: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x837820u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_837824:
    // 0x837824: 0xc1e47c2  jal         func_791F08
label_837828:
    if (ctx->pc == 0x837828u) {
        ctx->pc = 0x837828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837824u;
        // 0x837828: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83782Cu;
        goto label_83782c;
    }
    ctx->pc = 0x837824u;
    SET_GPR_U32(ctx, 31, 0x83782Cu);
    ctx->pc = 0x837828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837824u;
    // 0x837828: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x837824u, 0x83782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83782Cu;
label_83782c:
    // 0x83782c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83782cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837830:
    // 0x837830: 0x620001a  bltz        $s1, . + 4 + (0x1A << 2)
label_837834:
    if (ctx->pc == 0x837834u) {
        ctx->pc = 0x837834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837830u;
        // 0x837834: 0x2603001c  addiu       $v1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837838u;
        goto label_837838;
    }
    ctx->pc = 0x837830u;
    {
        const bool branch_taken_0x837830 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x837834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837830u;
        // 0x837834: 0x2603001c  addiu       $v1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837830) {
            ctx->pc = 0x83789Cu;
            goto label_83789c;
        }
    }
    ctx->pc = 0x837838u;
label_837838:
    // 0x837838: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x837838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_83783c:
    // 0x83783c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_837840:
    if (ctx->pc == 0x837840u) {
        ctx->pc = 0x837840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83783Cu;
        // 0x837840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837844u;
        goto label_837844;
    }
    ctx->pc = 0x83783Cu;
    {
        const bool branch_taken_0x83783c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83783Cu;
        // 0x837840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83783c) {
            ctx->pc = 0x837884u;
            goto label_837884;
        }
    }
    ctx->pc = 0x837844u;
label_837844:
    // 0x837844: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x837844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_837848:
    // 0x837848: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x837848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_83784c:
    // 0x83784c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_837850:
    if (ctx->pc == 0x837850u) {
        ctx->pc = 0x837854u;
        goto label_837854;
    }
    ctx->pc = 0x83784Cu;
    {
        const bool branch_taken_0x83784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83784c) {
            ctx->pc = 0x837860u;
            goto label_837860;
        }
    }
    ctx->pc = 0x837854u;
label_837854:
    // 0x837854: 0x8c720008  lw          $s2, 0x8($v1)
    ctx->pc = 0x837854u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_837858:
    // 0x837858: 0x10000005  b           . + 4 + (0x5 << 2)
label_83785c:
    if (ctx->pc == 0x83785Cu) {
        ctx->pc = 0x83785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837858u;
        // 0x83785c: 0xac720004  sw          $s2, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837860u;
        goto label_837860;
    }
    ctx->pc = 0x837858u;
    {
        const bool branch_taken_0x837858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837858u;
        // 0x83785c: 0xac720004  sw          $s2, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837858) {
            ctx->pc = 0x837870u;
            goto label_837870;
        }
    }
    ctx->pc = 0x837860u;
label_837860:
    // 0x837860: 0x54450004  bnel        $v0, $a1, . + 4 + (0x4 << 2)
label_837864:
    if (ctx->pc == 0x837864u) {
        ctx->pc = 0x837864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837860u;
        // 0x837864: 0x9202000e  lbu         $v0, 0xE($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837868u;
        goto label_837868;
    }
    ctx->pc = 0x837860u;
    {
        const bool branch_taken_0x837860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x837860) {
            ctx->pc = 0x837864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837860u;
            // 0x837864: 0x9202000e  lbu         $v0, 0xE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837874u;
            goto label_837874;
        }
    }
    ctx->pc = 0x837868u;
label_837868:
    // 0x837868: 0x8c730008  lw          $s3, 0x8($v1)
    ctx->pc = 0x837868u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_83786c:
    // 0x83786c: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x83786cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
label_837870:
    // 0x837870: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x837870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_837874:
    // 0x837874: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x837874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_837878:
    // 0x837878: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x837878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_83787c:
    // 0x83787c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_837880:
    if (ctx->pc == 0x837880u) {
        ctx->pc = 0x837880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83787Cu;
        // 0x837880: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837884u;
        goto label_837884;
    }
    ctx->pc = 0x83787Cu;
    {
        const bool branch_taken_0x83787c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83787Cu;
        // 0x837880: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83787c) {
            ctx->pc = 0x837848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837848;
        }
    }
    ctx->pc = 0x837884u;
label_837884:
    // 0x837884: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x837884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_837888:
    // 0x837888: 0xc20dc92  jal         func_837248
label_83788c:
    if (ctx->pc == 0x83788Cu) {
        ctx->pc = 0x83788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837888u;
        // 0x83788c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837890u;
        goto label_837890;
    }
    ctx->pc = 0x837888u;
    SET_GPR_U32(ctx, 31, 0x837890u);
    ctx->pc = 0x83788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837888u;
    // 0x83788c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x837248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x837248u, 0x837888u, 0x837890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837890u;
label_837890:
    // 0x837890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x837890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_837894:
    // 0x837894: 0xc20dcba  jal         func_8372E8
label_837898:
    if (ctx->pc == 0x837898u) {
        ctx->pc = 0x837898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837894u;
        // 0x837898: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83789Cu;
        goto label_83789c;
    }
    ctx->pc = 0x837894u;
    SET_GPR_U32(ctx, 31, 0x83789Cu);
    ctx->pc = 0x837898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837894u;
    // 0x837898: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8372E8u;
    goto label_8372e8;
    ctx->pc = 0x83789Cu;
label_83789c:
    // 0x83789c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83789cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8378a0:
    // 0x8378a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8378a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8378a4:
    // 0x8378a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8378a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8378a8:
    // 0x8378a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8378a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8378ac:
    // 0x8378ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8378acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8378b0:
    // 0x8378b0: 0x3e00008  jr          $ra
label_8378b4:
    if (ctx->pc == 0x8378B4u) {
        ctx->pc = 0x8378B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8378B0u;
        // 0x8378b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8378B8u;
        goto label_fallthrough_0x8378b0;
    }
    ctx->pc = 0x8378B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8378B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8378B0u;
        // 0x8378b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8378B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8378b0:
    ctx->pc = 0x8378B8u;
}
