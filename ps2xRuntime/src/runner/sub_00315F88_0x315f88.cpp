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

// Function: sub_00315F88
// Address: 0x315f88 - 0x316bd0
void sub_00315F88_0x315f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00315F88_0x315f88");
#endif

    switch (ctx->pc) {
        case 0x315f88u: goto label_315f88;
        case 0x315f8cu: goto label_315f8c;
        case 0x315f90u: goto label_315f90;
        case 0x315f94u: goto label_315f94;
        case 0x315f98u: goto label_315f98;
        case 0x315f9cu: goto label_315f9c;
        case 0x315fa0u: goto label_315fa0;
        case 0x315fa4u: goto label_315fa4;
        case 0x315fa8u: goto label_315fa8;
        case 0x315facu: goto label_315fac;
        case 0x315fb0u: goto label_315fb0;
        case 0x315fb4u: goto label_315fb4;
        case 0x315fb8u: goto label_315fb8;
        case 0x315fbcu: goto label_315fbc;
        case 0x315fc0u: goto label_315fc0;
        case 0x315fc4u: goto label_315fc4;
        case 0x315fc8u: goto label_315fc8;
        case 0x315fccu: goto label_315fcc;
        case 0x315fd0u: goto label_315fd0;
        case 0x315fd4u: goto label_315fd4;
        case 0x315fd8u: goto label_315fd8;
        case 0x315fdcu: goto label_315fdc;
        case 0x315fe0u: goto label_315fe0;
        case 0x315fe4u: goto label_315fe4;
        case 0x315fe8u: goto label_315fe8;
        case 0x315fecu: goto label_315fec;
        case 0x315ff0u: goto label_315ff0;
        case 0x315ff4u: goto label_315ff4;
        case 0x315ff8u: goto label_315ff8;
        case 0x315ffcu: goto label_315ffc;
        case 0x316000u: goto label_316000;
        case 0x316004u: goto label_316004;
        case 0x316008u: goto label_316008;
        case 0x31600cu: goto label_31600c;
        case 0x316010u: goto label_316010;
        case 0x316014u: goto label_316014;
        case 0x316018u: goto label_316018;
        case 0x31601cu: goto label_31601c;
        case 0x316020u: goto label_316020;
        case 0x316024u: goto label_316024;
        case 0x316028u: goto label_316028;
        case 0x31602cu: goto label_31602c;
        case 0x316030u: goto label_316030;
        case 0x316034u: goto label_316034;
        case 0x316038u: goto label_316038;
        case 0x31603cu: goto label_31603c;
        case 0x316040u: goto label_316040;
        case 0x316044u: goto label_316044;
        case 0x316048u: goto label_316048;
        case 0x31604cu: goto label_31604c;
        case 0x316050u: goto label_316050;
        case 0x316054u: goto label_316054;
        case 0x316058u: goto label_316058;
        case 0x31605cu: goto label_31605c;
        case 0x316060u: goto label_316060;
        case 0x316064u: goto label_316064;
        case 0x316068u: goto label_316068;
        case 0x31606cu: goto label_31606c;
        case 0x316070u: goto label_316070;
        case 0x316074u: goto label_316074;
        case 0x316078u: goto label_316078;
        case 0x31607cu: goto label_31607c;
        case 0x316080u: goto label_316080;
        case 0x316084u: goto label_316084;
        case 0x316088u: goto label_316088;
        case 0x31608cu: goto label_31608c;
        case 0x316090u: goto label_316090;
        case 0x316094u: goto label_316094;
        case 0x316098u: goto label_316098;
        case 0x31609cu: goto label_31609c;
        case 0x3160a0u: goto label_3160a0;
        case 0x3160a4u: goto label_3160a4;
        case 0x3160a8u: goto label_3160a8;
        case 0x3160acu: goto label_3160ac;
        case 0x3160b0u: goto label_3160b0;
        case 0x3160b4u: goto label_3160b4;
        case 0x3160b8u: goto label_3160b8;
        case 0x3160bcu: goto label_3160bc;
        case 0x3160c0u: goto label_3160c0;
        case 0x3160c4u: goto label_3160c4;
        case 0x3160c8u: goto label_3160c8;
        case 0x3160ccu: goto label_3160cc;
        case 0x3160d0u: goto label_3160d0;
        case 0x3160d4u: goto label_3160d4;
        case 0x3160d8u: goto label_3160d8;
        case 0x3160dcu: goto label_3160dc;
        case 0x3160e0u: goto label_3160e0;
        case 0x3160e4u: goto label_3160e4;
        case 0x3160e8u: goto label_3160e8;
        case 0x3160ecu: goto label_3160ec;
        case 0x3160f0u: goto label_3160f0;
        case 0x3160f4u: goto label_3160f4;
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
        case 0x316764u: goto label_316764;
        case 0x316768u: goto label_316768;
        case 0x31676cu: goto label_31676c;
        case 0x316770u: goto label_316770;
        case 0x316774u: goto label_316774;
        case 0x316778u: goto label_316778;
        case 0x31677cu: goto label_31677c;
        case 0x316780u: goto label_316780;
        case 0x316784u: goto label_316784;
        case 0x316788u: goto label_316788;
        case 0x31678cu: goto label_31678c;
        case 0x316790u: goto label_316790;
        case 0x316794u: goto label_316794;
        case 0x316798u: goto label_316798;
        case 0x31679cu: goto label_31679c;
        case 0x3167a0u: goto label_3167a0;
        case 0x3167a4u: goto label_3167a4;
        case 0x3167a8u: goto label_3167a8;
        case 0x3167acu: goto label_3167ac;
        case 0x3167b0u: goto label_3167b0;
        case 0x3167b4u: goto label_3167b4;
        case 0x3167b8u: goto label_3167b8;
        case 0x3167bcu: goto label_3167bc;
        case 0x3167c0u: goto label_3167c0;
        case 0x3167c4u: goto label_3167c4;
        case 0x3167c8u: goto label_3167c8;
        case 0x3167ccu: goto label_3167cc;
        case 0x3167d0u: goto label_3167d0;
        case 0x3167d4u: goto label_3167d4;
        case 0x3167d8u: goto label_3167d8;
        case 0x3167dcu: goto label_3167dc;
        case 0x3167e0u: goto label_3167e0;
        case 0x3167e4u: goto label_3167e4;
        case 0x3167e8u: goto label_3167e8;
        case 0x3167ecu: goto label_3167ec;
        case 0x3167f0u: goto label_3167f0;
        case 0x3167f4u: goto label_3167f4;
        case 0x3167f8u: goto label_3167f8;
        case 0x3167fcu: goto label_3167fc;
        case 0x316800u: goto label_316800;
        case 0x316804u: goto label_316804;
        case 0x316808u: goto label_316808;
        case 0x31680cu: goto label_31680c;
        case 0x316810u: goto label_316810;
        case 0x316814u: goto label_316814;
        case 0x316818u: goto label_316818;
        case 0x31681cu: goto label_31681c;
        case 0x316820u: goto label_316820;
        case 0x316824u: goto label_316824;
        case 0x316828u: goto label_316828;
        case 0x31682cu: goto label_31682c;
        case 0x316830u: goto label_316830;
        case 0x316834u: goto label_316834;
        case 0x316838u: goto label_316838;
        case 0x31683cu: goto label_31683c;
        case 0x316840u: goto label_316840;
        case 0x316844u: goto label_316844;
        case 0x316848u: goto label_316848;
        case 0x31684cu: goto label_31684c;
        case 0x316850u: goto label_316850;
        case 0x316854u: goto label_316854;
        case 0x316858u: goto label_316858;
        case 0x31685cu: goto label_31685c;
        case 0x316860u: goto label_316860;
        case 0x316864u: goto label_316864;
        case 0x316868u: goto label_316868;
        case 0x31686cu: goto label_31686c;
        case 0x316870u: goto label_316870;
        case 0x316874u: goto label_316874;
        case 0x316878u: goto label_316878;
        case 0x31687cu: goto label_31687c;
        case 0x316880u: goto label_316880;
        case 0x316884u: goto label_316884;
        case 0x316888u: goto label_316888;
        case 0x31688cu: goto label_31688c;
        case 0x316890u: goto label_316890;
        case 0x316894u: goto label_316894;
        case 0x316898u: goto label_316898;
        case 0x31689cu: goto label_31689c;
        case 0x3168a0u: goto label_3168a0;
        case 0x3168a4u: goto label_3168a4;
        case 0x3168a8u: goto label_3168a8;
        case 0x3168acu: goto label_3168ac;
        case 0x3168b0u: goto label_3168b0;
        case 0x3168b4u: goto label_3168b4;
        case 0x3168b8u: goto label_3168b8;
        case 0x3168bcu: goto label_3168bc;
        case 0x3168c0u: goto label_3168c0;
        case 0x3168c4u: goto label_3168c4;
        case 0x3168c8u: goto label_3168c8;
        case 0x3168ccu: goto label_3168cc;
        case 0x3168d0u: goto label_3168d0;
        case 0x3168d4u: goto label_3168d4;
        case 0x3168d8u: goto label_3168d8;
        case 0x3168dcu: goto label_3168dc;
        case 0x3168e0u: goto label_3168e0;
        case 0x3168e4u: goto label_3168e4;
        case 0x3168e8u: goto label_3168e8;
        case 0x3168ecu: goto label_3168ec;
        case 0x3168f0u: goto label_3168f0;
        case 0x3168f4u: goto label_3168f4;
        case 0x3168f8u: goto label_3168f8;
        case 0x3168fcu: goto label_3168fc;
        case 0x316900u: goto label_316900;
        case 0x316904u: goto label_316904;
        case 0x316908u: goto label_316908;
        case 0x31690cu: goto label_31690c;
        case 0x316910u: goto label_316910;
        case 0x316914u: goto label_316914;
        case 0x316918u: goto label_316918;
        case 0x31691cu: goto label_31691c;
        case 0x316920u: goto label_316920;
        case 0x316924u: goto label_316924;
        case 0x316928u: goto label_316928;
        case 0x31692cu: goto label_31692c;
        case 0x316930u: goto label_316930;
        case 0x316934u: goto label_316934;
        case 0x316938u: goto label_316938;
        case 0x31693cu: goto label_31693c;
        case 0x316940u: goto label_316940;
        case 0x316944u: goto label_316944;
        case 0x316948u: goto label_316948;
        case 0x31694cu: goto label_31694c;
        case 0x316950u: goto label_316950;
        case 0x316954u: goto label_316954;
        case 0x316958u: goto label_316958;
        case 0x31695cu: goto label_31695c;
        case 0x316960u: goto label_316960;
        case 0x316964u: goto label_316964;
        case 0x316968u: goto label_316968;
        case 0x31696cu: goto label_31696c;
        case 0x316970u: goto label_316970;
        case 0x316974u: goto label_316974;
        case 0x316978u: goto label_316978;
        case 0x31697cu: goto label_31697c;
        case 0x316980u: goto label_316980;
        case 0x316984u: goto label_316984;
        case 0x316988u: goto label_316988;
        case 0x31698cu: goto label_31698c;
        case 0x316990u: goto label_316990;
        case 0x316994u: goto label_316994;
        case 0x316998u: goto label_316998;
        case 0x31699cu: goto label_31699c;
        case 0x3169a0u: goto label_3169a0;
        case 0x3169a4u: goto label_3169a4;
        case 0x3169a8u: goto label_3169a8;
        case 0x3169acu: goto label_3169ac;
        case 0x3169b0u: goto label_3169b0;
        case 0x3169b4u: goto label_3169b4;
        case 0x3169b8u: goto label_3169b8;
        case 0x3169bcu: goto label_3169bc;
        case 0x3169c0u: goto label_3169c0;
        case 0x3169c4u: goto label_3169c4;
        case 0x3169c8u: goto label_3169c8;
        case 0x3169ccu: goto label_3169cc;
        case 0x3169d0u: goto label_3169d0;
        case 0x3169d4u: goto label_3169d4;
        case 0x3169d8u: goto label_3169d8;
        case 0x3169dcu: goto label_3169dc;
        case 0x3169e0u: goto label_3169e0;
        case 0x3169e4u: goto label_3169e4;
        case 0x3169e8u: goto label_3169e8;
        case 0x3169ecu: goto label_3169ec;
        case 0x3169f0u: goto label_3169f0;
        case 0x3169f4u: goto label_3169f4;
        case 0x3169f8u: goto label_3169f8;
        case 0x3169fcu: goto label_3169fc;
        case 0x316a00u: goto label_316a00;
        case 0x316a04u: goto label_316a04;
        case 0x316a08u: goto label_316a08;
        case 0x316a0cu: goto label_316a0c;
        case 0x316a10u: goto label_316a10;
        case 0x316a14u: goto label_316a14;
        case 0x316a18u: goto label_316a18;
        case 0x316a1cu: goto label_316a1c;
        case 0x316a20u: goto label_316a20;
        case 0x316a24u: goto label_316a24;
        case 0x316a28u: goto label_316a28;
        case 0x316a2cu: goto label_316a2c;
        case 0x316a30u: goto label_316a30;
        case 0x316a34u: goto label_316a34;
        case 0x316a38u: goto label_316a38;
        case 0x316a3cu: goto label_316a3c;
        case 0x316a40u: goto label_316a40;
        case 0x316a44u: goto label_316a44;
        case 0x316a48u: goto label_316a48;
        case 0x316a4cu: goto label_316a4c;
        case 0x316a50u: goto label_316a50;
        case 0x316a54u: goto label_316a54;
        case 0x316a58u: goto label_316a58;
        case 0x316a5cu: goto label_316a5c;
        case 0x316a60u: goto label_316a60;
        case 0x316a64u: goto label_316a64;
        case 0x316a68u: goto label_316a68;
        case 0x316a6cu: goto label_316a6c;
        case 0x316a70u: goto label_316a70;
        case 0x316a74u: goto label_316a74;
        case 0x316a78u: goto label_316a78;
        case 0x316a7cu: goto label_316a7c;
        case 0x316a80u: goto label_316a80;
        case 0x316a84u: goto label_316a84;
        case 0x316a88u: goto label_316a88;
        case 0x316a8cu: goto label_316a8c;
        case 0x316a90u: goto label_316a90;
        case 0x316a94u: goto label_316a94;
        case 0x316a98u: goto label_316a98;
        case 0x316a9cu: goto label_316a9c;
        case 0x316aa0u: goto label_316aa0;
        case 0x316aa4u: goto label_316aa4;
        case 0x316aa8u: goto label_316aa8;
        case 0x316aacu: goto label_316aac;
        case 0x316ab0u: goto label_316ab0;
        case 0x316ab4u: goto label_316ab4;
        case 0x316ab8u: goto label_316ab8;
        case 0x316abcu: goto label_316abc;
        case 0x316ac0u: goto label_316ac0;
        case 0x316ac4u: goto label_316ac4;
        case 0x316ac8u: goto label_316ac8;
        case 0x316accu: goto label_316acc;
        case 0x316ad0u: goto label_316ad0;
        case 0x316ad4u: goto label_316ad4;
        case 0x316ad8u: goto label_316ad8;
        case 0x316adcu: goto label_316adc;
        case 0x316ae0u: goto label_316ae0;
        case 0x316ae4u: goto label_316ae4;
        case 0x316ae8u: goto label_316ae8;
        case 0x316aecu: goto label_316aec;
        case 0x316af0u: goto label_316af0;
        case 0x316af4u: goto label_316af4;
        case 0x316af8u: goto label_316af8;
        case 0x316afcu: goto label_316afc;
        case 0x316b00u: goto label_316b00;
        case 0x316b04u: goto label_316b04;
        case 0x316b08u: goto label_316b08;
        case 0x316b0cu: goto label_316b0c;
        case 0x316b10u: goto label_316b10;
        case 0x316b14u: goto label_316b14;
        case 0x316b18u: goto label_316b18;
        case 0x316b1cu: goto label_316b1c;
        case 0x316b20u: goto label_316b20;
        case 0x316b24u: goto label_316b24;
        case 0x316b28u: goto label_316b28;
        case 0x316b2cu: goto label_316b2c;
        case 0x316b30u: goto label_316b30;
        case 0x316b34u: goto label_316b34;
        case 0x316b38u: goto label_316b38;
        case 0x316b3cu: goto label_316b3c;
        case 0x316b40u: goto label_316b40;
        case 0x316b44u: goto label_316b44;
        case 0x316b48u: goto label_316b48;
        case 0x316b4cu: goto label_316b4c;
        case 0x316b50u: goto label_316b50;
        case 0x316b54u: goto label_316b54;
        case 0x316b58u: goto label_316b58;
        case 0x316b5cu: goto label_316b5c;
        case 0x316b60u: goto label_316b60;
        case 0x316b64u: goto label_316b64;
        case 0x316b68u: goto label_316b68;
        case 0x316b6cu: goto label_316b6c;
        case 0x316b70u: goto label_316b70;
        case 0x316b74u: goto label_316b74;
        case 0x316b78u: goto label_316b78;
        case 0x316b7cu: goto label_316b7c;
        case 0x316b80u: goto label_316b80;
        case 0x316b84u: goto label_316b84;
        case 0x316b88u: goto label_316b88;
        case 0x316b8cu: goto label_316b8c;
        case 0x316b90u: goto label_316b90;
        case 0x316b94u: goto label_316b94;
        case 0x316b98u: goto label_316b98;
        case 0x316b9cu: goto label_316b9c;
        case 0x316ba0u: goto label_316ba0;
        case 0x316ba4u: goto label_316ba4;
        case 0x316ba8u: goto label_316ba8;
        case 0x316bacu: goto label_316bac;
        case 0x316bb0u: goto label_316bb0;
        case 0x316bb4u: goto label_316bb4;
        case 0x316bb8u: goto label_316bb8;
        case 0x316bbcu: goto label_316bbc;
        case 0x316bc0u: goto label_316bc0;
        case 0x316bc4u: goto label_316bc4;
        case 0x316bc8u: goto label_316bc8;
        case 0x316bccu: goto label_316bcc;
        default: break;
    }

    ctx->pc = 0x315f88u;

label_315f88:
    // 0x315f88: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x315f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_315f8c:
    // 0x315f8c: 0x24a2fffd  addiu       $v0, $a1, -0x3
    ctx->pc = 0x315f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
label_315f90:
    // 0x315f90: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x315f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_315f94:
    // 0x315f94: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x315f94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_315f98:
    // 0x315f98: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x315f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_315f9c:
    // 0x315f9c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
label_315fa0:
    if (ctx->pc == 0x315FA0u) {
        ctx->pc = 0x315FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F9Cu;
        // 0x315fa0: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315FA4u;
        goto label_315fa4;
    }
    ctx->pc = 0x315F9Cu;
    {
        const bool branch_taken_0x315f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x315FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F9Cu;
        // 0x315fa0: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315f9c) {
            ctx->pc = 0x3160E4u;
            goto label_3160e4;
        }
    }
    ctx->pc = 0x315FA4u;
label_315fa4:
    // 0x315fa4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x315fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_315fa8:
    // 0x315fa8: 0x2463af68  addiu       $v1, $v1, -0x5098
    ctx->pc = 0x315fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946664));
label_315fac:
    // 0x315fac: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x315facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_315fb0:
    // 0x315fb0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_315fb4:
    if (ctx->pc == 0x315FB4u) {
        ctx->pc = 0x315FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315FB0u;
        // 0x315fb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315FB8u;
        goto label_315fb8;
    }
    ctx->pc = 0x315FB0u;
    {
        const bool branch_taken_0x315fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x315FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315FB0u;
        // 0x315fb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315fb0) {
            ctx->pc = 0x316010u;
            goto label_316010;
        }
    }
    ctx->pc = 0x315FB8u;
label_315fb8:
    // 0x315fb8: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x315fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_315fbc:
    // 0x315fbc: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x315fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_315fc0:
    // 0x315fc0: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x315fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_315fc4:
    // 0x315fc4: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x315fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_315fc8:
    // 0x315fc8: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x315fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_315fcc:
    // 0x315fcc: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x315fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_315fd0:
    // 0x315fd0: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x315fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_315fd4:
    // 0x315fd4: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x315fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_315fd8:
    // 0x315fd8: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x315fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_315fdc:
    // 0x315fdc: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x315fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_315fe0:
    // 0x315fe0: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x315fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_315fe4:
    // 0x315fe4: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x315fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_315fe8:
    // 0x315fe8: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x315fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_315fec:
    // 0x315fec: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x315fecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_315ff0:
    // 0x315ff0: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x315ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_315ff4:
    // 0x315ff4: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x315ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_315ff8:
    // 0x315ff8: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x315ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_315ffc:
    // 0x315ffc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x315ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_316000:
    // 0x316000: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_316004:
    if (ctx->pc == 0x316004u) {
        ctx->pc = 0x316004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316000u;
        // 0x316004: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316008u;
        goto label_316008;
    }
    ctx->pc = 0x316000u;
    {
        const bool branch_taken_0x316000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x316004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316000u;
        // 0x316004: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316000) {
            ctx->pc = 0x315FBCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_315fbc;
        }
    }
    ctx->pc = 0x316008u;
label_316008:
    // 0x316008: 0x1000000e  b           . + 4 + (0xE << 2)
label_31600c:
    if (ctx->pc == 0x31600Cu) {
        ctx->pc = 0x31600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316008u;
        // 0x31600c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316010u;
        goto label_316010;
    }
    ctx->pc = 0x316008u;
    {
        const bool branch_taken_0x316008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316008u;
        // 0x31600c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316008) {
            ctx->pc = 0x316044u;
            goto label_316044;
        }
    }
    ctx->pc = 0x316010u;
label_316010:
    // 0x316010: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x316010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_316014:
    // 0x316014: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x316014u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_316018:
    // 0x316018: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x316018u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_31601c:
    // 0x31601c: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x31601cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_316020:
    // 0x316020: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x316020u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_316024:
    // 0x316024: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x316024u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
label_316028:
    // 0x316028: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x316028u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
label_31602c:
    // 0x31602c: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x31602cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
label_316030:
    // 0x316030: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x316030u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
label_316034:
    // 0x316034: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x316034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_316038:
    // 0x316038: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_31603c:
    if (ctx->pc == 0x31603Cu) {
        ctx->pc = 0x31603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316038u;
        // 0x31603c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316040u;
        goto label_316040;
    }
    ctx->pc = 0x316038u;
    {
        const bool branch_taken_0x316038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316038u;
        // 0x31603c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316038) {
            ctx->pc = 0x316014u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316014;
        }
    }
    ctx->pc = 0x316040u;
label_316040:
    // 0x316040: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x316040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_316044:
    // 0x316044: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x316044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_316048:
    // 0x316048: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x316048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_31604c:
    // 0x31604c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316050:
    if (ctx->pc == 0x316050u) {
        ctx->pc = 0x316050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31604Cu;
        // 0x316050: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316054u;
        goto label_316054;
    }
    ctx->pc = 0x31604Cu;
    {
        const bool branch_taken_0x31604c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31604Cu;
        // 0x316050: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31604c) {
            ctx->pc = 0x31606Cu;
            goto label_31606c;
        }
    }
    ctx->pc = 0x316054u;
label_316054:
    // 0x316054: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x316054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_316058:
    // 0x316058: 0x2442b110  addiu       $v0, $v0, -0x4EF0
    ctx->pc = 0x316058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947088));
label_31605c:
    // 0x31605c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_316060:
    // 0x316060: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x316060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_316064:
    // 0x316064: 0x800008  jr          $a0
label_316068:
    if (ctx->pc == 0x316068u) {
        ctx->pc = 0x31606Cu;
        goto label_31606c;
    }
    ctx->pc = 0x316064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31606Cu: goto label_31606c;
            case 0x31607Cu: goto label_31607c;
            case 0x31608Cu: goto label_31608c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316064u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31606Cu;
label_31606c:
    // 0x31606c: 0x90e20007  lbu         $v0, 0x7($a3)
    ctx->pc = 0x31606cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
label_316070:
    // 0x316070: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x316070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_316074:
    // 0x316074: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x316074u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_316078:
    // 0x316078: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x316078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_31607c:
    // 0x31607c: 0x90e20005  lbu         $v0, 0x5($a3)
    ctx->pc = 0x31607cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
label_316080:
    // 0x316080: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x316080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_316084:
    // 0x316084: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x316084u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_316088:
    // 0x316088: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x316088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_31608c:
    // 0x31608c: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x31608cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_316090:
    // 0x316090: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x316090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
label_316094:
    // 0x316094: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x316094u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_316098:
    // 0x316098: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x316098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_31609c:
    // 0x31609c: 0x2cc20025  sltiu       $v0, $a2, 0x25
    ctx->pc = 0x31609cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
label_3160a0:
    // 0x3160a0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3160a4:
    if (ctx->pc == 0x3160A4u) {
        ctx->pc = 0x3160A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160A0u;
        // 0x3160a4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3160A8u;
        goto label_3160a8;
    }
    ctx->pc = 0x3160A0u;
    {
        const bool branch_taken_0x3160a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3160A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160A0u;
        // 0x3160a4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3160a0) {
            ctx->pc = 0x3160E4u;
            goto label_3160e4;
        }
    }
    ctx->pc = 0x3160A8u;
label_3160a8:
    // 0x3160a8: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x3160a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_3160ac:
    // 0x3160ac: 0x244229e8  addiu       $v0, $v0, 0x29E8
    ctx->pc = 0x3160acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10728));
label_3160b0:
    // 0x3160b0: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x3160b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_3160b4:
    // 0x3160b4: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x3160b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3160b8:
    // 0x3160b8: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x3160b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_3160bc:
    // 0x3160bc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3160bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3160c0:
    // 0x3160c0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3160c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_3160c4:
    // 0x3160c4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
label_3160c8:
    if (ctx->pc == 0x3160C8u) {
        ctx->pc = 0x3160C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160C4u;
        // 0x3160c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3160CCu;
        goto label_3160cc;
    }
    ctx->pc = 0x3160C4u;
    {
        const bool branch_taken_0x3160c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3160c4) {
            ctx->pc = 0x3160C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3160C4u;
            // 0x3160c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3160E8u;
            goto label_3160e8;
        }
    }
    ctx->pc = 0x3160CCu;
label_3160cc:
    // 0x3160cc: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x3160ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3160d0:
    // 0x3160d0: 0xc1eb932  jal         func_7AE4C8
label_3160d4:
    if (ctx->pc == 0x3160D4u) {
        ctx->pc = 0x3160D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160D0u;
        // 0x3160d4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3160D8u;
        goto label_3160d8;
    }
    ctx->pc = 0x3160D0u;
    SET_GPR_U32(ctx, 31, 0x3160D8u);
    ctx->pc = 0x3160D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3160D0u;
    // 0x3160d4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3160D0u, 0x3160D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3160D8u;
label_3160d8:
    // 0x3160d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3160d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3160dc:
    // 0x3160dc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_3160e0:
    if (ctx->pc == 0x3160E0u) {
        ctx->pc = 0x3160E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160DCu;
        // 0x3160e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3160E4u;
        goto label_3160e4;
    }
    ctx->pc = 0x3160DCu;
    {
        const bool branch_taken_0x3160dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3160E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160DCu;
        // 0x3160e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3160dc) {
            ctx->pc = 0x3160E8u;
            goto label_3160e8;
        }
    }
    ctx->pc = 0x3160E4u;
label_3160e4:
    // 0x3160e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3160e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3160e8:
    // 0x3160e8: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3160e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3160ec:
    // 0x3160ec: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3160ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3160f0:
    // 0x3160f0: 0x3e00008  jr          $ra
label_3160f4:
    if (ctx->pc == 0x3160F4u) {
        ctx->pc = 0x3160F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160F0u;
        // 0x3160f4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3160F8u;
        goto label_3160f8;
    }
    ctx->pc = 0x3160F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3160F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160F0u;
        // 0x3160f4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3160F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3160F8u;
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
    goto label_315f88;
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
        goto label_316764;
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
    ctx->pc = 0x316764u;
label_316764:
    // 0x316764: 0x0  nop
    ctx->pc = 0x316764u;
    // NOP
label_316768:
    // 0x316768: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x316768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31676c:
    // 0x31676c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31676cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_316770:
    // 0x316770: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x316770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_316774:
    // 0x316774: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x316774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_316778:
    // 0x316778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x316778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31677c:
    // 0x31677c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_316780:
    if (ctx->pc == 0x316780u) {
        ctx->pc = 0x316780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31677Cu;
        // 0x316780: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316784u;
        goto label_316784;
    }
    ctx->pc = 0x31677Cu;
    {
        const bool branch_taken_0x31677c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x316780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31677Cu;
        // 0x316780: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31677c) {
            ctx->pc = 0x31679Cu;
            goto label_31679c;
        }
    }
    ctx->pc = 0x316784u;
label_316784:
    // 0x316784: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x316784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_316788:
    // 0x316788: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x316788u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_31678c:
    // 0x31678c: 0xc0c57e2  jal         func_315F88
label_316790:
    if (ctx->pc == 0x316790u) {
        ctx->pc = 0x316790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31678Cu;
        // 0x316790: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316794u;
        goto label_316794;
    }
    ctx->pc = 0x31678Cu;
    SET_GPR_U32(ctx, 31, 0x316794u);
    ctx->pc = 0x316790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31678Cu;
    // 0x316790: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315F88u;
    goto label_315f88;
    ctx->pc = 0x316794u;
label_316794:
    // 0x316794: 0x10000002  b           . + 4 + (0x2 << 2)
label_316798:
    if (ctx->pc == 0x316798u) {
        ctx->pc = 0x31679Cu;
        goto label_31679c;
    }
    ctx->pc = 0x316794u;
    {
        const bool branch_taken_0x316794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316794) {
            ctx->pc = 0x3167A0u;
            goto label_3167a0;
        }
    }
    ctx->pc = 0x31679Cu;
label_31679c:
    // 0x31679c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31679cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3167a0:
    // 0x3167a0: 0x50400105  beql        $v0, $zero, . + 4 + (0x105 << 2)
label_3167a4:
    if (ctx->pc == 0x3167A4u) {
        ctx->pc = 0x3167A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167A0u;
        // 0x3167a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3167A8u;
        goto label_3167a8;
    }
    ctx->pc = 0x3167A0u;
    {
        const bool branch_taken_0x3167a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3167a0) {
            ctx->pc = 0x3167A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3167A0u;
            // 0x3167a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3167A8u;
label_3167a8:
    // 0x3167a8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x3167a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3167ac:
    // 0x3167ac: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x3167acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3167b0:
    // 0x3167b0: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x3167b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_3167b4:
    // 0x3167b4: 0x106000ff  beqz        $v1, . + 4 + (0xFF << 2)
label_3167b8:
    if (ctx->pc == 0x3167B8u) {
        ctx->pc = 0x3167B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167B4u;
        // 0x3167b8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3167BCu;
        goto label_3167bc;
    }
    ctx->pc = 0x3167B4u;
    {
        const bool branch_taken_0x3167b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3167B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167B4u;
        // 0x3167b8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3167b4) {
            ctx->pc = 0x316BB4u;
            goto label_316bb4;
        }
    }
    ctx->pc = 0x3167BCu;
label_3167bc:
    // 0x3167bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3167bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3167c0:
    // 0x3167c0: 0x2442b180  addiu       $v0, $v0, -0x4E80
    ctx->pc = 0x3167c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947200));
label_3167c4:
    // 0x3167c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3167c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3167c8:
    // 0x3167c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3167c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3167cc:
    // 0x3167cc: 0x800008  jr          $a0
label_3167d0:
    if (ctx->pc == 0x3167D0u) {
        ctx->pc = 0x3167D4u;
        goto label_3167d4;
    }
    ctx->pc = 0x3167CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3167D4u: goto label_3167d4;
            case 0x3168E0u: goto label_3168e0;
            case 0x3168F4u: goto label_3168f4;
            case 0x3168FCu: goto label_3168fc;
            case 0x316910u: goto label_316910;
            case 0x3169D4u: goto label_3169d4;
            case 0x3169E4u: goto label_3169e4;
            case 0x316AB4u: goto label_316ab4;
            case 0x316AC4u: goto label_316ac4;
            case 0x316AD4u: goto label_316ad4;
            case 0x316BA4u: goto label_316ba4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3167CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3167D4u;
label_3167d4:
    // 0x3167d4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x3167d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_3167d8:
    // 0x3167d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3167d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3167dc:
    // 0x3167dc: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x3167dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_3167e0:
    // 0x3167e0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x3167e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_3167e4:
    // 0x3167e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3167e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3167e8:
    // 0x3167e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3167e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3167ec:
    // 0x3167ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3167ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3167f0:
    // 0x3167f0: 0xc0c5c68  jal         func_3171A0
label_3167f4:
    if (ctx->pc == 0x3167F4u) {
        ctx->pc = 0x3167F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167F0u;
        // 0x3167f4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3167F8u;
        goto label_3167f8;
    }
    ctx->pc = 0x3167F0u;
    SET_GPR_U32(ctx, 31, 0x3167F8u);
    ctx->pc = 0x3167F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3167F0u;
    // 0x3167f4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x3167F0u, 0x3167F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3167F8u;
label_3167f8:
    // 0x3167f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3167f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3167fc:
    // 0x3167fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3167fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316800:
    // 0x316800: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x316800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
label_316804:
    // 0x316804: 0xc1eb932  jal         func_7AE4C8
label_316808:
    if (ctx->pc == 0x316808u) {
        ctx->pc = 0x316808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316804u;
        // 0x316808: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31680Cu;
        goto label_31680c;
    }
    ctx->pc = 0x316804u;
    SET_GPR_U32(ctx, 31, 0x31680Cu);
    ctx->pc = 0x316808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316804u;
    // 0x316808: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316804u, 0x31680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31680Cu;
label_31680c:
    // 0x31680c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316810:
    if (ctx->pc == 0x316810u) {
        ctx->pc = 0x316810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31680Cu;
        // 0x316810: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316814u;
        goto label_316814;
    }
    ctx->pc = 0x31680Cu;
    {
        const bool branch_taken_0x31680c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31680Cu;
        // 0x316810: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31680c) {
            ctx->pc = 0x31682Cu;
            goto label_31682c;
        }
    }
    ctx->pc = 0x316814u;
label_316814:
    // 0x316814: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316818:
    // 0x316818: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x316818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_31681c:
    // 0x31681c: 0xc1eb932  jal         func_7AE4C8
label_316820:
    if (ctx->pc == 0x316820u) {
        ctx->pc = 0x316820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31681Cu;
        // 0x316820: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316824u;
        goto label_316824;
    }
    ctx->pc = 0x31681Cu;
    SET_GPR_U32(ctx, 31, 0x316824u);
    ctx->pc = 0x316820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31681Cu;
    // 0x316820: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31681Cu, 0x316824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316824u;
label_316824:
    // 0x316824: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_316828:
    if (ctx->pc == 0x316828u) {
        ctx->pc = 0x316828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316824u;
        // 0x316828: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31682Cu;
        goto label_31682c;
    }
    ctx->pc = 0x316824u;
    {
        const bool branch_taken_0x316824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316824u;
        // 0x316828: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316824) {
            ctx->pc = 0x316834u;
            goto label_316834;
        }
    }
    ctx->pc = 0x31682Cu;
label_31682c:
    // 0x31682c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_316830:
    if (ctx->pc == 0x316830u) {
        ctx->pc = 0x316830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31682Cu;
        // 0x316830: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316834u;
        goto label_316834;
    }
    ctx->pc = 0x31682Cu;
    {
        const bool branch_taken_0x31682c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31682Cu;
        // 0x316830: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31682c) {
            ctx->pc = 0x3168ACu;
            goto label_3168ac;
        }
    }
    ctx->pc = 0x316834u;
label_316834:
    // 0x316834: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316838:
    // 0x316838: 0x24a5af00  addiu       $a1, $a1, -0x5100
    ctx->pc = 0x316838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
label_31683c:
    // 0x31683c: 0xc1eb932  jal         func_7AE4C8
label_316840:
    if (ctx->pc == 0x316840u) {
        ctx->pc = 0x316840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31683Cu;
        // 0x316840: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316844u;
        goto label_316844;
    }
    ctx->pc = 0x31683Cu;
    SET_GPR_U32(ctx, 31, 0x316844u);
    ctx->pc = 0x316840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31683Cu;
    // 0x316840: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31683Cu, 0x316844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316844u;
label_316844:
    // 0x316844: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_316848:
    if (ctx->pc == 0x316848u) {
        ctx->pc = 0x316848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316844u;
        // 0x316848: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31684Cu;
        goto label_31684c;
    }
    ctx->pc = 0x316844u;
    {
        const bool branch_taken_0x316844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316844u;
        // 0x316848: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316844) {
            ctx->pc = 0x316854u;
            goto label_316854;
        }
    }
    ctx->pc = 0x31684Cu;
label_31684c:
    // 0x31684c: 0x10000016  b           . + 4 + (0x16 << 2)
label_316850:
    if (ctx->pc == 0x316850u) {
        ctx->pc = 0x316850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31684Cu;
        // 0x316850: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316854u;
        goto label_316854;
    }
    ctx->pc = 0x31684Cu;
    {
        const bool branch_taken_0x31684c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31684Cu;
        // 0x316850: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31684c) {
            ctx->pc = 0x3168A8u;
            goto label_3168a8;
        }
    }
    ctx->pc = 0x316854u;
label_316854:
    // 0x316854: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316858:
    // 0x316858: 0x24a5af08  addiu       $a1, $a1, -0x50F8
    ctx->pc = 0x316858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946568));
label_31685c:
    // 0x31685c: 0xc1eb932  jal         func_7AE4C8
label_316860:
    if (ctx->pc == 0x316860u) {
        ctx->pc = 0x316860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31685Cu;
        // 0x316860: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316864u;
        goto label_316864;
    }
    ctx->pc = 0x31685Cu;
    SET_GPR_U32(ctx, 31, 0x316864u);
    ctx->pc = 0x316860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31685Cu;
    // 0x316860: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31685Cu, 0x316864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316864u;
label_316864:
    // 0x316864: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_316868:
    if (ctx->pc == 0x316868u) {
        ctx->pc = 0x316868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316864u;
        // 0x316868: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31686Cu;
        goto label_31686c;
    }
    ctx->pc = 0x316864u;
    {
        const bool branch_taken_0x316864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316864u;
        // 0x316868: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316864) {
            ctx->pc = 0x316874u;
            goto label_316874;
        }
    }
    ctx->pc = 0x31686Cu;
label_31686c:
    // 0x31686c: 0x1000000e  b           . + 4 + (0xE << 2)
label_316870:
    if (ctx->pc == 0x316870u) {
        ctx->pc = 0x316870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31686Cu;
        // 0x316870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316874u;
        goto label_316874;
    }
    ctx->pc = 0x31686Cu;
    {
        const bool branch_taken_0x31686c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31686Cu;
        // 0x316870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31686c) {
            ctx->pc = 0x3168A8u;
            goto label_3168a8;
        }
    }
    ctx->pc = 0x316874u;
label_316874:
    // 0x316874: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316878:
    // 0x316878: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x316878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_31687c:
    // 0x31687c: 0xc1eb932  jal         func_7AE4C8
label_316880:
    if (ctx->pc == 0x316880u) {
        ctx->pc = 0x316880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31687Cu;
        // 0x316880: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316884u;
        goto label_316884;
    }
    ctx->pc = 0x31687Cu;
    SET_GPR_U32(ctx, 31, 0x316884u);
    ctx->pc = 0x316880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31687Cu;
    // 0x316880: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31687Cu, 0x316884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316884u;
label_316884:
    // 0x316884: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316888:
    if (ctx->pc == 0x316888u) {
        ctx->pc = 0x316888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316884u;
        // 0x316888: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31688Cu;
        goto label_31688c;
    }
    ctx->pc = 0x316884u;
    {
        const bool branch_taken_0x316884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316884u;
        // 0x316888: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316884) {
            ctx->pc = 0x3168A4u;
            goto label_3168a4;
        }
    }
    ctx->pc = 0x31688Cu;
label_31688c:
    // 0x31688c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x31688cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316890:
    // 0x316890: 0x24a5b178  addiu       $a1, $a1, -0x4E88
    ctx->pc = 0x316890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947192));
label_316894:
    // 0x316894: 0xc1eb932  jal         func_7AE4C8
label_316898:
    if (ctx->pc == 0x316898u) {
        ctx->pc = 0x316898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316894u;
        // 0x316898: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31689Cu;
        goto label_31689c;
    }
    ctx->pc = 0x316894u;
    SET_GPR_U32(ctx, 31, 0x31689Cu);
    ctx->pc = 0x316898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316894u;
    // 0x316898: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316894u, 0x31689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31689Cu;
label_31689c:
    // 0x31689c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3168a0:
    if (ctx->pc == 0x3168A0u) {
        ctx->pc = 0x3168A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31689Cu;
        // 0x3168a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168A4u;
        goto label_3168a4;
    }
    ctx->pc = 0x31689Cu;
    {
        const bool branch_taken_0x31689c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3168A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31689Cu;
        // 0x3168a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31689c) {
            ctx->pc = 0x3168B0u;
            goto label_3168b0;
        }
    }
    ctx->pc = 0x3168A4u;
label_3168a4:
    // 0x3168a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3168a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3168a8:
    // 0x3168a8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x3168a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_3168ac:
    // 0x3168ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3168acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3168b0:
    // 0x3168b0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3168b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3168b4:
    // 0x3168b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3168b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3168b8:
    // 0x3168b8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3168b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3168bc:
    // 0x3168bc: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
label_3168c0:
    if (ctx->pc == 0x3168C0u) {
        ctx->pc = 0x3168C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168BCu;
        // 0x3168c0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168C4u;
        goto label_3168c4;
    }
    ctx->pc = 0x3168BCu;
    {
        const bool branch_taken_0x3168bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3168C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168BCu;
        // 0x3168c0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3168bc) {
            ctx->pc = 0x3168F4u;
            goto label_3168f4;
        }
    }
    ctx->pc = 0x3168C4u;
label_3168c4:
    // 0x3168c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3168c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3168c8:
    // 0x3168c8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3168c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3168cc:
    // 0x3168cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3168ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3168d0:
    // 0x3168d0: 0xa0f809  jalr        $a1
label_3168d4:
    if (ctx->pc == 0x3168D4u) {
        ctx->pc = 0x3168D8u;
        goto label_3168d8;
    }
    ctx->pc = 0x3168D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3168D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3168D0u, 0x3168D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3168D8u;
label_3168d8:
    // 0x3168d8: 0x100000b7  b           . + 4 + (0xB7 << 2)
label_3168dc:
    if (ctx->pc == 0x3168DCu) {
        ctx->pc = 0x3168DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168D8u;
        // 0x3168dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168E0u;
        goto label_3168e0;
    }
    ctx->pc = 0x3168D8u;
    {
        const bool branch_taken_0x3168d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3168DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168D8u;
        // 0x3168dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3168d8) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3168E0u;
label_3168e0:
    // 0x3168e0: 0xc0c5b7a  jal         func_316DE8
label_3168e4:
    if (ctx->pc == 0x3168E4u) {
        ctx->pc = 0x3168E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168E0u;
        // 0x3168e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168E8u;
        goto label_3168e8;
    }
    ctx->pc = 0x3168E0u;
    SET_GPR_U32(ctx, 31, 0x3168E8u);
    ctx->pc = 0x3168E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3168E0u;
    // 0x3168e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3168E0u, 0x3168E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3168E8u;
label_3168e8:
    // 0x3168e8: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x3168e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
label_3168ec:
    // 0x3168ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3168ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_3168f0:
    // 0x3168f0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x3168f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_3168f4:
    // 0x3168f4: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_3168f8:
    if (ctx->pc == 0x3168F8u) {
        ctx->pc = 0x3168F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168F4u;
        // 0x3168f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168FCu;
        goto label_3168fc;
    }
    ctx->pc = 0x3168F4u;
    {
        const bool branch_taken_0x3168f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3168F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168F4u;
        // 0x3168f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3168f4) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3168FCu;
label_3168fc:
    // 0x3168fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3168fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_316900:
    // 0x316900: 0xc0c5c68  jal         func_3171A0
label_316904:
    if (ctx->pc == 0x316904u) {
        ctx->pc = 0x316904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316900u;
        // 0x316904: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316908u;
        goto label_316908;
    }
    ctx->pc = 0x316900u;
    SET_GPR_U32(ctx, 31, 0x316908u);
    ctx->pc = 0x316904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316900u;
    // 0x316904: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x316900u, 0x316908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316908u;
label_316908:
    // 0x316908: 0x100000ab  b           . + 4 + (0xAB << 2)
label_31690c:
    if (ctx->pc == 0x31690Cu) {
        ctx->pc = 0x31690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316908u;
        // 0x31690c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316910u;
        goto label_316910;
    }
    ctx->pc = 0x316908u;
    {
        const bool branch_taken_0x316908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316908u;
        // 0x31690c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316908) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x316910u;
label_316910:
    // 0x316910: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x316910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_316914:
    // 0x316914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x316914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_316918:
    // 0x316918: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x316918u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31691c:
    // 0x31691c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_316920:
    // 0x316920: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x316920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_316924:
    // 0x316924: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x316924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_316928:
    // 0x316928: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x316928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31692c:
    // 0x31692c: 0xc0c5c68  jal         func_3171A0
label_316930:
    if (ctx->pc == 0x316930u) {
        ctx->pc = 0x316930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31692Cu;
        // 0x316930: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316934u;
        goto label_316934;
    }
    ctx->pc = 0x31692Cu;
    SET_GPR_U32(ctx, 31, 0x316934u);
    ctx->pc = 0x316930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31692Cu;
    // 0x316930: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31692Cu, 0x316934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316934u;
label_316934:
    // 0x316934: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316938:
    // 0x316938: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31693c:
    // 0x31693c: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x31693cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_316940:
    // 0x316940: 0xc1eb932  jal         func_7AE4C8
label_316944:
    if (ctx->pc == 0x316944u) {
        ctx->pc = 0x316944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316940u;
        // 0x316944: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316948u;
        goto label_316948;
    }
    ctx->pc = 0x316940u;
    SET_GPR_U32(ctx, 31, 0x316948u);
    ctx->pc = 0x316944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316940u;
    // 0x316944: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316940u, 0x316948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316948u;
label_316948:
    // 0x316948: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_31694c:
    if (ctx->pc == 0x31694Cu) {
        ctx->pc = 0x31694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316948u;
        // 0x31694c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316950u;
        goto label_316950;
    }
    ctx->pc = 0x316948u;
    {
        const bool branch_taken_0x316948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316948) {
            ctx->pc = 0x31694Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316948u;
            // 0x31694c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316968u;
            goto label_316968;
        }
    }
    ctx->pc = 0x316950u;
label_316950:
    // 0x316950: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x316950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316954:
    // 0x316954: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x316954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_316958:
    // 0x316958: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x316958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_31695c:
    // 0x31695c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x31695cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_316960:
    // 0x316960: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x316960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
label_316964:
    // 0x316964: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316968:
    // 0x316968: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31696c:
    // 0x31696c: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x31696cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_316970:
    // 0x316970: 0xc1eb932  jal         func_7AE4C8
label_316974:
    if (ctx->pc == 0x316974u) {
        ctx->pc = 0x316974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316970u;
        // 0x316974: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316978u;
        goto label_316978;
    }
    ctx->pc = 0x316970u;
    SET_GPR_U32(ctx, 31, 0x316978u);
    ctx->pc = 0x316974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316970u;
    // 0x316974: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316970u, 0x316978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316978u;
label_316978:
    // 0x316978: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_31697c:
    if (ctx->pc == 0x31697Cu) {
        ctx->pc = 0x31697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316978u;
        // 0x31697c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316980u;
        goto label_316980;
    }
    ctx->pc = 0x316978u;
    {
        const bool branch_taken_0x316978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316978u;
        // 0x31697c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316978) {
            ctx->pc = 0x3169A4u;
            goto label_3169a4;
        }
    }
    ctx->pc = 0x316980u;
label_316980:
    // 0x316980: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x316980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316984:
    // 0x316984: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x316984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_316988:
    // 0x316988: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x316988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_31698c:
    // 0x31698c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x31698cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_316990:
    // 0x316990: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_316994:
    if (ctx->pc == 0x316994u) {
        ctx->pc = 0x316994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316990u;
        // 0x316994: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316998u;
        goto label_316998;
    }
    ctx->pc = 0x316990u;
    {
        const bool branch_taken_0x316990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316990u;
        // 0x316994: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316990) {
            ctx->pc = 0x3169A0u;
            goto label_3169a0;
        }
    }
    ctx->pc = 0x316998u;
label_316998:
    // 0x316998: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x316998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_31699c:
    // 0x31699c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x31699cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_3169a0:
    // 0x3169a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3169a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3169a4:
    // 0x3169a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3169a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3169a8:
    // 0x3169a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3169a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3169ac:
    // 0x3169ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3169acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3169b0:
    // 0x3169b0: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
label_3169b4:
    if (ctx->pc == 0x3169B4u) {
        ctx->pc = 0x3169B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169B0u;
        // 0x3169b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169B8u;
        goto label_3169b8;
    }
    ctx->pc = 0x3169B0u;
    {
        const bool branch_taken_0x3169b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3169B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169B0u;
        // 0x3169b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169b0) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x3169B8u;
label_3169b8:
    // 0x3169b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3169b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3169bc:
    // 0x3169bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3169bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3169c0:
    // 0x3169c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3169c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3169c4:
    // 0x3169c4: 0xa0f809  jalr        $a1
label_3169c8:
    if (ctx->pc == 0x3169C8u) {
        ctx->pc = 0x3169CCu;
        goto label_3169cc;
    }
    ctx->pc = 0x3169C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3169CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3169C4u, 0x3169CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3169CCu;
label_3169cc:
    // 0x3169cc: 0x1000007a  b           . + 4 + (0x7A << 2)
label_3169d0:
    if (ctx->pc == 0x3169D0u) {
        ctx->pc = 0x3169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169CCu;
        // 0x3169d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169D4u;
        goto label_3169d4;
    }
    ctx->pc = 0x3169CCu;
    {
        const bool branch_taken_0x3169cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169CCu;
        // 0x3169d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169cc) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3169D4u;
label_3169d4:
    // 0x3169d4: 0xc0c5b7a  jal         func_316DE8
label_3169d8:
    if (ctx->pc == 0x3169D8u) {
        ctx->pc = 0x3169D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169D4u;
        // 0x3169d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169DCu;
        goto label_3169dc;
    }
    ctx->pc = 0x3169D4u;
    SET_GPR_U32(ctx, 31, 0x3169DCu);
    ctx->pc = 0x3169D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3169D4u;
    // 0x3169d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3169D4u, 0x3169DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3169DCu;
label_3169dc:
    // 0x3169dc: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_3169e0:
    if (ctx->pc == 0x3169E0u) {
        ctx->pc = 0x3169E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169DCu;
        // 0x3169e0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169E4u;
        goto label_3169e4;
    }
    ctx->pc = 0x3169DCu;
    {
        const bool branch_taken_0x3169dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3169E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169DCu;
        // 0x3169e0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169dc) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x3169E4u;
label_3169e4:
    // 0x3169e4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x3169e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_3169e8:
    // 0x3169e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3169e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3169ec:
    // 0x3169ec: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x3169ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_3169f0:
    // 0x3169f0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x3169f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_3169f4:
    // 0x3169f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3169f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3169f8:
    // 0x3169f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3169f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3169fc:
    // 0x3169fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3169fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_316a00:
    // 0x316a00: 0xc0c5c68  jal         func_3171A0
label_316a04:
    if (ctx->pc == 0x316A04u) {
        ctx->pc = 0x316A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A00u;
        // 0x316a04: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A08u;
        goto label_316a08;
    }
    ctx->pc = 0x316A00u;
    SET_GPR_U32(ctx, 31, 0x316A08u);
    ctx->pc = 0x316A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A00u;
    // 0x316a04: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x316A00u, 0x316A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316A08u;
label_316a08:
    // 0x316a08: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316a0c:
    // 0x316a0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316a10:
    // 0x316a10: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x316a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_316a14:
    // 0x316a14: 0xc1eb932  jal         func_7AE4C8
label_316a18:
    if (ctx->pc == 0x316A18u) {
        ctx->pc = 0x316A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A14u;
        // 0x316a18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A1Cu;
        goto label_316a1c;
    }
    ctx->pc = 0x316A14u;
    SET_GPR_U32(ctx, 31, 0x316A1Cu);
    ctx->pc = 0x316A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A14u;
    // 0x316a18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316A14u, 0x316A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316A1Cu;
label_316a1c:
    // 0x316a1c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_316a20:
    if (ctx->pc == 0x316A20u) {
        ctx->pc = 0x316A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A1Cu;
        // 0x316a20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A24u;
        goto label_316a24;
    }
    ctx->pc = 0x316A1Cu;
    {
        const bool branch_taken_0x316a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A1Cu;
        // 0x316a20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a1c) {
            ctx->pc = 0x316A3Cu;
            goto label_316a3c;
        }
    }
    ctx->pc = 0x316A24u;
label_316a24:
    // 0x316a24: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x316a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316a28:
    // 0x316a28: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x316a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_316a2c:
    // 0x316a2c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x316a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_316a30:
    // 0x316a30: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x316a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_316a34:
    // 0x316a34: 0x10000012  b           . + 4 + (0x12 << 2)
label_316a38:
    if (ctx->pc == 0x316A38u) {
        ctx->pc = 0x316A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A34u;
        // 0x316a38: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A3Cu;
        goto label_316a3c;
    }
    ctx->pc = 0x316A34u;
    {
        const bool branch_taken_0x316a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A34u;
        // 0x316a38: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a34) {
            ctx->pc = 0x316A80u;
            goto label_316a80;
        }
    }
    ctx->pc = 0x316A3Cu;
label_316a3c:
    // 0x316a3c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316a40:
    // 0x316a40: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x316a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_316a44:
    // 0x316a44: 0xc1eb932  jal         func_7AE4C8
label_316a48:
    if (ctx->pc == 0x316A48u) {
        ctx->pc = 0x316A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A44u;
        // 0x316a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A4Cu;
        goto label_316a4c;
    }
    ctx->pc = 0x316A44u;
    SET_GPR_U32(ctx, 31, 0x316A4Cu);
    ctx->pc = 0x316A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A44u;
    // 0x316a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316A44u, 0x316A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316A4Cu;
label_316a4c:
    // 0x316a4c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_316a50:
    if (ctx->pc == 0x316A50u) {
        ctx->pc = 0x316A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A4Cu;
        // 0x316a50: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A54u;
        goto label_316a54;
    }
    ctx->pc = 0x316A4Cu;
    {
        const bool branch_taken_0x316a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A4Cu;
        // 0x316a50: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a4c) {
            ctx->pc = 0x316A70u;
            goto label_316a70;
        }
    }
    ctx->pc = 0x316A54u;
label_316a54:
    // 0x316a54: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x316a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_316a58:
    // 0x316a58: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x316a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316a5c:
    // 0x316a5c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x316a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_316a60:
    // 0x316a60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316a64:
    if (ctx->pc == 0x316A64u) {
        ctx->pc = 0x316A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A60u;
        // 0x316a64: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A68u;
        goto label_316a68;
    }
    ctx->pc = 0x316A60u;
    {
        const bool branch_taken_0x316a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A60u;
        // 0x316a64: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a60) {
            ctx->pc = 0x316A80u;
            goto label_316a80;
        }
    }
    ctx->pc = 0x316A68u;
label_316a68:
    // 0x316a68: 0x10000004  b           . + 4 + (0x4 << 2)
label_316a6c:
    if (ctx->pc == 0x316A6Cu) {
        ctx->pc = 0x316A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A68u;
        // 0x316a6c: 0x38620010  xori        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A70u;
        goto label_316a70;
    }
    ctx->pc = 0x316A68u;
    {
        const bool branch_taken_0x316a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A68u;
        // 0x316a6c: 0x38620010  xori        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a68) {
            ctx->pc = 0x316A7Cu;
            goto label_316a7c;
        }
    }
    ctx->pc = 0x316A70u;
label_316a70:
    // 0x316a70: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x316a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_316a74:
    // 0x316a74: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x316a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316a78:
    // 0x316a78: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x316a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
label_316a7c:
    // 0x316a7c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x316a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_316a80:
    // 0x316a80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316a84:
    // 0x316a84: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x316a84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_316a88:
    // 0x316a88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x316a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_316a8c:
    // 0x316a8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x316a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_316a90:
    // 0x316a90: 0x1460ff98  bnez        $v1, . + 4 + (-0x68 << 2)
label_316a94:
    if (ctx->pc == 0x316A94u) {
        ctx->pc = 0x316A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A90u;
        // 0x316a94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A98u;
        goto label_316a98;
    }
    ctx->pc = 0x316A90u;
    {
        const bool branch_taken_0x316a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x316A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A90u;
        // 0x316a94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a90) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316A98u;
label_316a98:
    // 0x316a98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x316a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_316a9c:
    // 0x316a9c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x316a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_316aa0:
    // 0x316aa0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x316aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_316aa4:
    // 0x316aa4: 0xa0f809  jalr        $a1
label_316aa8:
    if (ctx->pc == 0x316AA8u) {
        ctx->pc = 0x316AACu;
        goto label_316aac;
    }
    ctx->pc = 0x316AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x316AACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316AA4u, 0x316AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316AACu;
label_316aac:
    // 0x316aac: 0x10000042  b           . + 4 + (0x42 << 2)
label_316ab0:
    if (ctx->pc == 0x316AB0u) {
        ctx->pc = 0x316AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AACu;
        // 0x316ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AB4u;
        goto label_316ab4;
    }
    ctx->pc = 0x316AACu;
    {
        const bool branch_taken_0x316aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AACu;
        // 0x316ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316aac) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x316AB4u;
label_316ab4:
    // 0x316ab4: 0xc0c5b7a  jal         func_316DE8
label_316ab8:
    if (ctx->pc == 0x316AB8u) {
        ctx->pc = 0x316AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AB4u;
        // 0x316ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316ABCu;
        goto label_316abc;
    }
    ctx->pc = 0x316AB4u;
    SET_GPR_U32(ctx, 31, 0x316ABCu);
    ctx->pc = 0x316AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316AB4u;
    // 0x316ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x316AB4u, 0x316ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316ABCu;
label_316abc:
    // 0x316abc: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
label_316ac0:
    if (ctx->pc == 0x316AC0u) {
        ctx->pc = 0x316AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ABCu;
        // 0x316ac0: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AC4u;
        goto label_316ac4;
    }
    ctx->pc = 0x316ABCu;
    {
        const bool branch_taken_0x316abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ABCu;
        // 0x316ac0: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316abc) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316AC4u;
label_316ac4:
    // 0x316ac4: 0xc0c5b7a  jal         func_316DE8
label_316ac8:
    if (ctx->pc == 0x316AC8u) {
        ctx->pc = 0x316AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AC4u;
        // 0x316ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316ACCu;
        goto label_316acc;
    }
    ctx->pc = 0x316AC4u;
    SET_GPR_U32(ctx, 31, 0x316ACCu);
    ctx->pc = 0x316AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316AC4u;
    // 0x316ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x316AC4u, 0x316ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316ACCu;
label_316acc:
    // 0x316acc: 0x1000ff89  b           . + 4 + (-0x77 << 2)
label_316ad0:
    if (ctx->pc == 0x316AD0u) {
        ctx->pc = 0x316AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ACCu;
        // 0x316ad0: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AD4u;
        goto label_316ad4;
    }
    ctx->pc = 0x316ACCu;
    {
        const bool branch_taken_0x316acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ACCu;
        // 0x316ad0: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316acc) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316AD4u;
label_316ad4:
    // 0x316ad4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x316ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_316ad8:
    // 0x316ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x316ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_316adc:
    // 0x316adc: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x316adcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_316ae0:
    // 0x316ae0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x316ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_316ae4:
    // 0x316ae4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x316ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_316ae8:
    // 0x316ae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x316ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_316aec:
    // 0x316aec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x316aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_316af0:
    // 0x316af0: 0xc0c5c68  jal         func_3171A0
label_316af4:
    if (ctx->pc == 0x316AF4u) {
        ctx->pc = 0x316AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AF0u;
        // 0x316af4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AF8u;
        goto label_316af8;
    }
    ctx->pc = 0x316AF0u;
    SET_GPR_U32(ctx, 31, 0x316AF8u);
    ctx->pc = 0x316AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316AF0u;
    // 0x316af4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x316AF0u, 0x316AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316AF8u;
label_316af8:
    // 0x316af8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316afc:
    // 0x316afc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316b00:
    // 0x316b00: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x316b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_316b04:
    // 0x316b04: 0xc1eb932  jal         func_7AE4C8
label_316b08:
    if (ctx->pc == 0x316B08u) {
        ctx->pc = 0x316B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B04u;
        // 0x316b08: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B0Cu;
        goto label_316b0c;
    }
    ctx->pc = 0x316B04u;
    SET_GPR_U32(ctx, 31, 0x316B0Cu);
    ctx->pc = 0x316B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316B04u;
    // 0x316b08: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316B04u, 0x316B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316B0Cu;
label_316b0c:
    // 0x316b0c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_316b10:
    if (ctx->pc == 0x316B10u) {
        ctx->pc = 0x316B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B0Cu;
        // 0x316b10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B14u;
        goto label_316b14;
    }
    ctx->pc = 0x316B0Cu;
    {
        const bool branch_taken_0x316b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B0Cu;
        // 0x316b10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b0c) {
            ctx->pc = 0x316B2Cu;
            goto label_316b2c;
        }
    }
    ctx->pc = 0x316B14u;
label_316b14:
    // 0x316b14: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x316b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316b18:
    // 0x316b18: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x316b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_316b1c:
    // 0x316b1c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x316b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_316b20:
    // 0x316b20: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x316b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_316b24:
    // 0x316b24: 0x10000012  b           . + 4 + (0x12 << 2)
label_316b28:
    if (ctx->pc == 0x316B28u) {
        ctx->pc = 0x316B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B24u;
        // 0x316b28: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B2Cu;
        goto label_316b2c;
    }
    ctx->pc = 0x316B24u;
    {
        const bool branch_taken_0x316b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B24u;
        // 0x316b28: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b24) {
            ctx->pc = 0x316B70u;
            goto label_316b70;
        }
    }
    ctx->pc = 0x316B2Cu;
label_316b2c:
    // 0x316b2c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316b30:
    // 0x316b30: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x316b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_316b34:
    // 0x316b34: 0xc1eb932  jal         func_7AE4C8
label_316b38:
    if (ctx->pc == 0x316B38u) {
        ctx->pc = 0x316B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B34u;
        // 0x316b38: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B3Cu;
        goto label_316b3c;
    }
    ctx->pc = 0x316B34u;
    SET_GPR_U32(ctx, 31, 0x316B3Cu);
    ctx->pc = 0x316B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316B34u;
    // 0x316b38: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316B34u, 0x316B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316B3Cu;
label_316b3c:
    // 0x316b3c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_316b40:
    if (ctx->pc == 0x316B40u) {
        ctx->pc = 0x316B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B3Cu;
        // 0x316b40: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B44u;
        goto label_316b44;
    }
    ctx->pc = 0x316B3Cu;
    {
        const bool branch_taken_0x316b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B3Cu;
        // 0x316b40: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b3c) {
            ctx->pc = 0x316B60u;
            goto label_316b60;
        }
    }
    ctx->pc = 0x316B44u;
label_316b44:
    // 0x316b44: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x316b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_316b48:
    // 0x316b48: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x316b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316b4c:
    // 0x316b4c: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x316b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_316b50:
    // 0x316b50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316b54:
    if (ctx->pc == 0x316B54u) {
        ctx->pc = 0x316B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B50u;
        // 0x316b54: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B58u;
        goto label_316b58;
    }
    ctx->pc = 0x316B50u;
    {
        const bool branch_taken_0x316b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B50u;
        // 0x316b54: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b50) {
            ctx->pc = 0x316B70u;
            goto label_316b70;
        }
    }
    ctx->pc = 0x316B58u;
label_316b58:
    // 0x316b58: 0x10000004  b           . + 4 + (0x4 << 2)
label_316b5c:
    if (ctx->pc == 0x316B5Cu) {
        ctx->pc = 0x316B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B58u;
        // 0x316b5c: 0x38620100  xori        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B60u;
        goto label_316b60;
    }
    ctx->pc = 0x316B58u;
    {
        const bool branch_taken_0x316b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B58u;
        // 0x316b5c: 0x38620100  xori        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b58) {
            ctx->pc = 0x316B6Cu;
            goto label_316b6c;
        }
    }
    ctx->pc = 0x316B60u;
label_316b60:
    // 0x316b60: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x316b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_316b64:
    // 0x316b64: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x316b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316b68:
    // 0x316b68: 0x38420100  xori        $v0, $v0, 0x100
    ctx->pc = 0x316b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)256);
label_316b6c:
    // 0x316b6c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x316b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_316b70:
    // 0x316b70: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316b74:
    // 0x316b74: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x316b74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_316b78:
    // 0x316b78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x316b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_316b7c:
    // 0x316b7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x316b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_316b80:
    // 0x316b80: 0x1460ff5c  bnez        $v1, . + 4 + (-0xA4 << 2)
label_316b84:
    if (ctx->pc == 0x316B84u) {
        ctx->pc = 0x316B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B80u;
        // 0x316b84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B88u;
        goto label_316b88;
    }
    ctx->pc = 0x316B80u;
    {
        const bool branch_taken_0x316b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x316B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B80u;
        // 0x316b84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b80) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316B88u;
label_316b88:
    // 0x316b88: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x316b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_316b8c:
    // 0x316b8c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x316b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_316b90:
    // 0x316b90: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x316b90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_316b94:
    // 0x316b94: 0xa0f809  jalr        $a1
label_316b98:
    if (ctx->pc == 0x316B98u) {
        ctx->pc = 0x316B9Cu;
        goto label_316b9c;
    }
    ctx->pc = 0x316B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x316B9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316B94u, 0x316B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316B9Cu;
label_316b9c:
    // 0x316b9c: 0x10000006  b           . + 4 + (0x6 << 2)
label_316ba0:
    if (ctx->pc == 0x316BA0u) {
        ctx->pc = 0x316BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B9Cu;
        // 0x316ba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BA4u;
        goto label_316ba4;
    }
    ctx->pc = 0x316B9Cu;
    {
        const bool branch_taken_0x316b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B9Cu;
        // 0x316ba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b9c) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x316BA4u;
label_316ba4:
    // 0x316ba4: 0xc0c5bba  jal         func_316EE8
label_316ba8:
    if (ctx->pc == 0x316BA8u) {
        ctx->pc = 0x316BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BA4u;
        // 0x316ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BACu;
        goto label_316bac;
    }
    ctx->pc = 0x316BA4u;
    SET_GPR_U32(ctx, 31, 0x316BACu);
    ctx->pc = 0x316BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316BA4u;
    // 0x316ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x316BA4u, 0x316BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316BACu;
label_316bac:
    // 0x316bac: 0x1000ff51  b           . + 4 + (-0xAF << 2)
label_316bb0:
    if (ctx->pc == 0x316BB0u) {
        ctx->pc = 0x316BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BACu;
        // 0x316bb0: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BB4u;
        goto label_316bb4;
    }
    ctx->pc = 0x316BACu;
    {
        const bool branch_taken_0x316bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BACu;
        // 0x316bb0: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x316bac) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316BB4u;
label_316bb4:
    // 0x316bb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316bb8:
    // 0x316bb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x316bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_316bbc:
    // 0x316bbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x316bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_316bc0:
    // 0x316bc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x316bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_316bc4:
    // 0x316bc4: 0x3e00008  jr          $ra
label_316bc8:
    if (ctx->pc == 0x316BC8u) {
        ctx->pc = 0x316BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BC4u;
        // 0x316bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BCCu;
        goto label_316bcc;
    }
    ctx->pc = 0x316BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BC4u;
        // 0x316bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316BCCu;
label_316bcc:
    // 0x316bcc: 0x0  nop
    ctx->pc = 0x316bccu;
    // NOP
}
