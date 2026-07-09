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

// Function: FUN_003160f8
// Address: 0x3160f8 - 0x316764
void FUN_003160f8_0x3160f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003160f8_0x3160f8");
#endif

    switch (ctx->pc) {
        case 0x3160f8u: goto label_3160f8;
        case 0x3160fcu: goto label_3160fc;
        case 0x316100u: goto label_316100;
        case 0x316104u: goto label_316104;
        case 0x316108u: goto label_316108;
        case 0x31610cu: goto label_31610c;
        case 0x316110u: goto label_316110;
        case 0x316114u: goto label_316114;
        case 0x316118u: goto label_316118;
        case 0x31611cu: goto label_31611c;
        case 0x316120u: goto label_316120;
        case 0x316124u: goto label_316124;
        case 0x316128u: goto label_316128;
        case 0x31612cu: goto label_31612c;
        case 0x316130u: goto label_316130;
        case 0x316134u: goto label_316134;
        case 0x316138u: goto label_316138;
        case 0x31613cu: goto label_31613c;
        case 0x316140u: goto label_316140;
        case 0x316144u: goto label_316144;
        case 0x316148u: goto label_316148;
        case 0x31614cu: goto label_31614c;
        case 0x316150u: goto label_316150;
        case 0x316154u: goto label_316154;
        case 0x316158u: goto label_316158;
        case 0x31615cu: goto label_31615c;
        case 0x316160u: goto label_316160;
        case 0x316164u: goto label_316164;
        case 0x316168u: goto label_316168;
        case 0x31616cu: goto label_31616c;
        case 0x316170u: goto label_316170;
        case 0x316174u: goto label_316174;
        case 0x316178u: goto label_316178;
        case 0x31617cu: goto label_31617c;
        case 0x316180u: goto label_316180;
        case 0x316184u: goto label_316184;
        case 0x316188u: goto label_316188;
        case 0x31618cu: goto label_31618c;
        case 0x316190u: goto label_316190;
        case 0x316194u: goto label_316194;
        case 0x316198u: goto label_316198;
        case 0x31619cu: goto label_31619c;
        case 0x3161a0u: goto label_3161a0;
        case 0x3161a4u: goto label_3161a4;
        case 0x3161a8u: goto label_3161a8;
        case 0x3161acu: goto label_3161ac;
        case 0x3161b0u: goto label_3161b0;
        case 0x3161b4u: goto label_3161b4;
        case 0x3161b8u: goto label_3161b8;
        case 0x3161bcu: goto label_3161bc;
        case 0x3161c0u: goto label_3161c0;
        case 0x3161c4u: goto label_3161c4;
        case 0x3161c8u: goto label_3161c8;
        case 0x3161ccu: goto label_3161cc;
        case 0x3161d0u: goto label_3161d0;
        case 0x3161d4u: goto label_3161d4;
        case 0x3161d8u: goto label_3161d8;
        case 0x3161dcu: goto label_3161dc;
        case 0x3161e0u: goto label_3161e0;
        case 0x3161e4u: goto label_3161e4;
        case 0x3161e8u: goto label_3161e8;
        case 0x3161ecu: goto label_3161ec;
        case 0x3161f0u: goto label_3161f0;
        case 0x3161f4u: goto label_3161f4;
        case 0x3161f8u: goto label_3161f8;
        case 0x3161fcu: goto label_3161fc;
        case 0x316200u: goto label_316200;
        case 0x316204u: goto label_316204;
        case 0x316208u: goto label_316208;
        case 0x31620cu: goto label_31620c;
        case 0x316210u: goto label_316210;
        case 0x316214u: goto label_316214;
        case 0x316218u: goto label_316218;
        case 0x31621cu: goto label_31621c;
        case 0x316220u: goto label_316220;
        case 0x316224u: goto label_316224;
        case 0x316228u: goto label_316228;
        case 0x31622cu: goto label_31622c;
        case 0x316230u: goto label_316230;
        case 0x316234u: goto label_316234;
        case 0x316238u: goto label_316238;
        case 0x31623cu: goto label_31623c;
        case 0x316240u: goto label_316240;
        case 0x316244u: goto label_316244;
        case 0x316248u: goto label_316248;
        case 0x31624cu: goto label_31624c;
        case 0x316250u: goto label_316250;
        case 0x316254u: goto label_316254;
        case 0x316258u: goto label_316258;
        case 0x31625cu: goto label_31625c;
        case 0x316260u: goto label_316260;
        case 0x316264u: goto label_316264;
        case 0x316268u: goto label_316268;
        case 0x31626cu: goto label_31626c;
        case 0x316270u: goto label_316270;
        case 0x316274u: goto label_316274;
        case 0x316278u: goto label_316278;
        case 0x31627cu: goto label_31627c;
        case 0x316280u: goto label_316280;
        case 0x316284u: goto label_316284;
        case 0x316288u: goto label_316288;
        case 0x31628cu: goto label_31628c;
        case 0x316290u: goto label_316290;
        case 0x316294u: goto label_316294;
        case 0x316298u: goto label_316298;
        case 0x31629cu: goto label_31629c;
        case 0x3162a0u: goto label_3162a0;
        case 0x3162a4u: goto label_3162a4;
        case 0x3162a8u: goto label_3162a8;
        case 0x3162acu: goto label_3162ac;
        case 0x3162b0u: goto label_3162b0;
        case 0x3162b4u: goto label_3162b4;
        case 0x3162b8u: goto label_3162b8;
        case 0x3162bcu: goto label_3162bc;
        case 0x3162c0u: goto label_3162c0;
        case 0x3162c4u: goto label_3162c4;
        case 0x3162c8u: goto label_3162c8;
        case 0x3162ccu: goto label_3162cc;
        case 0x3162d0u: goto label_3162d0;
        case 0x3162d4u: goto label_3162d4;
        case 0x3162d8u: goto label_3162d8;
        case 0x3162dcu: goto label_3162dc;
        case 0x3162e0u: goto label_3162e0;
        case 0x3162e4u: goto label_3162e4;
        case 0x3162e8u: goto label_3162e8;
        case 0x3162ecu: goto label_3162ec;
        case 0x3162f0u: goto label_3162f0;
        case 0x3162f4u: goto label_3162f4;
        case 0x3162f8u: goto label_3162f8;
        case 0x3162fcu: goto label_3162fc;
        case 0x316300u: goto label_316300;
        case 0x316304u: goto label_316304;
        case 0x316308u: goto label_316308;
        case 0x31630cu: goto label_31630c;
        case 0x316310u: goto label_316310;
        case 0x316314u: goto label_316314;
        case 0x316318u: goto label_316318;
        case 0x31631cu: goto label_31631c;
        case 0x316320u: goto label_316320;
        case 0x316324u: goto label_316324;
        case 0x316328u: goto label_316328;
        case 0x31632cu: goto label_31632c;
        case 0x316330u: goto label_316330;
        case 0x316334u: goto label_316334;
        case 0x316338u: goto label_316338;
        case 0x31633cu: goto label_31633c;
        case 0x316340u: goto label_316340;
        case 0x316344u: goto label_316344;
        case 0x316348u: goto label_316348;
        case 0x31634cu: goto label_31634c;
        case 0x316350u: goto label_316350;
        case 0x316354u: goto label_316354;
        case 0x316358u: goto label_316358;
        case 0x31635cu: goto label_31635c;
        case 0x316360u: goto label_316360;
        case 0x316364u: goto label_316364;
        case 0x316368u: goto label_316368;
        case 0x31636cu: goto label_31636c;
        case 0x316370u: goto label_316370;
        case 0x316374u: goto label_316374;
        case 0x316378u: goto label_316378;
        case 0x31637cu: goto label_31637c;
        case 0x316380u: goto label_316380;
        case 0x316384u: goto label_316384;
        case 0x316388u: goto label_316388;
        case 0x31638cu: goto label_31638c;
        case 0x316390u: goto label_316390;
        case 0x316394u: goto label_316394;
        case 0x316398u: goto label_316398;
        case 0x31639cu: goto label_31639c;
        case 0x3163a0u: goto label_3163a0;
        case 0x3163a4u: goto label_3163a4;
        case 0x3163a8u: goto label_3163a8;
        case 0x3163acu: goto label_3163ac;
        case 0x3163b0u: goto label_3163b0;
        case 0x3163b4u: goto label_3163b4;
        case 0x3163b8u: goto label_3163b8;
        case 0x3163bcu: goto label_3163bc;
        case 0x3163c0u: goto label_3163c0;
        case 0x3163c4u: goto label_3163c4;
        case 0x3163c8u: goto label_3163c8;
        case 0x3163ccu: goto label_3163cc;
        case 0x3163d0u: goto label_3163d0;
        case 0x3163d4u: goto label_3163d4;
        case 0x3163d8u: goto label_3163d8;
        case 0x3163dcu: goto label_3163dc;
        case 0x3163e0u: goto label_3163e0;
        case 0x3163e4u: goto label_3163e4;
        case 0x3163e8u: goto label_3163e8;
        case 0x3163ecu: goto label_3163ec;
        case 0x3163f0u: goto label_3163f0;
        case 0x3163f4u: goto label_3163f4;
        case 0x3163f8u: goto label_3163f8;
        case 0x3163fcu: goto label_3163fc;
        case 0x316400u: goto label_316400;
        case 0x316404u: goto label_316404;
        case 0x316408u: goto label_316408;
        case 0x31640cu: goto label_31640c;
        case 0x316410u: goto label_316410;
        case 0x316414u: goto label_316414;
        case 0x316418u: goto label_316418;
        case 0x31641cu: goto label_31641c;
        case 0x316420u: goto label_316420;
        case 0x316424u: goto label_316424;
        case 0x316428u: goto label_316428;
        case 0x31642cu: goto label_31642c;
        case 0x316430u: goto label_316430;
        case 0x316434u: goto label_316434;
        case 0x316438u: goto label_316438;
        case 0x31643cu: goto label_31643c;
        case 0x316440u: goto label_316440;
        case 0x316444u: goto label_316444;
        case 0x316448u: goto label_316448;
        case 0x31644cu: goto label_31644c;
        case 0x316450u: goto label_316450;
        case 0x316454u: goto label_316454;
        case 0x316458u: goto label_316458;
        case 0x31645cu: goto label_31645c;
        case 0x316460u: goto label_316460;
        case 0x316464u: goto label_316464;
        case 0x316468u: goto label_316468;
        case 0x31646cu: goto label_31646c;
        case 0x316470u: goto label_316470;
        case 0x316474u: goto label_316474;
        case 0x316478u: goto label_316478;
        case 0x31647cu: goto label_31647c;
        case 0x316480u: goto label_316480;
        case 0x316484u: goto label_316484;
        case 0x316488u: goto label_316488;
        case 0x31648cu: goto label_31648c;
        case 0x316490u: goto label_316490;
        case 0x316494u: goto label_316494;
        case 0x316498u: goto label_316498;
        case 0x31649cu: goto label_31649c;
        case 0x3164a0u: goto label_3164a0;
        case 0x3164a4u: goto label_3164a4;
        case 0x3164a8u: goto label_3164a8;
        case 0x3164acu: goto label_3164ac;
        case 0x3164b0u: goto label_3164b0;
        case 0x3164b4u: goto label_3164b4;
        case 0x3164b8u: goto label_3164b8;
        case 0x3164bcu: goto label_3164bc;
        case 0x3164c0u: goto label_3164c0;
        case 0x3164c4u: goto label_3164c4;
        case 0x3164c8u: goto label_3164c8;
        case 0x3164ccu: goto label_3164cc;
        case 0x3164d0u: goto label_3164d0;
        case 0x3164d4u: goto label_3164d4;
        case 0x3164d8u: goto label_3164d8;
        case 0x3164dcu: goto label_3164dc;
        case 0x3164e0u: goto label_3164e0;
        case 0x3164e4u: goto label_3164e4;
        case 0x3164e8u: goto label_3164e8;
        case 0x3164ecu: goto label_3164ec;
        case 0x3164f0u: goto label_3164f0;
        case 0x3164f4u: goto label_3164f4;
        case 0x3164f8u: goto label_3164f8;
        case 0x3164fcu: goto label_3164fc;
        case 0x316500u: goto label_316500;
        case 0x316504u: goto label_316504;
        case 0x316508u: goto label_316508;
        case 0x31650cu: goto label_31650c;
        case 0x316510u: goto label_316510;
        case 0x316514u: goto label_316514;
        case 0x316518u: goto label_316518;
        case 0x31651cu: goto label_31651c;
        case 0x316520u: goto label_316520;
        case 0x316524u: goto label_316524;
        case 0x316528u: goto label_316528;
        case 0x31652cu: goto label_31652c;
        case 0x316530u: goto label_316530;
        case 0x316534u: goto label_316534;
        case 0x316538u: goto label_316538;
        case 0x31653cu: goto label_31653c;
        case 0x316540u: goto label_316540;
        case 0x316544u: goto label_316544;
        case 0x316548u: goto label_316548;
        case 0x31654cu: goto label_31654c;
        case 0x316550u: goto label_316550;
        case 0x316554u: goto label_316554;
        case 0x316558u: goto label_316558;
        case 0x31655cu: goto label_31655c;
        case 0x316560u: goto label_316560;
        case 0x316564u: goto label_316564;
        case 0x316568u: goto label_316568;
        case 0x31656cu: goto label_31656c;
        case 0x316570u: goto label_316570;
        case 0x316574u: goto label_316574;
        case 0x316578u: goto label_316578;
        case 0x31657cu: goto label_31657c;
        case 0x316580u: goto label_316580;
        case 0x316584u: goto label_316584;
        case 0x316588u: goto label_316588;
        case 0x31658cu: goto label_31658c;
        case 0x316590u: goto label_316590;
        case 0x316594u: goto label_316594;
        case 0x316598u: goto label_316598;
        case 0x31659cu: goto label_31659c;
        case 0x3165a0u: goto label_3165a0;
        case 0x3165a4u: goto label_3165a4;
        case 0x3165a8u: goto label_3165a8;
        case 0x3165acu: goto label_3165ac;
        case 0x3165b0u: goto label_3165b0;
        case 0x3165b4u: goto label_3165b4;
        case 0x3165b8u: goto label_3165b8;
        case 0x3165bcu: goto label_3165bc;
        case 0x3165c0u: goto label_3165c0;
        case 0x3165c4u: goto label_3165c4;
        case 0x3165c8u: goto label_3165c8;
        case 0x3165ccu: goto label_3165cc;
        case 0x3165d0u: goto label_3165d0;
        case 0x3165d4u: goto label_3165d4;
        case 0x3165d8u: goto label_3165d8;
        case 0x3165dcu: goto label_3165dc;
        case 0x3165e0u: goto label_3165e0;
        case 0x3165e4u: goto label_3165e4;
        case 0x3165e8u: goto label_3165e8;
        case 0x3165ecu: goto label_3165ec;
        case 0x3165f0u: goto label_3165f0;
        case 0x3165f4u: goto label_3165f4;
        case 0x3165f8u: goto label_3165f8;
        case 0x3165fcu: goto label_3165fc;
        case 0x316600u: goto label_316600;
        case 0x316604u: goto label_316604;
        case 0x316608u: goto label_316608;
        case 0x31660cu: goto label_31660c;
        case 0x316610u: goto label_316610;
        case 0x316614u: goto label_316614;
        case 0x316618u: goto label_316618;
        case 0x31661cu: goto label_31661c;
        case 0x316620u: goto label_316620;
        case 0x316624u: goto label_316624;
        case 0x316628u: goto label_316628;
        case 0x31662cu: goto label_31662c;
        case 0x316630u: goto label_316630;
        case 0x316634u: goto label_316634;
        case 0x316638u: goto label_316638;
        case 0x31663cu: goto label_31663c;
        case 0x316640u: goto label_316640;
        case 0x316644u: goto label_316644;
        case 0x316648u: goto label_316648;
        case 0x31664cu: goto label_31664c;
        case 0x316650u: goto label_316650;
        case 0x316654u: goto label_316654;
        case 0x316658u: goto label_316658;
        case 0x31665cu: goto label_31665c;
        case 0x316660u: goto label_316660;
        case 0x316664u: goto label_316664;
        case 0x316668u: goto label_316668;
        case 0x31666cu: goto label_31666c;
        case 0x316670u: goto label_316670;
        case 0x316674u: goto label_316674;
        case 0x316678u: goto label_316678;
        case 0x31667cu: goto label_31667c;
        case 0x316680u: goto label_316680;
        case 0x316684u: goto label_316684;
        case 0x316688u: goto label_316688;
        case 0x31668cu: goto label_31668c;
        case 0x316690u: goto label_316690;
        case 0x316694u: goto label_316694;
        case 0x316698u: goto label_316698;
        case 0x31669cu: goto label_31669c;
        case 0x3166a0u: goto label_3166a0;
        case 0x3166a4u: goto label_3166a4;
        case 0x3166a8u: goto label_3166a8;
        case 0x3166acu: goto label_3166ac;
        case 0x3166b0u: goto label_3166b0;
        case 0x3166b4u: goto label_3166b4;
        case 0x3166b8u: goto label_3166b8;
        case 0x3166bcu: goto label_3166bc;
        case 0x3166c0u: goto label_3166c0;
        case 0x3166c4u: goto label_3166c4;
        case 0x3166c8u: goto label_3166c8;
        case 0x3166ccu: goto label_3166cc;
        case 0x3166d0u: goto label_3166d0;
        case 0x3166d4u: goto label_3166d4;
        case 0x3166d8u: goto label_3166d8;
        case 0x3166dcu: goto label_3166dc;
        case 0x3166e0u: goto label_3166e0;
        case 0x3166e4u: goto label_3166e4;
        case 0x3166e8u: goto label_3166e8;
        case 0x3166ecu: goto label_3166ec;
        case 0x3166f0u: goto label_3166f0;
        case 0x3166f4u: goto label_3166f4;
        case 0x3166f8u: goto label_3166f8;
        case 0x3166fcu: goto label_3166fc;
        case 0x316700u: goto label_316700;
        case 0x316704u: goto label_316704;
        case 0x316708u: goto label_316708;
        case 0x31670cu: goto label_31670c;
        case 0x316710u: goto label_316710;
        case 0x316714u: goto label_316714;
        case 0x316718u: goto label_316718;
        case 0x31671cu: goto label_31671c;
        case 0x316720u: goto label_316720;
        case 0x316724u: goto label_316724;
        case 0x316728u: goto label_316728;
        case 0x31672cu: goto label_31672c;
        case 0x316730u: goto label_316730;
        case 0x316734u: goto label_316734;
        case 0x316738u: goto label_316738;
        case 0x31673cu: goto label_31673c;
        case 0x316740u: goto label_316740;
        case 0x316744u: goto label_316744;
        case 0x316748u: goto label_316748;
        case 0x31674cu: goto label_31674c;
        case 0x316750u: goto label_316750;
        case 0x316754u: goto label_316754;
        case 0x316758u: goto label_316758;
        case 0x31675cu: goto label_31675c;
        case 0x316760u: goto label_316760;
        default: break;
    }

    ctx->pc = 0x3160f8u;

label_3160f8:
    // 0x3160f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3160f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3160fc:
    // 0x3160fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3160fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_316100:
    // 0x316100: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x316100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_316104:
    // 0x316104: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x316104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_316108:
    // 0x316108: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x316108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31610c:
    // 0x31610c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31610cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_316110:
    // 0x316110: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_316114:
    if (ctx->pc == 0x316114u) {
        ctx->pc = 0x316114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316110u;
        // 0x316114: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x316118u;
        goto label_316118;
    }
    ctx->pc = 0x316110u;
    {
        const bool branch_taken_0x316110 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x316114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316110u;
        // 0x316114: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x316110) {
            ctx->pc = 0x316130u;
            goto label_316130;
        }
    }
    ctx->pc = 0x316118u;
label_316118:
    // 0x316118: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x316118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31611c:
    // 0x31611c: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x31611cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_316120:
    // 0x316120: 0xc0c57e2  jal         func_315F88
label_316124:
    if (ctx->pc == 0x316124u) {
        ctx->pc = 0x316124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316120u;
        // 0x316124: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316128u;
        goto label_316128;
    }
    ctx->pc = 0x316120u;
    SET_GPR_U32(ctx, 31, 0x316128u);
    ctx->pc = 0x316124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316120u;
    // 0x316124: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315F88u, 0x316120u, 0x316128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316128u;
label_316128:
    // 0x316128: 0x10000002  b           . + 4 + (0x2 << 2)
label_31612c:
    if (ctx->pc == 0x31612Cu) {
        ctx->pc = 0x316130u;
        goto label_316130;
    }
    ctx->pc = 0x316128u;
    {
        const bool branch_taken_0x316128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316128) {
            ctx->pc = 0x316134u;
            goto label_316134;
        }
    }
    ctx->pc = 0x316130u;
label_316130:
    // 0x316130: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316134:
    // 0x316134: 0x50400184  beql        $v0, $zero, . + 4 + (0x184 << 2)
label_316138:
    if (ctx->pc == 0x316138u) {
        ctx->pc = 0x316138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316134u;
        // 0x316138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31613Cu;
        goto label_31613c;
    }
    ctx->pc = 0x316134u;
    {
        const bool branch_taken_0x316134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316134) {
            ctx->pc = 0x316138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316134u;
            // 0x316138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x31613Cu;
label_31613c:
    // 0x31613c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x31613cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_316140:
    // 0x316140: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x316140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_316144:
    // 0x316144: 0x2c83000f  sltiu       $v1, $a0, 0xF
    ctx->pc = 0x316144u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_316148:
    // 0x316148: 0x1060017e  beqz        $v1, . + 4 + (0x17E << 2)
label_31614c:
    if (ctx->pc == 0x31614Cu) {
        ctx->pc = 0x31614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316148u;
        // 0x31614c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316150u;
        goto label_316150;
    }
    ctx->pc = 0x316148u;
    {
        const bool branch_taken_0x316148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316148u;
        // 0x31614c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316148) {
            ctx->pc = 0x316744u;
            goto label_316744;
        }
    }
    ctx->pc = 0x316150u;
label_316150:
    // 0x316150: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x316150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_316154:
    // 0x316154: 0x2442b130  addiu       $v0, $v0, -0x4ED0
    ctx->pc = 0x316154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947120));
label_316158:
    // 0x316158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31615c:
    // 0x31615c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31615cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_316160:
    // 0x316160: 0x800008  jr          $a0
label_316164:
    if (ctx->pc == 0x316164u) {
        ctx->pc = 0x316168u;
        goto label_316168;
    }
    ctx->pc = 0x316160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x316168u: goto label_316168;
            case 0x3162A0u: goto label_3162a0;
            case 0x316328u: goto label_316328;
            case 0x3163B8u: goto label_3163b8;
            case 0x3164A8u: goto label_3164a8;
            case 0x316504u: goto label_316504;
            case 0x316548u: goto label_316548;
            case 0x3165A4u: goto label_3165a4;
            case 0x316600u: goto label_316600;
            case 0x3166BCu: goto label_3166bc;
            case 0x316744u: goto label_316744;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316160u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x316168u;
label_316168:
    // 0x316168: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x316168u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31616c:
    // 0x31616c: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x31616cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_316170:
    // 0x316170: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_316174:
    if (ctx->pc == 0x316174u) {
        ctx->pc = 0x316174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316170u;
        // 0x316174: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316178u;
        goto label_316178;
    }
    ctx->pc = 0x316170u;
    {
        const bool branch_taken_0x316170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x316174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316170u;
        // 0x316174: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316170) {
            ctx->pc = 0x3161F8u;
            goto label_3161f8;
        }
    }
    ctx->pc = 0x316178u;
label_316178:
    // 0x316178: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x316178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31617c:
    // 0x31617c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31617cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_316180:
    // 0x316180: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x316180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_316184:
    // 0x316184: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x316184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_316188:
    // 0x316188: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x316188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31618c:
    // 0x31618c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31618cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_316190:
    // 0x316190: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x316190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_316194:
    // 0x316194: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x316194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_316198:
    // 0x316198: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x316198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31619c:
    // 0x31619c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31619cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3161a0:
    // 0x3161a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3161a4:
    if (ctx->pc == 0x3161A4u) {
        ctx->pc = 0x3161A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161A0u;
        // 0x3161a4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3161A8u;
        goto label_3161a8;
    }
    ctx->pc = 0x3161A0u;
    {
        const bool branch_taken_0x3161a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3161a0) {
            ctx->pc = 0x3161A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3161A0u;
            // 0x3161a4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3161BCu;
            goto label_3161bc;
        }
    }
    ctx->pc = 0x3161A8u;
label_3161a8:
    // 0x3161a8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3161a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3161ac:
    // 0x3161ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3161acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3161b0:
    // 0x3161b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3161b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3161b4:
    // 0x3161b4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3161b8:
    if (ctx->pc == 0x3161B8u) {
        ctx->pc = 0x3161B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161B4u;
        // 0x3161b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3161BCu;
        goto label_3161bc;
    }
    ctx->pc = 0x3161B4u;
    {
        const bool branch_taken_0x3161b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3161B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161B4u;
        // 0x3161b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3161b4) {
            ctx->pc = 0x3161D0u;
            goto label_3161d0;
        }
    }
    ctx->pc = 0x3161BCu;
label_3161bc:
    // 0x3161bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3161bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3161c0:
    // 0x3161c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3161c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3161c4:
    // 0x3161c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3161c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3161c8:
    // 0x3161c8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3161c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3161cc:
    // 0x3161cc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3161ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3161d0:
    // 0x3161d0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3161d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3161d4:
    // 0x3161d4: 0xc0c9d22  jal         func_327488
label_3161d8:
    if (ctx->pc == 0x3161D8u) {
        ctx->pc = 0x3161D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161D4u;
        // 0x3161d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3161DCu;
        goto label_3161dc;
    }
    ctx->pc = 0x3161D4u;
    SET_GPR_U32(ctx, 31, 0x3161DCu);
    ctx->pc = 0x3161D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3161D4u;
    // 0x3161d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3161D4u, 0x3161DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3161DCu;
label_3161dc:
    // 0x3161dc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_3161e0:
    if (ctx->pc == 0x3161E0u) {
        ctx->pc = 0x3161E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161DCu;
        // 0x3161e0: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3161E4u;
        goto label_3161e4;
    }
    ctx->pc = 0x3161DCu;
    {
        const bool branch_taken_0x3161dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3161dc) {
            ctx->pc = 0x3161E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3161DCu;
            // 0x3161e0: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316218u;
            goto label_316218;
        }
    }
    ctx->pc = 0x3161E4u;
label_3161e4:
    // 0x3161e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3161e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3161e8:
    // 0x3161e8: 0xc0c7c90  jal         func_31F240
label_3161ec:
    if (ctx->pc == 0x3161ECu) {
        ctx->pc = 0x3161ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161E8u;
        // 0x3161ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3161F0u;
        goto label_3161f0;
    }
    ctx->pc = 0x3161E8u;
    SET_GPR_U32(ctx, 31, 0x3161F0u);
    ctx->pc = 0x3161ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3161E8u;
    // 0x3161ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3161E8u, 0x3161F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3161F0u;
label_3161f0:
    // 0x3161f0: 0x10000009  b           . + 4 + (0x9 << 2)
label_3161f4:
    if (ctx->pc == 0x3161F4u) {
        ctx->pc = 0x3161F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161F0u;
        // 0x3161f4: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3161F8u;
        goto label_3161f8;
    }
    ctx->pc = 0x3161F0u;
    {
        const bool branch_taken_0x3161f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3161F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161F0u;
        // 0x3161f4: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3161f0) {
            ctx->pc = 0x316218u;
            goto label_316218;
        }
    }
    ctx->pc = 0x3161F8u;
label_3161f8:
    // 0x3161f8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3161f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3161fc:
    // 0x3161fc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3161fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_316200:
    // 0x316200: 0x40f809  jalr        $v0
label_316204:
    if (ctx->pc == 0x316204u) {
        ctx->pc = 0x316204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316200u;
        // 0x316204: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316208u;
        goto label_316208;
    }
    ctx->pc = 0x316200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x316208u);
        ctx->pc = 0x316204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316200u;
        // 0x316204: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316200u, 0x316208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316208u;
label_316208:
    // 0x316208: 0xc0c4dba  jal         func_3136E8
label_31620c:
    if (ctx->pc == 0x31620Cu) {
        ctx->pc = 0x31620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316208u;
        // 0x31620c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316210u;
        goto label_316210;
    }
    ctx->pc = 0x316208u;
    SET_GPR_U32(ctx, 31, 0x316210u);
    ctx->pc = 0x31620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316208u;
    // 0x31620c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x316208u, 0x316210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316210u;
label_316210:
    // 0x316210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x316210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_316214:
    // 0x316214: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x316214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_316218:
    // 0x316218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x316218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31621c:
    // 0x31621c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
label_316220:
    if (ctx->pc == 0x316220u) {
        ctx->pc = 0x316220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31621Cu;
        // 0x316220: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x316224u;
        goto label_316224;
    }
    ctx->pc = 0x31621Cu;
    {
        const bool branch_taken_0x31621c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x316220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31621Cu;
        // 0x316220: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31621c) {
            ctx->pc = 0x316268u;
            goto label_316268;
        }
    }
    ctx->pc = 0x316224u;
label_316224:
    // 0x316224: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_316228:
    if (ctx->pc == 0x316228u) {
        ctx->pc = 0x316228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316224u;
        // 0x316228: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31622Cu;
        goto label_31622c;
    }
    ctx->pc = 0x316224u;
    {
        const bool branch_taken_0x316224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316224u;
        // 0x316228: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316224) {
            ctx->pc = 0x31623Cu;
            goto label_31623c;
        }
    }
    ctx->pc = 0x31622Cu;
label_31622c:
    // 0x31622c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_316230:
    if (ctx->pc == 0x316230u) {
        ctx->pc = 0x316230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31622Cu;
        // 0x316230: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316234u;
        goto label_316234;
    }
    ctx->pc = 0x31622Cu;
    {
        const bool branch_taken_0x31622c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x316230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31622Cu;
        // 0x316230: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31622c) {
            ctx->pc = 0x31624Cu;
            goto label_31624c;
        }
    }
    ctx->pc = 0x316234u;
label_316234:
    // 0x316234: 0x10000144  b           . + 4 + (0x144 << 2)
label_316238:
    if (ctx->pc == 0x316238u) {
        ctx->pc = 0x316238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316234u;
        // 0x316238: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31623Cu;
        goto label_31623c;
    }
    ctx->pc = 0x316234u;
    {
        const bool branch_taken_0x316234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316234u;
        // 0x316238: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316234) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x31623Cu;
label_31623c:
    // 0x31623c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
label_316240:
    if (ctx->pc == 0x316240u) {
        ctx->pc = 0x316240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31623Cu;
        // 0x316240: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316244u;
        goto label_316244;
    }
    ctx->pc = 0x31623Cu;
    {
        const bool branch_taken_0x31623c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x316240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31623Cu;
        // 0x316240: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31623c) {
            ctx->pc = 0x316284u;
            goto label_316284;
        }
    }
    ctx->pc = 0x316244u;
label_316244:
    // 0x316244: 0x10000123  b           . + 4 + (0x123 << 2)
label_316248:
    if (ctx->pc == 0x316248u) {
        ctx->pc = 0x316248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316244u;
        // 0x316248: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31624Cu;
        goto label_31624c;
    }
    ctx->pc = 0x316244u;
    {
        const bool branch_taken_0x316244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316244u;
        // 0x316248: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316244) {
            ctx->pc = 0x3166D4u;
            goto label_3166d4;
        }
    }
    ctx->pc = 0x31624Cu;
label_31624c:
    // 0x31624c: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x31624cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_316250:
    // 0x316250: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x316250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_316254:
    // 0x316254: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x316254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_316258:
    // 0x316258: 0xc0c9d5e  jal         func_327578
label_31625c:
    if (ctx->pc == 0x31625Cu) {
        ctx->pc = 0x31625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316258u;
        // 0x31625c: 0x24a50158  addiu       $a1, $a1, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316260u;
        goto label_316260;
    }
    ctx->pc = 0x316258u;
    SET_GPR_U32(ctx, 31, 0x316260u);
    ctx->pc = 0x31625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316258u;
    // 0x31625c: 0x24a50158  addiu       $a1, $a1, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x316258u, 0x316260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316260u;
label_316260:
    // 0x316260: 0x10000139  b           . + 4 + (0x139 << 2)
label_316264:
    if (ctx->pc == 0x316264u) {
        ctx->pc = 0x316264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316260u;
        // 0x316264: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316268u;
        goto label_316268;
    }
    ctx->pc = 0x316260u;
    {
        const bool branch_taken_0x316260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316260u;
        // 0x316264: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316260) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x316268u;
label_316268:
    // 0x316268: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x316268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_31626c:
    // 0x31626c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31626cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_316270:
    // 0x316270: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x316270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_316274:
    // 0x316274: 0xc0c9d5e  jal         func_327578
label_316278:
    if (ctx->pc == 0x316278u) {
        ctx->pc = 0x316278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316274u;
        // 0x316278: 0x24a501f8  addiu       $a1, $a1, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31627Cu;
        goto label_31627c;
    }
    ctx->pc = 0x316274u;
    SET_GPR_U32(ctx, 31, 0x31627Cu);
    ctx->pc = 0x316278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316274u;
    // 0x316278: 0x24a501f8  addiu       $a1, $a1, 0x1F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x316274u, 0x31627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31627Cu;
label_31627c:
    // 0x31627c: 0x10000132  b           . + 4 + (0x132 << 2)
label_316280:
    if (ctx->pc == 0x316280u) {
        ctx->pc = 0x316280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31627Cu;
        // 0x316280: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316284u;
        goto label_316284;
    }
    ctx->pc = 0x31627Cu;
    {
        const bool branch_taken_0x31627c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31627Cu;
        // 0x316280: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31627c) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x316284u;
label_316284:
    // 0x316284: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x316284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_316288:
    // 0x316288: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x316288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31628c:
    // 0x31628c: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x31628cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_316290:
    // 0x316290: 0xc0c9d5e  jal         func_327578
label_316294:
    if (ctx->pc == 0x316294u) {
        ctx->pc = 0x316294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316290u;
        // 0x316294: 0x24a500a4  addiu       $a1, $a1, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316298u;
        goto label_316298;
    }
    ctx->pc = 0x316290u;
    SET_GPR_U32(ctx, 31, 0x316298u);
    ctx->pc = 0x316294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316290u;
    // 0x316294: 0x24a500a4  addiu       $a1, $a1, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x316290u, 0x316298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316298u;
label_316298:
    // 0x316298: 0x1000012b  b           . + 4 + (0x12B << 2)
label_31629c:
    if (ctx->pc == 0x31629Cu) {
        ctx->pc = 0x31629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316298u;
        // 0x31629c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3162A0u;
        goto label_3162a0;
    }
    ctx->pc = 0x316298u;
    {
        const bool branch_taken_0x316298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316298u;
        // 0x31629c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316298) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x3162A0u;
label_3162a0:
    // 0x3162a0: 0x8e44002c  lw          $a0, 0x2C($s2)
    ctx->pc = 0x3162a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_3162a4:
    // 0x3162a4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3162a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_3162a8:
    // 0x3162a8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x3162a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3162ac:
    // 0x3162ac: 0x10400108  beqz        $v0, . + 4 + (0x108 << 2)
label_3162b0:
    if (ctx->pc == 0x3162B0u) {
        ctx->pc = 0x3162B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162ACu;
        // 0x3162b0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3162B4u;
        goto label_3162b4;
    }
    ctx->pc = 0x3162ACu;
    {
        const bool branch_taken_0x3162ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3162B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162ACu;
        // 0x3162b0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3162ac) {
            ctx->pc = 0x3166D0u;
            goto label_3166d0;
        }
    }
    ctx->pc = 0x3162B4u;
label_3162b4:
    // 0x3162b4: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x3162b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_3162b8:
    // 0x3162b8: 0x12000114  beqz        $s0, . + 4 + (0x114 << 2)
label_3162bc:
    if (ctx->pc == 0x3162BCu) {
        ctx->pc = 0x3162BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162B8u;
        // 0x3162bc: 0x30910001  andi        $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3162C0u;
        goto label_3162c0;
    }
    ctx->pc = 0x3162B8u;
    {
        const bool branch_taken_0x3162b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3162BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162B8u;
        // 0x3162bc: 0x30910001  andi        $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3162b8) {
            ctx->pc = 0x31670Cu;
            goto label_31670c;
        }
    }
    ctx->pc = 0x3162C0u;
label_3162c0:
    // 0x3162c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3162c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3162c4:
    // 0x3162c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3162c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3162c8:
    // 0x3162c8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3162c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3162cc:
    // 0x3162cc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3162ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3162d0:
    // 0x3162d0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3162d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3162d4:
    // 0x3162d4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3162d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3162d8:
    // 0x3162d8: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x3162d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_3162dc:
    // 0x3162dc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3162dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3162e0:
    // 0x3162e0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3162e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3162e4:
    // 0x3162e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3162e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3162e8:
    // 0x3162e8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3162e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3162ec:
    // 0x3162ec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3162f0:
    if (ctx->pc == 0x3162F0u) {
        ctx->pc = 0x3162F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162ECu;
        // 0x3162f0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3162F4u;
        goto label_3162f4;
    }
    ctx->pc = 0x3162ECu;
    {
        const bool branch_taken_0x3162ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3162ec) {
            ctx->pc = 0x3162F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3162ECu;
            // 0x3162f0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316308u;
            goto label_316308;
        }
    }
    ctx->pc = 0x3162F4u;
label_3162f4:
    // 0x3162f4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3162f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3162f8:
    // 0x3162f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3162f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3162fc:
    // 0x3162fc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3162fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_316300:
    // 0x316300: 0x10000006  b           . + 4 + (0x6 << 2)
label_316304:
    if (ctx->pc == 0x316304u) {
        ctx->pc = 0x316304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316300u;
        // 0x316304: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316308u;
        goto label_316308;
    }
    ctx->pc = 0x316300u;
    {
        const bool branch_taken_0x316300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316300u;
        // 0x316304: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316300) {
            ctx->pc = 0x31631Cu;
            goto label_31631c;
        }
    }
    ctx->pc = 0x316308u;
label_316308:
    // 0x316308: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x316308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31630c:
    // 0x31630c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31630cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_316310:
    // 0x316310: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_316314:
    // 0x316314: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x316314u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_316318:
    // 0x316318: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x316318u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31631c:
    // 0x31631c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31631cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_316320:
    // 0x316320: 0x10000109  b           . + 4 + (0x109 << 2)
label_316324:
    if (ctx->pc == 0x316324u) {
        ctx->pc = 0x316324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316320u;
        // 0x316324: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316328u;
        goto label_316328;
    }
    ctx->pc = 0x316320u;
    {
        const bool branch_taken_0x316320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316320u;
        // 0x316324: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316320) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x316328u;
label_316328:
    // 0x316328: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x316328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_31632c:
    // 0x31632c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x31632cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_316330:
    // 0x316330: 0x108200e7  beq         $a0, $v0, . + 4 + (0xE7 << 2)
label_316334:
    if (ctx->pc == 0x316334u) {
        ctx->pc = 0x316334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316330u;
        // 0x316334: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316338u;
        goto label_316338;
    }
    ctx->pc = 0x316330u;
    {
        const bool branch_taken_0x316330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x316334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316330u;
        // 0x316334: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316330) {
            ctx->pc = 0x3166D0u;
            goto label_3166d0;
        }
    }
    ctx->pc = 0x316338u;
label_316338:
    // 0x316338: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x316338u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31633c:
    // 0x31633c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31633cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_316340:
    // 0x316340: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x316340u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_316344:
    // 0x316344: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_316348:
    if (ctx->pc == 0x316348u) {
        ctx->pc = 0x316348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316344u;
        // 0x316348: 0x828824  and         $s1, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31634Cu;
        goto label_31634c;
    }
    ctx->pc = 0x316344u;
    {
        const bool branch_taken_0x316344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x316348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316344u;
        // 0x316348: 0x828824  and         $s1, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316344) {
            ctx->pc = 0x316388u;
            goto label_316388;
        }
    }
    ctx->pc = 0x31634Cu;
label_31634c:
    // 0x31634c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31634cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_316350:
    // 0x316350: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x316350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_316354:
    // 0x316354: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x316354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_316358:
    // 0x316358: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x316358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31635c:
    // 0x31635c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31635cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_316360:
    // 0x316360: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x316360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_316364:
    // 0x316364: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x316364u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_316368:
    // 0x316368: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x316368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31636c:
    // 0x31636c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31636cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_316370:
    // 0x316370: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x316370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_316374:
    // 0x316374: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x316374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_316378:
    // 0x316378: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
label_31637c:
    if (ctx->pc == 0x31637Cu) {
        ctx->pc = 0x316380u;
        goto label_316380;
    }
    ctx->pc = 0x316378u;
    {
        const bool branch_taken_0x316378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316378) {
            ctx->pc = 0x3162F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3162f4;
        }
    }
    ctx->pc = 0x316380u;
label_316380:
    // 0x316380: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_316384:
    if (ctx->pc == 0x316384u) {
        ctx->pc = 0x316384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316380u;
        // 0x316384: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316388u;
        goto label_316388;
    }
    ctx->pc = 0x316380u;
    {
        const bool branch_taken_0x316380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316380u;
        // 0x316384: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316380) {
            ctx->pc = 0x316308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316308;
        }
    }
    ctx->pc = 0x316388u;
label_316388:
    // 0x316388: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x316388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31638c:
    // 0x31638c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31638cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_316390:
    // 0x316390: 0x40f809  jalr        $v0
label_316394:
    if (ctx->pc == 0x316394u) {
        ctx->pc = 0x316394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316390u;
        // 0x316394: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316398u;
        goto label_316398;
    }
    ctx->pc = 0x316390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x316398u);
        ctx->pc = 0x316394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316390u;
        // 0x316394: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316390u, 0x316398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316398u;
label_316398:
    // 0x316398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x316398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31639c:
    // 0x31639c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31639cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3163a0:
    // 0x3163a0: 0xc0ca318  jal         func_328C60
label_3163a4:
    if (ctx->pc == 0x3163A4u) {
        ctx->pc = 0x3163A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163A0u;
        // 0x3163a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3163A8u;
        goto label_3163a8;
    }
    ctx->pc = 0x3163A0u;
    SET_GPR_U32(ctx, 31, 0x3163A8u);
    ctx->pc = 0x3163A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3163A0u;
    // 0x3163a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3163A0u, 0x3163A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3163A8u;
label_3163a8:
    // 0x3163a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3163a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3163ac:
    // 0x3163ac: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3163acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3163b0:
    // 0x3163b0: 0x100000e1  b           . + 4 + (0xE1 << 2)
label_3163b4:
    if (ctx->pc == 0x3163B4u) {
        ctx->pc = 0x3163B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163B0u;
        // 0x3163b4: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3163B8u;
        goto label_3163b8;
    }
    ctx->pc = 0x3163B0u;
    {
        const bool branch_taken_0x3163b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3163B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163B0u;
        // 0x3163b4: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3163b0) {
            ctx->pc = 0x316738u;
            goto label_316738;
        }
    }
    ctx->pc = 0x3163B8u;
label_3163b8:
    // 0x3163b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3163b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3163bc:
    // 0x3163bc: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x3163bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3163c0:
    // 0x3163c0: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x3163c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_3163c4:
    // 0x3163c4: 0x106200c2  beq         $v1, $v0, . + 4 + (0xC2 << 2)
label_3163c8:
    if (ctx->pc == 0x3163C8u) {
        ctx->pc = 0x3163C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163C4u;
        // 0x3163c8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3163CCu;
        goto label_3163cc;
    }
    ctx->pc = 0x3163C4u;
    {
        const bool branch_taken_0x3163c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3163C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163C4u;
        // 0x3163c8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3163c4) {
            ctx->pc = 0x3166D0u;
            goto label_3166d0;
        }
    }
    ctx->pc = 0x3163CCu;
label_3163cc:
    // 0x3163cc: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3163ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3163d0:
    // 0x3163d0: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_3163d4:
    if (ctx->pc == 0x3163D4u) {
        ctx->pc = 0x3163D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163D0u;
        // 0x3163d4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3163D8u;
        goto label_3163d8;
    }
    ctx->pc = 0x3163D0u;
    {
        const bool branch_taken_0x3163d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3163D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163D0u;
        // 0x3163d4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3163d0) {
            ctx->pc = 0x316458u;
            goto label_316458;
        }
    }
    ctx->pc = 0x3163D8u;
label_3163d8:
    // 0x3163d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3163d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3163dc:
    // 0x3163dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3163dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3163e0:
    // 0x3163e0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3163e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3163e4:
    // 0x3163e4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3163e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3163e8:
    // 0x3163e8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3163e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3163ec:
    // 0x3163ec: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x3163ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_3163f0:
    // 0x3163f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3163f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3163f4:
    // 0x3163f4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3163f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3163f8:
    // 0x3163f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3163f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3163fc:
    // 0x3163fc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3163fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_316400:
    // 0x316400: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_316404:
    if (ctx->pc == 0x316404u) {
        ctx->pc = 0x316404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316400u;
        // 0x316404: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316408u;
        goto label_316408;
    }
    ctx->pc = 0x316400u;
    {
        const bool branch_taken_0x316400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316400) {
            ctx->pc = 0x316404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316400u;
            // 0x316404: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31641Cu;
            goto label_31641c;
        }
    }
    ctx->pc = 0x316408u;
label_316408:
    // 0x316408: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x316408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31640c:
    // 0x31640c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31640cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_316410:
    // 0x316410: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x316410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_316414:
    // 0x316414: 0x10000006  b           . + 4 + (0x6 << 2)
label_316418:
    if (ctx->pc == 0x316418u) {
        ctx->pc = 0x316418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316414u;
        // 0x316418: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31641Cu;
        goto label_31641c;
    }
    ctx->pc = 0x316414u;
    {
        const bool branch_taken_0x316414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316414u;
        // 0x316418: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316414) {
            ctx->pc = 0x316430u;
            goto label_316430;
        }
    }
    ctx->pc = 0x31641Cu;
label_31641c:
    // 0x31641c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31641cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_316420:
    // 0x316420: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x316420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_316424:
    // 0x316424: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_316428:
    // 0x316428: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x316428u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31642c:
    // 0x31642c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31642cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_316430:
    // 0x316430: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x316430u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_316434:
    // 0x316434: 0xc0c9d22  jal         func_327488
label_316438:
    if (ctx->pc == 0x316438u) {
        ctx->pc = 0x316438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316434u;
        // 0x316438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31643Cu;
        goto label_31643c;
    }
    ctx->pc = 0x316434u;
    SET_GPR_U32(ctx, 31, 0x31643Cu);
    ctx->pc = 0x316438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316434u;
    // 0x316438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x316434u, 0x31643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31643Cu;
label_31643c:
    // 0x31643c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_316440:
    if (ctx->pc == 0x316440u) {
        ctx->pc = 0x316440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31643Cu;
        // 0x316440: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316444u;
        goto label_316444;
    }
    ctx->pc = 0x31643Cu;
    {
        const bool branch_taken_0x31643c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31643c) {
            ctx->pc = 0x316440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31643Cu;
            // 0x316440: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316474u;
            goto label_316474;
        }
    }
    ctx->pc = 0x316444u;
label_316444:
    // 0x316444: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x316444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_316448:
    // 0x316448: 0xc0c7c90  jal         func_31F240
label_31644c:
    if (ctx->pc == 0x31644Cu) {
        ctx->pc = 0x31644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316448u;
        // 0x31644c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316450u;
        goto label_316450;
    }
    ctx->pc = 0x316448u;
    SET_GPR_U32(ctx, 31, 0x316450u);
    ctx->pc = 0x31644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316448u;
    // 0x31644c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x316448u, 0x316450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316450u;
label_316450:
    // 0x316450: 0x10000008  b           . + 4 + (0x8 << 2)
label_316454:
    if (ctx->pc == 0x316454u) {
        ctx->pc = 0x316454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316450u;
        // 0x316454: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316458u;
        goto label_316458;
    }
    ctx->pc = 0x316450u;
    {
        const bool branch_taken_0x316450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316450u;
        // 0x316454: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316450) {
            ctx->pc = 0x316474u;
            goto label_316474;
        }
    }
    ctx->pc = 0x316458u;
label_316458:
    // 0x316458: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x316458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31645c:
    // 0x31645c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31645cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_316460:
    // 0x316460: 0x40f809  jalr        $v0
label_316464:
    if (ctx->pc == 0x316464u) {
        ctx->pc = 0x316464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316460u;
        // 0x316464: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316468u;
        goto label_316468;
    }
    ctx->pc = 0x316460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x316468u);
        ctx->pc = 0x316464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316460u;
        // 0x316464: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316460u, 0x316468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316468u;
label_316468:
    // 0x316468: 0xc0c4dba  jal         func_3136E8
label_31646c:
    if (ctx->pc == 0x31646Cu) {
        ctx->pc = 0x31646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316468u;
        // 0x31646c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316470u;
        goto label_316470;
    }
    ctx->pc = 0x316468u;
    SET_GPR_U32(ctx, 31, 0x316470u);
    ctx->pc = 0x31646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316468u;
    // 0x31646c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x316468u, 0x316470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316470u;
label_316470:
    // 0x316470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x316470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_316474:
    // 0x316474: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x316474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_316478:
    // 0x316478: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x316478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31647c:
    // 0x31647c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x31647cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_316480:
    // 0x316480: 0xc0c9d30  jal         func_3274C0
label_316484:
    if (ctx->pc == 0x316484u) {
        ctx->pc = 0x316484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316480u;
        // 0x316484: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316488u;
        goto label_316488;
    }
    ctx->pc = 0x316480u;
    SET_GPR_U32(ctx, 31, 0x316488u);
    ctx->pc = 0x316484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316480u;
    // 0x316484: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x316480u, 0x316488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316488u;
label_316488:
    // 0x316488: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x316488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31648c:
    // 0x31648c: 0xc0c9d5e  jal         func_327578
label_316490:
    if (ctx->pc == 0x316490u) {
        ctx->pc = 0x316490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31648Cu;
        // 0x316490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316494u;
        goto label_316494;
    }
    ctx->pc = 0x31648Cu;
    SET_GPR_U32(ctx, 31, 0x316494u);
    ctx->pc = 0x316490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31648Cu;
    // 0x316490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31648Cu, 0x316494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316494u;
label_316494:
    // 0x316494: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x316494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_316498:
    // 0x316498: 0xc0c9d42  jal         func_327508
label_31649c:
    if (ctx->pc == 0x31649Cu) {
        ctx->pc = 0x31649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316498u;
        // 0x31649c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3164A0u;
        goto label_3164a0;
    }
    ctx->pc = 0x316498u;
    SET_GPR_U32(ctx, 31, 0x3164A0u);
    ctx->pc = 0x31649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316498u;
    // 0x31649c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x316498u, 0x3164A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3164A0u;
label_3164a0:
    // 0x3164a0: 0x100000a9  b           . + 4 + (0xA9 << 2)
label_3164a4:
    if (ctx->pc == 0x3164A4u) {
        ctx->pc = 0x3164A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164A0u;
        // 0x3164a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3164A8u;
        goto label_3164a8;
    }
    ctx->pc = 0x3164A0u;
    {
        const bool branch_taken_0x3164a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3164A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164A0u;
        // 0x3164a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3164a0) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x3164A8u;
label_3164a8:
    // 0x3164a8: 0x8e510030  lw          $s1, 0x30($s2)
    ctx->pc = 0x3164a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_3164ac:
    // 0x3164ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3164acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3164b0:
    // 0x3164b0: 0x12220087  beq         $s1, $v0, . + 4 + (0x87 << 2)
label_3164b4:
    if (ctx->pc == 0x3164B4u) {
        ctx->pc = 0x3164B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164B0u;
        // 0x3164b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3164B8u;
        goto label_3164b8;
    }
    ctx->pc = 0x3164B0u;
    {
        const bool branch_taken_0x3164b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3164B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164B0u;
        // 0x3164b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3164b0) {
            ctx->pc = 0x3166D0u;
            goto label_3166d0;
        }
    }
    ctx->pc = 0x3164B8u;
label_3164b8:
    // 0x3164b8: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x3164b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_3164bc:
    // 0x3164bc: 0x0  nop
    ctx->pc = 0x3164bcu;
    // NOP
label_3164c0:
    // 0x3164c0: 0x0  nop
    ctx->pc = 0x3164c0u;
    // NOP
label_3164c4:
    // 0x3164c4: 0x0  nop
    ctx->pc = 0x3164c4u;
    // NOP
label_3164c8:
    // 0x3164c8: 0x0  nop
    ctx->pc = 0x3164c8u;
    // NOP
label_3164cc:
    // 0x3164cc: 0x5600ffa0  bnel        $s0, $zero, . + 4 + (-0x60 << 2)
label_3164d0:
    if (ctx->pc == 0x3164D0u) {
        ctx->pc = 0x3164D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164CCu;
        // 0x3164d0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3164D4u;
        goto label_3164d4;
    }
    ctx->pc = 0x3164CCu;
    {
        const bool branch_taken_0x3164cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3164cc) {
            ctx->pc = 0x3164D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3164CCu;
            // 0x3164d0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316350;
        }
    }
    ctx->pc = 0x3164D4u;
label_3164d4:
    // 0x3164d4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3164d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3164d8:
    // 0x3164d8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3164d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3164dc:
    // 0x3164dc: 0x40f809  jalr        $v0
label_3164e0:
    if (ctx->pc == 0x3164E0u) {
        ctx->pc = 0x3164E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164DCu;
        // 0x3164e0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3164E4u;
        goto label_3164e4;
    }
    ctx->pc = 0x3164DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3164E4u);
        ctx->pc = 0x3164E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164DCu;
        // 0x3164e0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3164DCu, 0x3164E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3164E4u;
label_3164e4:
    // 0x3164e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3164e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3164e8:
    // 0x3164e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3164e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3164ec:
    // 0x3164ec: 0xc0ca318  jal         func_328C60
label_3164f0:
    if (ctx->pc == 0x3164F0u) {
        ctx->pc = 0x3164F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164ECu;
        // 0x3164f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3164F4u;
        goto label_3164f4;
    }
    ctx->pc = 0x3164ECu;
    SET_GPR_U32(ctx, 31, 0x3164F4u);
    ctx->pc = 0x3164F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3164ECu;
    // 0x3164f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3164ECu, 0x3164F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3164F4u;
label_3164f4:
    // 0x3164f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3164f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3164f8:
    // 0x3164f8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3164f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3164fc:
    // 0x3164fc: 0x1000008e  b           . + 4 + (0x8E << 2)
label_316500:
    if (ctx->pc == 0x316500u) {
        ctx->pc = 0x316500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164FCu;
        // 0x316500: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316504u;
        goto label_316504;
    }
    ctx->pc = 0x3164FCu;
    {
        const bool branch_taken_0x3164fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3164FCu;
        // 0x316500: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3164fc) {
            ctx->pc = 0x316738u;
            goto label_316738;
        }
    }
    ctx->pc = 0x316504u;
label_316504:
    // 0x316504: 0x8e44002c  lw          $a0, 0x2C($s2)
    ctx->pc = 0x316504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_316508:
    // 0x316508: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x316508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_31650c:
    // 0x31650c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x31650cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_316510:
    // 0x316510: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
label_316514:
    if (ctx->pc == 0x316514u) {
        ctx->pc = 0x316514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316510u;
        // 0x316514: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316518u;
        goto label_316518;
    }
    ctx->pc = 0x316510u;
    {
        const bool branch_taken_0x316510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316510u;
        // 0x316514: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316510) {
            ctx->pc = 0x3166D0u;
            goto label_3166d0;
        }
    }
    ctx->pc = 0x316518u;
label_316518:
    // 0x316518: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x316518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
label_31651c:
    // 0x31651c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x31651cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_316520:
    // 0x316520: 0x1200007a  beqz        $s0, . + 4 + (0x7A << 2)
label_316524:
    if (ctx->pc == 0x316524u) {
        ctx->pc = 0x316524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316520u;
        // 0x316524: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x316528u;
        goto label_316528;
    }
    ctx->pc = 0x316520u;
    {
        const bool branch_taken_0x316520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x316524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316520u;
        // 0x316524: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316520) {
            ctx->pc = 0x31670Cu;
            goto label_31670c;
        }
    }
    ctx->pc = 0x316528u;
label_316528:
    // 0x316528: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x316528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31652c:
    // 0x31652c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31652cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_316530:
    // 0x316530: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x316530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_316534:
    // 0x316534: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x316534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_316538:
    // 0x316538: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x316538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31653c:
    // 0x31653c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31653cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_316540:
    // 0x316540: 0x1000ff89  b           . + 4 + (-0x77 << 2)
label_316544:
    if (ctx->pc == 0x316544u) {
        ctx->pc = 0x316544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316540u;
        // 0x316544: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316548u;
        goto label_316548;
    }
    ctx->pc = 0x316540u;
    {
        const bool branch_taken_0x316540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316540u;
        // 0x316544: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316540) {
            ctx->pc = 0x316368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316368;
        }
    }
    ctx->pc = 0x316548u;
label_316548:
    // 0x316548: 0x8e510034  lw          $s1, 0x34($s2)
    ctx->pc = 0x316548u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_31654c:
    // 0x31654c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x31654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_316550:
    // 0x316550: 0x1222005f  beq         $s1, $v0, . + 4 + (0x5F << 2)
label_316554:
    if (ctx->pc == 0x316554u) {
        ctx->pc = 0x316554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316550u;
        // 0x316554: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316558u;
        goto label_316558;
    }
    ctx->pc = 0x316550u;
    {
        const bool branch_taken_0x316550 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x316554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316550u;
        // 0x316554: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316550) {
            ctx->pc = 0x3166D0u;
            goto label_3166d0;
        }
    }
    ctx->pc = 0x316558u;
label_316558:
    // 0x316558: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x316558u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31655c:
    // 0x31655c: 0x0  nop
    ctx->pc = 0x31655cu;
    // NOP
label_316560:
    // 0x316560: 0x0  nop
    ctx->pc = 0x316560u;
    // NOP
label_316564:
    // 0x316564: 0x0  nop
    ctx->pc = 0x316564u;
    // NOP
label_316568:
    // 0x316568: 0x0  nop
    ctx->pc = 0x316568u;
    // NOP
label_31656c:
    // 0x31656c: 0x5600ff78  bnel        $s0, $zero, . + 4 + (-0x88 << 2)
label_316570:
    if (ctx->pc == 0x316570u) {
        ctx->pc = 0x316570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31656Cu;
        // 0x316570: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316574u;
        goto label_316574;
    }
    ctx->pc = 0x31656Cu;
    {
        const bool branch_taken_0x31656c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x31656c) {
            ctx->pc = 0x316570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31656Cu;
            // 0x316570: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316350;
        }
    }
    ctx->pc = 0x316574u;
label_316574:
    // 0x316574: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x316574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_316578:
    // 0x316578: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x316578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31657c:
    // 0x31657c: 0x40f809  jalr        $v0
label_316580:
    if (ctx->pc == 0x316580u) {
        ctx->pc = 0x316580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31657Cu;
        // 0x316580: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316584u;
        goto label_316584;
    }
    ctx->pc = 0x31657Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x316584u);
        ctx->pc = 0x316580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31657Cu;
        // 0x316580: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31657Cu, 0x316584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316584u;
label_316584:
    // 0x316584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x316584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_316588:
    // 0x316588: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x316588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31658c:
    // 0x31658c: 0xc0ca318  jal         func_328C60
label_316590:
    if (ctx->pc == 0x316590u) {
        ctx->pc = 0x316590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31658Cu;
        // 0x316590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316594u;
        goto label_316594;
    }
    ctx->pc = 0x31658Cu;
    SET_GPR_U32(ctx, 31, 0x316594u);
    ctx->pc = 0x316590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31658Cu;
    // 0x316590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31658Cu, 0x316594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316594u;
label_316594:
    // 0x316594: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x316594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_316598:
    // 0x316598: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x316598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31659c:
    // 0x31659c: 0x10000066  b           . + 4 + (0x66 << 2)
label_3165a0:
    if (ctx->pc == 0x3165A0u) {
        ctx->pc = 0x3165A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31659Cu;
        // 0x3165a0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3165A4u;
        goto label_3165a4;
    }
    ctx->pc = 0x31659Cu;
    {
        const bool branch_taken_0x31659c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3165A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31659Cu;
        // 0x3165a0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31659c) {
            ctx->pc = 0x316738u;
            goto label_316738;
        }
    }
    ctx->pc = 0x3165A4u;
label_3165a4:
    // 0x3165a4: 0x8e510038  lw          $s1, 0x38($s2)
    ctx->pc = 0x3165a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_3165a8:
    // 0x3165a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3165a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3165ac:
    // 0x3165ac: 0x12220048  beq         $s1, $v0, . + 4 + (0x48 << 2)
label_3165b0:
    if (ctx->pc == 0x3165B0u) {
        ctx->pc = 0x3165B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165ACu;
        // 0x3165b0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3165B4u;
        goto label_3165b4;
    }
    ctx->pc = 0x3165ACu;
    {
        const bool branch_taken_0x3165ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3165B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165ACu;
        // 0x3165b0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3165ac) {
            ctx->pc = 0x3166D0u;
            goto label_3166d0;
        }
    }
    ctx->pc = 0x3165B4u;
label_3165b4:
    // 0x3165b4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x3165b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_3165b8:
    // 0x3165b8: 0x0  nop
    ctx->pc = 0x3165b8u;
    // NOP
label_3165bc:
    // 0x3165bc: 0x0  nop
    ctx->pc = 0x3165bcu;
    // NOP
label_3165c0:
    // 0x3165c0: 0x0  nop
    ctx->pc = 0x3165c0u;
    // NOP
label_3165c4:
    // 0x3165c4: 0x0  nop
    ctx->pc = 0x3165c4u;
    // NOP
label_3165c8:
    // 0x3165c8: 0x5600ff61  bnel        $s0, $zero, . + 4 + (-0x9F << 2)
label_3165cc:
    if (ctx->pc == 0x3165CCu) {
        ctx->pc = 0x3165CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165C8u;
        // 0x3165cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3165D0u;
        goto label_3165d0;
    }
    ctx->pc = 0x3165C8u;
    {
        const bool branch_taken_0x3165c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3165c8) {
            ctx->pc = 0x3165CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3165C8u;
            // 0x3165cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316350;
        }
    }
    ctx->pc = 0x3165D0u;
label_3165d0:
    // 0x3165d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3165d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3165d4:
    // 0x3165d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3165d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3165d8:
    // 0x3165d8: 0x40f809  jalr        $v0
label_3165dc:
    if (ctx->pc == 0x3165DCu) {
        ctx->pc = 0x3165DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165D8u;
        // 0x3165dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3165E0u;
        goto label_3165e0;
    }
    ctx->pc = 0x3165D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3165E0u);
        ctx->pc = 0x3165DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165D8u;
        // 0x3165dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3165D8u, 0x3165E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3165E0u;
label_3165e0:
    // 0x3165e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3165e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3165e4:
    // 0x3165e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3165e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3165e8:
    // 0x3165e8: 0xc0ca318  jal         func_328C60
label_3165ec:
    if (ctx->pc == 0x3165ECu) {
        ctx->pc = 0x3165ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165E8u;
        // 0x3165ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3165F0u;
        goto label_3165f0;
    }
    ctx->pc = 0x3165E8u;
    SET_GPR_U32(ctx, 31, 0x3165F0u);
    ctx->pc = 0x3165ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3165E8u;
    // 0x3165ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3165E8u, 0x3165F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3165F0u;
label_3165f0:
    // 0x3165f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3165f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3165f4:
    // 0x3165f4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3165f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3165f8:
    // 0x3165f8: 0x1000004f  b           . + 4 + (0x4F << 2)
label_3165fc:
    if (ctx->pc == 0x3165FCu) {
        ctx->pc = 0x3165FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165F8u;
        // 0x3165fc: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316600u;
        goto label_316600;
    }
    ctx->pc = 0x3165F8u;
    {
        const bool branch_taken_0x3165f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3165FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3165F8u;
        // 0x3165fc: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3165f8) {
            ctx->pc = 0x316738u;
            goto label_316738;
        }
    }
    ctx->pc = 0x316600u;
label_316600:
    // 0x316600: 0xc6540020  lwc1        $f20, 0x20($s2)
    ctx->pc = 0x316600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_316604:
    // 0x316604: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x316604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_316608:
    // 0x316608: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x316608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31660c:
    // 0x31660c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x31660cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_316610:
    // 0x316610: 0x0  nop
    ctx->pc = 0x316610u;
    // NOP
label_316614:
    // 0x316614: 0x4501002f  bc1t        . + 4 + (0x2F << 2)
label_316618:
    if (ctx->pc == 0x316618u) {
        ctx->pc = 0x316618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316614u;
        // 0x316618: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31661Cu;
        goto label_31661c;
    }
    ctx->pc = 0x316614u;
    {
        const bool branch_taken_0x316614 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x316618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316614u;
        // 0x316618: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316614) {
            ctx->pc = 0x3166D4u;
            goto label_3166d4;
        }
    }
    ctx->pc = 0x31661Cu;
label_31661c:
    // 0x31661c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31661cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_316620:
    // 0x316620: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x316620u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_316624:
    // 0x316624: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_316628:
    if (ctx->pc == 0x316628u) {
        ctx->pc = 0x316628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316624u;
        // 0x316628: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31662Cu;
        goto label_31662c;
    }
    ctx->pc = 0x316624u;
    {
        const bool branch_taken_0x316624 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x316628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316624u;
        // 0x316628: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316624) {
            ctx->pc = 0x31668Cu;
            goto label_31668c;
        }
    }
    ctx->pc = 0x31662Cu;
label_31662c:
    // 0x31662c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31662cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_316630:
    // 0x316630: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x316630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_316634:
    // 0x316634: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x316634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_316638:
    // 0x316638: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x316638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31663c:
    // 0x31663c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31663cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_316640:
    // 0x316640: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x316640u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_316644:
    // 0x316644: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x316644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_316648:
    // 0x316648: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x316648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31664c:
    // 0x31664c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31664cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_316650:
    // 0x316650: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x316650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_316654:
    // 0x316654: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_316658:
    if (ctx->pc == 0x316658u) {
        ctx->pc = 0x316658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316654u;
        // 0x316658: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31665Cu;
        goto label_31665c;
    }
    ctx->pc = 0x316654u;
    {
        const bool branch_taken_0x316654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316654) {
            ctx->pc = 0x316658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316654u;
            // 0x316658: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316670u;
            goto label_316670;
        }
    }
    ctx->pc = 0x31665Cu;
label_31665c:
    // 0x31665c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31665cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_316660:
    // 0x316660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x316660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_316664:
    // 0x316664: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x316664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_316668:
    // 0x316668: 0x10000006  b           . + 4 + (0x6 << 2)
label_31666c:
    if (ctx->pc == 0x31666Cu) {
        ctx->pc = 0x31666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316668u;
        // 0x31666c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316670u;
        goto label_316670;
    }
    ctx->pc = 0x316668u;
    {
        const bool branch_taken_0x316668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316668u;
        // 0x31666c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316668) {
            ctx->pc = 0x316684u;
            goto label_316684;
        }
    }
    ctx->pc = 0x316670u;
label_316670:
    // 0x316670: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x316670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_316674:
    // 0x316674: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x316674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_316678:
    // 0x316678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31667c:
    // 0x31667c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31667cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_316680:
    // 0x316680: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x316680u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_316684:
    // 0x316684: 0x1000ff26  b           . + 4 + (-0xDA << 2)
label_316688:
    if (ctx->pc == 0x316688u) {
        ctx->pc = 0x316688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316684u;
        // 0x316688: 0xe6140008  swc1        $f20, 0x8($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x31668Cu;
        goto label_31668c;
    }
    ctx->pc = 0x316684u;
    {
        const bool branch_taken_0x316684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316684u;
        // 0x316688: 0xe6140008  swc1        $f20, 0x8($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x316684) {
            ctx->pc = 0x316320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316320;
        }
    }
    ctx->pc = 0x31668Cu;
label_31668c:
    // 0x31668c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31668cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_316690:
    // 0x316690: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x316690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_316694:
    // 0x316694: 0x40f809  jalr        $v0
label_316698:
    if (ctx->pc == 0x316698u) {
        ctx->pc = 0x316698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316694u;
        // 0x316698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31669Cu;
        goto label_31669c;
    }
    ctx->pc = 0x316694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31669Cu);
        ctx->pc = 0x316698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316694u;
        // 0x316698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316694u, 0x31669Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31669Cu;
label_31669c:
    // 0x31669c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31669cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3166a0:
    // 0x3166a0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3166a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3166a4:
    // 0x3166a4: 0xc0ca318  jal         func_328C60
label_3166a8:
    if (ctx->pc == 0x3166A8u) {
        ctx->pc = 0x3166A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166A4u;
        // 0x3166a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3166ACu;
        goto label_3166ac;
    }
    ctx->pc = 0x3166A4u;
    SET_GPR_U32(ctx, 31, 0x3166ACu);
    ctx->pc = 0x3166A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3166A4u;
    // 0x3166a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3166A4u, 0x3166ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3166ACu;
label_3166ac:
    // 0x3166ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3166acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3166b0:
    // 0x3166b0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x3166b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_3166b4:
    // 0x3166b4: 0x10000020  b           . + 4 + (0x20 << 2)
label_3166b8:
    if (ctx->pc == 0x3166B8u) {
        ctx->pc = 0x3166B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166B4u;
        // 0x3166b8: 0x24637e10  addiu       $v1, $v1, 0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3166BCu;
        goto label_3166bc;
    }
    ctx->pc = 0x3166B4u;
    {
        const bool branch_taken_0x3166b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3166B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166B4u;
        // 0x3166b8: 0x24637e10  addiu       $v1, $v1, 0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3166b4) {
            ctx->pc = 0x316738u;
            goto label_316738;
        }
    }
    ctx->pc = 0x3166BCu;
label_3166bc:
    // 0x3166bc: 0x8e44002c  lw          $a0, 0x2C($s2)
    ctx->pc = 0x3166bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_3166c0:
    // 0x3166c0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x3166c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_3166c4:
    // 0x3166c4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x3166c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3166c8:
    // 0x3166c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3166cc:
    if (ctx->pc == 0x3166CCu) {
        ctx->pc = 0x3166CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166C8u;
        // 0x3166cc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3166D0u;
        goto label_3166d0;
    }
    ctx->pc = 0x3166C8u;
    {
        const bool branch_taken_0x3166c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3166CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166C8u;
        // 0x3166cc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3166c8) {
            ctx->pc = 0x3166DCu;
            goto label_3166dc;
        }
    }
    ctx->pc = 0x3166D0u;
label_3166d0:
    // 0x3166d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3166d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3166d4:
    // 0x3166d4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3166d8:
    if (ctx->pc == 0x3166D8u) {
        ctx->pc = 0x3166D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166D4u;
        // 0x3166d8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3166DCu;
        goto label_3166dc;
    }
    ctx->pc = 0x3166D4u;
    {
        const bool branch_taken_0x3166d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3166D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166D4u;
        // 0x3166d8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3166d4) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x3166DCu;
label_3166dc:
    // 0x3166dc: 0x30820100  andi        $v0, $a0, 0x100
    ctx->pc = 0x3166dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
label_3166e0:
    // 0x3166e0: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x3166e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_3166e4:
    // 0x3166e4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_3166e8:
    if (ctx->pc == 0x3166E8u) {
        ctx->pc = 0x3166E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166E4u;
        // 0x3166e8: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3166ECu;
        goto label_3166ec;
    }
    ctx->pc = 0x3166E4u;
    {
        const bool branch_taken_0x3166e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3166E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3166E4u;
        // 0x3166e8: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3166e4) {
            ctx->pc = 0x31670Cu;
            goto label_31670c;
        }
    }
    ctx->pc = 0x3166ECu;
label_3166ec:
    // 0x3166ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3166ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3166f0:
    // 0x3166f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3166f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3166f4:
    // 0x3166f4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3166f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3166f8:
    // 0x3166f8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3166f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3166fc:
    // 0x3166fc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3166fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_316700:
    // 0x316700: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x316700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_316704:
    // 0x316704: 0x1000ff18  b           . + 4 + (-0xE8 << 2)
label_316708:
    if (ctx->pc == 0x316708u) {
        ctx->pc = 0x316708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316704u;
        // 0x316708: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31670Cu;
        goto label_31670c;
    }
    ctx->pc = 0x316704u;
    {
        const bool branch_taken_0x316704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316704u;
        // 0x316708: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316704) {
            ctx->pc = 0x316368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316368;
        }
    }
    ctx->pc = 0x31670Cu;
label_31670c:
    // 0x31670c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31670cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_316710:
    // 0x316710: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x316710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_316714:
    // 0x316714: 0x40f809  jalr        $v0
label_316718:
    if (ctx->pc == 0x316718u) {
        ctx->pc = 0x316718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316714u;
        // 0x316718: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31671Cu;
        goto label_31671c;
    }
    ctx->pc = 0x316714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31671Cu);
        ctx->pc = 0x316718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316714u;
        // 0x316718: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316714u, 0x31671Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31671Cu;
label_31671c:
    // 0x31671c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31671cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_316720:
    // 0x316720: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x316720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_316724:
    // 0x316724: 0xc0ca318  jal         func_328C60
label_316728:
    if (ctx->pc == 0x316728u) {
        ctx->pc = 0x316728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316724u;
        // 0x316728: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31672Cu;
        goto label_31672c;
    }
    ctx->pc = 0x316724u;
    SET_GPR_U32(ctx, 31, 0x31672Cu);
    ctx->pc = 0x316728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316724u;
    // 0x316728: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x316724u, 0x31672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31672Cu;
label_31672c:
    // 0x31672c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31672cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_316730:
    // 0x316730: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x316730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_316734:
    // 0x316734: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x316734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_316738:
    // 0x316738: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x316738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31673c:
    // 0x31673c: 0x10000002  b           . + 4 + (0x2 << 2)
label_316740:
    if (ctx->pc == 0x316740u) {
        ctx->pc = 0x316740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31673Cu;
        // 0x316740: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316744u;
        goto label_316744;
    }
    ctx->pc = 0x31673Cu;
    {
        const bool branch_taken_0x31673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31673Cu;
        // 0x316740: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31673c) {
            ctx->pc = 0x316748u;
            goto label_316748;
        }
    }
    ctx->pc = 0x316744u;
label_316744:
    // 0x316744: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316748:
    // 0x316748: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x316748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31674c:
    // 0x31674c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31674cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_316750:
    // 0x316750: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x316750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_316754:
    // 0x316754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x316754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_316758:
    // 0x316758: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x316758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_31675c:
    // 0x31675c: 0x3e00008  jr          $ra
label_316760:
    if (ctx->pc == 0x316760u) {
        ctx->pc = 0x316760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31675Cu;
        // 0x316760: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316764u;
        goto label_fallthrough_0x31675c;
    }
    ctx->pc = 0x31675Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31675Cu;
        // 0x316760: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31675Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31675c:
    ctx->pc = 0x316764u;
}
