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

// Function: sub_00441FA0
// Address: 0x441fa0 - 0x442b28
void sub_00441FA0_0x441fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441FA0_0x441fa0");
#endif

    switch (ctx->pc) {
        case 0x441fa0u: goto label_441fa0;
        case 0x441fa4u: goto label_441fa4;
        case 0x441fa8u: goto label_441fa8;
        case 0x441facu: goto label_441fac;
        case 0x441fb0u: goto label_441fb0;
        case 0x441fb4u: goto label_441fb4;
        case 0x441fb8u: goto label_441fb8;
        case 0x441fbcu: goto label_441fbc;
        case 0x441fc0u: goto label_441fc0;
        case 0x441fc4u: goto label_441fc4;
        case 0x441fc8u: goto label_441fc8;
        case 0x441fccu: goto label_441fcc;
        case 0x441fd0u: goto label_441fd0;
        case 0x441fd4u: goto label_441fd4;
        case 0x441fd8u: goto label_441fd8;
        case 0x441fdcu: goto label_441fdc;
        case 0x441fe0u: goto label_441fe0;
        case 0x441fe4u: goto label_441fe4;
        case 0x441fe8u: goto label_441fe8;
        case 0x441fecu: goto label_441fec;
        case 0x441ff0u: goto label_441ff0;
        case 0x441ff4u: goto label_441ff4;
        case 0x441ff8u: goto label_441ff8;
        case 0x441ffcu: goto label_441ffc;
        case 0x442000u: goto label_442000;
        case 0x442004u: goto label_442004;
        case 0x442008u: goto label_442008;
        case 0x44200cu: goto label_44200c;
        case 0x442010u: goto label_442010;
        case 0x442014u: goto label_442014;
        case 0x442018u: goto label_442018;
        case 0x44201cu: goto label_44201c;
        case 0x442020u: goto label_442020;
        case 0x442024u: goto label_442024;
        case 0x442028u: goto label_442028;
        case 0x44202cu: goto label_44202c;
        case 0x442030u: goto label_442030;
        case 0x442034u: goto label_442034;
        case 0x442038u: goto label_442038;
        case 0x44203cu: goto label_44203c;
        case 0x442040u: goto label_442040;
        case 0x442044u: goto label_442044;
        case 0x442048u: goto label_442048;
        case 0x44204cu: goto label_44204c;
        case 0x442050u: goto label_442050;
        case 0x442054u: goto label_442054;
        case 0x442058u: goto label_442058;
        case 0x44205cu: goto label_44205c;
        case 0x442060u: goto label_442060;
        case 0x442064u: goto label_442064;
        case 0x442068u: goto label_442068;
        case 0x44206cu: goto label_44206c;
        case 0x442070u: goto label_442070;
        case 0x442074u: goto label_442074;
        case 0x442078u: goto label_442078;
        case 0x44207cu: goto label_44207c;
        case 0x442080u: goto label_442080;
        case 0x442084u: goto label_442084;
        case 0x442088u: goto label_442088;
        case 0x44208cu: goto label_44208c;
        case 0x442090u: goto label_442090;
        case 0x442094u: goto label_442094;
        case 0x442098u: goto label_442098;
        case 0x44209cu: goto label_44209c;
        case 0x4420a0u: goto label_4420a0;
        case 0x4420a4u: goto label_4420a4;
        case 0x4420a8u: goto label_4420a8;
        case 0x4420acu: goto label_4420ac;
        case 0x4420b0u: goto label_4420b0;
        case 0x4420b4u: goto label_4420b4;
        case 0x4420b8u: goto label_4420b8;
        case 0x4420bcu: goto label_4420bc;
        case 0x4420c0u: goto label_4420c0;
        case 0x4420c4u: goto label_4420c4;
        case 0x4420c8u: goto label_4420c8;
        case 0x4420ccu: goto label_4420cc;
        case 0x4420d0u: goto label_4420d0;
        case 0x4420d4u: goto label_4420d4;
        case 0x4420d8u: goto label_4420d8;
        case 0x4420dcu: goto label_4420dc;
        case 0x4420e0u: goto label_4420e0;
        case 0x4420e4u: goto label_4420e4;
        case 0x4420e8u: goto label_4420e8;
        case 0x4420ecu: goto label_4420ec;
        case 0x4420f0u: goto label_4420f0;
        case 0x4420f4u: goto label_4420f4;
        case 0x4420f8u: goto label_4420f8;
        case 0x4420fcu: goto label_4420fc;
        case 0x442100u: goto label_442100;
        case 0x442104u: goto label_442104;
        case 0x442108u: goto label_442108;
        case 0x44210cu: goto label_44210c;
        case 0x442110u: goto label_442110;
        case 0x442114u: goto label_442114;
        case 0x442118u: goto label_442118;
        case 0x44211cu: goto label_44211c;
        case 0x442120u: goto label_442120;
        case 0x442124u: goto label_442124;
        case 0x442128u: goto label_442128;
        case 0x44212cu: goto label_44212c;
        case 0x442130u: goto label_442130;
        case 0x442134u: goto label_442134;
        case 0x442138u: goto label_442138;
        case 0x44213cu: goto label_44213c;
        case 0x442140u: goto label_442140;
        case 0x442144u: goto label_442144;
        case 0x442148u: goto label_442148;
        case 0x44214cu: goto label_44214c;
        case 0x442150u: goto label_442150;
        case 0x442154u: goto label_442154;
        case 0x442158u: goto label_442158;
        case 0x44215cu: goto label_44215c;
        case 0x442160u: goto label_442160;
        case 0x442164u: goto label_442164;
        case 0x442168u: goto label_442168;
        case 0x44216cu: goto label_44216c;
        case 0x442170u: goto label_442170;
        case 0x442174u: goto label_442174;
        case 0x442178u: goto label_442178;
        case 0x44217cu: goto label_44217c;
        case 0x442180u: goto label_442180;
        case 0x442184u: goto label_442184;
        case 0x442188u: goto label_442188;
        case 0x44218cu: goto label_44218c;
        case 0x442190u: goto label_442190;
        case 0x442194u: goto label_442194;
        case 0x442198u: goto label_442198;
        case 0x44219cu: goto label_44219c;
        case 0x4421a0u: goto label_4421a0;
        case 0x4421a4u: goto label_4421a4;
        case 0x4421a8u: goto label_4421a8;
        case 0x4421acu: goto label_4421ac;
        case 0x4421b0u: goto label_4421b0;
        case 0x4421b4u: goto label_4421b4;
        case 0x4421b8u: goto label_4421b8;
        case 0x4421bcu: goto label_4421bc;
        case 0x4421c0u: goto label_4421c0;
        case 0x4421c4u: goto label_4421c4;
        case 0x4421c8u: goto label_4421c8;
        case 0x4421ccu: goto label_4421cc;
        case 0x4421d0u: goto label_4421d0;
        case 0x4421d4u: goto label_4421d4;
        case 0x4421d8u: goto label_4421d8;
        case 0x4421dcu: goto label_4421dc;
        case 0x4421e0u: goto label_4421e0;
        case 0x4421e4u: goto label_4421e4;
        case 0x4421e8u: goto label_4421e8;
        case 0x4421ecu: goto label_4421ec;
        case 0x4421f0u: goto label_4421f0;
        case 0x4421f4u: goto label_4421f4;
        case 0x4421f8u: goto label_4421f8;
        case 0x4421fcu: goto label_4421fc;
        case 0x442200u: goto label_442200;
        case 0x442204u: goto label_442204;
        case 0x442208u: goto label_442208;
        case 0x44220cu: goto label_44220c;
        case 0x442210u: goto label_442210;
        case 0x442214u: goto label_442214;
        case 0x442218u: goto label_442218;
        case 0x44221cu: goto label_44221c;
        case 0x442220u: goto label_442220;
        case 0x442224u: goto label_442224;
        case 0x442228u: goto label_442228;
        case 0x44222cu: goto label_44222c;
        case 0x442230u: goto label_442230;
        case 0x442234u: goto label_442234;
        case 0x442238u: goto label_442238;
        case 0x44223cu: goto label_44223c;
        case 0x442240u: goto label_442240;
        case 0x442244u: goto label_442244;
        case 0x442248u: goto label_442248;
        case 0x44224cu: goto label_44224c;
        case 0x442250u: goto label_442250;
        case 0x442254u: goto label_442254;
        case 0x442258u: goto label_442258;
        case 0x44225cu: goto label_44225c;
        case 0x442260u: goto label_442260;
        case 0x442264u: goto label_442264;
        case 0x442268u: goto label_442268;
        case 0x44226cu: goto label_44226c;
        case 0x442270u: goto label_442270;
        case 0x442274u: goto label_442274;
        case 0x442278u: goto label_442278;
        case 0x44227cu: goto label_44227c;
        case 0x442280u: goto label_442280;
        case 0x442284u: goto label_442284;
        case 0x442288u: goto label_442288;
        case 0x44228cu: goto label_44228c;
        case 0x442290u: goto label_442290;
        case 0x442294u: goto label_442294;
        case 0x442298u: goto label_442298;
        case 0x44229cu: goto label_44229c;
        case 0x4422a0u: goto label_4422a0;
        case 0x4422a4u: goto label_4422a4;
        case 0x4422a8u: goto label_4422a8;
        case 0x4422acu: goto label_4422ac;
        case 0x4422b0u: goto label_4422b0;
        case 0x4422b4u: goto label_4422b4;
        case 0x4422b8u: goto label_4422b8;
        case 0x4422bcu: goto label_4422bc;
        case 0x4422c0u: goto label_4422c0;
        case 0x4422c4u: goto label_4422c4;
        case 0x4422c8u: goto label_4422c8;
        case 0x4422ccu: goto label_4422cc;
        case 0x4422d0u: goto label_4422d0;
        case 0x4422d4u: goto label_4422d4;
        case 0x4422d8u: goto label_4422d8;
        case 0x4422dcu: goto label_4422dc;
        case 0x4422e0u: goto label_4422e0;
        case 0x4422e4u: goto label_4422e4;
        case 0x4422e8u: goto label_4422e8;
        case 0x4422ecu: goto label_4422ec;
        case 0x4422f0u: goto label_4422f0;
        case 0x4422f4u: goto label_4422f4;
        case 0x4422f8u: goto label_4422f8;
        case 0x4422fcu: goto label_4422fc;
        case 0x442300u: goto label_442300;
        case 0x442304u: goto label_442304;
        case 0x442308u: goto label_442308;
        case 0x44230cu: goto label_44230c;
        case 0x442310u: goto label_442310;
        case 0x442314u: goto label_442314;
        case 0x442318u: goto label_442318;
        case 0x44231cu: goto label_44231c;
        case 0x442320u: goto label_442320;
        case 0x442324u: goto label_442324;
        case 0x442328u: goto label_442328;
        case 0x44232cu: goto label_44232c;
        case 0x442330u: goto label_442330;
        case 0x442334u: goto label_442334;
        case 0x442338u: goto label_442338;
        case 0x44233cu: goto label_44233c;
        case 0x442340u: goto label_442340;
        case 0x442344u: goto label_442344;
        case 0x442348u: goto label_442348;
        case 0x44234cu: goto label_44234c;
        case 0x442350u: goto label_442350;
        case 0x442354u: goto label_442354;
        case 0x442358u: goto label_442358;
        case 0x44235cu: goto label_44235c;
        case 0x442360u: goto label_442360;
        case 0x442364u: goto label_442364;
        case 0x442368u: goto label_442368;
        case 0x44236cu: goto label_44236c;
        case 0x442370u: goto label_442370;
        case 0x442374u: goto label_442374;
        case 0x442378u: goto label_442378;
        case 0x44237cu: goto label_44237c;
        case 0x442380u: goto label_442380;
        case 0x442384u: goto label_442384;
        case 0x442388u: goto label_442388;
        case 0x44238cu: goto label_44238c;
        case 0x442390u: goto label_442390;
        case 0x442394u: goto label_442394;
        case 0x442398u: goto label_442398;
        case 0x44239cu: goto label_44239c;
        case 0x4423a0u: goto label_4423a0;
        case 0x4423a4u: goto label_4423a4;
        case 0x4423a8u: goto label_4423a8;
        case 0x4423acu: goto label_4423ac;
        case 0x4423b0u: goto label_4423b0;
        case 0x4423b4u: goto label_4423b4;
        case 0x4423b8u: goto label_4423b8;
        case 0x4423bcu: goto label_4423bc;
        case 0x4423c0u: goto label_4423c0;
        case 0x4423c4u: goto label_4423c4;
        case 0x4423c8u: goto label_4423c8;
        case 0x4423ccu: goto label_4423cc;
        case 0x4423d0u: goto label_4423d0;
        case 0x4423d4u: goto label_4423d4;
        case 0x4423d8u: goto label_4423d8;
        case 0x4423dcu: goto label_4423dc;
        case 0x4423e0u: goto label_4423e0;
        case 0x4423e4u: goto label_4423e4;
        case 0x4423e8u: goto label_4423e8;
        case 0x4423ecu: goto label_4423ec;
        case 0x4423f0u: goto label_4423f0;
        case 0x4423f4u: goto label_4423f4;
        case 0x4423f8u: goto label_4423f8;
        case 0x4423fcu: goto label_4423fc;
        case 0x442400u: goto label_442400;
        case 0x442404u: goto label_442404;
        case 0x442408u: goto label_442408;
        case 0x44240cu: goto label_44240c;
        case 0x442410u: goto label_442410;
        case 0x442414u: goto label_442414;
        case 0x442418u: goto label_442418;
        case 0x44241cu: goto label_44241c;
        case 0x442420u: goto label_442420;
        case 0x442424u: goto label_442424;
        case 0x442428u: goto label_442428;
        case 0x44242cu: goto label_44242c;
        case 0x442430u: goto label_442430;
        case 0x442434u: goto label_442434;
        case 0x442438u: goto label_442438;
        case 0x44243cu: goto label_44243c;
        case 0x442440u: goto label_442440;
        case 0x442444u: goto label_442444;
        case 0x442448u: goto label_442448;
        case 0x44244cu: goto label_44244c;
        case 0x442450u: goto label_442450;
        case 0x442454u: goto label_442454;
        case 0x442458u: goto label_442458;
        case 0x44245cu: goto label_44245c;
        case 0x442460u: goto label_442460;
        case 0x442464u: goto label_442464;
        case 0x442468u: goto label_442468;
        case 0x44246cu: goto label_44246c;
        case 0x442470u: goto label_442470;
        case 0x442474u: goto label_442474;
        case 0x442478u: goto label_442478;
        case 0x44247cu: goto label_44247c;
        case 0x442480u: goto label_442480;
        case 0x442484u: goto label_442484;
        case 0x442488u: goto label_442488;
        case 0x44248cu: goto label_44248c;
        case 0x442490u: goto label_442490;
        case 0x442494u: goto label_442494;
        case 0x442498u: goto label_442498;
        case 0x44249cu: goto label_44249c;
        case 0x4424a0u: goto label_4424a0;
        case 0x4424a4u: goto label_4424a4;
        case 0x4424a8u: goto label_4424a8;
        case 0x4424acu: goto label_4424ac;
        case 0x4424b0u: goto label_4424b0;
        case 0x4424b4u: goto label_4424b4;
        case 0x4424b8u: goto label_4424b8;
        case 0x4424bcu: goto label_4424bc;
        case 0x4424c0u: goto label_4424c0;
        case 0x4424c4u: goto label_4424c4;
        case 0x4424c8u: goto label_4424c8;
        case 0x4424ccu: goto label_4424cc;
        case 0x4424d0u: goto label_4424d0;
        case 0x4424d4u: goto label_4424d4;
        case 0x4424d8u: goto label_4424d8;
        case 0x4424dcu: goto label_4424dc;
        case 0x4424e0u: goto label_4424e0;
        case 0x4424e4u: goto label_4424e4;
        case 0x4424e8u: goto label_4424e8;
        case 0x4424ecu: goto label_4424ec;
        case 0x4424f0u: goto label_4424f0;
        case 0x4424f4u: goto label_4424f4;
        case 0x4424f8u: goto label_4424f8;
        case 0x4424fcu: goto label_4424fc;
        case 0x442500u: goto label_442500;
        case 0x442504u: goto label_442504;
        case 0x442508u: goto label_442508;
        case 0x44250cu: goto label_44250c;
        case 0x442510u: goto label_442510;
        case 0x442514u: goto label_442514;
        case 0x442518u: goto label_442518;
        case 0x44251cu: goto label_44251c;
        case 0x442520u: goto label_442520;
        case 0x442524u: goto label_442524;
        case 0x442528u: goto label_442528;
        case 0x44252cu: goto label_44252c;
        case 0x442530u: goto label_442530;
        case 0x442534u: goto label_442534;
        case 0x442538u: goto label_442538;
        case 0x44253cu: goto label_44253c;
        case 0x442540u: goto label_442540;
        case 0x442544u: goto label_442544;
        case 0x442548u: goto label_442548;
        case 0x44254cu: goto label_44254c;
        case 0x442550u: goto label_442550;
        case 0x442554u: goto label_442554;
        case 0x442558u: goto label_442558;
        case 0x44255cu: goto label_44255c;
        case 0x442560u: goto label_442560;
        case 0x442564u: goto label_442564;
        case 0x442568u: goto label_442568;
        case 0x44256cu: goto label_44256c;
        case 0x442570u: goto label_442570;
        case 0x442574u: goto label_442574;
        case 0x442578u: goto label_442578;
        case 0x44257cu: goto label_44257c;
        case 0x442580u: goto label_442580;
        case 0x442584u: goto label_442584;
        case 0x442588u: goto label_442588;
        case 0x44258cu: goto label_44258c;
        case 0x442590u: goto label_442590;
        case 0x442594u: goto label_442594;
        case 0x442598u: goto label_442598;
        case 0x44259cu: goto label_44259c;
        case 0x4425a0u: goto label_4425a0;
        case 0x4425a4u: goto label_4425a4;
        case 0x4425a8u: goto label_4425a8;
        case 0x4425acu: goto label_4425ac;
        case 0x4425b0u: goto label_4425b0;
        case 0x4425b4u: goto label_4425b4;
        case 0x4425b8u: goto label_4425b8;
        case 0x4425bcu: goto label_4425bc;
        case 0x4425c0u: goto label_4425c0;
        case 0x4425c4u: goto label_4425c4;
        case 0x4425c8u: goto label_4425c8;
        case 0x4425ccu: goto label_4425cc;
        case 0x4425d0u: goto label_4425d0;
        case 0x4425d4u: goto label_4425d4;
        case 0x4425d8u: goto label_4425d8;
        case 0x4425dcu: goto label_4425dc;
        case 0x4425e0u: goto label_4425e0;
        case 0x4425e4u: goto label_4425e4;
        case 0x4425e8u: goto label_4425e8;
        case 0x4425ecu: goto label_4425ec;
        case 0x4425f0u: goto label_4425f0;
        case 0x4425f4u: goto label_4425f4;
        case 0x4425f8u: goto label_4425f8;
        case 0x4425fcu: goto label_4425fc;
        case 0x442600u: goto label_442600;
        case 0x442604u: goto label_442604;
        case 0x442608u: goto label_442608;
        case 0x44260cu: goto label_44260c;
        case 0x442610u: goto label_442610;
        case 0x442614u: goto label_442614;
        case 0x442618u: goto label_442618;
        case 0x44261cu: goto label_44261c;
        case 0x442620u: goto label_442620;
        case 0x442624u: goto label_442624;
        case 0x442628u: goto label_442628;
        case 0x44262cu: goto label_44262c;
        case 0x442630u: goto label_442630;
        case 0x442634u: goto label_442634;
        case 0x442638u: goto label_442638;
        case 0x44263cu: goto label_44263c;
        case 0x442640u: goto label_442640;
        case 0x442644u: goto label_442644;
        case 0x442648u: goto label_442648;
        case 0x44264cu: goto label_44264c;
        case 0x442650u: goto label_442650;
        case 0x442654u: goto label_442654;
        case 0x442658u: goto label_442658;
        case 0x44265cu: goto label_44265c;
        case 0x442660u: goto label_442660;
        case 0x442664u: goto label_442664;
        case 0x442668u: goto label_442668;
        case 0x44266cu: goto label_44266c;
        case 0x442670u: goto label_442670;
        case 0x442674u: goto label_442674;
        case 0x442678u: goto label_442678;
        case 0x44267cu: goto label_44267c;
        case 0x442680u: goto label_442680;
        case 0x442684u: goto label_442684;
        case 0x442688u: goto label_442688;
        case 0x44268cu: goto label_44268c;
        case 0x442690u: goto label_442690;
        case 0x442694u: goto label_442694;
        case 0x442698u: goto label_442698;
        case 0x44269cu: goto label_44269c;
        case 0x4426a0u: goto label_4426a0;
        case 0x4426a4u: goto label_4426a4;
        case 0x4426a8u: goto label_4426a8;
        case 0x4426acu: goto label_4426ac;
        case 0x4426b0u: goto label_4426b0;
        case 0x4426b4u: goto label_4426b4;
        case 0x4426b8u: goto label_4426b8;
        case 0x4426bcu: goto label_4426bc;
        case 0x4426c0u: goto label_4426c0;
        case 0x4426c4u: goto label_4426c4;
        case 0x4426c8u: goto label_4426c8;
        case 0x4426ccu: goto label_4426cc;
        case 0x4426d0u: goto label_4426d0;
        case 0x4426d4u: goto label_4426d4;
        case 0x4426d8u: goto label_4426d8;
        case 0x4426dcu: goto label_4426dc;
        case 0x4426e0u: goto label_4426e0;
        case 0x4426e4u: goto label_4426e4;
        case 0x4426e8u: goto label_4426e8;
        case 0x4426ecu: goto label_4426ec;
        case 0x4426f0u: goto label_4426f0;
        case 0x4426f4u: goto label_4426f4;
        case 0x4426f8u: goto label_4426f8;
        case 0x4426fcu: goto label_4426fc;
        case 0x442700u: goto label_442700;
        case 0x442704u: goto label_442704;
        case 0x442708u: goto label_442708;
        case 0x44270cu: goto label_44270c;
        case 0x442710u: goto label_442710;
        case 0x442714u: goto label_442714;
        case 0x442718u: goto label_442718;
        case 0x44271cu: goto label_44271c;
        case 0x442720u: goto label_442720;
        case 0x442724u: goto label_442724;
        case 0x442728u: goto label_442728;
        case 0x44272cu: goto label_44272c;
        case 0x442730u: goto label_442730;
        case 0x442734u: goto label_442734;
        case 0x442738u: goto label_442738;
        case 0x44273cu: goto label_44273c;
        case 0x442740u: goto label_442740;
        case 0x442744u: goto label_442744;
        case 0x442748u: goto label_442748;
        case 0x44274cu: goto label_44274c;
        case 0x442750u: goto label_442750;
        case 0x442754u: goto label_442754;
        case 0x442758u: goto label_442758;
        case 0x44275cu: goto label_44275c;
        case 0x442760u: goto label_442760;
        case 0x442764u: goto label_442764;
        case 0x442768u: goto label_442768;
        case 0x44276cu: goto label_44276c;
        case 0x442770u: goto label_442770;
        case 0x442774u: goto label_442774;
        case 0x442778u: goto label_442778;
        case 0x44277cu: goto label_44277c;
        case 0x442780u: goto label_442780;
        case 0x442784u: goto label_442784;
        case 0x442788u: goto label_442788;
        case 0x44278cu: goto label_44278c;
        case 0x442790u: goto label_442790;
        case 0x442794u: goto label_442794;
        case 0x442798u: goto label_442798;
        case 0x44279cu: goto label_44279c;
        case 0x4427a0u: goto label_4427a0;
        case 0x4427a4u: goto label_4427a4;
        case 0x4427a8u: goto label_4427a8;
        case 0x4427acu: goto label_4427ac;
        case 0x4427b0u: goto label_4427b0;
        case 0x4427b4u: goto label_4427b4;
        case 0x4427b8u: goto label_4427b8;
        case 0x4427bcu: goto label_4427bc;
        case 0x4427c0u: goto label_4427c0;
        case 0x4427c4u: goto label_4427c4;
        case 0x4427c8u: goto label_4427c8;
        case 0x4427ccu: goto label_4427cc;
        case 0x4427d0u: goto label_4427d0;
        case 0x4427d4u: goto label_4427d4;
        case 0x4427d8u: goto label_4427d8;
        case 0x4427dcu: goto label_4427dc;
        case 0x4427e0u: goto label_4427e0;
        case 0x4427e4u: goto label_4427e4;
        case 0x4427e8u: goto label_4427e8;
        case 0x4427ecu: goto label_4427ec;
        case 0x4427f0u: goto label_4427f0;
        case 0x4427f4u: goto label_4427f4;
        case 0x4427f8u: goto label_4427f8;
        case 0x4427fcu: goto label_4427fc;
        case 0x442800u: goto label_442800;
        case 0x442804u: goto label_442804;
        case 0x442808u: goto label_442808;
        case 0x44280cu: goto label_44280c;
        case 0x442810u: goto label_442810;
        case 0x442814u: goto label_442814;
        case 0x442818u: goto label_442818;
        case 0x44281cu: goto label_44281c;
        case 0x442820u: goto label_442820;
        case 0x442824u: goto label_442824;
        case 0x442828u: goto label_442828;
        case 0x44282cu: goto label_44282c;
        case 0x442830u: goto label_442830;
        case 0x442834u: goto label_442834;
        case 0x442838u: goto label_442838;
        case 0x44283cu: goto label_44283c;
        case 0x442840u: goto label_442840;
        case 0x442844u: goto label_442844;
        case 0x442848u: goto label_442848;
        case 0x44284cu: goto label_44284c;
        case 0x442850u: goto label_442850;
        case 0x442854u: goto label_442854;
        case 0x442858u: goto label_442858;
        case 0x44285cu: goto label_44285c;
        case 0x442860u: goto label_442860;
        case 0x442864u: goto label_442864;
        case 0x442868u: goto label_442868;
        case 0x44286cu: goto label_44286c;
        case 0x442870u: goto label_442870;
        case 0x442874u: goto label_442874;
        case 0x442878u: goto label_442878;
        case 0x44287cu: goto label_44287c;
        case 0x442880u: goto label_442880;
        case 0x442884u: goto label_442884;
        case 0x442888u: goto label_442888;
        case 0x44288cu: goto label_44288c;
        case 0x442890u: goto label_442890;
        case 0x442894u: goto label_442894;
        case 0x442898u: goto label_442898;
        case 0x44289cu: goto label_44289c;
        case 0x4428a0u: goto label_4428a0;
        case 0x4428a4u: goto label_4428a4;
        case 0x4428a8u: goto label_4428a8;
        case 0x4428acu: goto label_4428ac;
        case 0x4428b0u: goto label_4428b0;
        case 0x4428b4u: goto label_4428b4;
        case 0x4428b8u: goto label_4428b8;
        case 0x4428bcu: goto label_4428bc;
        case 0x4428c0u: goto label_4428c0;
        case 0x4428c4u: goto label_4428c4;
        case 0x4428c8u: goto label_4428c8;
        case 0x4428ccu: goto label_4428cc;
        case 0x4428d0u: goto label_4428d0;
        case 0x4428d4u: goto label_4428d4;
        case 0x4428d8u: goto label_4428d8;
        case 0x4428dcu: goto label_4428dc;
        case 0x4428e0u: goto label_4428e0;
        case 0x4428e4u: goto label_4428e4;
        case 0x4428e8u: goto label_4428e8;
        case 0x4428ecu: goto label_4428ec;
        case 0x4428f0u: goto label_4428f0;
        case 0x4428f4u: goto label_4428f4;
        case 0x4428f8u: goto label_4428f8;
        case 0x4428fcu: goto label_4428fc;
        case 0x442900u: goto label_442900;
        case 0x442904u: goto label_442904;
        case 0x442908u: goto label_442908;
        case 0x44290cu: goto label_44290c;
        case 0x442910u: goto label_442910;
        case 0x442914u: goto label_442914;
        case 0x442918u: goto label_442918;
        case 0x44291cu: goto label_44291c;
        case 0x442920u: goto label_442920;
        case 0x442924u: goto label_442924;
        case 0x442928u: goto label_442928;
        case 0x44292cu: goto label_44292c;
        case 0x442930u: goto label_442930;
        case 0x442934u: goto label_442934;
        case 0x442938u: goto label_442938;
        case 0x44293cu: goto label_44293c;
        case 0x442940u: goto label_442940;
        case 0x442944u: goto label_442944;
        case 0x442948u: goto label_442948;
        case 0x44294cu: goto label_44294c;
        case 0x442950u: goto label_442950;
        case 0x442954u: goto label_442954;
        case 0x442958u: goto label_442958;
        case 0x44295cu: goto label_44295c;
        case 0x442960u: goto label_442960;
        case 0x442964u: goto label_442964;
        case 0x442968u: goto label_442968;
        case 0x44296cu: goto label_44296c;
        case 0x442970u: goto label_442970;
        case 0x442974u: goto label_442974;
        case 0x442978u: goto label_442978;
        case 0x44297cu: goto label_44297c;
        case 0x442980u: goto label_442980;
        case 0x442984u: goto label_442984;
        case 0x442988u: goto label_442988;
        case 0x44298cu: goto label_44298c;
        case 0x442990u: goto label_442990;
        case 0x442994u: goto label_442994;
        case 0x442998u: goto label_442998;
        case 0x44299cu: goto label_44299c;
        case 0x4429a0u: goto label_4429a0;
        case 0x4429a4u: goto label_4429a4;
        case 0x4429a8u: goto label_4429a8;
        case 0x4429acu: goto label_4429ac;
        case 0x4429b0u: goto label_4429b0;
        case 0x4429b4u: goto label_4429b4;
        case 0x4429b8u: goto label_4429b8;
        case 0x4429bcu: goto label_4429bc;
        case 0x4429c0u: goto label_4429c0;
        case 0x4429c4u: goto label_4429c4;
        case 0x4429c8u: goto label_4429c8;
        case 0x4429ccu: goto label_4429cc;
        case 0x4429d0u: goto label_4429d0;
        case 0x4429d4u: goto label_4429d4;
        case 0x4429d8u: goto label_4429d8;
        case 0x4429dcu: goto label_4429dc;
        case 0x4429e0u: goto label_4429e0;
        case 0x4429e4u: goto label_4429e4;
        case 0x4429e8u: goto label_4429e8;
        case 0x4429ecu: goto label_4429ec;
        case 0x4429f0u: goto label_4429f0;
        case 0x4429f4u: goto label_4429f4;
        case 0x4429f8u: goto label_4429f8;
        case 0x4429fcu: goto label_4429fc;
        case 0x442a00u: goto label_442a00;
        case 0x442a04u: goto label_442a04;
        case 0x442a08u: goto label_442a08;
        case 0x442a0cu: goto label_442a0c;
        case 0x442a10u: goto label_442a10;
        case 0x442a14u: goto label_442a14;
        case 0x442a18u: goto label_442a18;
        case 0x442a1cu: goto label_442a1c;
        case 0x442a20u: goto label_442a20;
        case 0x442a24u: goto label_442a24;
        case 0x442a28u: goto label_442a28;
        case 0x442a2cu: goto label_442a2c;
        case 0x442a30u: goto label_442a30;
        case 0x442a34u: goto label_442a34;
        case 0x442a38u: goto label_442a38;
        case 0x442a3cu: goto label_442a3c;
        case 0x442a40u: goto label_442a40;
        case 0x442a44u: goto label_442a44;
        case 0x442a48u: goto label_442a48;
        case 0x442a4cu: goto label_442a4c;
        case 0x442a50u: goto label_442a50;
        case 0x442a54u: goto label_442a54;
        case 0x442a58u: goto label_442a58;
        case 0x442a5cu: goto label_442a5c;
        case 0x442a60u: goto label_442a60;
        case 0x442a64u: goto label_442a64;
        case 0x442a68u: goto label_442a68;
        case 0x442a6cu: goto label_442a6c;
        case 0x442a70u: goto label_442a70;
        case 0x442a74u: goto label_442a74;
        case 0x442a78u: goto label_442a78;
        case 0x442a7cu: goto label_442a7c;
        case 0x442a80u: goto label_442a80;
        case 0x442a84u: goto label_442a84;
        case 0x442a88u: goto label_442a88;
        case 0x442a8cu: goto label_442a8c;
        case 0x442a90u: goto label_442a90;
        case 0x442a94u: goto label_442a94;
        case 0x442a98u: goto label_442a98;
        case 0x442a9cu: goto label_442a9c;
        case 0x442aa0u: goto label_442aa0;
        case 0x442aa4u: goto label_442aa4;
        case 0x442aa8u: goto label_442aa8;
        case 0x442aacu: goto label_442aac;
        case 0x442ab0u: goto label_442ab0;
        case 0x442ab4u: goto label_442ab4;
        case 0x442ab8u: goto label_442ab8;
        case 0x442abcu: goto label_442abc;
        case 0x442ac0u: goto label_442ac0;
        case 0x442ac4u: goto label_442ac4;
        case 0x442ac8u: goto label_442ac8;
        case 0x442accu: goto label_442acc;
        case 0x442ad0u: goto label_442ad0;
        case 0x442ad4u: goto label_442ad4;
        case 0x442ad8u: goto label_442ad8;
        case 0x442adcu: goto label_442adc;
        case 0x442ae0u: goto label_442ae0;
        case 0x442ae4u: goto label_442ae4;
        case 0x442ae8u: goto label_442ae8;
        case 0x442aecu: goto label_442aec;
        case 0x442af0u: goto label_442af0;
        case 0x442af4u: goto label_442af4;
        case 0x442af8u: goto label_442af8;
        case 0x442afcu: goto label_442afc;
        case 0x442b00u: goto label_442b00;
        case 0x442b04u: goto label_442b04;
        case 0x442b08u: goto label_442b08;
        case 0x442b0cu: goto label_442b0c;
        case 0x442b10u: goto label_442b10;
        case 0x442b14u: goto label_442b14;
        case 0x442b18u: goto label_442b18;
        case 0x442b1cu: goto label_442b1c;
        case 0x442b20u: goto label_442b20;
        case 0x442b24u: goto label_442b24;
        default: break;
    }

    ctx->pc = 0x441fa0u;

label_441fa0:
    // 0x441fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x441fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_441fa4:
    // 0x441fa4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_441fa8:
    // 0x441fa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x441fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_441fac:
    // 0x441fac: 0x24420bf0  addiu       $v0, $v0, 0xBF0
    ctx->pc = 0x441facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3056));
label_441fb0:
    // 0x441fb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x441fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_441fb4:
    // 0x441fb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x441fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_441fb8:
    // 0x441fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_441fbc:
    // 0x441fbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x441fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_441fc0:
    // 0x441fc0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x441fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_441fc4:
    // 0x441fc4: 0xc1f203e  jal         func_7C80F8
label_441fc8:
    if (ctx->pc == 0x441FC8u) {
        ctx->pc = 0x441FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441FC4u;
        // 0x441fc8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x441FCCu;
        goto label_441fcc;
    }
    ctx->pc = 0x441FC4u;
    SET_GPR_U32(ctx, 31, 0x441FCCu);
    ctx->pc = 0x441FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441FC4u;
    // 0x441fc8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x441FC4u, 0x441FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441FCCu;
label_441fcc:
    // 0x441fcc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_441fd0:
    // 0x441fd0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x441fd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_441fd4:
    // 0x441fd4: 0x24420c60  addiu       $v0, $v0, 0xC60
    ctx->pc = 0x441fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3168));
label_441fd8:
    // 0x441fd8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_441fdc:
    if (ctx->pc == 0x441FDCu) {
        ctx->pc = 0x441FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441FD8u;
        // 0x441fdc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x441FE0u;
        goto label_441fe0;
    }
    ctx->pc = 0x441FD8u;
    {
        const bool branch_taken_0x441fd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x441FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441FD8u;
        // 0x441fdc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441fd8) {
            ctx->pc = 0x441FE8u;
            goto label_441fe8;
        }
    }
    ctx->pc = 0x441FE0u;
label_441fe0:
    // 0x441fe0: 0xc1f203e  jal         func_7C80F8
label_441fe4:
    if (ctx->pc == 0x441FE4u) {
        ctx->pc = 0x441FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441FE0u;
        // 0x441fe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x441FE8u;
        goto label_441fe8;
    }
    ctx->pc = 0x441FE0u;
    SET_GPR_U32(ctx, 31, 0x441FE8u);
    ctx->pc = 0x441FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441FE0u;
    // 0x441fe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x441FE0u, 0x441FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441FE8u;
label_441fe8:
    // 0x441fe8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x441fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_441fec:
    // 0x441fec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x441fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_441ff0:
    // 0x441ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_441ff4:
    // 0x441ff4: 0x3e00008  jr          $ra
label_441ff8:
    if (ctx->pc == 0x441FF8u) {
        ctx->pc = 0x441FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441FF4u;
        // 0x441ff8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x441FFCu;
        goto label_441ffc;
    }
    ctx->pc = 0x441FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441FF4u;
        // 0x441ff8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441FFCu;
label_441ffc:
    // 0x441ffc: 0x0  nop
    ctx->pc = 0x441ffcu;
    // NOP
label_442000:
    // 0x442000: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x442000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_442004:
    // 0x442004: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x442004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_442008:
    // 0x442008: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x442008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_44200c:
    // 0x44200c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44200cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_442010:
    // 0x442010: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x442010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_442014:
    // 0x442014: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x442014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_442018:
    // 0x442018: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x442018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_44201c:
    // 0x44201c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x44201cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_442020:
    // 0x442020: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x442020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_442024:
    // 0x442024: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x442024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_442028:
    // 0x442028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x442028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44202c:
    // 0x44202c: 0xc115ad6  jal         func_456B58
label_442030:
    if (ctx->pc == 0x442030u) {
        ctx->pc = 0x442030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44202Cu;
        // 0x442030: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442034u;
        goto label_442034;
    }
    ctx->pc = 0x44202Cu;
    SET_GPR_U32(ctx, 31, 0x442034u);
    ctx->pc = 0x442030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44202Cu;
    // 0x442030: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44202Cu, 0x442034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442034u;
label_442034:
    // 0x442034: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x442034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_442038:
    // 0x442038: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x442038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44203c:
    // 0x44203c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44203cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_442040:
    // 0x442040: 0xa0f809  jalr        $a1
label_442044:
    if (ctx->pc == 0x442044u) {
        ctx->pc = 0x442044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442040u;
        // 0x442044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442048u;
        goto label_442048;
    }
    ctx->pc = 0x442040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x442048u);
        ctx->pc = 0x442044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442040u;
        // 0x442044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442040u, 0x442048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x442048u;
label_442048:
    // 0x442048: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x442048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44204c:
    // 0x44204c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44204cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442050:
    // 0x442050: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x442050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_442054:
    // 0x442054: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x442054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_442058:
    // 0x442058: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x442058u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44205c:
    // 0x44205c: 0xc0f809  jalr        $a2
label_442060:
    if (ctx->pc == 0x442060u) {
        ctx->pc = 0x442060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44205Cu;
        // 0x442060: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442064u;
        goto label_442064;
    }
    ctx->pc = 0x44205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x442064u);
        ctx->pc = 0x442060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44205Cu;
        // 0x442060: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44205Cu, 0x442064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x442064u;
label_442064:
    // 0x442064: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x442064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_442068:
    // 0x442068: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x442068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44206c:
    // 0x44206c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x44206cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_442070:
    // 0x442070: 0xa0f809  jalr        $a1
label_442074:
    if (ctx->pc == 0x442074u) {
        ctx->pc = 0x442074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442070u;
        // 0x442074: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442078u;
        goto label_442078;
    }
    ctx->pc = 0x442070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x442078u);
        ctx->pc = 0x442074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442070u;
        // 0x442074: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442070u, 0x442078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x442078u;
label_442078:
    // 0x442078: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x442078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44207c:
    // 0x44207c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44207cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_442080:
    // 0x442080: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x442080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442084:
    // 0x442084: 0x8ca5e828  lw          $a1, -0x17D8($a1)
    ctx->pc = 0x442084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961192)));
label_442088:
    // 0x442088: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x442088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44208c:
    // 0x44208c: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44208cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_442090:
    // 0x442090: 0xe0f809  jalr        $a3
label_442094:
    if (ctx->pc == 0x442094u) {
        ctx->pc = 0x442094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442090u;
        // 0x442094: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442098u;
        goto label_442098;
    }
    ctx->pc = 0x442090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x442098u);
        ctx->pc = 0x442094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442090u;
        // 0x442094: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442090u, 0x442098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x442098u;
label_442098:
    // 0x442098: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x442098u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_44209c:
    // 0x44209c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x44209cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4420a0:
    // 0x4420a0: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x4420a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
label_4420a4:
    // 0x4420a4: 0xc1eb99e  jal         func_7AE678
label_4420a8:
    if (ctx->pc == 0x4420A8u) {
        ctx->pc = 0x4420A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4420A4u;
        // 0x4420a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4420ACu;
        goto label_4420ac;
    }
    ctx->pc = 0x4420A4u;
    SET_GPR_U32(ctx, 31, 0x4420ACu);
    ctx->pc = 0x4420A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4420A4u;
    // 0x4420a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4420A4u, 0x4420ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4420ACu;
label_4420ac:
    // 0x4420ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4420acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4420b0:
    // 0x4420b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4420b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4420b4:
    // 0x4420b4: 0xc1eb944  jal         func_7AE510
label_4420b8:
    if (ctx->pc == 0x4420B8u) {
        ctx->pc = 0x4420B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4420B4u;
        // 0x4420b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4420BCu;
        goto label_4420bc;
    }
    ctx->pc = 0x4420B4u;
    SET_GPR_U32(ctx, 31, 0x4420BCu);
    ctx->pc = 0x4420B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4420B4u;
    // 0x4420b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4420B4u, 0x4420BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4420BCu;
label_4420bc:
    // 0x4420bc: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
label_4420c0:
    if (ctx->pc == 0x4420C0u) {
        ctx->pc = 0x4420C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4420BCu;
        // 0x4420c0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4420C4u;
        goto label_4420c4;
    }
    ctx->pc = 0x4420BCu;
    {
        const bool branch_taken_0x4420bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4420bc) {
            ctx->pc = 0x4420C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4420BCu;
            // 0x4420c0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x442278u;
            goto label_442278;
        }
    }
    ctx->pc = 0x4420C4u;
label_4420c4:
    // 0x4420c4: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x4420c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_4420c8:
    // 0x4420c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4420c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4420cc:
    // 0x4420cc: 0xc1eb99e  jal         func_7AE678
label_4420d0:
    if (ctx->pc == 0x4420D0u) {
        ctx->pc = 0x4420D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4420CCu;
        // 0x4420d0: 0x2610e160  addiu       $s0, $s0, -0x1EA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4420D4u;
        goto label_4420d4;
    }
    ctx->pc = 0x4420CCu;
    SET_GPR_U32(ctx, 31, 0x4420D4u);
    ctx->pc = 0x4420D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4420CCu;
    // 0x4420d0: 0x2610e160  addiu       $s0, $s0, -0x1EA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4420CCu, 0x4420D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4420D4u;
label_4420d4:
    // 0x4420d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4420d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4420d8:
    // 0x4420d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4420d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4420dc:
    // 0x4420dc: 0xc1eb944  jal         func_7AE510
label_4420e0:
    if (ctx->pc == 0x4420E0u) {
        ctx->pc = 0x4420E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4420DCu;
        // 0x4420e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4420E4u;
        goto label_4420e4;
    }
    ctx->pc = 0x4420DCu;
    SET_GPR_U32(ctx, 31, 0x4420E4u);
    ctx->pc = 0x4420E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4420DCu;
    // 0x4420e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4420DCu, 0x4420E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4420E4u;
label_4420e4:
    // 0x4420e4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_4420e8:
    if (ctx->pc == 0x4420E8u) {
        ctx->pc = 0x4420E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4420E4u;
        // 0x4420e8: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4420ECu;
        goto label_4420ec;
    }
    ctx->pc = 0x4420E4u;
    {
        const bool branch_taken_0x4420e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4420E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4420E4u;
        // 0x4420e8: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4420e4) {
            ctx->pc = 0x44214Cu;
            goto label_44214c;
        }
    }
    ctx->pc = 0x4420ECu;
label_4420ec:
    // 0x4420ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4420ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4420f0:
    // 0x4420f0: 0x24070078  addiu       $a3, $zero, 0x78
    ctx->pc = 0x4420f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_4420f4:
    // 0x4420f4: 0x24080088  addiu       $t0, $zero, 0x88
    ctx->pc = 0x4420f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_4420f8:
    // 0x4420f8: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x4420f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4420fc:
    // 0x4420fc: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x4420fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_442100:
    // 0x442100: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x442100u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_442104:
    // 0x442104: 0x24c6e3b8  addiu       $a2, $a2, -0x1C48
    ctx->pc = 0x442104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960056));
label_442108:
    // 0x442108: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x442108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44210c:
    // 0x44210c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44210cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442110:
    // 0x442110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442114:
    // 0x442114: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x442114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_442118:
    // 0x442118: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44211c:
    // 0x44211c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x44211cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_442120:
    // 0x442120: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442124:
    // 0x442124: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x442124u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
label_442128:
    // 0x442128: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44212c:
    // 0x44212c: 0xac480010  sw          $t0, 0x10($v0)
    ctx->pc = 0x44212cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 8));
label_442130:
    // 0x442130: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442134:
    // 0x442134: 0xac690014  sw          $t1, 0x14($v1)
    ctx->pc = 0x442134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
label_442138:
    // 0x442138: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44213c:
    // 0x44213c: 0xc110766  jal         func_441D98
label_442140:
    if (ctx->pc == 0x442140u) {
        ctx->pc = 0x442140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44213Cu;
        // 0x442140: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442144u;
        goto label_442144;
    }
    ctx->pc = 0x44213Cu;
    SET_GPR_U32(ctx, 31, 0x442144u);
    ctx->pc = 0x442140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44213Cu;
    // 0x442140: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441D98u, 0x44213Cu, 0x442144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442144u;
label_442144:
    // 0x442144: 0x10000022  b           . + 4 + (0x22 << 2)
label_442148:
    if (ctx->pc == 0x442148u) {
        ctx->pc = 0x442148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442144u;
        // 0x442148: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44214Cu;
        goto label_44214c;
    }
    ctx->pc = 0x442144u;
    {
        const bool branch_taken_0x442144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442144u;
        // 0x442148: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442144) {
            ctx->pc = 0x4421D0u;
            goto label_4421d0;
        }
    }
    ctx->pc = 0x44214Cu;
label_44214c:
    // 0x44214c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x44214cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_442150:
    // 0x442150: 0xc1eb99e  jal         func_7AE678
label_442154:
    if (ctx->pc == 0x442154u) {
        ctx->pc = 0x442154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442150u;
        // 0x442154: 0x2610e170  addiu       $s0, $s0, -0x1E90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442158u;
        goto label_442158;
    }
    ctx->pc = 0x442150u;
    SET_GPR_U32(ctx, 31, 0x442158u);
    ctx->pc = 0x442154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442150u;
    // 0x442154: 0x2610e170  addiu       $s0, $s0, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442150u, 0x442158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442158u;
label_442158:
    // 0x442158: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44215c:
    // 0x44215c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44215cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442160:
    // 0x442160: 0xc1eb944  jal         func_7AE510
label_442164:
    if (ctx->pc == 0x442164u) {
        ctx->pc = 0x442164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442160u;
        // 0x442164: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442168u;
        goto label_442168;
    }
    ctx->pc = 0x442160u;
    SET_GPR_U32(ctx, 31, 0x442168u);
    ctx->pc = 0x442164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442160u;
    // 0x442164: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442160u, 0x442168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442168u;
label_442168:
    // 0x442168: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_44216c:
    if (ctx->pc == 0x44216Cu) {
        ctx->pc = 0x44216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442168u;
        // 0x44216c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442170u;
        goto label_442170;
    }
    ctx->pc = 0x442168u;
    {
        const bool branch_taken_0x442168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442168u;
        // 0x44216c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442168) {
            ctx->pc = 0x4421E8u;
            goto label_4421e8;
        }
    }
    ctx->pc = 0x442170u;
label_442170:
    // 0x442170: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442174:
    // 0x442174: 0x2408008b  addiu       $t0, $zero, 0x8B
    ctx->pc = 0x442174u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
label_442178:
    // 0x442178: 0x24090088  addiu       $t1, $zero, 0x88
    ctx->pc = 0x442178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_44217c:
    // 0x44217c: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x44217cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_442180:
    // 0x442180: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x442180u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_442184:
    // 0x442184: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x442184u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_442188:
    // 0x442188: 0x24e7e3b8  addiu       $a3, $a3, -0x1C48
    ctx->pc = 0x442188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960056));
label_44218c:
    // 0x44218c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x44218cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_442190:
    // 0x442190: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442194:
    // 0x442194: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442198:
    // 0x442198: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x442198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44219c:
    // 0x44219c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x44219cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_4421a0:
    // 0x4421a0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4421a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4421a4:
    // 0x4421a4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x4421a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_4421a8:
    // 0x4421a8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4421a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4421ac:
    // 0x4421ac: 0xac68000c  sw          $t0, 0xC($v1)
    ctx->pc = 0x4421acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 8));
label_4421b0:
    // 0x4421b0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4421b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4421b4:
    // 0x4421b4: 0xac490010  sw          $t1, 0x10($v0)
    ctx->pc = 0x4421b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
label_4421b8:
    // 0x4421b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4421b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4421bc:
    // 0x4421bc: 0xac6a0014  sw          $t2, 0x14($v1)
    ctx->pc = 0x4421bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 10));
label_4421c0:
    // 0x4421c0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4421c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4421c4:
    // 0x4421c4: 0xc11077c  jal         func_441DF0
label_4421c8:
    if (ctx->pc == 0x4421C8u) {
        ctx->pc = 0x4421C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4421C4u;
        // 0x4421c8: 0xac470018  sw          $a3, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4421CCu;
        goto label_4421cc;
    }
    ctx->pc = 0x4421C4u;
    SET_GPR_U32(ctx, 31, 0x4421CCu);
    ctx->pc = 0x4421C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4421C4u;
    // 0x4421c8: 0xac470018  sw          $a3, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441DF0u, 0x4421C4u, 0x4421CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4421CCu;
label_4421cc:
    // 0x4421cc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4421ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4421d0:
    // 0x4421d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4421d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4421d4:
    // 0x4421d4: 0x2484e780  addiu       $a0, $a0, -0x1880
    ctx->pc = 0x4421d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961024));
label_4421d8:
    // 0x4421d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4421d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4421dc:
    // 0x4421dc: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x4421dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_4421e0:
    // 0x4421e0: 0x10000112  b           . + 4 + (0x112 << 2)
label_4421e4:
    if (ctx->pc == 0x4421E4u) {
        ctx->pc = 0x4421E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4421E0u;
        // 0x4421e4: 0x24a5e798  addiu       $a1, $a1, -0x1868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4421E8u;
        goto label_4421e8;
    }
    ctx->pc = 0x4421E0u;
    {
        const bool branch_taken_0x4421e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4421E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4421E0u;
        // 0x4421e4: 0x24a5e798  addiu       $a1, $a1, -0x1868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4421e0) {
            ctx->pc = 0x44262Cu;
            goto label_44262c;
        }
    }
    ctx->pc = 0x4421E8u;
label_4421e8:
    // 0x4421e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4421e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4421ec:
    // 0x4421ec: 0xc1eb99e  jal         func_7AE678
label_4421f0:
    if (ctx->pc == 0x4421F0u) {
        ctx->pc = 0x4421F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4421ECu;
        // 0x4421f0: 0x2610e150  addiu       $s0, $s0, -0x1EB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4421F4u;
        goto label_4421f4;
    }
    ctx->pc = 0x4421ECu;
    SET_GPR_U32(ctx, 31, 0x4421F4u);
    ctx->pc = 0x4421F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4421ECu;
    // 0x4421f0: 0x2610e150  addiu       $s0, $s0, -0x1EB0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4421ECu, 0x4421F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4421F4u;
label_4421f4:
    // 0x4421f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4421f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4421f8:
    // 0x4421f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4421f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4421fc:
    // 0x4421fc: 0xc1eb944  jal         func_7AE510
label_442200:
    if (ctx->pc == 0x442200u) {
        ctx->pc = 0x442200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4421FCu;
        // 0x442200: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442204u;
        goto label_442204;
    }
    ctx->pc = 0x4421FCu;
    SET_GPR_U32(ctx, 31, 0x442204u);
    ctx->pc = 0x442200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4421FCu;
    // 0x442200: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4421FCu, 0x442204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442204u;
label_442204:
    // 0x442204: 0x54400168  bnel        $v0, $zero, . + 4 + (0x168 << 2)
label_442208:
    if (ctx->pc == 0x442208u) {
        ctx->pc = 0x442208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442204u;
        // 0x442208: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44220Cu;
        goto label_44220c;
    }
    ctx->pc = 0x442204u;
    {
        const bool branch_taken_0x442204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x442204) {
            ctx->pc = 0x442208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x442204u;
            // 0x442208: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4427A8u;
            goto label_4427a8;
        }
    }
    ctx->pc = 0x44220Cu;
label_44220c:
    // 0x44220c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44220cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442210:
    // 0x442210: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x442210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_442214:
    // 0x442214: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x442214u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_442218:
    // 0x442218: 0x24090023  addiu       $t1, $zero, 0x23
    ctx->pc = 0x442218u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_44221c:
    // 0x44221c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x44221cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_442220:
    // 0x442220: 0x24060172  addiu       $a2, $zero, 0x172
    ctx->pc = 0x442220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 370));
label_442224:
    // 0x442224: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x442224u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_442228:
    // 0x442228: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x442228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44222c:
    // 0x44222c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44222cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442230:
    // 0x442230: 0x2610e780  addiu       $s0, $s0, -0x1880
    ctx->pc = 0x442230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961024));
label_442234:
    // 0x442234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442238:
    // 0x442238: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x442238u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
label_44223c:
    // 0x44223c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44223cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442240:
    // 0x442240: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x442240u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
label_442244:
    // 0x442244: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442248:
    // 0x442248: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x442248u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 9));
label_44224c:
    // 0x44224c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44224cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442250:
    // 0x442250: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x442250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_442254:
    // 0x442254: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442258:
    // 0x442258: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x442258u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_44225c:
    // 0x44225c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442260:
    // 0x442260: 0xc11074a  jal         func_441D28
label_442264:
    if (ctx->pc == 0x442264u) {
        ctx->pc = 0x442264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442260u;
        // 0x442264: 0xac500018  sw          $s0, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442268u;
        goto label_442268;
    }
    ctx->pc = 0x442260u;
    SET_GPR_U32(ctx, 31, 0x442268u);
    ctx->pc = 0x442264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442260u;
    // 0x442264: 0xac500018  sw          $s0, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441D28u, 0x442260u, 0x442268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442268u;
label_442268:
    // 0x442268: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44226c:
    // 0x44226c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44226cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_442270:
    // 0x442270: 0x10000140  b           . + 4 + (0x140 << 2)
label_442274:
    if (ctx->pc == 0x442274u) {
        ctx->pc = 0x442274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442270u;
        // 0x442274: 0x2484e7a8  addiu       $a0, $a0, -0x1858 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442278u;
        goto label_442278;
    }
    ctx->pc = 0x442270u;
    {
        const bool branch_taken_0x442270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442270u;
        // 0x442274: 0x2484e7a8  addiu       $a0, $a0, -0x1858 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442270) {
            ctx->pc = 0x442774u;
            goto label_442774;
        }
    }
    ctx->pc = 0x442278u;
label_442278:
    // 0x442278: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x442278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44227c:
    // 0x44227c: 0xc1eb99e  jal         func_7AE678
label_442280:
    if (ctx->pc == 0x442280u) {
        ctx->pc = 0x442280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44227Cu;
        // 0x442280: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442284u;
        goto label_442284;
    }
    ctx->pc = 0x44227Cu;
    SET_GPR_U32(ctx, 31, 0x442284u);
    ctx->pc = 0x442280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44227Cu;
    // 0x442280: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44227Cu, 0x442284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442284u;
label_442284:
    // 0x442284: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442288:
    // 0x442288: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44228c:
    // 0x44228c: 0xc1eb944  jal         func_7AE510
label_442290:
    if (ctx->pc == 0x442290u) {
        ctx->pc = 0x442290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44228Cu;
        // 0x442290: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442294u;
        goto label_442294;
    }
    ctx->pc = 0x44228Cu;
    SET_GPR_U32(ctx, 31, 0x442294u);
    ctx->pc = 0x442290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44228Cu;
    // 0x442290: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44228Cu, 0x442294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442294u;
label_442294:
    // 0x442294: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
label_442298:
    if (ctx->pc == 0x442298u) {
        ctx->pc = 0x442298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442294u;
        // 0x442298: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44229Cu;
        goto label_44229c;
    }
    ctx->pc = 0x442294u;
    {
        const bool branch_taken_0x442294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x442294) {
            ctx->pc = 0x442298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x442294u;
            // 0x442298: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4423F0u;
            goto label_4423f0;
        }
    }
    ctx->pc = 0x44229Cu;
label_44229c:
    // 0x44229c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x44229cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_4422a0:
    // 0x4422a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4422a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4422a4:
    // 0x4422a4: 0xc1eb99e  jal         func_7AE678
label_4422a8:
    if (ctx->pc == 0x4422A8u) {
        ctx->pc = 0x4422A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422A4u;
        // 0x4422a8: 0x2610e160  addiu       $s0, $s0, -0x1EA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4422ACu;
        goto label_4422ac;
    }
    ctx->pc = 0x4422A4u;
    SET_GPR_U32(ctx, 31, 0x4422ACu);
    ctx->pc = 0x4422A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4422A4u;
    // 0x4422a8: 0x2610e160  addiu       $s0, $s0, -0x1EA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4422A4u, 0x4422ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4422ACu;
label_4422ac:
    // 0x4422ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4422acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4422b0:
    // 0x4422b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4422b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4422b4:
    // 0x4422b4: 0xc1eb944  jal         func_7AE510
label_4422b8:
    if (ctx->pc == 0x4422B8u) {
        ctx->pc = 0x4422B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422B4u;
        // 0x4422b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4422BCu;
        goto label_4422bc;
    }
    ctx->pc = 0x4422B4u;
    SET_GPR_U32(ctx, 31, 0x4422BCu);
    ctx->pc = 0x4422B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4422B4u;
    // 0x4422b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4422B4u, 0x4422BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4422BCu;
label_4422bc:
    // 0x4422bc: 0x10400139  beqz        $v0, . + 4 + (0x139 << 2)
label_4422c0:
    if (ctx->pc == 0x4422C0u) {
        ctx->pc = 0x4422C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422BCu;
        // 0x4422c0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4422C4u;
        goto label_4422c4;
    }
    ctx->pc = 0x4422BCu;
    {
        const bool branch_taken_0x4422bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4422C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422BCu;
        // 0x4422c0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4422bc) {
            ctx->pc = 0x4427A4u;
            goto label_4427a4;
        }
    }
    ctx->pc = 0x4422C4u;
label_4422c4:
    // 0x4422c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4422c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4422c8:
    // 0x4422c8: 0xc1eb99e  jal         func_7AE678
label_4422cc:
    if (ctx->pc == 0x4422CCu) {
        ctx->pc = 0x4422CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422C8u;
        // 0x4422cc: 0x2610e170  addiu       $s0, $s0, -0x1E90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4422D0u;
        goto label_4422d0;
    }
    ctx->pc = 0x4422C8u;
    SET_GPR_U32(ctx, 31, 0x4422D0u);
    ctx->pc = 0x4422CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4422C8u;
    // 0x4422cc: 0x2610e170  addiu       $s0, $s0, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4422C8u, 0x4422D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4422D0u;
label_4422d0:
    // 0x4422d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4422d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4422d4:
    // 0x4422d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4422d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4422d8:
    // 0x4422d8: 0xc1eb944  jal         func_7AE510
label_4422dc:
    if (ctx->pc == 0x4422DCu) {
        ctx->pc = 0x4422DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422D8u;
        // 0x4422dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4422E0u;
        goto label_4422e0;
    }
    ctx->pc = 0x4422D8u;
    SET_GPR_U32(ctx, 31, 0x4422E0u);
    ctx->pc = 0x4422DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4422D8u;
    // 0x4422dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4422D8u, 0x4422E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4422E0u;
label_4422e0:
    // 0x4422e0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_4422e4:
    if (ctx->pc == 0x4422E4u) {
        ctx->pc = 0x4422E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422E0u;
        // 0x4422e4: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4422E8u;
        goto label_4422e8;
    }
    ctx->pc = 0x4422E0u;
    {
        const bool branch_taken_0x4422e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4422E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4422E0u;
        // 0x4422e4: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4422e0) {
            ctx->pc = 0x442360u;
            goto label_442360;
        }
    }
    ctx->pc = 0x4422E8u;
label_4422e8:
    // 0x4422e8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4422e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4422ec:
    // 0x4422ec: 0x240800b4  addiu       $t0, $zero, 0xB4
    ctx->pc = 0x4422ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_4422f0:
    // 0x4422f0: 0x24090088  addiu       $t1, $zero, 0x88
    ctx->pc = 0x4422f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_4422f4:
    // 0x4422f4: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x4422f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4422f8:
    // 0x4422f8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x4422f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_4422fc:
    // 0x4422fc: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x4422fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_442300:
    // 0x442300: 0x24e7e3b8  addiu       $a3, $a3, -0x1C48
    ctx->pc = 0x442300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960056));
label_442304:
    // 0x442304: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x442304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_442308:
    // 0x442308: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44230c:
    // 0x44230c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44230cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442310:
    // 0x442310: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x442310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_442314:
    // 0x442314: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x442314u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_442318:
    // 0x442318: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44231c:
    // 0x44231c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x44231cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_442320:
    // 0x442320: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442324:
    // 0x442324: 0xac68000c  sw          $t0, 0xC($v1)
    ctx->pc = 0x442324u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 8));
label_442328:
    // 0x442328: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44232c:
    // 0x44232c: 0xac490010  sw          $t1, 0x10($v0)
    ctx->pc = 0x44232cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
label_442330:
    // 0x442330: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442334:
    // 0x442334: 0xac6a0014  sw          $t2, 0x14($v1)
    ctx->pc = 0x442334u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 10));
label_442338:
    // 0x442338: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44233c:
    // 0x44233c: 0xc11077c  jal         func_441DF0
label_442340:
    if (ctx->pc == 0x442340u) {
        ctx->pc = 0x442340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44233Cu;
        // 0x442340: 0xac470018  sw          $a3, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442344u;
        goto label_442344;
    }
    ctx->pc = 0x44233Cu;
    SET_GPR_U32(ctx, 31, 0x442344u);
    ctx->pc = 0x442340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44233Cu;
    // 0x442340: 0xac470018  sw          $a3, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441DF0u, 0x44233Cu, 0x442344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442344u;
label_442344:
    // 0x442344: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442348:
    // 0x442348: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x442348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44234c:
    // 0x44234c: 0x2484e780  addiu       $a0, $a0, -0x1880
    ctx->pc = 0x44234cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961024));
label_442350:
    // 0x442350: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x442350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442354:
    // 0x442354: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x442354u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_442358:
    // 0x442358: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_44235c:
    if (ctx->pc == 0x44235Cu) {
        ctx->pc = 0x44235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442358u;
        // 0x44235c: 0x24a5e798  addiu       $a1, $a1, -0x1868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442360u;
        goto label_442360;
    }
    ctx->pc = 0x442358u;
    {
        const bool branch_taken_0x442358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442358u;
        // 0x44235c: 0x24a5e798  addiu       $a1, $a1, -0x1868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442358) {
            ctx->pc = 0x44262Cu;
            goto label_44262c;
        }
    }
    ctx->pc = 0x442360u;
label_442360:
    // 0x442360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x442360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_442364:
    // 0x442364: 0xc1eb99e  jal         func_7AE678
label_442368:
    if (ctx->pc == 0x442368u) {
        ctx->pc = 0x442368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442364u;
        // 0x442368: 0x2610e150  addiu       $s0, $s0, -0x1EB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44236Cu;
        goto label_44236c;
    }
    ctx->pc = 0x442364u;
    SET_GPR_U32(ctx, 31, 0x44236Cu);
    ctx->pc = 0x442368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442364u;
    // 0x442368: 0x2610e150  addiu       $s0, $s0, -0x1EB0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442364u, 0x44236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44236Cu;
label_44236c:
    // 0x44236c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44236cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442370:
    // 0x442370: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442374:
    // 0x442374: 0xc1eb944  jal         func_7AE510
label_442378:
    if (ctx->pc == 0x442378u) {
        ctx->pc = 0x442378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442374u;
        // 0x442378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44237Cu;
        goto label_44237c;
    }
    ctx->pc = 0x442374u;
    SET_GPR_U32(ctx, 31, 0x44237Cu);
    ctx->pc = 0x442378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442374u;
    // 0x442378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442374u, 0x44237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44237Cu;
label_44237c:
    // 0x44237c: 0x5440010a  bnel        $v0, $zero, . + 4 + (0x10A << 2)
label_442380:
    if (ctx->pc == 0x442380u) {
        ctx->pc = 0x442380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44237Cu;
        // 0x442380: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442384u;
        goto label_442384;
    }
    ctx->pc = 0x44237Cu;
    {
        const bool branch_taken_0x44237c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44237c) {
            ctx->pc = 0x442380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44237Cu;
            // 0x442380: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4427A8u;
            goto label_4427a8;
        }
    }
    ctx->pc = 0x442384u;
label_442384:
    // 0x442384: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442388:
    // 0x442388: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x442388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44238c:
    // 0x44238c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x44238cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_442390:
    // 0x442390: 0x24090026  addiu       $t1, $zero, 0x26
    ctx->pc = 0x442390u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_442394:
    // 0x442394: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x442394u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_442398:
    // 0x442398: 0x240601b8  addiu       $a2, $zero, 0x1B8
    ctx->pc = 0x442398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
label_44239c:
    // 0x44239c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x44239cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4423a0:
    // 0x4423a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4423a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4423a4:
    // 0x4423a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4423a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4423a8:
    // 0x4423a8: 0x2610e780  addiu       $s0, $s0, -0x1880
    ctx->pc = 0x4423a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961024));
label_4423ac:
    // 0x4423ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4423acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4423b0:
    // 0x4423b0: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x4423b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
label_4423b4:
    // 0x4423b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4423b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4423b8:
    // 0x4423b8: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x4423b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
label_4423bc:
    // 0x4423bc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4423bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4423c0:
    // 0x4423c0: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x4423c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 9));
label_4423c4:
    // 0x4423c4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4423c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4423c8:
    // 0x4423c8: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x4423c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_4423cc:
    // 0x4423cc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4423ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4423d0:
    // 0x4423d0: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x4423d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_4423d4:
    // 0x4423d4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4423d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4423d8:
    // 0x4423d8: 0xc11074a  jal         func_441D28
label_4423dc:
    if (ctx->pc == 0x4423DCu) {
        ctx->pc = 0x4423DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4423D8u;
        // 0x4423dc: 0xac500018  sw          $s0, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4423E0u;
        goto label_4423e0;
    }
    ctx->pc = 0x4423D8u;
    SET_GPR_U32(ctx, 31, 0x4423E0u);
    ctx->pc = 0x4423DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4423D8u;
    // 0x4423dc: 0xac500018  sw          $s0, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441D28u, 0x4423D8u, 0x4423E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4423E0u;
label_4423e0:
    // 0x4423e0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4423e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4423e4:
    // 0x4423e4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4423e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4423e8:
    // 0x4423e8: 0x100000e2  b           . + 4 + (0xE2 << 2)
label_4423ec:
    if (ctx->pc == 0x4423ECu) {
        ctx->pc = 0x4423ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4423E8u;
        // 0x4423ec: 0x2484e7a8  addiu       $a0, $a0, -0x1858 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4423F0u;
        goto label_4423f0;
    }
    ctx->pc = 0x4423E8u;
    {
        const bool branch_taken_0x4423e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4423ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4423E8u;
        // 0x4423ec: 0x2484e7a8  addiu       $a0, $a0, -0x1858 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4423e8) {
            ctx->pc = 0x442774u;
            goto label_442774;
        }
    }
    ctx->pc = 0x4423F0u;
label_4423f0:
    // 0x4423f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4423f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4423f4:
    // 0x4423f4: 0xc1eb99e  jal         func_7AE678
label_4423f8:
    if (ctx->pc == 0x4423F8u) {
        ctx->pc = 0x4423F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4423F4u;
        // 0x4423f8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4423FCu;
        goto label_4423fc;
    }
    ctx->pc = 0x4423F4u;
    SET_GPR_U32(ctx, 31, 0x4423FCu);
    ctx->pc = 0x4423F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4423F4u;
    // 0x4423f8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4423F4u, 0x4423FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4423FCu;
label_4423fc:
    // 0x4423fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4423fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442400:
    // 0x442400: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442404:
    // 0x442404: 0xc1eb944  jal         func_7AE510
label_442408:
    if (ctx->pc == 0x442408u) {
        ctx->pc = 0x442408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442404u;
        // 0x442408: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44240Cu;
        goto label_44240c;
    }
    ctx->pc = 0x442404u;
    SET_GPR_U32(ctx, 31, 0x44240Cu);
    ctx->pc = 0x442408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442404u;
    // 0x442408: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442404u, 0x44240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44240Cu;
label_44240c:
    // 0x44240c: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
label_442410:
    if (ctx->pc == 0x442410u) {
        ctx->pc = 0x442410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44240Cu;
        // 0x442410: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442414u;
        goto label_442414;
    }
    ctx->pc = 0x44240Cu;
    {
        const bool branch_taken_0x44240c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44240Cu;
        // 0x442410: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44240c) {
            ctx->pc = 0x44265Cu;
            goto label_44265c;
        }
    }
    ctx->pc = 0x442414u;
label_442414:
    // 0x442414: 0xc1eb99e  jal         func_7AE678
label_442418:
    if (ctx->pc == 0x442418u) {
        ctx->pc = 0x442418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442414u;
        // 0x442418: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44241Cu;
        goto label_44241c;
    }
    ctx->pc = 0x442414u;
    SET_GPR_U32(ctx, 31, 0x44241Cu);
    ctx->pc = 0x442418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442414u;
    // 0x442418: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442414u, 0x44241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44241Cu;
label_44241c:
    // 0x44241c: 0x2613a150  addiu       $s3, $s0, -0x5EB0
    ctx->pc = 0x44241cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943056));
label_442420:
    // 0x442420: 0x8e05a150  lw          $a1, -0x5EB0($s0)
    ctx->pc = 0x442420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943056)));
label_442424:
    // 0x442424: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442428:
    // 0x442428: 0xc1eb944  jal         func_7AE510
label_44242c:
    if (ctx->pc == 0x44242Cu) {
        ctx->pc = 0x44242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442428u;
        // 0x44242c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442430u;
        goto label_442430;
    }
    ctx->pc = 0x442428u;
    SET_GPR_U32(ctx, 31, 0x442430u);
    ctx->pc = 0x44242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442428u;
    // 0x44242c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442428u, 0x442430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442430u;
label_442430:
    // 0x442430: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_442434:
    if (ctx->pc == 0x442434u) {
        ctx->pc = 0x442434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442430u;
        // 0x442434: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442438u;
        goto label_442438;
    }
    ctx->pc = 0x442430u;
    {
        const bool branch_taken_0x442430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442430u;
        // 0x442434: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442430) {
            ctx->pc = 0x442494u;
            goto label_442494;
        }
    }
    ctx->pc = 0x442438u;
label_442438:
    // 0x442438: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44243c:
    // 0x44243c: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x44243cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_442440:
    // 0x442440: 0x2409012c  addiu       $t1, $zero, 0x12C
    ctx->pc = 0x442440u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
label_442444:
    // 0x442444: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x442444u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_442448:
    // 0x442448: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x442448u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_44244c:
    // 0x44244c: 0x24c6e3f0  addiu       $a2, $a2, -0x1C10
    ctx->pc = 0x44244cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960112));
label_442450:
    // 0x442450: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x442450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_442454:
    // 0x442454: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442458:
    // 0x442458: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44245c:
    // 0x44245c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x44245cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_442460:
    // 0x442460: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442464:
    // 0x442464: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x442464u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
label_442468:
    // 0x442468: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44246c:
    // 0x44246c: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x44246cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
label_442470:
    // 0x442470: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442474:
    // 0x442474: 0xac490010  sw          $t1, 0x10($v0)
    ctx->pc = 0x442474u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
label_442478:
    // 0x442478: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44247c:
    // 0x44247c: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x44247cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_442480:
    // 0x442480: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442484:
    // 0x442484: 0xc110736  jal         func_441CD8
label_442488:
    if (ctx->pc == 0x442488u) {
        ctx->pc = 0x442488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442484u;
        // 0x442488: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44248Cu;
        goto label_44248c;
    }
    ctx->pc = 0x442484u;
    SET_GPR_U32(ctx, 31, 0x44248Cu);
    ctx->pc = 0x442488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442484u;
    // 0x442488: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441CD8u, 0x442484u, 0x44248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44248Cu;
label_44248c:
    // 0x44248c: 0x10000062  b           . + 4 + (0x62 << 2)
label_442490:
    if (ctx->pc == 0x442490u) {
        ctx->pc = 0x442490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44248Cu;
        // 0x442490: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442494u;
        goto label_442494;
    }
    ctx->pc = 0x44248Cu;
    {
        const bool branch_taken_0x44248c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44248Cu;
        // 0x442490: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44248c) {
            ctx->pc = 0x442618u;
            goto label_442618;
        }
    }
    ctx->pc = 0x442494u;
label_442494:
    // 0x442494: 0xc1eb99e  jal         func_7AE678
label_442498:
    if (ctx->pc == 0x442498u) {
        ctx->pc = 0x442498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442494u;
        // 0x442498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44249Cu;
        goto label_44249c;
    }
    ctx->pc = 0x442494u;
    SET_GPR_U32(ctx, 31, 0x44249Cu);
    ctx->pc = 0x442498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442494u;
    // 0x442498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442494u, 0x44249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44249Cu;
label_44249c:
    // 0x44249c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x44249cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4424a0:
    // 0x4424a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4424a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4424a4:
    // 0x4424a4: 0xc1eb944  jal         func_7AE510
label_4424a8:
    if (ctx->pc == 0x4424A8u) {
        ctx->pc = 0x4424A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424A4u;
        // 0x4424a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4424ACu;
        goto label_4424ac;
    }
    ctx->pc = 0x4424A4u;
    SET_GPR_U32(ctx, 31, 0x4424ACu);
    ctx->pc = 0x4424A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4424A4u;
    // 0x4424a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4424A4u, 0x4424ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4424ACu;
label_4424ac:
    // 0x4424ac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_4424b0:
    if (ctx->pc == 0x4424B0u) {
        ctx->pc = 0x4424B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424ACu;
        // 0x4424b0: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4424B4u;
        goto label_4424b4;
    }
    ctx->pc = 0x4424ACu;
    {
        const bool branch_taken_0x4424ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4424B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424ACu;
        // 0x4424b0: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4424ac) {
            ctx->pc = 0x4424E0u;
            goto label_4424e0;
        }
    }
    ctx->pc = 0x4424B4u;
label_4424b4:
    // 0x4424b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4424b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4424b8:
    // 0x4424b8: 0x24090032  addiu       $t1, $zero, 0x32
    ctx->pc = 0x4424b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_4424bc:
    // 0x4424bc: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x4424bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4424c0:
    // 0x4424c0: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x4424c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_4424c4:
    // 0x4424c4: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x4424c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_4424c8:
    // 0x4424c8: 0x24e7e3f0  addiu       $a3, $a3, -0x1C10
    ctx->pc = 0x4424c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960112));
label_4424cc:
    // 0x4424cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4424ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4424d0:
    // 0x4424d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4424d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4424d4:
    // 0x4424d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4424d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4424d8:
    // 0x4424d8: 0x10000042  b           . + 4 + (0x42 << 2)
label_4424dc:
    if (ctx->pc == 0x4424DCu) {
        ctx->pc = 0x4424DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424D8u;
        // 0x4424dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4424E0u;
        goto label_4424e0;
    }
    ctx->pc = 0x4424D8u;
    {
        const bool branch_taken_0x4424d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4424DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424D8u;
        // 0x4424dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4424d8) {
            ctx->pc = 0x4425E4u;
            goto label_4425e4;
        }
    }
    ctx->pc = 0x4424E0u;
label_4424e0:
    // 0x4424e0: 0xc1eb99e  jal         func_7AE678
label_4424e4:
    if (ctx->pc == 0x4424E4u) {
        ctx->pc = 0x4424E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424E0u;
        // 0x4424e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4424E8u;
        goto label_4424e8;
    }
    ctx->pc = 0x4424E0u;
    SET_GPR_U32(ctx, 31, 0x4424E8u);
    ctx->pc = 0x4424E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4424E0u;
    // 0x4424e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4424E0u, 0x4424E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4424E8u;
label_4424e8:
    // 0x4424e8: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x4424e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_4424ec:
    // 0x4424ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4424ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4424f0:
    // 0x4424f0: 0xc1eb944  jal         func_7AE510
label_4424f4:
    if (ctx->pc == 0x4424F4u) {
        ctx->pc = 0x4424F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424F0u;
        // 0x4424f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4424F8u;
        goto label_4424f8;
    }
    ctx->pc = 0x4424F0u;
    SET_GPR_U32(ctx, 31, 0x4424F8u);
    ctx->pc = 0x4424F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4424F0u;
    // 0x4424f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4424F0u, 0x4424F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4424F8u;
label_4424f8:
    // 0x4424f8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_4424fc:
    if (ctx->pc == 0x4424FCu) {
        ctx->pc = 0x4424FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424F8u;
        // 0x4424fc: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442500u;
        goto label_442500;
    }
    ctx->pc = 0x4424F8u;
    {
        const bool branch_taken_0x4424f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4424FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4424F8u;
        // 0x4424fc: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4424f8) {
            ctx->pc = 0x44252Cu;
            goto label_44252c;
        }
    }
    ctx->pc = 0x442500u;
label_442500:
    // 0x442500: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442504:
    // 0x442504: 0x2409004b  addiu       $t1, $zero, 0x4B
    ctx->pc = 0x442504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
label_442508:
    // 0x442508: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x442508u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_44250c:
    // 0x44250c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x44250cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_442510:
    // 0x442510: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x442510u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_442514:
    // 0x442514: 0x24e7e3f0  addiu       $a3, $a3, -0x1C10
    ctx->pc = 0x442514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960112));
label_442518:
    // 0x442518: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x442518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44251c:
    // 0x44251c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44251cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442520:
    // 0x442520: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442524:
    // 0x442524: 0x1000002f  b           . + 4 + (0x2F << 2)
label_442528:
    if (ctx->pc == 0x442528u) {
        ctx->pc = 0x442528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442524u;
        // 0x442528: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44252Cu;
        goto label_44252c;
    }
    ctx->pc = 0x442524u;
    {
        const bool branch_taken_0x442524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442524u;
        // 0x442528: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442524) {
            ctx->pc = 0x4425E4u;
            goto label_4425e4;
        }
    }
    ctx->pc = 0x44252Cu;
label_44252c:
    // 0x44252c: 0xc1eb99e  jal         func_7AE678
label_442530:
    if (ctx->pc == 0x442530u) {
        ctx->pc = 0x442530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44252Cu;
        // 0x442530: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442534u;
        goto label_442534;
    }
    ctx->pc = 0x44252Cu;
    SET_GPR_U32(ctx, 31, 0x442534u);
    ctx->pc = 0x442530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44252Cu;
    // 0x442530: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44252Cu, 0x442534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442534u;
label_442534:
    // 0x442534: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x442534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_442538:
    // 0x442538: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44253c:
    // 0x44253c: 0xc1eb944  jal         func_7AE510
label_442540:
    if (ctx->pc == 0x442540u) {
        ctx->pc = 0x442540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44253Cu;
        // 0x442540: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442544u;
        goto label_442544;
    }
    ctx->pc = 0x44253Cu;
    SET_GPR_U32(ctx, 31, 0x442544u);
    ctx->pc = 0x442540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44253Cu;
    // 0x442540: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44253Cu, 0x442544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442544u;
label_442544:
    // 0x442544: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_442548:
    if (ctx->pc == 0x442548u) {
        ctx->pc = 0x442548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442544u;
        // 0x442548: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44254Cu;
        goto label_44254c;
    }
    ctx->pc = 0x442544u;
    {
        const bool branch_taken_0x442544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442544u;
        // 0x442548: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442544) {
            ctx->pc = 0x442598u;
            goto label_442598;
        }
    }
    ctx->pc = 0x44254Cu;
label_44254c:
    // 0x44254c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44254cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442550:
    // 0x442550: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x442550u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_442554:
    // 0x442554: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x442554u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_442558:
    // 0x442558: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x442558u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_44255c:
    // 0x44255c: 0x24e7e3f0  addiu       $a3, $a3, -0x1C10
    ctx->pc = 0x44255cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960112));
label_442560:
    // 0x442560: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x442560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_442564:
    // 0x442564: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442568:
    // 0x442568: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44256c:
    // 0x44256c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x44256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_442570:
    // 0x442570: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x442570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_442574:
    // 0x442574: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442578:
    // 0x442578: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x442578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
label_44257c:
    // 0x44257c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44257cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442580:
    // 0x442580: 0xac68000c  sw          $t0, 0xC($v1)
    ctx->pc = 0x442580u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 8));
label_442584:
    // 0x442584: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442588:
    // 0x442588: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x442588u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_44258c:
    // 0x44258c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44258cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442590:
    // 0x442590: 0x1000001d  b           . + 4 + (0x1D << 2)
label_442594:
    if (ctx->pc == 0x442594u) {
        ctx->pc = 0x442594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442590u;
        // 0x442594: 0xac690014  sw          $t1, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442598u;
        goto label_442598;
    }
    ctx->pc = 0x442590u;
    {
        const bool branch_taken_0x442590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442590u;
        // 0x442594: 0xac690014  sw          $t1, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442590) {
            ctx->pc = 0x442608u;
            goto label_442608;
        }
    }
    ctx->pc = 0x442598u;
label_442598:
    // 0x442598: 0xc1eb99e  jal         func_7AE678
label_44259c:
    if (ctx->pc == 0x44259Cu) {
        ctx->pc = 0x44259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442598u;
        // 0x44259c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4425A0u;
        goto label_4425a0;
    }
    ctx->pc = 0x442598u;
    SET_GPR_U32(ctx, 31, 0x4425A0u);
    ctx->pc = 0x44259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442598u;
    // 0x44259c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442598u, 0x4425A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4425A0u;
label_4425a0:
    // 0x4425a0: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x4425a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_4425a4:
    // 0x4425a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4425a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4425a8:
    // 0x4425a8: 0xc1eb944  jal         func_7AE510
label_4425ac:
    if (ctx->pc == 0x4425ACu) {
        ctx->pc = 0x4425ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4425A8u;
        // 0x4425ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4425B0u;
        goto label_4425b0;
    }
    ctx->pc = 0x4425A8u;
    SET_GPR_U32(ctx, 31, 0x4425B0u);
    ctx->pc = 0x4425ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4425A8u;
    // 0x4425ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4425A8u, 0x4425B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4425B0u;
label_4425b0:
    // 0x4425b0: 0x5440007d  bnel        $v0, $zero, . + 4 + (0x7D << 2)
label_4425b4:
    if (ctx->pc == 0x4425B4u) {
        ctx->pc = 0x4425B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4425B0u;
        // 0x4425b4: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4425B8u;
        goto label_4425b8;
    }
    ctx->pc = 0x4425B0u;
    {
        const bool branch_taken_0x4425b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4425b0) {
            ctx->pc = 0x4425B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4425B0u;
            // 0x4425b4: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4427A8u;
            goto label_4427a8;
        }
    }
    ctx->pc = 0x4425B8u;
label_4425b8:
    // 0x4425b8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4425b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4425bc:
    // 0x4425bc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x4425bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_4425c0:
    // 0x4425c0: 0x2409007d  addiu       $t1, $zero, 0x7D
    ctx->pc = 0x4425c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
label_4425c4:
    // 0x4425c4: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x4425c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4425c8:
    // 0x4425c8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x4425c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_4425cc:
    // 0x4425cc: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x4425ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_4425d0:
    // 0x4425d0: 0x24e7e3f0  addiu       $a3, $a3, -0x1C10
    ctx->pc = 0x4425d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960112));
label_4425d4:
    // 0x4425d4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4425d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4425d8:
    // 0x4425d8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4425d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4425dc:
    // 0x4425dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4425dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4425e0:
    // 0x4425e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4425e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4425e4:
    // 0x4425e4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x4425e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_4425e8:
    // 0x4425e8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4425e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4425ec:
    // 0x4425ec: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x4425ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
label_4425f0:
    // 0x4425f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4425f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4425f4:
    // 0x4425f4: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x4425f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 9));
label_4425f8:
    // 0x4425f8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4425f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4425fc:
    // 0x4425fc: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x4425fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_442600:
    // 0x442600: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442604:
    // 0x442604: 0xac6a0014  sw          $t2, 0x14($v1)
    ctx->pc = 0x442604u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 10));
label_442608:
    // 0x442608: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44260c:
    // 0x44260c: 0xc11077c  jal         func_441DF0
label_442610:
    if (ctx->pc == 0x442610u) {
        ctx->pc = 0x442610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44260Cu;
        // 0x442610: 0xac470018  sw          $a3, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442614u;
        goto label_442614;
    }
    ctx->pc = 0x44260Cu;
    SET_GPR_U32(ctx, 31, 0x442614u);
    ctx->pc = 0x442610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44260Cu;
    // 0x442610: 0xac470018  sw          $a3, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441DF0u, 0x44260Cu, 0x442614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442614u;
label_442614:
    // 0x442614: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442618:
    // 0x442618: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x442618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44261c:
    // 0x44261c: 0x2484e780  addiu       $a0, $a0, -0x1880
    ctx->pc = 0x44261cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961024));
label_442620:
    // 0x442620: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x442620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442624:
    // 0x442624: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x442624u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_442628:
    // 0x442628: 0x24a5e7a8  addiu       $a1, $a1, -0x1858
    ctx->pc = 0x442628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961064));
label_44262c:
    // 0x44262c: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x44262cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_442630:
    // 0x442630: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x442630u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_442634:
    // 0x442634: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442638:
    // 0x442638: 0x24c6e7a0  addiu       $a2, $a2, -0x1860
    ctx->pc = 0x442638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961056));
label_44263c:
    // 0x44263c: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x44263cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
label_442640:
    // 0x442640: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442644:
    // 0x442644: 0xac450024  sw          $a1, 0x24($v0)
    ctx->pc = 0x442644u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 5));
label_442648:
    // 0x442648: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44264c:
    // 0x44264c: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x44264cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
label_442650:
    // 0x442650: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442654:
    // 0x442654: 0x10000053  b           . + 4 + (0x53 << 2)
label_442658:
    if (ctx->pc == 0x442658u) {
        ctx->pc = 0x442658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442654u;
        // 0x442658: 0xac46002c  sw          $a2, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44265Cu;
        goto label_44265c;
    }
    ctx->pc = 0x442654u;
    {
        const bool branch_taken_0x442654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442654u;
        // 0x442658: 0xac46002c  sw          $a2, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442654) {
            ctx->pc = 0x4427A4u;
            goto label_4427a4;
        }
    }
    ctx->pc = 0x44265Cu;
label_44265c:
    // 0x44265c: 0xc1eb99e  jal         func_7AE678
label_442660:
    if (ctx->pc == 0x442660u) {
        ctx->pc = 0x442660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44265Cu;
        // 0x442660: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442664u;
        goto label_442664;
    }
    ctx->pc = 0x44265Cu;
    SET_GPR_U32(ctx, 31, 0x442664u);
    ctx->pc = 0x442660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44265Cu;
    // 0x442660: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44265Cu, 0x442664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442664u;
label_442664:
    // 0x442664: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x442664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442668:
    // 0x442668: 0x8ca51b80  lw          $a1, 0x1B80($a1)
    ctx->pc = 0x442668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7040)));
label_44266c:
    // 0x44266c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x44266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_442670:
    // 0x442670: 0xc1eb944  jal         func_7AE510
label_442674:
    if (ctx->pc == 0x442674u) {
        ctx->pc = 0x442674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442670u;
        // 0x442674: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442678u;
        goto label_442678;
    }
    ctx->pc = 0x442670u;
    SET_GPR_U32(ctx, 31, 0x442678u);
    ctx->pc = 0x442674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442670u;
    // 0x442674: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442670u, 0x442678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442678u;
label_442678:
    // 0x442678: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
label_44267c:
    if (ctx->pc == 0x44267Cu) {
        ctx->pc = 0x44267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442678u;
        // 0x44267c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442680u;
        goto label_442680;
    }
    ctx->pc = 0x442678u;
    {
        const bool branch_taken_0x442678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442678u;
        // 0x44267c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442678) {
            ctx->pc = 0x4427ACu;
            goto label_4427ac;
        }
    }
    ctx->pc = 0x442680u;
label_442680:
    // 0x442680: 0xc115ad6  jal         func_456B58
label_442684:
    if (ctx->pc == 0x442684u) {
        ctx->pc = 0x442684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442680u;
        // 0x442684: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442688u;
        goto label_442688;
    }
    ctx->pc = 0x442680u;
    SET_GPR_U32(ctx, 31, 0x442688u);
    ctx->pc = 0x442684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442680u;
    // 0x442684: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x442680u, 0x442688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442688u;
label_442688:
    // 0x442688: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x442688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44268c:
    // 0x44268c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44268cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_442690:
    // 0x442690: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x442690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_442694:
    // 0x442694: 0xa0f809  jalr        $a1
label_442698:
    if (ctx->pc == 0x442698u) {
        ctx->pc = 0x442698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442694u;
        // 0x442698: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44269Cu;
        goto label_44269c;
    }
    ctx->pc = 0x442694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44269Cu);
        ctx->pc = 0x442698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442694u;
        // 0x442698: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442694u, 0x44269Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44269Cu;
label_44269c:
    // 0x44269c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44269cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4426a0:
    // 0x4426a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4426a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4426a4:
    // 0x4426a4: 0x8ca51b78  lw          $a1, 0x1B78($a1)
    ctx->pc = 0x4426a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7032)));
label_4426a8:
    // 0x4426a8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4426a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4426ac:
    // 0x4426ac: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x4426acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4426b0:
    // 0x4426b0: 0xc0f809  jalr        $a2
label_4426b4:
    if (ctx->pc == 0x4426B4u) {
        ctx->pc = 0x4426B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4426B0u;
        // 0x4426b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4426B8u;
        goto label_4426b8;
    }
    ctx->pc = 0x4426B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4426B8u);
        ctx->pc = 0x4426B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4426B0u;
        // 0x4426b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4426B0u, 0x4426B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4426B8u;
label_4426b8:
    // 0x4426b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4426b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4426bc:
    // 0x4426bc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4426bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4426c0:
    // 0x4426c0: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x4426c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4426c4:
    // 0x4426c4: 0xa0f809  jalr        $a1
label_4426c8:
    if (ctx->pc == 0x4426C8u) {
        ctx->pc = 0x4426C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4426C4u;
        // 0x4426c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4426CCu;
        goto label_4426cc;
    }
    ctx->pc = 0x4426C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4426CCu);
        ctx->pc = 0x4426C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4426C4u;
        // 0x4426c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4426C4u, 0x4426CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4426CCu;
label_4426cc:
    // 0x4426cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4426ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4426d0:
    // 0x4426d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4426d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4426d4:
    // 0x4426d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4426d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4426d8:
    // 0x4426d8: 0x8ca51b7c  lw          $a1, 0x1B7C($a1)
    ctx->pc = 0x4426d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7036)));
label_4426dc:
    // 0x4426dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4426dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4426e0:
    // 0x4426e0: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x4426e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4426e4:
    // 0x4426e4: 0xe0f809  jalr        $a3
label_4426e8:
    if (ctx->pc == 0x4426E8u) {
        ctx->pc = 0x4426E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4426E4u;
        // 0x4426e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4426ECu;
        goto label_4426ec;
    }
    ctx->pc = 0x4426E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4426ECu);
        ctx->pc = 0x4426E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4426E4u;
        // 0x4426e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4426E4u, 0x4426ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4426ECu;
label_4426ec:
    // 0x4426ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4426ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4426f0:
    // 0x4426f0: 0x2610e150  addiu       $s0, $s0, -0x1EB0
    ctx->pc = 0x4426f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959440));
label_4426f4:
    // 0x4426f4: 0xc1eb99e  jal         func_7AE678
label_4426f8:
    if (ctx->pc == 0x4426F8u) {
        ctx->pc = 0x4426F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4426F4u;
        // 0x4426f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4426FCu;
        goto label_4426fc;
    }
    ctx->pc = 0x4426F4u;
    SET_GPR_U32(ctx, 31, 0x4426FCu);
    ctx->pc = 0x4426F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4426F4u;
    // 0x4426f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4426F4u, 0x4426FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4426FCu;
label_4426fc:
    // 0x4426fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4426fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442700:
    // 0x442700: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442704:
    // 0x442704: 0xc1eb944  jal         func_7AE510
label_442708:
    if (ctx->pc == 0x442708u) {
        ctx->pc = 0x442708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442704u;
        // 0x442708: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44270Cu;
        goto label_44270c;
    }
    ctx->pc = 0x442704u;
    SET_GPR_U32(ctx, 31, 0x44270Cu);
    ctx->pc = 0x442708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442704u;
    // 0x442708: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442704u, 0x44270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44270Cu;
label_44270c:
    // 0x44270c: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
label_442710:
    if (ctx->pc == 0x442710u) {
        ctx->pc = 0x442710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44270Cu;
        // 0x442710: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442714u;
        goto label_442714;
    }
    ctx->pc = 0x44270Cu;
    {
        const bool branch_taken_0x44270c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44270c) {
            ctx->pc = 0x442710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44270Cu;
            // 0x442710: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4427A8u;
            goto label_4427a8;
        }
    }
    ctx->pc = 0x442714u;
label_442714:
    // 0x442714: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442718:
    // 0x442718: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x442718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44271c:
    // 0x44271c: 0x240700c8  addiu       $a3, $zero, 0xC8
    ctx->pc = 0x44271cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_442720:
    // 0x442720: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x442720u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_442724:
    // 0x442724: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x442724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_442728:
    // 0x442728: 0x2610e780  addiu       $s0, $s0, -0x1880
    ctx->pc = 0x442728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961024));
label_44272c:
    // 0x44272c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x44272cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_442730:
    // 0x442730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442734:
    // 0x442734: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442738:
    // 0x442738: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x442738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_44273c:
    // 0x44273c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44273cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442740:
    // 0x442740: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x442740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_442744:
    // 0x442744: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442748:
    // 0x442748: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x442748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_44274c:
    // 0x44274c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44274cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442750:
    // 0x442750: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x442750u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_442754:
    // 0x442754: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442758:
    // 0x442758: 0xac470014  sw          $a3, 0x14($v0)
    ctx->pc = 0x442758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 7));
label_44275c:
    // 0x44275c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44275cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442760:
    // 0x442760: 0xc11074a  jal         func_441D28
label_442764:
    if (ctx->pc == 0x442764u) {
        ctx->pc = 0x442764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442760u;
        // 0x442764: 0xac700018  sw          $s0, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442768u;
        goto label_442768;
    }
    ctx->pc = 0x442760u;
    SET_GPR_U32(ctx, 31, 0x442768u);
    ctx->pc = 0x442764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442760u;
    // 0x442764: 0xac700018  sw          $s0, 0x18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441D28u, 0x442760u, 0x442768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442768u;
label_442768:
    // 0x442768: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x442768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44276c:
    // 0x44276c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44276cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_442770:
    // 0x442770: 0x2484e798  addiu       $a0, $a0, -0x1868
    ctx->pc = 0x442770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961048));
label_442774:
    // 0x442774: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x442774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_442778:
    // 0x442778: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x442778u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_44277c:
    // 0x44277c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44277cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442780:
    // 0x442780: 0x24a5e7a0  addiu       $a1, $a1, -0x1860
    ctx->pc = 0x442780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961056));
label_442784:
    // 0x442784: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442788:
    // 0x442788: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x442788u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
label_44278c:
    // 0x44278c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44278cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442790:
    // 0x442790: 0xac640024  sw          $a0, 0x24($v1)
    ctx->pc = 0x442790u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 4));
label_442794:
    // 0x442794: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x442794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_442798:
    // 0x442798: 0xac460028  sw          $a2, 0x28($v0)
    ctx->pc = 0x442798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 6));
label_44279c:
    // 0x44279c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4427a0:
    // 0x4427a0: 0xac65002c  sw          $a1, 0x2C($v1)
    ctx->pc = 0x4427a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 5));
label_4427a4:
    // 0x4427a4: 0x8e350004  lw          $s5, 0x4($s1)
    ctx->pc = 0x4427a4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4427a8:
    // 0x4427a8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4427a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4427ac:
    // 0x4427ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4427acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4427b0:
    // 0x4427b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4427b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4427b4:
    // 0x4427b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4427b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4427b8:
    // 0x4427b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4427b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4427bc:
    // 0x4427bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4427bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4427c0:
    // 0x4427c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4427c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4427c4:
    // 0x4427c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4427c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4427c8:
    // 0x4427c8: 0x3e00008  jr          $ra
label_4427cc:
    if (ctx->pc == 0x4427CCu) {
        ctx->pc = 0x4427CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4427C8u;
        // 0x4427cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4427D0u;
        goto label_4427d0;
    }
    ctx->pc = 0x4427C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4427CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4427C8u;
        // 0x4427cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4427C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4427D0u;
label_4427d0:
    // 0x4427d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4427d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4427d4:
    // 0x4427d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4427d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4427d8:
    // 0x4427d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4427d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4427dc:
    // 0x4427dc: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x4427dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_4427e0:
    // 0x4427e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4427e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4427e4:
    // 0x4427e4: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x4427e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
label_4427e8:
    // 0x4427e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4427e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4427ec:
    // 0x4427ec: 0xc1eb99e  jal         func_7AE678
label_4427f0:
    if (ctx->pc == 0x4427F0u) {
        ctx->pc = 0x4427F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4427ECu;
        // 0x4427f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4427F4u;
        goto label_4427f4;
    }
    ctx->pc = 0x4427ECu;
    SET_GPR_U32(ctx, 31, 0x4427F4u);
    ctx->pc = 0x4427F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4427ECu;
    // 0x4427f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4427ECu, 0x4427F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4427F4u;
label_4427f4:
    // 0x4427f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4427f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4427f8:
    // 0x4427f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4427f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4427fc:
    // 0x4427fc: 0xc1eb944  jal         func_7AE510
label_442800:
    if (ctx->pc == 0x442800u) {
        ctx->pc = 0x442800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4427FCu;
        // 0x442800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442804u;
        goto label_442804;
    }
    ctx->pc = 0x4427FCu;
    SET_GPR_U32(ctx, 31, 0x442804u);
    ctx->pc = 0x442800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4427FCu;
    // 0x442800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4427FCu, 0x442804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442804u;
label_442804:
    // 0x442804: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_442808:
    if (ctx->pc == 0x442808u) {
        ctx->pc = 0x442808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442804u;
        // 0x442808: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44280Cu;
        goto label_44280c;
    }
    ctx->pc = 0x442804u;
    {
        const bool branch_taken_0x442804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x442808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442804u;
        // 0x442808: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442804) {
            ctx->pc = 0x442878u;
            goto label_442878;
        }
    }
    ctx->pc = 0x44280Cu;
label_44280c:
    // 0x44280c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44280cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442810:
    // 0x442810: 0xc1eb99e  jal         func_7AE678
label_442814:
    if (ctx->pc == 0x442814u) {
        ctx->pc = 0x442814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442810u;
        // 0x442814: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442818u;
        goto label_442818;
    }
    ctx->pc = 0x442810u;
    SET_GPR_U32(ctx, 31, 0x442818u);
    ctx->pc = 0x442814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442810u;
    // 0x442814: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442810u, 0x442818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442818u;
label_442818:
    // 0x442818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44281c:
    // 0x44281c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44281cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442820:
    // 0x442820: 0xc1eb944  jal         func_7AE510
label_442824:
    if (ctx->pc == 0x442824u) {
        ctx->pc = 0x442824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442820u;
        // 0x442824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442828u;
        goto label_442828;
    }
    ctx->pc = 0x442820u;
    SET_GPR_U32(ctx, 31, 0x442828u);
    ctx->pc = 0x442824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442820u;
    // 0x442824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442820u, 0x442828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442828u;
label_442828:
    // 0x442828: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_44282c:
    if (ctx->pc == 0x44282Cu) {
        ctx->pc = 0x44282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442828u;
        // 0x44282c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442830u;
        goto label_442830;
    }
    ctx->pc = 0x442828u;
    {
        const bool branch_taken_0x442828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442828u;
        // 0x44282c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442828) {
            ctx->pc = 0x442878u;
            goto label_442878;
        }
    }
    ctx->pc = 0x442830u;
label_442830:
    // 0x442830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442834:
    // 0x442834: 0xc1eb99e  jal         func_7AE678
label_442838:
    if (ctx->pc == 0x442838u) {
        ctx->pc = 0x442838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442834u;
        // 0x442838: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44283Cu;
        goto label_44283c;
    }
    ctx->pc = 0x442834u;
    SET_GPR_U32(ctx, 31, 0x44283Cu);
    ctx->pc = 0x442838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442834u;
    // 0x442838: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442834u, 0x44283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44283Cu;
label_44283c:
    // 0x44283c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44283cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442840:
    // 0x442840: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442844:
    // 0x442844: 0xc1eb944  jal         func_7AE510
label_442848:
    if (ctx->pc == 0x442848u) {
        ctx->pc = 0x442848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442844u;
        // 0x442848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44284Cu;
        goto label_44284c;
    }
    ctx->pc = 0x442844u;
    SET_GPR_U32(ctx, 31, 0x44284Cu);
    ctx->pc = 0x442848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442844u;
    // 0x442848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442844u, 0x44284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44284Cu;
label_44284c:
    // 0x44284c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_442850:
    if (ctx->pc == 0x442850u) {
        ctx->pc = 0x442850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44284Cu;
        // 0x442850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442854u;
        goto label_442854;
    }
    ctx->pc = 0x44284Cu;
    {
        const bool branch_taken_0x44284c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44284c) {
            ctx->pc = 0x442850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44284Cu;
            // 0x442850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44287Cu;
            goto label_44287c;
        }
    }
    ctx->pc = 0x442854u;
label_442854:
    // 0x442854: 0xc1eb99e  jal         func_7AE678
label_442858:
    if (ctx->pc == 0x442858u) {
        ctx->pc = 0x442858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442854u;
        // 0x442858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44285Cu;
        goto label_44285c;
    }
    ctx->pc = 0x442854u;
    SET_GPR_U32(ctx, 31, 0x44285Cu);
    ctx->pc = 0x442858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442854u;
    // 0x442858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442854u, 0x44285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44285Cu;
label_44285c:
    // 0x44285c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44285cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442860:
    // 0x442860: 0x8ca51b80  lw          $a1, 0x1B80($a1)
    ctx->pc = 0x442860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7040)));
label_442864:
    // 0x442864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442868:
    // 0x442868: 0xc1eb944  jal         func_7AE510
label_44286c:
    if (ctx->pc == 0x44286Cu) {
        ctx->pc = 0x44286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442868u;
        // 0x44286c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442870u;
        goto label_442870;
    }
    ctx->pc = 0x442868u;
    SET_GPR_U32(ctx, 31, 0x442870u);
    ctx->pc = 0x44286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442868u;
    // 0x44286c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442868u, 0x442870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442870u;
label_442870:
    // 0x442870: 0x10000002  b           . + 4 + (0x2 << 2)
label_442874:
    if (ctx->pc == 0x442874u) {
        ctx->pc = 0x442874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442870u;
        // 0x442874: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x442878u;
        goto label_442878;
    }
    ctx->pc = 0x442870u;
    {
        const bool branch_taken_0x442870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442870u;
        // 0x442874: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x442870) {
            ctx->pc = 0x44287Cu;
            goto label_44287c;
        }
    }
    ctx->pc = 0x442878u;
label_442878:
    // 0x442878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x442878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44287c:
    // 0x44287c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44287cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_442880:
    // 0x442880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x442880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_442884:
    // 0x442884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_442888:
    // 0x442888: 0x3e00008  jr          $ra
label_44288c:
    if (ctx->pc == 0x44288Cu) {
        ctx->pc = 0x44288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442888u;
        // 0x44288c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442890u;
        goto label_442890;
    }
    ctx->pc = 0x442888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442888u;
        // 0x44288c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442890u;
label_442890:
    // 0x442890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x442890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_442894:
    // 0x442894: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x442894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_442898:
    // 0x442898: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x442898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44289c:
    // 0x44289c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x44289cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_4428a0:
    // 0x4428a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4428a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4428a4:
    // 0x4428a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4428a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_4428a8:
    // 0x4428a8: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x4428a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
label_4428ac:
    // 0x4428ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4428acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4428b0:
    // 0x4428b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4428b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4428b4:
    // 0x4428b4: 0xc1eb99e  jal         func_7AE678
label_4428b8:
    if (ctx->pc == 0x4428B8u) {
        ctx->pc = 0x4428B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428B4u;
        // 0x4428b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4428BCu;
        goto label_4428bc;
    }
    ctx->pc = 0x4428B4u;
    SET_GPR_U32(ctx, 31, 0x4428BCu);
    ctx->pc = 0x4428B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428B4u;
    // 0x4428b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4428B4u, 0x4428BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428BCu;
label_4428bc:
    // 0x4428bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4428bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4428c0:
    // 0x4428c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4428c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4428c4:
    // 0x4428c4: 0xc1eb944  jal         func_7AE510
label_4428c8:
    if (ctx->pc == 0x4428C8u) {
        ctx->pc = 0x4428C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428C4u;
        // 0x4428c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4428CCu;
        goto label_4428cc;
    }
    ctx->pc = 0x4428C4u;
    SET_GPR_U32(ctx, 31, 0x4428CCu);
    ctx->pc = 0x4428C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428C4u;
    // 0x4428c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4428C4u, 0x4428CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428CCu;
label_4428cc:
    // 0x4428cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_4428d0:
    if (ctx->pc == 0x4428D0u) {
        ctx->pc = 0x4428D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428CCu;
        // 0x4428d0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4428D4u;
        goto label_4428d4;
    }
    ctx->pc = 0x4428CCu;
    {
        const bool branch_taken_0x4428cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4428D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428CCu;
        // 0x4428d0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4428cc) {
            ctx->pc = 0x4428E0u;
            goto label_4428e0;
        }
    }
    ctx->pc = 0x4428D4u;
label_4428d4:
    // 0x4428d4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4428d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_4428d8:
    // 0x4428d8: 0x10000018  b           . + 4 + (0x18 << 2)
label_4428dc:
    if (ctx->pc == 0x4428DCu) {
        ctx->pc = 0x4428DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428D8u;
        // 0x4428dc: 0x2452e400  addiu       $s2, $v0, -0x1C00 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4428E0u;
        goto label_4428e0;
    }
    ctx->pc = 0x4428D8u;
    {
        const bool branch_taken_0x4428d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4428DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428D8u;
        // 0x4428dc: 0x2452e400  addiu       $s2, $v0, -0x1C00 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4428d8) {
            ctx->pc = 0x44293Cu;
            goto label_44293c;
        }
    }
    ctx->pc = 0x4428E0u;
label_4428e0:
    // 0x4428e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4428e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4428e4:
    // 0x4428e4: 0xc1eb99e  jal         func_7AE678
label_4428e8:
    if (ctx->pc == 0x4428E8u) {
        ctx->pc = 0x4428E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428E4u;
        // 0x4428e8: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4428ECu;
        goto label_4428ec;
    }
    ctx->pc = 0x4428E4u;
    SET_GPR_U32(ctx, 31, 0x4428ECu);
    ctx->pc = 0x4428E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428E4u;
    // 0x4428e8: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4428E4u, 0x4428ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428ECu;
label_4428ec:
    // 0x4428ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4428ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4428f0:
    // 0x4428f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4428f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4428f4:
    // 0x4428f4: 0xc1eb944  jal         func_7AE510
label_4428f8:
    if (ctx->pc == 0x4428F8u) {
        ctx->pc = 0x4428F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428F4u;
        // 0x4428f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4428FCu;
        goto label_4428fc;
    }
    ctx->pc = 0x4428F4u;
    SET_GPR_U32(ctx, 31, 0x4428FCu);
    ctx->pc = 0x4428F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428F4u;
    // 0x4428f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4428F4u, 0x4428FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428FCu;
label_4428fc:
    // 0x4428fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_442900:
    if (ctx->pc == 0x442900u) {
        ctx->pc = 0x442900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428FCu;
        // 0x442900: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442904u;
        goto label_442904;
    }
    ctx->pc = 0x4428FCu;
    {
        const bool branch_taken_0x4428fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428FCu;
        // 0x442900: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4428fc) {
            ctx->pc = 0x442910u;
            goto label_442910;
        }
    }
    ctx->pc = 0x442904u;
label_442904:
    // 0x442904: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_442908:
    // 0x442908: 0x1000000c  b           . + 4 + (0xC << 2)
label_44290c:
    if (ctx->pc == 0x44290Cu) {
        ctx->pc = 0x44290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442908u;
        // 0x44290c: 0x2452e410  addiu       $s2, $v0, -0x1BF0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442910u;
        goto label_442910;
    }
    ctx->pc = 0x442908u;
    {
        const bool branch_taken_0x442908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442908u;
        // 0x44290c: 0x2452e410  addiu       $s2, $v0, -0x1BF0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442908) {
            ctx->pc = 0x44293Cu;
            goto label_44293c;
        }
    }
    ctx->pc = 0x442910u;
label_442910:
    // 0x442910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442914:
    // 0x442914: 0xc1eb99e  jal         func_7AE678
label_442918:
    if (ctx->pc == 0x442918u) {
        ctx->pc = 0x442918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442914u;
        // 0x442918: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44291Cu;
        goto label_44291c;
    }
    ctx->pc = 0x442914u;
    SET_GPR_U32(ctx, 31, 0x44291Cu);
    ctx->pc = 0x442918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442914u;
    // 0x442918: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442914u, 0x44291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44291Cu;
label_44291c:
    // 0x44291c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44291cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442920:
    // 0x442920: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442924:
    // 0x442924: 0xc1eb944  jal         func_7AE510
label_442928:
    if (ctx->pc == 0x442928u) {
        ctx->pc = 0x442928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442924u;
        // 0x442928: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44292Cu;
        goto label_44292c;
    }
    ctx->pc = 0x442924u;
    SET_GPR_U32(ctx, 31, 0x44292Cu);
    ctx->pc = 0x442928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442924u;
    // 0x442928: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442924u, 0x44292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44292Cu;
label_44292c:
    // 0x44292c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_442930:
    if (ctx->pc == 0x442930u) {
        ctx->pc = 0x442930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44292Cu;
        // 0x442930: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442934u;
        goto label_442934;
    }
    ctx->pc = 0x44292Cu;
    {
        const bool branch_taken_0x44292c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44292Cu;
        // 0x442930: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44292c) {
            ctx->pc = 0x442940u;
            goto label_442940;
        }
    }
    ctx->pc = 0x442934u;
label_442934:
    // 0x442934: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_442938:
    // 0x442938: 0x2452e428  addiu       $s2, $v0, -0x1BD8
    ctx->pc = 0x442938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960168));
label_44293c:
    // 0x44293c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x44293cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_442940:
    // 0x442940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x442940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_442944:
    // 0x442944: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x442944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_442948:
    // 0x442948: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x442948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44294c:
    // 0x44294c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44294cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_442950:
    // 0x442950: 0x3e00008  jr          $ra
label_442954:
    if (ctx->pc == 0x442954u) {
        ctx->pc = 0x442954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442950u;
        // 0x442954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442958u;
        goto label_442958;
    }
    ctx->pc = 0x442950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442950u;
        // 0x442954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442958u;
label_442958:
    // 0x442958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x442958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44295c:
    // 0x44295c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44295cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_442960:
    // 0x442960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x442960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_442964:
    // 0x442964: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x442964u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_442968:
    // 0x442968: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x442968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44296c:
    // 0x44296c: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x44296cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
label_442970:
    // 0x442970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x442970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_442974:
    // 0x442974: 0xc1eb99e  jal         func_7AE678
label_442978:
    if (ctx->pc == 0x442978u) {
        ctx->pc = 0x442978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442974u;
        // 0x442978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44297Cu;
        goto label_44297c;
    }
    ctx->pc = 0x442974u;
    SET_GPR_U32(ctx, 31, 0x44297Cu);
    ctx->pc = 0x442978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442974u;
    // 0x442978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442974u, 0x44297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44297Cu;
label_44297c:
    // 0x44297c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44297cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442980:
    // 0x442980: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442984:
    // 0x442984: 0xc1eb944  jal         func_7AE510
label_442988:
    if (ctx->pc == 0x442988u) {
        ctx->pc = 0x442988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442984u;
        // 0x442988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44298Cu;
        goto label_44298c;
    }
    ctx->pc = 0x442984u;
    SET_GPR_U32(ctx, 31, 0x44298Cu);
    ctx->pc = 0x442988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442984u;
    // 0x442988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442984u, 0x44298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44298Cu;
label_44298c:
    // 0x44298c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_442990:
    if (ctx->pc == 0x442990u) {
        ctx->pc = 0x442990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44298Cu;
        // 0x442990: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442994u;
        goto label_442994;
    }
    ctx->pc = 0x44298Cu;
    {
        const bool branch_taken_0x44298c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x442990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44298Cu;
        // 0x442990: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44298c) {
            ctx->pc = 0x4429B8u;
            goto label_4429b8;
        }
    }
    ctx->pc = 0x442994u;
label_442994:
    // 0x442994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442998:
    // 0x442998: 0xc1eb99e  jal         func_7AE678
label_44299c:
    if (ctx->pc == 0x44299Cu) {
        ctx->pc = 0x44299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442998u;
        // 0x44299c: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429A0u;
        goto label_4429a0;
    }
    ctx->pc = 0x442998u;
    SET_GPR_U32(ctx, 31, 0x4429A0u);
    ctx->pc = 0x44299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442998u;
    // 0x44299c: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442998u, 0x4429A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429A0u;
label_4429a0:
    // 0x4429a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4429a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4429a4:
    // 0x4429a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4429a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4429a8:
    // 0x4429a8: 0xc1eb944  jal         func_7AE510
label_4429ac:
    if (ctx->pc == 0x4429ACu) {
        ctx->pc = 0x4429ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429A8u;
        // 0x4429ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429B0u;
        goto label_4429b0;
    }
    ctx->pc = 0x4429A8u;
    SET_GPR_U32(ctx, 31, 0x4429B0u);
    ctx->pc = 0x4429ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429A8u;
    // 0x4429ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4429A8u, 0x4429B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429B0u;
label_4429b0:
    // 0x4429b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_4429b4:
    if (ctx->pc == 0x4429B4u) {
        ctx->pc = 0x4429B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429B0u;
        // 0x4429b4: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429B8u;
        goto label_4429b8;
    }
    ctx->pc = 0x4429B0u;
    {
        const bool branch_taken_0x4429b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4429B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429B0u;
        // 0x4429b4: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4429b0) {
            ctx->pc = 0x4429C0u;
            goto label_4429c0;
        }
    }
    ctx->pc = 0x4429B8u;
label_4429b8:
    // 0x4429b8: 0x10000012  b           . + 4 + (0x12 << 2)
label_4429bc:
    if (ctx->pc == 0x4429BCu) {
        ctx->pc = 0x4429BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429B8u;
        // 0x4429bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429C0u;
        goto label_4429c0;
    }
    ctx->pc = 0x4429B8u;
    {
        const bool branch_taken_0x4429b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4429BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429B8u;
        // 0x4429bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4429b8) {
            ctx->pc = 0x442A04u;
            goto label_442a04;
        }
    }
    ctx->pc = 0x4429C0u;
label_4429c0:
    // 0x4429c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4429c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4429c4:
    // 0x4429c4: 0xc1eb99e  jal         func_7AE678
label_4429c8:
    if (ctx->pc == 0x4429C8u) {
        ctx->pc = 0x4429C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429C4u;
        // 0x4429c8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429CCu;
        goto label_4429cc;
    }
    ctx->pc = 0x4429C4u;
    SET_GPR_U32(ctx, 31, 0x4429CCu);
    ctx->pc = 0x4429C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429C4u;
    // 0x4429c8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4429C4u, 0x4429CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429CCu;
label_4429cc:
    // 0x4429cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4429ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4429d0:
    // 0x4429d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4429d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4429d4:
    // 0x4429d4: 0xc1eb944  jal         func_7AE510
label_4429d8:
    if (ctx->pc == 0x4429D8u) {
        ctx->pc = 0x4429D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429D4u;
        // 0x4429d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429DCu;
        goto label_4429dc;
    }
    ctx->pc = 0x4429D4u;
    SET_GPR_U32(ctx, 31, 0x4429DCu);
    ctx->pc = 0x4429D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429D4u;
    // 0x4429d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4429D4u, 0x4429DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429DCu;
label_4429dc:
    // 0x4429dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_4429e0:
    if (ctx->pc == 0x4429E0u) {
        ctx->pc = 0x4429E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429DCu;
        // 0x4429e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429E4u;
        goto label_4429e4;
    }
    ctx->pc = 0x4429DCu;
    {
        const bool branch_taken_0x4429dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4429E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429DCu;
        // 0x4429e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4429dc) {
            ctx->pc = 0x442A04u;
            goto label_442a04;
        }
    }
    ctx->pc = 0x4429E4u;
label_4429e4:
    // 0x4429e4: 0xc1eb99e  jal         func_7AE678
label_4429e8:
    if (ctx->pc == 0x4429E8u) {
        ctx->pc = 0x4429E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429E4u;
        // 0x4429e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4429ECu;
        goto label_4429ec;
    }
    ctx->pc = 0x4429E4u;
    SET_GPR_U32(ctx, 31, 0x4429ECu);
    ctx->pc = 0x4429E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429E4u;
    // 0x4429e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4429E4u, 0x4429ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429ECu;
label_4429ec:
    // 0x4429ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4429ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4429f0:
    // 0x4429f0: 0x8ca51b80  lw          $a1, 0x1B80($a1)
    ctx->pc = 0x4429f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7040)));
label_4429f4:
    // 0x4429f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4429f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4429f8:
    // 0x4429f8: 0xc1eb944  jal         func_7AE510
label_4429fc:
    if (ctx->pc == 0x4429FCu) {
        ctx->pc = 0x4429FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429F8u;
        // 0x4429fc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A00u;
        goto label_442a00;
    }
    ctx->pc = 0x4429F8u;
    SET_GPR_U32(ctx, 31, 0x442A00u);
    ctx->pc = 0x4429FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429F8u;
    // 0x4429fc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4429F8u, 0x442A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A00u;
label_442a00:
    // 0x442a00: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x442a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_442a04:
    // 0x442a04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x442a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_442a08:
    // 0x442a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x442a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_442a0c:
    // 0x442a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_442a10:
    // 0x442a10: 0x3e00008  jr          $ra
label_442a14:
    if (ctx->pc == 0x442A14u) {
        ctx->pc = 0x442A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A10u;
        // 0x442a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A18u;
        goto label_442a18;
    }
    ctx->pc = 0x442A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A10u;
        // 0x442a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442A18u;
label_442a18:
    // 0x442a18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x442a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_442a1c:
    // 0x442a1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x442a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_442a20:
    // 0x442a20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x442a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_442a24:
    // 0x442a24: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x442a24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_442a28:
    // 0x442a28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x442a28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_442a2c:
    // 0x442a2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x442a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_442a30:
    // 0x442a30: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x442a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
label_442a34:
    // 0x442a34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442a38:
    // 0x442a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x442a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_442a3c:
    // 0x442a3c: 0xc1eb99e  jal         func_7AE678
label_442a40:
    if (ctx->pc == 0x442A40u) {
        ctx->pc = 0x442A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A3Cu;
        // 0x442a40: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A44u;
        goto label_442a44;
    }
    ctx->pc = 0x442A3Cu;
    SET_GPR_U32(ctx, 31, 0x442A44u);
    ctx->pc = 0x442A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A3Cu;
    // 0x442a40: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442A3Cu, 0x442A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A44u;
label_442a44:
    // 0x442a44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442a48:
    // 0x442a48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442a4c:
    // 0x442a4c: 0xc1eb944  jal         func_7AE510
label_442a50:
    if (ctx->pc == 0x442A50u) {
        ctx->pc = 0x442A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A4Cu;
        // 0x442a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A54u;
        goto label_442a54;
    }
    ctx->pc = 0x442A4Cu;
    SET_GPR_U32(ctx, 31, 0x442A54u);
    ctx->pc = 0x442A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A4Cu;
    // 0x442a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442A4Cu, 0x442A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A54u;
label_442a54:
    // 0x442a54: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_442a58:
    if (ctx->pc == 0x442A58u) {
        ctx->pc = 0x442A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A54u;
        // 0x442a58: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A5Cu;
        goto label_442a5c;
    }
    ctx->pc = 0x442A54u;
    {
        const bool branch_taken_0x442a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A54u;
        // 0x442a58: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a54) {
            ctx->pc = 0x442A6Cu;
            goto label_442a6c;
        }
    }
    ctx->pc = 0x442A5Cu;
label_442a5c:
    // 0x442a5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x442a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_442a60:
    // 0x442a60: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x442a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_442a64:
    // 0x442a64: 0x10000019  b           . + 4 + (0x19 << 2)
label_442a68:
    if (ctx->pc == 0x442A68u) {
        ctx->pc = 0x442A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A64u;
        // 0x442a68: 0x2442a140  addiu       $v0, $v0, -0x5EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A6Cu;
        goto label_442a6c;
    }
    ctx->pc = 0x442A64u;
    {
        const bool branch_taken_0x442a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A64u;
        // 0x442a68: 0x2442a140  addiu       $v0, $v0, -0x5EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a64) {
            ctx->pc = 0x442ACCu;
            goto label_442acc;
        }
    }
    ctx->pc = 0x442A6Cu;
label_442a6c:
    // 0x442a6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442a70:
    // 0x442a70: 0xc1eb99e  jal         func_7AE678
label_442a74:
    if (ctx->pc == 0x442A74u) {
        ctx->pc = 0x442A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A70u;
        // 0x442a74: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A78u;
        goto label_442a78;
    }
    ctx->pc = 0x442A70u;
    SET_GPR_U32(ctx, 31, 0x442A78u);
    ctx->pc = 0x442A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A70u;
    // 0x442a74: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442A70u, 0x442A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A78u;
label_442a78:
    // 0x442a78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442a7c:
    // 0x442a7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442a80:
    // 0x442a80: 0xc1eb944  jal         func_7AE510
label_442a84:
    if (ctx->pc == 0x442A84u) {
        ctx->pc = 0x442A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A80u;
        // 0x442a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A88u;
        goto label_442a88;
    }
    ctx->pc = 0x442A80u;
    SET_GPR_U32(ctx, 31, 0x442A88u);
    ctx->pc = 0x442A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A80u;
    // 0x442a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442A80u, 0x442A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A88u;
label_442a88:
    // 0x442a88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_442a8c:
    if (ctx->pc == 0x442A8Cu) {
        ctx->pc = 0x442A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A88u;
        // 0x442a8c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442A90u;
        goto label_442a90;
    }
    ctx->pc = 0x442A88u;
    {
        const bool branch_taken_0x442a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A88u;
        // 0x442a8c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a88) {
            ctx->pc = 0x442AA0u;
            goto label_442aa0;
        }
    }
    ctx->pc = 0x442A90u;
label_442a90:
    // 0x442a90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x442a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_442a94:
    // 0x442a94: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x442a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_442a98:
    // 0x442a98: 0x1000000c  b           . + 4 + (0xC << 2)
label_442a9c:
    if (ctx->pc == 0x442A9Cu) {
        ctx->pc = 0x442A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A98u;
        // 0x442a9c: 0x2442a140  addiu       $v0, $v0, -0x5EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442AA0u;
        goto label_442aa0;
    }
    ctx->pc = 0x442A98u;
    {
        const bool branch_taken_0x442a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A98u;
        // 0x442a9c: 0x2442a140  addiu       $v0, $v0, -0x5EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a98) {
            ctx->pc = 0x442ACCu;
            goto label_442acc;
        }
    }
    ctx->pc = 0x442AA0u;
label_442aa0:
    // 0x442aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442aa4:
    // 0x442aa4: 0xc1eb99e  jal         func_7AE678
label_442aa8:
    if (ctx->pc == 0x442AA8u) {
        ctx->pc = 0x442AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AA4u;
        // 0x442aa8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442AACu;
        goto label_442aac;
    }
    ctx->pc = 0x442AA4u;
    SET_GPR_U32(ctx, 31, 0x442AACu);
    ctx->pc = 0x442AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AA4u;
    // 0x442aa8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442AA4u, 0x442AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442AACu;
label_442aac:
    // 0x442aac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_442ab0:
    // 0x442ab0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_442ab4:
    // 0x442ab4: 0xc1eb944  jal         func_7AE510
label_442ab8:
    if (ctx->pc == 0x442AB8u) {
        ctx->pc = 0x442AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AB4u;
        // 0x442ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442ABCu;
        goto label_442abc;
    }
    ctx->pc = 0x442AB4u;
    SET_GPR_U32(ctx, 31, 0x442ABCu);
    ctx->pc = 0x442AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AB4u;
    // 0x442ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442AB4u, 0x442ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442ABCu;
label_442abc:
    // 0x442abc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_442ac0:
    if (ctx->pc == 0x442AC0u) {
        ctx->pc = 0x442AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442ABCu;
        // 0x442ac0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442AC4u;
        goto label_442ac4;
    }
    ctx->pc = 0x442ABCu;
    {
        const bool branch_taken_0x442abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442ABCu;
        // 0x442ac0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442abc) {
            ctx->pc = 0x442AD8u;
            goto label_442ad8;
        }
    }
    ctx->pc = 0x442AC4u;
label_442ac4:
    // 0x442ac4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x442ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_442ac8:
    // 0x442ac8: 0x2442a150  addiu       $v0, $v0, -0x5EB0
    ctx->pc = 0x442ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943056));
label_442acc:
    // 0x442acc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x442accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_442ad0:
    // 0x442ad0: 0x1000000c  b           . + 4 + (0xC << 2)
label_442ad4:
    if (ctx->pc == 0x442AD4u) {
        ctx->pc = 0x442AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AD0u;
        // 0x442ad4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442AD8u;
        goto label_442ad8;
    }
    ctx->pc = 0x442AD0u;
    {
        const bool branch_taken_0x442ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AD0u;
        // 0x442ad4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442ad0) {
            ctx->pc = 0x442B04u;
            goto label_442b04;
        }
    }
    ctx->pc = 0x442AD8u;
label_442ad8:
    // 0x442ad8: 0xc1eb99e  jal         func_7AE678
label_442adc:
    if (ctx->pc == 0x442ADCu) {
        ctx->pc = 0x442ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AD8u;
        // 0x442adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442AE0u;
        goto label_442ae0;
    }
    ctx->pc = 0x442AD8u;
    SET_GPR_U32(ctx, 31, 0x442AE0u);
    ctx->pc = 0x442ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AD8u;
    // 0x442adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442AD8u, 0x442AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442AE0u;
label_442ae0:
    // 0x442ae0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x442ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_442ae4:
    // 0x442ae4: 0x8ca51b80  lw          $a1, 0x1B80($a1)
    ctx->pc = 0x442ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7040)));
label_442ae8:
    // 0x442ae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_442aec:
    // 0x442aec: 0xc1eb944  jal         func_7AE510
label_442af0:
    if (ctx->pc == 0x442AF0u) {
        ctx->pc = 0x442AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AECu;
        // 0x442af0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442AF4u;
        goto label_442af4;
    }
    ctx->pc = 0x442AECu;
    SET_GPR_U32(ctx, 31, 0x442AF4u);
    ctx->pc = 0x442AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AECu;
    // 0x442af0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442AECu, 0x442AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442AF4u;
label_442af4:
    // 0x442af4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_442af8:
    if (ctx->pc == 0x442AF8u) {
        ctx->pc = 0x442AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AF4u;
        // 0x442af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442AFCu;
        goto label_442afc;
    }
    ctx->pc = 0x442AF4u;
    {
        const bool branch_taken_0x442af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AF4u;
        // 0x442af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442af4) {
            ctx->pc = 0x442B04u;
            goto label_442b04;
        }
    }
    ctx->pc = 0x442AFCu;
label_442afc:
    // 0x442afc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_442b00:
    // 0x442b00: 0x2442e150  addiu       $v0, $v0, -0x1EB0
    ctx->pc = 0x442b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959440));
label_442b04:
    // 0x442b04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x442b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_442b08:
    // 0x442b08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x442b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_442b0c:
    // 0x442b0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x442b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_442b10:
    // 0x442b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_442b14:
    // 0x442b14: 0x3e00008  jr          $ra
label_442b18:
    if (ctx->pc == 0x442B18u) {
        ctx->pc = 0x442B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442B14u;
        // 0x442b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x442B1Cu;
        goto label_442b1c;
    }
    ctx->pc = 0x442B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442B14u;
        // 0x442b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442B1Cu;
label_442b1c:
    // 0x442b1c: 0x0  nop
    ctx->pc = 0x442b1cu;
    // NOP
label_442b20:
    // 0x442b20: 0x3e00008  jr          $ra
label_442b24:
    if (ctx->pc == 0x442B24u) {
        ctx->pc = 0x442B28u;
        goto label_fallthrough_0x442b20;
    }
    ctx->pc = 0x442B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x442b20:
    ctx->pc = 0x442B28u;
}
