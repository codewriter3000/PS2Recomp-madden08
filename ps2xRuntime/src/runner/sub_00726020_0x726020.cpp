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

// Function: sub_00726020
// Address: 0x726020 - 0x726c08
void sub_00726020_0x726020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00726020_0x726020");
#endif

    switch (ctx->pc) {
        case 0x726020u: goto label_726020;
        case 0x726024u: goto label_726024;
        case 0x726028u: goto label_726028;
        case 0x72602cu: goto label_72602c;
        case 0x726030u: goto label_726030;
        case 0x726034u: goto label_726034;
        case 0x726038u: goto label_726038;
        case 0x72603cu: goto label_72603c;
        case 0x726040u: goto label_726040;
        case 0x726044u: goto label_726044;
        case 0x726048u: goto label_726048;
        case 0x72604cu: goto label_72604c;
        case 0x726050u: goto label_726050;
        case 0x726054u: goto label_726054;
        case 0x726058u: goto label_726058;
        case 0x72605cu: goto label_72605c;
        case 0x726060u: goto label_726060;
        case 0x726064u: goto label_726064;
        case 0x726068u: goto label_726068;
        case 0x72606cu: goto label_72606c;
        case 0x726070u: goto label_726070;
        case 0x726074u: goto label_726074;
        case 0x726078u: goto label_726078;
        case 0x72607cu: goto label_72607c;
        case 0x726080u: goto label_726080;
        case 0x726084u: goto label_726084;
        case 0x726088u: goto label_726088;
        case 0x72608cu: goto label_72608c;
        case 0x726090u: goto label_726090;
        case 0x726094u: goto label_726094;
        case 0x726098u: goto label_726098;
        case 0x72609cu: goto label_72609c;
        case 0x7260a0u: goto label_7260a0;
        case 0x7260a4u: goto label_7260a4;
        case 0x7260a8u: goto label_7260a8;
        case 0x7260acu: goto label_7260ac;
        case 0x7260b0u: goto label_7260b0;
        case 0x7260b4u: goto label_7260b4;
        case 0x7260b8u: goto label_7260b8;
        case 0x7260bcu: goto label_7260bc;
        case 0x7260c0u: goto label_7260c0;
        case 0x7260c4u: goto label_7260c4;
        case 0x7260c8u: goto label_7260c8;
        case 0x7260ccu: goto label_7260cc;
        case 0x7260d0u: goto label_7260d0;
        case 0x7260d4u: goto label_7260d4;
        case 0x7260d8u: goto label_7260d8;
        case 0x7260dcu: goto label_7260dc;
        case 0x7260e0u: goto label_7260e0;
        case 0x7260e4u: goto label_7260e4;
        case 0x7260e8u: goto label_7260e8;
        case 0x7260ecu: goto label_7260ec;
        case 0x7260f0u: goto label_7260f0;
        case 0x7260f4u: goto label_7260f4;
        case 0x7260f8u: goto label_7260f8;
        case 0x7260fcu: goto label_7260fc;
        case 0x726100u: goto label_726100;
        case 0x726104u: goto label_726104;
        case 0x726108u: goto label_726108;
        case 0x72610cu: goto label_72610c;
        case 0x726110u: goto label_726110;
        case 0x726114u: goto label_726114;
        case 0x726118u: goto label_726118;
        case 0x72611cu: goto label_72611c;
        case 0x726120u: goto label_726120;
        case 0x726124u: goto label_726124;
        case 0x726128u: goto label_726128;
        case 0x72612cu: goto label_72612c;
        case 0x726130u: goto label_726130;
        case 0x726134u: goto label_726134;
        case 0x726138u: goto label_726138;
        case 0x72613cu: goto label_72613c;
        case 0x726140u: goto label_726140;
        case 0x726144u: goto label_726144;
        case 0x726148u: goto label_726148;
        case 0x72614cu: goto label_72614c;
        case 0x726150u: goto label_726150;
        case 0x726154u: goto label_726154;
        case 0x726158u: goto label_726158;
        case 0x72615cu: goto label_72615c;
        case 0x726160u: goto label_726160;
        case 0x726164u: goto label_726164;
        case 0x726168u: goto label_726168;
        case 0x72616cu: goto label_72616c;
        case 0x726170u: goto label_726170;
        case 0x726174u: goto label_726174;
        case 0x726178u: goto label_726178;
        case 0x72617cu: goto label_72617c;
        case 0x726180u: goto label_726180;
        case 0x726184u: goto label_726184;
        case 0x726188u: goto label_726188;
        case 0x72618cu: goto label_72618c;
        case 0x726190u: goto label_726190;
        case 0x726194u: goto label_726194;
        case 0x726198u: goto label_726198;
        case 0x72619cu: goto label_72619c;
        case 0x7261a0u: goto label_7261a0;
        case 0x7261a4u: goto label_7261a4;
        case 0x7261a8u: goto label_7261a8;
        case 0x7261acu: goto label_7261ac;
        case 0x7261b0u: goto label_7261b0;
        case 0x7261b4u: goto label_7261b4;
        case 0x7261b8u: goto label_7261b8;
        case 0x7261bcu: goto label_7261bc;
        case 0x7261c0u: goto label_7261c0;
        case 0x7261c4u: goto label_7261c4;
        case 0x7261c8u: goto label_7261c8;
        case 0x7261ccu: goto label_7261cc;
        case 0x7261d0u: goto label_7261d0;
        case 0x7261d4u: goto label_7261d4;
        case 0x7261d8u: goto label_7261d8;
        case 0x7261dcu: goto label_7261dc;
        case 0x7261e0u: goto label_7261e0;
        case 0x7261e4u: goto label_7261e4;
        case 0x7261e8u: goto label_7261e8;
        case 0x7261ecu: goto label_7261ec;
        case 0x7261f0u: goto label_7261f0;
        case 0x7261f4u: goto label_7261f4;
        case 0x7261f8u: goto label_7261f8;
        case 0x7261fcu: goto label_7261fc;
        case 0x726200u: goto label_726200;
        case 0x726204u: goto label_726204;
        case 0x726208u: goto label_726208;
        case 0x72620cu: goto label_72620c;
        case 0x726210u: goto label_726210;
        case 0x726214u: goto label_726214;
        case 0x726218u: goto label_726218;
        case 0x72621cu: goto label_72621c;
        case 0x726220u: goto label_726220;
        case 0x726224u: goto label_726224;
        case 0x726228u: goto label_726228;
        case 0x72622cu: goto label_72622c;
        case 0x726230u: goto label_726230;
        case 0x726234u: goto label_726234;
        case 0x726238u: goto label_726238;
        case 0x72623cu: goto label_72623c;
        case 0x726240u: goto label_726240;
        case 0x726244u: goto label_726244;
        case 0x726248u: goto label_726248;
        case 0x72624cu: goto label_72624c;
        case 0x726250u: goto label_726250;
        case 0x726254u: goto label_726254;
        case 0x726258u: goto label_726258;
        case 0x72625cu: goto label_72625c;
        case 0x726260u: goto label_726260;
        case 0x726264u: goto label_726264;
        case 0x726268u: goto label_726268;
        case 0x72626cu: goto label_72626c;
        case 0x726270u: goto label_726270;
        case 0x726274u: goto label_726274;
        case 0x726278u: goto label_726278;
        case 0x72627cu: goto label_72627c;
        case 0x726280u: goto label_726280;
        case 0x726284u: goto label_726284;
        case 0x726288u: goto label_726288;
        case 0x72628cu: goto label_72628c;
        case 0x726290u: goto label_726290;
        case 0x726294u: goto label_726294;
        case 0x726298u: goto label_726298;
        case 0x72629cu: goto label_72629c;
        case 0x7262a0u: goto label_7262a0;
        case 0x7262a4u: goto label_7262a4;
        case 0x7262a8u: goto label_7262a8;
        case 0x7262acu: goto label_7262ac;
        case 0x7262b0u: goto label_7262b0;
        case 0x7262b4u: goto label_7262b4;
        case 0x7262b8u: goto label_7262b8;
        case 0x7262bcu: goto label_7262bc;
        case 0x7262c0u: goto label_7262c0;
        case 0x7262c4u: goto label_7262c4;
        case 0x7262c8u: goto label_7262c8;
        case 0x7262ccu: goto label_7262cc;
        case 0x7262d0u: goto label_7262d0;
        case 0x7262d4u: goto label_7262d4;
        case 0x7262d8u: goto label_7262d8;
        case 0x7262dcu: goto label_7262dc;
        case 0x7262e0u: goto label_7262e0;
        case 0x7262e4u: goto label_7262e4;
        case 0x7262e8u: goto label_7262e8;
        case 0x7262ecu: goto label_7262ec;
        case 0x7262f0u: goto label_7262f0;
        case 0x7262f4u: goto label_7262f4;
        case 0x7262f8u: goto label_7262f8;
        case 0x7262fcu: goto label_7262fc;
        case 0x726300u: goto label_726300;
        case 0x726304u: goto label_726304;
        case 0x726308u: goto label_726308;
        case 0x72630cu: goto label_72630c;
        case 0x726310u: goto label_726310;
        case 0x726314u: goto label_726314;
        case 0x726318u: goto label_726318;
        case 0x72631cu: goto label_72631c;
        case 0x726320u: goto label_726320;
        case 0x726324u: goto label_726324;
        case 0x726328u: goto label_726328;
        case 0x72632cu: goto label_72632c;
        case 0x726330u: goto label_726330;
        case 0x726334u: goto label_726334;
        case 0x726338u: goto label_726338;
        case 0x72633cu: goto label_72633c;
        case 0x726340u: goto label_726340;
        case 0x726344u: goto label_726344;
        case 0x726348u: goto label_726348;
        case 0x72634cu: goto label_72634c;
        case 0x726350u: goto label_726350;
        case 0x726354u: goto label_726354;
        case 0x726358u: goto label_726358;
        case 0x72635cu: goto label_72635c;
        case 0x726360u: goto label_726360;
        case 0x726364u: goto label_726364;
        case 0x726368u: goto label_726368;
        case 0x72636cu: goto label_72636c;
        case 0x726370u: goto label_726370;
        case 0x726374u: goto label_726374;
        case 0x726378u: goto label_726378;
        case 0x72637cu: goto label_72637c;
        case 0x726380u: goto label_726380;
        case 0x726384u: goto label_726384;
        case 0x726388u: goto label_726388;
        case 0x72638cu: goto label_72638c;
        case 0x726390u: goto label_726390;
        case 0x726394u: goto label_726394;
        case 0x726398u: goto label_726398;
        case 0x72639cu: goto label_72639c;
        case 0x7263a0u: goto label_7263a0;
        case 0x7263a4u: goto label_7263a4;
        case 0x7263a8u: goto label_7263a8;
        case 0x7263acu: goto label_7263ac;
        case 0x7263b0u: goto label_7263b0;
        case 0x7263b4u: goto label_7263b4;
        case 0x7263b8u: goto label_7263b8;
        case 0x7263bcu: goto label_7263bc;
        case 0x7263c0u: goto label_7263c0;
        case 0x7263c4u: goto label_7263c4;
        case 0x7263c8u: goto label_7263c8;
        case 0x7263ccu: goto label_7263cc;
        case 0x7263d0u: goto label_7263d0;
        case 0x7263d4u: goto label_7263d4;
        case 0x7263d8u: goto label_7263d8;
        case 0x7263dcu: goto label_7263dc;
        case 0x7263e0u: goto label_7263e0;
        case 0x7263e4u: goto label_7263e4;
        case 0x7263e8u: goto label_7263e8;
        case 0x7263ecu: goto label_7263ec;
        case 0x7263f0u: goto label_7263f0;
        case 0x7263f4u: goto label_7263f4;
        case 0x7263f8u: goto label_7263f8;
        case 0x7263fcu: goto label_7263fc;
        case 0x726400u: goto label_726400;
        case 0x726404u: goto label_726404;
        case 0x726408u: goto label_726408;
        case 0x72640cu: goto label_72640c;
        case 0x726410u: goto label_726410;
        case 0x726414u: goto label_726414;
        case 0x726418u: goto label_726418;
        case 0x72641cu: goto label_72641c;
        case 0x726420u: goto label_726420;
        case 0x726424u: goto label_726424;
        case 0x726428u: goto label_726428;
        case 0x72642cu: goto label_72642c;
        case 0x726430u: goto label_726430;
        case 0x726434u: goto label_726434;
        case 0x726438u: goto label_726438;
        case 0x72643cu: goto label_72643c;
        case 0x726440u: goto label_726440;
        case 0x726444u: goto label_726444;
        case 0x726448u: goto label_726448;
        case 0x72644cu: goto label_72644c;
        case 0x726450u: goto label_726450;
        case 0x726454u: goto label_726454;
        case 0x726458u: goto label_726458;
        case 0x72645cu: goto label_72645c;
        case 0x726460u: goto label_726460;
        case 0x726464u: goto label_726464;
        case 0x726468u: goto label_726468;
        case 0x72646cu: goto label_72646c;
        case 0x726470u: goto label_726470;
        case 0x726474u: goto label_726474;
        case 0x726478u: goto label_726478;
        case 0x72647cu: goto label_72647c;
        case 0x726480u: goto label_726480;
        case 0x726484u: goto label_726484;
        case 0x726488u: goto label_726488;
        case 0x72648cu: goto label_72648c;
        case 0x726490u: goto label_726490;
        case 0x726494u: goto label_726494;
        case 0x726498u: goto label_726498;
        case 0x72649cu: goto label_72649c;
        case 0x7264a0u: goto label_7264a0;
        case 0x7264a4u: goto label_7264a4;
        case 0x7264a8u: goto label_7264a8;
        case 0x7264acu: goto label_7264ac;
        case 0x7264b0u: goto label_7264b0;
        case 0x7264b4u: goto label_7264b4;
        case 0x7264b8u: goto label_7264b8;
        case 0x7264bcu: goto label_7264bc;
        case 0x7264c0u: goto label_7264c0;
        case 0x7264c4u: goto label_7264c4;
        case 0x7264c8u: goto label_7264c8;
        case 0x7264ccu: goto label_7264cc;
        case 0x7264d0u: goto label_7264d0;
        case 0x7264d4u: goto label_7264d4;
        case 0x7264d8u: goto label_7264d8;
        case 0x7264dcu: goto label_7264dc;
        case 0x7264e0u: goto label_7264e0;
        case 0x7264e4u: goto label_7264e4;
        case 0x7264e8u: goto label_7264e8;
        case 0x7264ecu: goto label_7264ec;
        case 0x7264f0u: goto label_7264f0;
        case 0x7264f4u: goto label_7264f4;
        case 0x7264f8u: goto label_7264f8;
        case 0x7264fcu: goto label_7264fc;
        case 0x726500u: goto label_726500;
        case 0x726504u: goto label_726504;
        case 0x726508u: goto label_726508;
        case 0x72650cu: goto label_72650c;
        case 0x726510u: goto label_726510;
        case 0x726514u: goto label_726514;
        case 0x726518u: goto label_726518;
        case 0x72651cu: goto label_72651c;
        case 0x726520u: goto label_726520;
        case 0x726524u: goto label_726524;
        case 0x726528u: goto label_726528;
        case 0x72652cu: goto label_72652c;
        case 0x726530u: goto label_726530;
        case 0x726534u: goto label_726534;
        case 0x726538u: goto label_726538;
        case 0x72653cu: goto label_72653c;
        case 0x726540u: goto label_726540;
        case 0x726544u: goto label_726544;
        case 0x726548u: goto label_726548;
        case 0x72654cu: goto label_72654c;
        case 0x726550u: goto label_726550;
        case 0x726554u: goto label_726554;
        case 0x726558u: goto label_726558;
        case 0x72655cu: goto label_72655c;
        case 0x726560u: goto label_726560;
        case 0x726564u: goto label_726564;
        case 0x726568u: goto label_726568;
        case 0x72656cu: goto label_72656c;
        case 0x726570u: goto label_726570;
        case 0x726574u: goto label_726574;
        case 0x726578u: goto label_726578;
        case 0x72657cu: goto label_72657c;
        case 0x726580u: goto label_726580;
        case 0x726584u: goto label_726584;
        case 0x726588u: goto label_726588;
        case 0x72658cu: goto label_72658c;
        case 0x726590u: goto label_726590;
        case 0x726594u: goto label_726594;
        case 0x726598u: goto label_726598;
        case 0x72659cu: goto label_72659c;
        case 0x7265a0u: goto label_7265a0;
        case 0x7265a4u: goto label_7265a4;
        case 0x7265a8u: goto label_7265a8;
        case 0x7265acu: goto label_7265ac;
        case 0x7265b0u: goto label_7265b0;
        case 0x7265b4u: goto label_7265b4;
        case 0x7265b8u: goto label_7265b8;
        case 0x7265bcu: goto label_7265bc;
        case 0x7265c0u: goto label_7265c0;
        case 0x7265c4u: goto label_7265c4;
        case 0x7265c8u: goto label_7265c8;
        case 0x7265ccu: goto label_7265cc;
        case 0x7265d0u: goto label_7265d0;
        case 0x7265d4u: goto label_7265d4;
        case 0x7265d8u: goto label_7265d8;
        case 0x7265dcu: goto label_7265dc;
        case 0x7265e0u: goto label_7265e0;
        case 0x7265e4u: goto label_7265e4;
        case 0x7265e8u: goto label_7265e8;
        case 0x7265ecu: goto label_7265ec;
        case 0x7265f0u: goto label_7265f0;
        case 0x7265f4u: goto label_7265f4;
        case 0x7265f8u: goto label_7265f8;
        case 0x7265fcu: goto label_7265fc;
        case 0x726600u: goto label_726600;
        case 0x726604u: goto label_726604;
        case 0x726608u: goto label_726608;
        case 0x72660cu: goto label_72660c;
        case 0x726610u: goto label_726610;
        case 0x726614u: goto label_726614;
        case 0x726618u: goto label_726618;
        case 0x72661cu: goto label_72661c;
        case 0x726620u: goto label_726620;
        case 0x726624u: goto label_726624;
        case 0x726628u: goto label_726628;
        case 0x72662cu: goto label_72662c;
        case 0x726630u: goto label_726630;
        case 0x726634u: goto label_726634;
        case 0x726638u: goto label_726638;
        case 0x72663cu: goto label_72663c;
        case 0x726640u: goto label_726640;
        case 0x726644u: goto label_726644;
        case 0x726648u: goto label_726648;
        case 0x72664cu: goto label_72664c;
        case 0x726650u: goto label_726650;
        case 0x726654u: goto label_726654;
        case 0x726658u: goto label_726658;
        case 0x72665cu: goto label_72665c;
        case 0x726660u: goto label_726660;
        case 0x726664u: goto label_726664;
        case 0x726668u: goto label_726668;
        case 0x72666cu: goto label_72666c;
        case 0x726670u: goto label_726670;
        case 0x726674u: goto label_726674;
        case 0x726678u: goto label_726678;
        case 0x72667cu: goto label_72667c;
        case 0x726680u: goto label_726680;
        case 0x726684u: goto label_726684;
        case 0x726688u: goto label_726688;
        case 0x72668cu: goto label_72668c;
        case 0x726690u: goto label_726690;
        case 0x726694u: goto label_726694;
        case 0x726698u: goto label_726698;
        case 0x72669cu: goto label_72669c;
        case 0x7266a0u: goto label_7266a0;
        case 0x7266a4u: goto label_7266a4;
        case 0x7266a8u: goto label_7266a8;
        case 0x7266acu: goto label_7266ac;
        case 0x7266b0u: goto label_7266b0;
        case 0x7266b4u: goto label_7266b4;
        case 0x7266b8u: goto label_7266b8;
        case 0x7266bcu: goto label_7266bc;
        case 0x7266c0u: goto label_7266c0;
        case 0x7266c4u: goto label_7266c4;
        case 0x7266c8u: goto label_7266c8;
        case 0x7266ccu: goto label_7266cc;
        case 0x7266d0u: goto label_7266d0;
        case 0x7266d4u: goto label_7266d4;
        case 0x7266d8u: goto label_7266d8;
        case 0x7266dcu: goto label_7266dc;
        case 0x7266e0u: goto label_7266e0;
        case 0x7266e4u: goto label_7266e4;
        case 0x7266e8u: goto label_7266e8;
        case 0x7266ecu: goto label_7266ec;
        case 0x7266f0u: goto label_7266f0;
        case 0x7266f4u: goto label_7266f4;
        case 0x7266f8u: goto label_7266f8;
        case 0x7266fcu: goto label_7266fc;
        case 0x726700u: goto label_726700;
        case 0x726704u: goto label_726704;
        case 0x726708u: goto label_726708;
        case 0x72670cu: goto label_72670c;
        case 0x726710u: goto label_726710;
        case 0x726714u: goto label_726714;
        case 0x726718u: goto label_726718;
        case 0x72671cu: goto label_72671c;
        case 0x726720u: goto label_726720;
        case 0x726724u: goto label_726724;
        case 0x726728u: goto label_726728;
        case 0x72672cu: goto label_72672c;
        case 0x726730u: goto label_726730;
        case 0x726734u: goto label_726734;
        case 0x726738u: goto label_726738;
        case 0x72673cu: goto label_72673c;
        case 0x726740u: goto label_726740;
        case 0x726744u: goto label_726744;
        case 0x726748u: goto label_726748;
        case 0x72674cu: goto label_72674c;
        case 0x726750u: goto label_726750;
        case 0x726754u: goto label_726754;
        case 0x726758u: goto label_726758;
        case 0x72675cu: goto label_72675c;
        case 0x726760u: goto label_726760;
        case 0x726764u: goto label_726764;
        case 0x726768u: goto label_726768;
        case 0x72676cu: goto label_72676c;
        case 0x726770u: goto label_726770;
        case 0x726774u: goto label_726774;
        case 0x726778u: goto label_726778;
        case 0x72677cu: goto label_72677c;
        case 0x726780u: goto label_726780;
        case 0x726784u: goto label_726784;
        case 0x726788u: goto label_726788;
        case 0x72678cu: goto label_72678c;
        case 0x726790u: goto label_726790;
        case 0x726794u: goto label_726794;
        case 0x726798u: goto label_726798;
        case 0x72679cu: goto label_72679c;
        case 0x7267a0u: goto label_7267a0;
        case 0x7267a4u: goto label_7267a4;
        case 0x7267a8u: goto label_7267a8;
        case 0x7267acu: goto label_7267ac;
        case 0x7267b0u: goto label_7267b0;
        case 0x7267b4u: goto label_7267b4;
        case 0x7267b8u: goto label_7267b8;
        case 0x7267bcu: goto label_7267bc;
        case 0x7267c0u: goto label_7267c0;
        case 0x7267c4u: goto label_7267c4;
        case 0x7267c8u: goto label_7267c8;
        case 0x7267ccu: goto label_7267cc;
        case 0x7267d0u: goto label_7267d0;
        case 0x7267d4u: goto label_7267d4;
        case 0x7267d8u: goto label_7267d8;
        case 0x7267dcu: goto label_7267dc;
        case 0x7267e0u: goto label_7267e0;
        case 0x7267e4u: goto label_7267e4;
        case 0x7267e8u: goto label_7267e8;
        case 0x7267ecu: goto label_7267ec;
        case 0x7267f0u: goto label_7267f0;
        case 0x7267f4u: goto label_7267f4;
        case 0x7267f8u: goto label_7267f8;
        case 0x7267fcu: goto label_7267fc;
        case 0x726800u: goto label_726800;
        case 0x726804u: goto label_726804;
        case 0x726808u: goto label_726808;
        case 0x72680cu: goto label_72680c;
        case 0x726810u: goto label_726810;
        case 0x726814u: goto label_726814;
        case 0x726818u: goto label_726818;
        case 0x72681cu: goto label_72681c;
        case 0x726820u: goto label_726820;
        case 0x726824u: goto label_726824;
        case 0x726828u: goto label_726828;
        case 0x72682cu: goto label_72682c;
        case 0x726830u: goto label_726830;
        case 0x726834u: goto label_726834;
        case 0x726838u: goto label_726838;
        case 0x72683cu: goto label_72683c;
        case 0x726840u: goto label_726840;
        case 0x726844u: goto label_726844;
        case 0x726848u: goto label_726848;
        case 0x72684cu: goto label_72684c;
        case 0x726850u: goto label_726850;
        case 0x726854u: goto label_726854;
        case 0x726858u: goto label_726858;
        case 0x72685cu: goto label_72685c;
        case 0x726860u: goto label_726860;
        case 0x726864u: goto label_726864;
        case 0x726868u: goto label_726868;
        case 0x72686cu: goto label_72686c;
        case 0x726870u: goto label_726870;
        case 0x726874u: goto label_726874;
        case 0x726878u: goto label_726878;
        case 0x72687cu: goto label_72687c;
        case 0x726880u: goto label_726880;
        case 0x726884u: goto label_726884;
        case 0x726888u: goto label_726888;
        case 0x72688cu: goto label_72688c;
        case 0x726890u: goto label_726890;
        case 0x726894u: goto label_726894;
        case 0x726898u: goto label_726898;
        case 0x72689cu: goto label_72689c;
        case 0x7268a0u: goto label_7268a0;
        case 0x7268a4u: goto label_7268a4;
        case 0x7268a8u: goto label_7268a8;
        case 0x7268acu: goto label_7268ac;
        case 0x7268b0u: goto label_7268b0;
        case 0x7268b4u: goto label_7268b4;
        case 0x7268b8u: goto label_7268b8;
        case 0x7268bcu: goto label_7268bc;
        case 0x7268c0u: goto label_7268c0;
        case 0x7268c4u: goto label_7268c4;
        case 0x7268c8u: goto label_7268c8;
        case 0x7268ccu: goto label_7268cc;
        case 0x7268d0u: goto label_7268d0;
        case 0x7268d4u: goto label_7268d4;
        case 0x7268d8u: goto label_7268d8;
        case 0x7268dcu: goto label_7268dc;
        case 0x7268e0u: goto label_7268e0;
        case 0x7268e4u: goto label_7268e4;
        case 0x7268e8u: goto label_7268e8;
        case 0x7268ecu: goto label_7268ec;
        case 0x7268f0u: goto label_7268f0;
        case 0x7268f4u: goto label_7268f4;
        case 0x7268f8u: goto label_7268f8;
        case 0x7268fcu: goto label_7268fc;
        case 0x726900u: goto label_726900;
        case 0x726904u: goto label_726904;
        case 0x726908u: goto label_726908;
        case 0x72690cu: goto label_72690c;
        case 0x726910u: goto label_726910;
        case 0x726914u: goto label_726914;
        case 0x726918u: goto label_726918;
        case 0x72691cu: goto label_72691c;
        case 0x726920u: goto label_726920;
        case 0x726924u: goto label_726924;
        case 0x726928u: goto label_726928;
        case 0x72692cu: goto label_72692c;
        case 0x726930u: goto label_726930;
        case 0x726934u: goto label_726934;
        case 0x726938u: goto label_726938;
        case 0x72693cu: goto label_72693c;
        case 0x726940u: goto label_726940;
        case 0x726944u: goto label_726944;
        case 0x726948u: goto label_726948;
        case 0x72694cu: goto label_72694c;
        case 0x726950u: goto label_726950;
        case 0x726954u: goto label_726954;
        case 0x726958u: goto label_726958;
        case 0x72695cu: goto label_72695c;
        case 0x726960u: goto label_726960;
        case 0x726964u: goto label_726964;
        case 0x726968u: goto label_726968;
        case 0x72696cu: goto label_72696c;
        case 0x726970u: goto label_726970;
        case 0x726974u: goto label_726974;
        case 0x726978u: goto label_726978;
        case 0x72697cu: goto label_72697c;
        case 0x726980u: goto label_726980;
        case 0x726984u: goto label_726984;
        case 0x726988u: goto label_726988;
        case 0x72698cu: goto label_72698c;
        case 0x726990u: goto label_726990;
        case 0x726994u: goto label_726994;
        case 0x726998u: goto label_726998;
        case 0x72699cu: goto label_72699c;
        case 0x7269a0u: goto label_7269a0;
        case 0x7269a4u: goto label_7269a4;
        case 0x7269a8u: goto label_7269a8;
        case 0x7269acu: goto label_7269ac;
        case 0x7269b0u: goto label_7269b0;
        case 0x7269b4u: goto label_7269b4;
        case 0x7269b8u: goto label_7269b8;
        case 0x7269bcu: goto label_7269bc;
        case 0x7269c0u: goto label_7269c0;
        case 0x7269c4u: goto label_7269c4;
        case 0x7269c8u: goto label_7269c8;
        case 0x7269ccu: goto label_7269cc;
        case 0x7269d0u: goto label_7269d0;
        case 0x7269d4u: goto label_7269d4;
        case 0x7269d8u: goto label_7269d8;
        case 0x7269dcu: goto label_7269dc;
        case 0x7269e0u: goto label_7269e0;
        case 0x7269e4u: goto label_7269e4;
        case 0x7269e8u: goto label_7269e8;
        case 0x7269ecu: goto label_7269ec;
        case 0x7269f0u: goto label_7269f0;
        case 0x7269f4u: goto label_7269f4;
        case 0x7269f8u: goto label_7269f8;
        case 0x7269fcu: goto label_7269fc;
        case 0x726a00u: goto label_726a00;
        case 0x726a04u: goto label_726a04;
        case 0x726a08u: goto label_726a08;
        case 0x726a0cu: goto label_726a0c;
        case 0x726a10u: goto label_726a10;
        case 0x726a14u: goto label_726a14;
        case 0x726a18u: goto label_726a18;
        case 0x726a1cu: goto label_726a1c;
        case 0x726a20u: goto label_726a20;
        case 0x726a24u: goto label_726a24;
        case 0x726a28u: goto label_726a28;
        case 0x726a2cu: goto label_726a2c;
        case 0x726a30u: goto label_726a30;
        case 0x726a34u: goto label_726a34;
        case 0x726a38u: goto label_726a38;
        case 0x726a3cu: goto label_726a3c;
        case 0x726a40u: goto label_726a40;
        case 0x726a44u: goto label_726a44;
        case 0x726a48u: goto label_726a48;
        case 0x726a4cu: goto label_726a4c;
        case 0x726a50u: goto label_726a50;
        case 0x726a54u: goto label_726a54;
        case 0x726a58u: goto label_726a58;
        case 0x726a5cu: goto label_726a5c;
        case 0x726a60u: goto label_726a60;
        case 0x726a64u: goto label_726a64;
        case 0x726a68u: goto label_726a68;
        case 0x726a6cu: goto label_726a6c;
        case 0x726a70u: goto label_726a70;
        case 0x726a74u: goto label_726a74;
        case 0x726a78u: goto label_726a78;
        case 0x726a7cu: goto label_726a7c;
        case 0x726a80u: goto label_726a80;
        case 0x726a84u: goto label_726a84;
        case 0x726a88u: goto label_726a88;
        case 0x726a8cu: goto label_726a8c;
        case 0x726a90u: goto label_726a90;
        case 0x726a94u: goto label_726a94;
        case 0x726a98u: goto label_726a98;
        case 0x726a9cu: goto label_726a9c;
        case 0x726aa0u: goto label_726aa0;
        case 0x726aa4u: goto label_726aa4;
        case 0x726aa8u: goto label_726aa8;
        case 0x726aacu: goto label_726aac;
        case 0x726ab0u: goto label_726ab0;
        case 0x726ab4u: goto label_726ab4;
        case 0x726ab8u: goto label_726ab8;
        case 0x726abcu: goto label_726abc;
        case 0x726ac0u: goto label_726ac0;
        case 0x726ac4u: goto label_726ac4;
        case 0x726ac8u: goto label_726ac8;
        case 0x726accu: goto label_726acc;
        case 0x726ad0u: goto label_726ad0;
        case 0x726ad4u: goto label_726ad4;
        case 0x726ad8u: goto label_726ad8;
        case 0x726adcu: goto label_726adc;
        case 0x726ae0u: goto label_726ae0;
        case 0x726ae4u: goto label_726ae4;
        case 0x726ae8u: goto label_726ae8;
        case 0x726aecu: goto label_726aec;
        case 0x726af0u: goto label_726af0;
        case 0x726af4u: goto label_726af4;
        case 0x726af8u: goto label_726af8;
        case 0x726afcu: goto label_726afc;
        case 0x726b00u: goto label_726b00;
        case 0x726b04u: goto label_726b04;
        case 0x726b08u: goto label_726b08;
        case 0x726b0cu: goto label_726b0c;
        case 0x726b10u: goto label_726b10;
        case 0x726b14u: goto label_726b14;
        case 0x726b18u: goto label_726b18;
        case 0x726b1cu: goto label_726b1c;
        case 0x726b20u: goto label_726b20;
        case 0x726b24u: goto label_726b24;
        case 0x726b28u: goto label_726b28;
        case 0x726b2cu: goto label_726b2c;
        case 0x726b30u: goto label_726b30;
        case 0x726b34u: goto label_726b34;
        case 0x726b38u: goto label_726b38;
        case 0x726b3cu: goto label_726b3c;
        case 0x726b40u: goto label_726b40;
        case 0x726b44u: goto label_726b44;
        case 0x726b48u: goto label_726b48;
        case 0x726b4cu: goto label_726b4c;
        case 0x726b50u: goto label_726b50;
        case 0x726b54u: goto label_726b54;
        case 0x726b58u: goto label_726b58;
        case 0x726b5cu: goto label_726b5c;
        case 0x726b60u: goto label_726b60;
        case 0x726b64u: goto label_726b64;
        case 0x726b68u: goto label_726b68;
        case 0x726b6cu: goto label_726b6c;
        case 0x726b70u: goto label_726b70;
        case 0x726b74u: goto label_726b74;
        case 0x726b78u: goto label_726b78;
        case 0x726b7cu: goto label_726b7c;
        case 0x726b80u: goto label_726b80;
        case 0x726b84u: goto label_726b84;
        case 0x726b88u: goto label_726b88;
        case 0x726b8cu: goto label_726b8c;
        case 0x726b90u: goto label_726b90;
        case 0x726b94u: goto label_726b94;
        case 0x726b98u: goto label_726b98;
        case 0x726b9cu: goto label_726b9c;
        case 0x726ba0u: goto label_726ba0;
        case 0x726ba4u: goto label_726ba4;
        case 0x726ba8u: goto label_726ba8;
        case 0x726bacu: goto label_726bac;
        case 0x726bb0u: goto label_726bb0;
        case 0x726bb4u: goto label_726bb4;
        case 0x726bb8u: goto label_726bb8;
        case 0x726bbcu: goto label_726bbc;
        case 0x726bc0u: goto label_726bc0;
        case 0x726bc4u: goto label_726bc4;
        case 0x726bc8u: goto label_726bc8;
        case 0x726bccu: goto label_726bcc;
        case 0x726bd0u: goto label_726bd0;
        case 0x726bd4u: goto label_726bd4;
        case 0x726bd8u: goto label_726bd8;
        case 0x726bdcu: goto label_726bdc;
        case 0x726be0u: goto label_726be0;
        case 0x726be4u: goto label_726be4;
        case 0x726be8u: goto label_726be8;
        case 0x726becu: goto label_726bec;
        case 0x726bf0u: goto label_726bf0;
        case 0x726bf4u: goto label_726bf4;
        case 0x726bf8u: goto label_726bf8;
        case 0x726bfcu: goto label_726bfc;
        case 0x726c00u: goto label_726c00;
        case 0x726c04u: goto label_726c04;
        default: break;
    }

    ctx->pc = 0x726020u;

label_726020:
    // 0x726020: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x726020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_726024:
    // 0x726024: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x726024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_726028:
    // 0x726028: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x726028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_72602c:
    // 0x72602c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x72602cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_726030:
    // 0x726030: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x726030u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_726034:
    // 0x726034: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x726034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_726038:
    // 0x726038: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x726038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_72603c:
    // 0x72603c: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x72603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_726040:
    // 0x726040: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x726040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_726044:
    // 0x726044: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x726044u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726048:
    // 0x726048: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x726048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_72604c:
    // 0x72604c: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x72604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_726050:
    // 0x726050: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x726050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_726054:
    // 0x726054: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x726054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_726058:
    // 0x726058: 0xe7b50178  swc1        $f21, 0x178($sp)
    ctx->pc = 0x726058u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
label_72605c:
    // 0x72605c: 0xe7b40170  swc1        $f20, 0x170($sp)
    ctx->pc = 0x72605cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
label_726060:
    // 0x726060: 0xc1c8b34  jal         func_722CD0
label_726064:
    if (ctx->pc == 0x726064u) {
        ctx->pc = 0x726064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726060u;
        // 0x726064: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726068u;
        goto label_726068;
    }
    ctx->pc = 0x726060u;
    SET_GPR_U32(ctx, 31, 0x726068u);
    ctx->pc = 0x726064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726060u;
    // 0x726064: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x726060u, 0x726068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726068u;
label_726068:
    // 0x726068: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x726068u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72606c:
    // 0x72606c: 0xc1cab88  jal         func_72AE20
label_726070:
    if (ctx->pc == 0x726070u) {
        ctx->pc = 0x726070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72606Cu;
        // 0x726070: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726074u;
        goto label_726074;
    }
    ctx->pc = 0x72606Cu;
    SET_GPR_U32(ctx, 31, 0x726074u);
    ctx->pc = 0x726070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72606Cu;
    // 0x726070: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x72606Cu, 0x726074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726074u;
label_726074:
    // 0x726074: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x726074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_726078:
    // 0x726078: 0xc1ca928  jal         func_72A4A0
label_72607c:
    if (ctx->pc == 0x72607Cu) {
        ctx->pc = 0x72607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726078u;
        // 0x72607c: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726080u;
        goto label_726080;
    }
    ctx->pc = 0x726078u;
    SET_GPR_U32(ctx, 31, 0x726080u);
    ctx->pc = 0x72607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726078u;
    // 0x72607c: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x726078u, 0x726080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726080u;
label_726080:
    // 0x726080: 0xc14748a  jal         func_51D228
label_726084:
    if (ctx->pc == 0x726084u) {
        ctx->pc = 0x726088u;
        goto label_726088;
    }
    ctx->pc = 0x726080u;
    SET_GPR_U32(ctx, 31, 0x726088u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x726080u, 0x726088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726088u;
label_726088:
    // 0x726088: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x726088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72608c:
    // 0x72608c: 0x5660000b  bnel        $s3, $zero, . + 4 + (0xB << 2)
label_726090:
    if (ctx->pc == 0x726090u) {
        ctx->pc = 0x726090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72608Cu;
        // 0x726090: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726094u;
        goto label_726094;
    }
    ctx->pc = 0x72608Cu;
    {
        const bool branch_taken_0x72608c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x72608c) {
            ctx->pc = 0x726090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72608Cu;
            // 0x726090: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7260BCu;
            goto label_7260bc;
        }
    }
    ctx->pc = 0x726094u;
label_726094:
    // 0x726094: 0xc1782b0  jal         func_5E0AC0
label_726098:
    if (ctx->pc == 0x726098u) {
        ctx->pc = 0x72609Cu;
        goto label_72609c;
    }
    ctx->pc = 0x726094u;
    SET_GPR_U32(ctx, 31, 0x72609Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726094u, 0x72609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72609Cu;
label_72609c:
    // 0x72609c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72609cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7260a0:
    // 0x7260a0: 0xc1c8d4c  jal         func_723530
label_7260a4:
    if (ctx->pc == 0x7260A4u) {
        ctx->pc = 0x7260A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7260A0u;
        // 0x7260a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7260A8u;
        goto label_7260a8;
    }
    ctx->pc = 0x7260A0u;
    SET_GPR_U32(ctx, 31, 0x7260A8u);
    ctx->pc = 0x7260A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7260A0u;
    // 0x7260a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x7260A0u, 0x7260A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7260A8u;
label_7260a8:
    // 0x7260a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7260a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7260ac:
    // 0x7260ac: 0xc1caf56  jal         func_72BD58
label_7260b0:
    if (ctx->pc == 0x7260B0u) {
        ctx->pc = 0x7260B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7260ACu;
        // 0x7260b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7260B4u;
        goto label_7260b4;
    }
    ctx->pc = 0x7260ACu;
    SET_GPR_U32(ctx, 31, 0x7260B4u);
    ctx->pc = 0x7260B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7260ACu;
    // 0x7260b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7260ACu, 0x7260B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7260B4u;
label_7260b4:
    // 0x7260b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7260b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7260b8:
    // 0x7260b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7260b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7260bc:
    // 0x7260bc: 0xc1cb93c  jal         func_72E4F0
label_7260c0:
    if (ctx->pc == 0x7260C0u) {
        ctx->pc = 0x7260C4u;
        goto label_7260c4;
    }
    ctx->pc = 0x7260BCu;
    SET_GPR_U32(ctx, 31, 0x7260C4u);
    ctx->pc = 0x72E4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E4F0u, 0x7260BCu, 0x7260C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7260C4u;
label_7260c4:
    // 0x7260c4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7260c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7260c8:
    // 0x7260c8: 0xc1caf7a  jal         func_72BDE8
label_7260cc:
    if (ctx->pc == 0x7260CCu) {
        ctx->pc = 0x7260CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7260C8u;
        // 0x7260cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7260D0u;
        goto label_7260d0;
    }
    ctx->pc = 0x7260C8u;
    SET_GPR_U32(ctx, 31, 0x7260D0u);
    ctx->pc = 0x7260CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7260C8u;
    // 0x7260cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x7260C8u, 0x7260D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7260D0u;
label_7260d0:
    // 0x7260d0: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x7260d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_7260d4:
    // 0x7260d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7260d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7260d8:
    // 0x7260d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7260d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7260dc:
    // 0x7260dc: 0xc1cba30  jal         func_72E8C0
label_7260e0:
    if (ctx->pc == 0x7260E0u) {
        ctx->pc = 0x7260E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7260DCu;
        // 0x7260e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7260E4u;
        goto label_7260e4;
    }
    ctx->pc = 0x7260DCu;
    SET_GPR_U32(ctx, 31, 0x7260E4u);
    ctx->pc = 0x7260E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7260DCu;
    // 0x7260e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x7260DCu, 0x7260E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7260E4u;
label_7260e4:
    // 0x7260e4: 0xc1caace  jal         func_72AB38
label_7260e8:
    if (ctx->pc == 0x7260E8u) {
        ctx->pc = 0x7260E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7260E4u;
        // 0x7260e8: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7260ECu;
        goto label_7260ec;
    }
    ctx->pc = 0x7260E4u;
    SET_GPR_U32(ctx, 31, 0x7260ECu);
    ctx->pc = 0x7260E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7260E4u;
    // 0x7260e8: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x7260E4u, 0x7260ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7260ECu;
label_7260ec:
    // 0x7260ec: 0x27b000a8  addiu       $s0, $sp, 0xA8
    ctx->pc = 0x7260ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_7260f0:
    // 0x7260f0: 0xc1782b0  jal         func_5E0AC0
label_7260f4:
    if (ctx->pc == 0x7260F4u) {
        ctx->pc = 0x7260F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7260F0u;
        // 0x7260f4: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7260F8u;
        goto label_7260f8;
    }
    ctx->pc = 0x7260F0u;
    SET_GPR_U32(ctx, 31, 0x7260F8u);
    ctx->pc = 0x7260F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7260F0u;
    // 0x7260f4: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7260F0u, 0x7260F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7260F8u;
label_7260f8:
    // 0x7260f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7260f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7260fc:
    // 0x7260fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7260fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726100:
    // 0x726100: 0xc1ca930  jal         func_72A4C0
label_726104:
    if (ctx->pc == 0x726104u) {
        ctx->pc = 0x726104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726100u;
        // 0x726104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726108u;
        goto label_726108;
    }
    ctx->pc = 0x726100u;
    SET_GPR_U32(ctx, 31, 0x726108u);
    ctx->pc = 0x726104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726100u;
    // 0x726104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x726100u, 0x726108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726108u;
label_726108:
    // 0x726108: 0xc1cab5e  jal         func_72AD78
label_72610c:
    if (ctx->pc == 0x72610Cu) {
        ctx->pc = 0x72610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726108u;
        // 0x72610c: 0x27a400ac  addiu       $a0, $sp, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726110u;
        goto label_726110;
    }
    ctx->pc = 0x726108u;
    SET_GPR_U32(ctx, 31, 0x726110u);
    ctx->pc = 0x72610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726108u;
    // 0x72610c: 0x27a400ac  addiu       $a0, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x726108u, 0x726110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726110u;
label_726110:
    // 0x726110: 0xc1cad00  jal         func_72B400
label_726114:
    if (ctx->pc == 0x726114u) {
        ctx->pc = 0x726114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726110u;
        // 0x726114: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726118u;
        goto label_726118;
    }
    ctx->pc = 0x726110u;
    SET_GPR_U32(ctx, 31, 0x726118u);
    ctx->pc = 0x726114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726110u;
    // 0x726114: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x726110u, 0x726118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726118u;
label_726118:
    // 0x726118: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x726118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
label_72611c:
    // 0x72611c: 0x12600026  beqz        $s3, . + 4 + (0x26 << 2)
label_726120:
    if (ctx->pc == 0x726120u) {
        ctx->pc = 0x726120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72611Cu;
        // 0x726120: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726124u;
        goto label_726124;
    }
    ctx->pc = 0x72611Cu;
    {
        const bool branch_taken_0x72611c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x726120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72611Cu;
        // 0x726120: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72611c) {
            ctx->pc = 0x7261B8u;
            goto label_7261b8;
        }
    }
    ctx->pc = 0x726124u;
label_726124:
    // 0x726124: 0xc17819c  jal         func_5E0670
label_726128:
    if (ctx->pc == 0x726128u) {
        ctx->pc = 0x72612Cu;
        goto label_72612c;
    }
    ctx->pc = 0x726124u;
    SET_GPR_U32(ctx, 31, 0x72612Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x726124u, 0x72612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72612Cu;
label_72612c:
    // 0x72612c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72612cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_726130:
    // 0x726130: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x726130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_726134:
    // 0x726134: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x726134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_726138:
    // 0x726138: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x726138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_72613c:
    // 0x72613c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x72613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_726140:
    // 0x726140: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x726140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_726144:
    // 0x726144: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x726144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_726148:
    // 0x726148: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x726148u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_72614c:
    // 0x72614c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72614cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_726150:
    // 0x726150: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x726150u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_726154:
    // 0x726154: 0xc1c597c  jal         func_7165F0
label_726158:
    if (ctx->pc == 0x726158u) {
        ctx->pc = 0x72615Cu;
        goto label_72615c;
    }
    ctx->pc = 0x726154u;
    SET_GPR_U32(ctx, 31, 0x72615Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x726154u, 0x72615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72615Cu;
label_72615c:
    // 0x72615c: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x72615cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_726160:
    // 0x726160: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x726160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_726164:
    // 0x726164: 0x4490a800  mtc1        $s0, $f21
    ctx->pc = 0x726164u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_726168:
    // 0x726168: 0x0  nop
    ctx->pc = 0x726168u;
    // NOP
label_72616c:
    // 0x72616c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x72616cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_726170:
    // 0x726170: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x726170u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_726174:
    // 0x726174: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x726174u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_726178:
    // 0x726178: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x726178u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
label_72617c:
    // 0x72617c: 0xc173f22  jal         func_5CFC88
label_726180:
    if (ctx->pc == 0x726180u) {
        ctx->pc = 0x726180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72617Cu;
        // 0x726180: 0x27b200b4  addiu       $s2, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726184u;
        goto label_726184;
    }
    ctx->pc = 0x72617Cu;
    SET_GPR_U32(ctx, 31, 0x726184u);
    ctx->pc = 0x726180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72617Cu;
    // 0x726180: 0x27b200b4  addiu       $s2, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x72617Cu, 0x726184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726184u;
label_726184:
    // 0x726184: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x726184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_726188:
    // 0x726188: 0xc1c8d7e  jal         func_7235F8
label_72618c:
    if (ctx->pc == 0x72618Cu) {
        ctx->pc = 0x72618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726188u;
        // 0x72618c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726190u;
        goto label_726190;
    }
    ctx->pc = 0x726188u;
    SET_GPR_U32(ctx, 31, 0x726190u);
    ctx->pc = 0x72618Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726188u;
    // 0x72618c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7235F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7235F8u, 0x726188u, 0x726190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726190u;
label_726190:
    // 0x726190: 0x4491a000  mtc1        $s1, $f20
    ctx->pc = 0x726190u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_726194:
    // 0x726194: 0x0  nop
    ctx->pc = 0x726194u;
    // NOP
label_726198:
    // 0x726198: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x726198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_72619c:
    // 0x72619c: 0xc1c8cc8  jal         func_723320
label_7261a0:
    if (ctx->pc == 0x7261A0u) {
        ctx->pc = 0x7261A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72619Cu;
        // 0x7261a0: 0x27b000b8  addiu       $s0, $sp, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261A4u;
        goto label_7261a4;
    }
    ctx->pc = 0x72619Cu;
    SET_GPR_U32(ctx, 31, 0x7261A4u);
    ctx->pc = 0x7261A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72619Cu;
    // 0x7261a0: 0x27b000b8  addiu       $s0, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723320u, 0x72619Cu, 0x7261A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7261A4u;
label_7261a4:
    // 0x7261a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7261a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7261a8:
    // 0x7261a8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7261a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_7261ac:
    // 0x7261ac: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x7261acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_7261b0:
    // 0x7261b0: 0xc1ca988  jal         func_72A620
label_7261b4:
    if (ctx->pc == 0x7261B4u) {
        ctx->pc = 0x7261B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261B0u;
        // 0x7261b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261B8u;
        goto label_7261b8;
    }
    ctx->pc = 0x7261B0u;
    SET_GPR_U32(ctx, 31, 0x7261B8u);
    ctx->pc = 0x7261B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7261B0u;
    // 0x7261b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x7261B0u, 0x7261B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7261B8u;
label_7261b8:
    // 0x7261b8: 0xc68c0008  lwc1        $f12, 0x8($s4)
    ctx->pc = 0x7261b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7261bc:
    // 0x7261bc: 0xc1cac74  jal         func_72B1D0
label_7261c0:
    if (ctx->pc == 0x7261C0u) {
        ctx->pc = 0x7261C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261BCu;
        // 0x7261c0: 0x27a400bc  addiu       $a0, $sp, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261C4u;
        goto label_7261c4;
    }
    ctx->pc = 0x7261BCu;
    SET_GPR_U32(ctx, 31, 0x7261C4u);
    ctx->pc = 0x7261C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7261BCu;
    // 0x7261c0: 0x27a400bc  addiu       $a0, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x7261BCu, 0x7261C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7261C4u;
label_7261c4:
    // 0x7261c4: 0x96830020  lhu         $v1, 0x20($s4)
    ctx->pc = 0x7261c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
label_7261c8:
    // 0x7261c8: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x7261c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_7261cc:
    // 0x7261cc: 0x1062013a  beq         $v1, $v0, . + 4 + (0x13A << 2)
label_7261d0:
    if (ctx->pc == 0x7261D0u) {
        ctx->pc = 0x7261D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261CCu;
        // 0x7261d0: 0x2862005c  slti        $v0, $v1, 0x5C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261D4u;
        goto label_7261d4;
    }
    ctx->pc = 0x7261CCu;
    {
        const bool branch_taken_0x7261cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7261D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261CCu;
        // 0x7261d0: 0x2862005c  slti        $v0, $v1, 0x5C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7261cc) {
            ctx->pc = 0x7266B8u;
            goto label_7266b8;
        }
    }
    ctx->pc = 0x7261D4u;
label_7261d4:
    // 0x7261d4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_7261d8:
    if (ctx->pc == 0x7261D8u) {
        ctx->pc = 0x7261D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261D4u;
        // 0x7261d8: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261DCu;
        goto label_7261dc;
    }
    ctx->pc = 0x7261D4u;
    {
        const bool branch_taken_0x7261d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7261D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261D4u;
        // 0x7261d8: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7261d4) {
            ctx->pc = 0x726220u;
            goto label_726220;
        }
    }
    ctx->pc = 0x7261DCu;
label_7261dc:
    // 0x7261dc: 0x1062021f  beq         $v1, $v0, . + 4 + (0x21F << 2)
label_7261e0:
    if (ctx->pc == 0x7261E0u) {
        ctx->pc = 0x7261E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261DCu;
        // 0x7261e0: 0x28620025  slti        $v0, $v1, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261E4u;
        goto label_7261e4;
    }
    ctx->pc = 0x7261DCu;
    {
        const bool branch_taken_0x7261dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7261E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261DCu;
        // 0x7261e0: 0x28620025  slti        $v0, $v1, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7261dc) {
            ctx->pc = 0x726A5Cu;
            goto label_726a5c;
        }
    }
    ctx->pc = 0x7261E4u;
label_7261e4:
    // 0x7261e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7261e8:
    if (ctx->pc == 0x7261E8u) {
        ctx->pc = 0x7261E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261E4u;
        // 0x7261e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261ECu;
        goto label_7261ec;
    }
    ctx->pc = 0x7261E4u;
    {
        const bool branch_taken_0x7261e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7261E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261E4u;
        // 0x7261e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7261e4) {
            ctx->pc = 0x726204u;
            goto label_726204;
        }
    }
    ctx->pc = 0x7261ECu;
label_7261ec:
    // 0x7261ec: 0x10620277  beq         $v1, $v0, . + 4 + (0x277 << 2)
label_7261f0:
    if (ctx->pc == 0x7261F0u) {
        ctx->pc = 0x7261F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261ECu;
        // 0x7261f0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261F4u;
        goto label_7261f4;
    }
    ctx->pc = 0x7261ECu;
    {
        const bool branch_taken_0x7261ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7261F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261ECu;
        // 0x7261f0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7261ec) {
            ctx->pc = 0x726BCCu;
            goto label_726bcc;
        }
    }
    ctx->pc = 0x7261F4u;
label_7261f4:
    // 0x7261f4: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
label_7261f8:
    if (ctx->pc == 0x7261F8u) {
        ctx->pc = 0x7261F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261F4u;
        // 0x7261f8: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7261FCu;
        goto label_7261fc;
    }
    ctx->pc = 0x7261F4u;
    {
        const bool branch_taken_0x7261f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7261F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261F4u;
        // 0x7261f8: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7261f4) {
            ctx->pc = 0x726384u;
            goto label_726384;
        }
    }
    ctx->pc = 0x7261FCu;
label_7261fc:
    // 0x7261fc: 0x10000275  b           . + 4 + (0x275 << 2)
label_726200:
    if (ctx->pc == 0x726200u) {
        ctx->pc = 0x726200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261FCu;
        // 0x726200: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726204u;
        goto label_726204;
    }
    ctx->pc = 0x7261FCu;
    {
        const bool branch_taken_0x7261fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7261FCu;
        // 0x726200: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7261fc) {
            ctx->pc = 0x726BD4u;
            goto label_726bd4;
        }
    }
    ctx->pc = 0x726204u;
label_726204:
    // 0x726204: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x726204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_726208:
    // 0x726208: 0x106200f1  beq         $v1, $v0, . + 4 + (0xF1 << 2)
label_72620c:
    if (ctx->pc == 0x72620Cu) {
        ctx->pc = 0x72620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726208u;
        // 0x72620c: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726210u;
        goto label_726210;
    }
    ctx->pc = 0x726208u;
    {
        const bool branch_taken_0x726208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726208u;
        // 0x72620c: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726208) {
            ctx->pc = 0x7265D0u;
            goto label_7265d0;
        }
    }
    ctx->pc = 0x726210u;
label_726210:
    // 0x726210: 0x106200ea  beq         $v1, $v0, . + 4 + (0xEA << 2)
label_726214:
    if (ctx->pc == 0x726214u) {
        ctx->pc = 0x726214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726210u;
        // 0x726214: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726218u;
        goto label_726218;
    }
    ctx->pc = 0x726210u;
    {
        const bool branch_taken_0x726210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726210u;
        // 0x726214: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726210) {
            ctx->pc = 0x7265BCu;
            goto label_7265bc;
        }
    }
    ctx->pc = 0x726218u;
label_726218:
    // 0x726218: 0x1000026e  b           . + 4 + (0x26E << 2)
label_72621c:
    if (ctx->pc == 0x72621Cu) {
        ctx->pc = 0x72621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726218u;
        // 0x72621c: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726220u;
        goto label_726220;
    }
    ctx->pc = 0x726218u;
    {
        const bool branch_taken_0x726218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726218u;
        // 0x72621c: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726218) {
            ctx->pc = 0x726BD4u;
            goto label_726bd4;
        }
    }
    ctx->pc = 0x726220u;
label_726220:
    // 0x726220: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x726220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_726224:
    // 0x726224: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_726228:
    if (ctx->pc == 0x726228u) {
        ctx->pc = 0x726228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726224u;
        // 0x726228: 0x2862007d  slti        $v0, $v1, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)125) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x72622Cu;
        goto label_72622c;
    }
    ctx->pc = 0x726224u;
    {
        const bool branch_taken_0x726224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726224u;
        // 0x726228: 0x2862007d  slti        $v0, $v1, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)125) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726224) {
            ctx->pc = 0x726284u;
            goto label_726284;
        }
    }
    ctx->pc = 0x72622Cu;
label_72622c:
    // 0x72622c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_726230:
    if (ctx->pc == 0x726230u) {
        ctx->pc = 0x726230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72622Cu;
        // 0x726230: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726234u;
        goto label_726234;
    }
    ctx->pc = 0x72622Cu;
    {
        const bool branch_taken_0x72622c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72622Cu;
        // 0x726230: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72622c) {
            ctx->pc = 0x72624Cu;
            goto label_72624c;
        }
    }
    ctx->pc = 0x726234u;
label_726234:
    // 0x726234: 0x10620124  beq         $v1, $v0, . + 4 + (0x124 << 2)
label_726238:
    if (ctx->pc == 0x726238u) {
        ctx->pc = 0x726238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726234u;
        // 0x726238: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72623Cu;
        goto label_72623c;
    }
    ctx->pc = 0x726234u;
    {
        const bool branch_taken_0x726234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726234u;
        // 0x726238: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726234) {
            ctx->pc = 0x7266C8u;
            goto label_7266c8;
        }
    }
    ctx->pc = 0x72623Cu;
label_72623c:
    // 0x72623c: 0x1062012c  beq         $v1, $v0, . + 4 + (0x12C << 2)
label_726240:
    if (ctx->pc == 0x726240u) {
        ctx->pc = 0x726240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72623Cu;
        // 0x726240: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726244u;
        goto label_726244;
    }
    ctx->pc = 0x72623Cu;
    {
        const bool branch_taken_0x72623c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72623Cu;
        // 0x726240: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72623c) {
            ctx->pc = 0x7266F0u;
            goto label_7266f0;
        }
    }
    ctx->pc = 0x726244u;
label_726244:
    // 0x726244: 0x10000263  b           . + 4 + (0x263 << 2)
label_726248:
    if (ctx->pc == 0x726248u) {
        ctx->pc = 0x726248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726244u;
        // 0x726248: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72624Cu;
        goto label_72624c;
    }
    ctx->pc = 0x726244u;
    {
        const bool branch_taken_0x726244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726244u;
        // 0x726248: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726244) {
            ctx->pc = 0x726BD4u;
            goto label_726bd4;
        }
    }
    ctx->pc = 0x72624Cu;
label_72624c:
    // 0x72624c: 0x24020086  addiu       $v0, $zero, 0x86
    ctx->pc = 0x72624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
label_726250:
    // 0x726250: 0x1062007e  beq         $v1, $v0, . + 4 + (0x7E << 2)
label_726254:
    if (ctx->pc == 0x726254u) {
        ctx->pc = 0x726254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726250u;
        // 0x726254: 0x28620087  slti        $v0, $v1, 0x87 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)135) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726258u;
        goto label_726258;
    }
    ctx->pc = 0x726250u;
    {
        const bool branch_taken_0x726250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726250u;
        // 0x726254: 0x28620087  slti        $v0, $v1, 0x87 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)135) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726250) {
            ctx->pc = 0x72644Cu;
            goto label_72644c;
        }
    }
    ctx->pc = 0x726258u;
label_726258:
    // 0x726258: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_72625c:
    if (ctx->pc == 0x72625Cu) {
        ctx->pc = 0x72625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726258u;
        // 0x72625c: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726260u;
        goto label_726260;
    }
    ctx->pc = 0x726258u;
    {
        const bool branch_taken_0x726258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726258u;
        // 0x72625c: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726258) {
            ctx->pc = 0x726270u;
            goto label_726270;
        }
    }
    ctx->pc = 0x726260u;
label_726260:
    // 0x726260: 0x10620093  beq         $v1, $v0, . + 4 + (0x93 << 2)
label_726264:
    if (ctx->pc == 0x726264u) {
        ctx->pc = 0x726264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726260u;
        // 0x726264: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726268u;
        goto label_726268;
    }
    ctx->pc = 0x726260u;
    {
        const bool branch_taken_0x726260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726260u;
        // 0x726264: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726260) {
            ctx->pc = 0x7264B0u;
            goto label_7264b0;
        }
    }
    ctx->pc = 0x726268u;
label_726268:
    // 0x726268: 0x1000025a  b           . + 4 + (0x25A << 2)
label_72626c:
    if (ctx->pc == 0x72626Cu) {
        ctx->pc = 0x72626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726268u;
        // 0x72626c: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726270u;
        goto label_726270;
    }
    ctx->pc = 0x726268u;
    {
        const bool branch_taken_0x726268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726268u;
        // 0x72626c: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726268) {
            ctx->pc = 0x726BD4u;
            goto label_726bd4;
        }
    }
    ctx->pc = 0x726270u;
label_726270:
    // 0x726270: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x726270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_726274:
    // 0x726274: 0x10620081  beq         $v1, $v0, . + 4 + (0x81 << 2)
label_726278:
    if (ctx->pc == 0x726278u) {
        ctx->pc = 0x726278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726274u;
        // 0x726278: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72627Cu;
        goto label_72627c;
    }
    ctx->pc = 0x726274u;
    {
        const bool branch_taken_0x726274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726274u;
        // 0x726278: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726274) {
            ctx->pc = 0x72647Cu;
            goto label_72647c;
        }
    }
    ctx->pc = 0x72627Cu;
label_72627c:
    // 0x72627c: 0x10000255  b           . + 4 + (0x255 << 2)
label_726280:
    if (ctx->pc == 0x726280u) {
        ctx->pc = 0x726280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72627Cu;
        // 0x726280: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726284u;
        goto label_726284;
    }
    ctx->pc = 0x72627Cu;
    {
        const bool branch_taken_0x72627c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72627Cu;
        // 0x726280: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72627c) {
            ctx->pc = 0x726BD4u;
            goto label_726bd4;
        }
    }
    ctx->pc = 0x726284u;
label_726284:
    // 0x726284: 0xc187750  jal         func_61DD40
label_726288:
    if (ctx->pc == 0x726288u) {
        ctx->pc = 0x72628Cu;
        goto label_72628c;
    }
    ctx->pc = 0x726284u;
    SET_GPR_U32(ctx, 31, 0x72628Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x726284u, 0x72628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72628Cu;
label_72628c:
    // 0x72628c: 0x14400250  bnez        $v0, . + 4 + (0x250 << 2)
label_726290:
    if (ctx->pc == 0x726290u) {
        ctx->pc = 0x726290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72628Cu;
        // 0x726290: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726294u;
        goto label_726294;
    }
    ctx->pc = 0x72628Cu;
    {
        const bool branch_taken_0x72628c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x726290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72628Cu;
        // 0x726290: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72628c) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x726294u;
label_726294:
    // 0x726294: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x726294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_726298:
    // 0x726298: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_72629c:
    if (ctx->pc == 0x72629Cu) {
        ctx->pc = 0x72629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726298u;
        // 0x72629c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262A0u;
        goto label_7262a0;
    }
    ctx->pc = 0x726298u;
    {
        const bool branch_taken_0x726298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726298u;
        // 0x72629c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726298) {
            ctx->pc = 0x7262B0u;
            goto label_7262b0;
        }
    }
    ctx->pc = 0x7262A0u;
label_7262a0:
    // 0x7262a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_7262a4:
    if (ctx->pc == 0x7262A4u) {
        ctx->pc = 0x7262A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262A0u;
        // 0x7262a4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262A8u;
        goto label_7262a8;
    }
    ctx->pc = 0x7262A0u;
    {
        const bool branch_taken_0x7262a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7262A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262A0u;
        // 0x7262a4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7262a0) {
            ctx->pc = 0x7262B0u;
            goto label_7262b0;
        }
    }
    ctx->pc = 0x7262A8u;
label_7262a8:
    // 0x7262a8: 0x1462024a  bne         $v1, $v0, . + 4 + (0x24A << 2)
label_7262ac:
    if (ctx->pc == 0x7262ACu) {
        ctx->pc = 0x7262ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262A8u;
        // 0x7262ac: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262B0u;
        goto label_7262b0;
    }
    ctx->pc = 0x7262A8u;
    {
        const bool branch_taken_0x7262a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7262ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262A8u;
        // 0x7262ac: 0x7bb10150  lq          $s1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7262a8) {
            ctx->pc = 0x726BD4u;
            goto label_726bd4;
        }
    }
    ctx->pc = 0x7262B0u;
label_7262b0:
    // 0x7262b0: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x7262b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_7262b4:
    // 0x7262b4: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x7262b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_7262b8:
    // 0x7262b8: 0xc14df20  jal         func_537C80
label_7262bc:
    if (ctx->pc == 0x7262BCu) {
        ctx->pc = 0x7262BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262B8u;
        // 0x7262bc: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262C0u;
        goto label_7262c0;
    }
    ctx->pc = 0x7262B8u;
    SET_GPR_U32(ctx, 31, 0x7262C0u);
    ctx->pc = 0x7262BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7262B8u;
    // 0x7262bc: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7262B8u, 0x7262C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7262C0u;
label_7262c0:
    // 0x7262c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7262c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7262c4:
    // 0x7262c4: 0xc1caf56  jal         func_72BD58
label_7262c8:
    if (ctx->pc == 0x7262C8u) {
        ctx->pc = 0x7262C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262C4u;
        // 0x7262c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262CCu;
        goto label_7262cc;
    }
    ctx->pc = 0x7262C4u;
    SET_GPR_U32(ctx, 31, 0x7262CCu);
    ctx->pc = 0x7262C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7262C4u;
    // 0x7262c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7262C4u, 0x7262CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7262CCu;
label_7262cc:
    // 0x7262cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7262ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7262d0:
    // 0x7262d0: 0xc14df20  jal         func_537C80
label_7262d4:
    if (ctx->pc == 0x7262D4u) {
        ctx->pc = 0x7262D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262D0u;
        // 0x7262d4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262D8u;
        goto label_7262d8;
    }
    ctx->pc = 0x7262D0u;
    SET_GPR_U32(ctx, 31, 0x7262D8u);
    ctx->pc = 0x7262D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7262D0u;
    // 0x7262d4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7262D0u, 0x7262D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7262D8u;
label_7262d8:
    // 0x7262d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7262d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7262dc:
    // 0x7262dc: 0xc1caf56  jal         func_72BD58
label_7262e0:
    if (ctx->pc == 0x7262E0u) {
        ctx->pc = 0x7262E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262DCu;
        // 0x7262e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262E4u;
        goto label_7262e4;
    }
    ctx->pc = 0x7262DCu;
    SET_GPR_U32(ctx, 31, 0x7262E4u);
    ctx->pc = 0x7262E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7262DCu;
    // 0x7262e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7262DCu, 0x7262E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7262E4u;
label_7262e4:
    // 0x7262e4: 0x12600239  beqz        $s3, . + 4 + (0x239 << 2)
label_7262e8:
    if (ctx->pc == 0x7262E8u) {
        ctx->pc = 0x7262E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262E4u;
        // 0x7262e8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262ECu;
        goto label_7262ec;
    }
    ctx->pc = 0x7262E4u;
    {
        const bool branch_taken_0x7262e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7262E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262E4u;
        // 0x7262e8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7262e4) {
            ctx->pc = 0x726BCCu;
            goto label_726bcc;
        }
    }
    ctx->pc = 0x7262ECu;
label_7262ec:
    // 0x7262ec: 0x12000237  beqz        $s0, . + 4 + (0x237 << 2)
label_7262f0:
    if (ctx->pc == 0x7262F0u) {
        ctx->pc = 0x7262F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262ECu;
        // 0x7262f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7262F4u;
        goto label_7262f4;
    }
    ctx->pc = 0x7262ECu;
    {
        const bool branch_taken_0x7262ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7262F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262ECu;
        // 0x7262f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7262ec) {
            ctx->pc = 0x726BCCu;
            goto label_726bcc;
        }
    }
    ctx->pc = 0x7262F4u;
label_7262f4:
    // 0x7262f4: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x7262f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_7262f8:
    // 0x7262f8: 0x50620235  beql        $v1, $v0, . + 4 + (0x235 << 2)
label_7262fc:
    if (ctx->pc == 0x7262FCu) {
        ctx->pc = 0x7262FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7262F8u;
        // 0x7262fc: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726300u;
        goto label_726300;
    }
    ctx->pc = 0x7262F8u;
    {
        const bool branch_taken_0x7262f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7262f8) {
            ctx->pc = 0x7262FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7262F8u;
            // 0x7262fc: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x726300u;
label_726300:
    // 0x726300: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x726300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_726304:
    // 0x726304: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x726304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_726308:
    // 0x726308: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x726308u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72630c:
    // 0x72630c: 0x0  nop
    ctx->pc = 0x72630cu;
    // NOP
label_726310:
    // 0x726310: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_726314:
    if (ctx->pc == 0x726314u) {
        ctx->pc = 0x726314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726310u;
        // 0x726314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726318u;
        goto label_726318;
    }
    ctx->pc = 0x726310u;
    {
        const bool branch_taken_0x726310 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x726314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726310u;
        // 0x726314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726310) {
            ctx->pc = 0x726320u;
            goto label_726320;
        }
    }
    ctx->pc = 0x726318u;
label_726318:
    // 0x726318: 0x10000005  b           . + 4 + (0x5 << 2)
label_72631c:
    if (ctx->pc == 0x72631Cu) {
        ctx->pc = 0x72631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726318u;
        // 0x72631c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726320u;
        goto label_726320;
    }
    ctx->pc = 0x726318u;
    {
        const bool branch_taken_0x726318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726318u;
        // 0x72631c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726318) {
            ctx->pc = 0x726330u;
            goto label_726330;
        }
    }
    ctx->pc = 0x726320u;
label_726320:
    // 0x726320: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x726320u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_726324:
    // 0x726324: 0x0  nop
    ctx->pc = 0x726324u;
    // NOP
label_726328:
    // 0x726328: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_72632c:
    if (ctx->pc == 0x72632Cu) {
        ctx->pc = 0x72632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726328u;
        // 0x72632c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726330u;
        goto label_726330;
    }
    ctx->pc = 0x726328u;
    {
        const bool branch_taken_0x726328 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x726328) {
            ctx->pc = 0x72632Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726328u;
            // 0x72632c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x726330u;
            goto label_726330;
        }
    }
    ctx->pc = 0x726330u;
label_726330:
    // 0x726330: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x726330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_726334:
    // 0x726334: 0xc1ca36c  jal         func_728DB0
label_726338:
    if (ctx->pc == 0x726338u) {
        ctx->pc = 0x726338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726334u;
        // 0x726338: 0xaf93cc88  sw          $s3, -0x3378($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954120), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72633Cu;
        goto label_72633c;
    }
    ctx->pc = 0x726334u;
    SET_GPR_U32(ctx, 31, 0x72633Cu);
    ctx->pc = 0x726338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726334u;
    // 0x726338: 0xaf93cc88  sw          $s3, -0x3378($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954120), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728DB0u, 0x726334u, 0x72633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72633Cu;
label_72633c:
    // 0x72633c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72633cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726340:
    // 0x726340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x726340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726344:
    // 0x726344: 0xc1e84ae  jal         func_7A12B8
label_726348:
    if (ctx->pc == 0x726348u) {
        ctx->pc = 0x726348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726344u;
        // 0x726348: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72634Cu;
        goto label_72634c;
    }
    ctx->pc = 0x726344u;
    SET_GPR_U32(ctx, 31, 0x72634Cu);
    ctx->pc = 0x726348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726344u;
    // 0x726348: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x726344u, 0x72634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72634Cu;
label_72634c:
    // 0x72634c: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x72634cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_726350:
    // 0x726350: 0x8def2cc8  lw          $t7, 0x2CC8($t7)
    ctx->pc = 0x726350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 11464)));
label_726354:
    // 0x726354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x726354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726358:
    // 0x726358: 0x8fb000a4  lw          $s0, 0xA4($sp)
    ctx->pc = 0x726358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_72635c:
    // 0x72635c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x72635cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_726360:
    // 0x726360: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x726360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_726364:
    // 0x726364: 0x2411270f  addiu       $s1, $zero, 0x270F
    ctx->pc = 0x726364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_726368:
    // 0x726368: 0x8fad00bc  lw          $t5, 0xBC($sp)
    ctx->pc = 0x726368u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_72636c:
    // 0x72636c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x72636cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_726370:
    // 0x726370: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x726370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_726374:
    // 0x726374: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x726374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_726378:
    // 0x726378: 0x8fac00ac  lw          $t4, 0xAC($sp)
    ctx->pc = 0x726378u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_72637c:
    // 0x72637c: 0x10000160  b           . + 4 + (0x160 << 2)
label_726380:
    if (ctx->pc == 0x726380u) {
        ctx->pc = 0x726380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72637Cu;
        // 0x726380: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726384u;
        goto label_726384;
    }
    ctx->pc = 0x72637Cu;
    {
        const bool branch_taken_0x72637c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72637Cu;
        // 0x726380: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72637c) {
            ctx->pc = 0x726900u;
            goto label_726900;
        }
    }
    ctx->pc = 0x726384u;
label_726384:
    // 0x726384: 0xc16da52  jal         func_5B6948
label_726388:
    if (ctx->pc == 0x726388u) {
        ctx->pc = 0x72638Cu;
        goto label_72638c;
    }
    ctx->pc = 0x726384u;
    SET_GPR_U32(ctx, 31, 0x72638Cu);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x726384u, 0x72638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72638Cu;
label_72638c:
    // 0x72638c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_726390:
    if (ctx->pc == 0x726390u) {
        ctx->pc = 0x726394u;
        goto label_726394;
    }
    ctx->pc = 0x72638Cu;
    {
        const bool branch_taken_0x72638c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72638c) {
            ctx->pc = 0x7263A4u;
            goto label_7263a4;
        }
    }
    ctx->pc = 0x726394u;
label_726394:
    // 0x726394: 0xc178302  jal         func_5E0C08
label_726398:
    if (ctx->pc == 0x726398u) {
        ctx->pc = 0x726398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726394u;
        // 0x726398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72639Cu;
        goto label_72639c;
    }
    ctx->pc = 0x726394u;
    SET_GPR_U32(ctx, 31, 0x72639Cu);
    ctx->pc = 0x726398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726394u;
    // 0x726398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x726394u, 0x72639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72639Cu;
label_72639c:
    // 0x72639c: 0x1040020c  beqz        $v0, . + 4 + (0x20C << 2)
label_7263a0:
    if (ctx->pc == 0x7263A0u) {
        ctx->pc = 0x7263A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72639Cu;
        // 0x7263a0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263A4u;
        goto label_7263a4;
    }
    ctx->pc = 0x72639Cu;
    {
        const bool branch_taken_0x72639c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7263A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72639Cu;
        // 0x7263a0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72639c) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7263A4u;
label_7263a4:
    // 0x7263a4: 0x1260020a  beqz        $s3, . + 4 + (0x20A << 2)
label_7263a8:
    if (ctx->pc == 0x7263A8u) {
        ctx->pc = 0x7263A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263A4u;
        // 0x7263a8: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263ACu;
        goto label_7263ac;
    }
    ctx->pc = 0x7263A4u;
    {
        const bool branch_taken_0x7263a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7263A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263A4u;
        // 0x7263a8: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7263a4) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7263ACu;
label_7263ac:
    // 0x7263ac: 0xc147480  jal         func_51D200
label_7263b0:
    if (ctx->pc == 0x7263B0u) {
        ctx->pc = 0x7263B4u;
        goto label_7263b4;
    }
    ctx->pc = 0x7263ACu;
    SET_GPR_U32(ctx, 31, 0x7263B4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x7263ACu, 0x7263B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7263B4u;
label_7263b4:
    // 0x7263b4: 0x16620206  bne         $s3, $v0, . + 4 + (0x206 << 2)
label_7263b8:
    if (ctx->pc == 0x7263B8u) {
        ctx->pc = 0x7263B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263B4u;
        // 0x7263b8: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263BCu;
        goto label_7263bc;
    }
    ctx->pc = 0x7263B4u;
    {
        const bool branch_taken_0x7263b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x7263B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263B4u;
        // 0x7263b8: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7263b4) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7263BCu;
label_7263bc:
    // 0x7263bc: 0xc1474be  jal         func_51D2F8
label_7263c0:
    if (ctx->pc == 0x7263C0u) {
        ctx->pc = 0x7263C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263BCu;
        // 0x7263c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263C4u;
        goto label_7263c4;
    }
    ctx->pc = 0x7263BCu;
    SET_GPR_U32(ctx, 31, 0x7263C4u);
    ctx->pc = 0x7263C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7263BCu;
    // 0x7263c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x7263BCu, 0x7263C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7263C4u;
label_7263c4:
    // 0x7263c4: 0xc147690  jal         func_51DA40
label_7263c8:
    if (ctx->pc == 0x7263C8u) {
        ctx->pc = 0x7263C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263C4u;
        // 0x7263c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263CCu;
        goto label_7263cc;
    }
    ctx->pc = 0x7263C4u;
    SET_GPR_U32(ctx, 31, 0x7263CCu);
    ctx->pc = 0x7263C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7263C4u;
    // 0x7263c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x7263C4u, 0x7263CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7263CCu;
label_7263cc:
    // 0x7263cc: 0x14400200  bnez        $v0, . + 4 + (0x200 << 2)
label_7263d0:
    if (ctx->pc == 0x7263D0u) {
        ctx->pc = 0x7263D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263CCu;
        // 0x7263d0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263D4u;
        goto label_7263d4;
    }
    ctx->pc = 0x7263CCu;
    {
        const bool branch_taken_0x7263cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7263D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263CCu;
        // 0x7263d0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7263cc) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7263D4u;
label_7263d4:
    // 0x7263d4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7263d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7263d8:
    // 0x7263d8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x7263d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_7263dc:
    // 0x7263dc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x7263dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_7263e0:
    // 0x7263e0: 0xc1ca36c  jal         func_728DB0
label_7263e4:
    if (ctx->pc == 0x7263E4u) {
        ctx->pc = 0x7263E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263E0u;
        // 0x7263e4: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263E8u;
        goto label_7263e8;
    }
    ctx->pc = 0x7263E0u;
    SET_GPR_U32(ctx, 31, 0x7263E8u);
    ctx->pc = 0x7263E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7263E0u;
    // 0x7263e4: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728DB0u, 0x7263E0u, 0x7263E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7263E8u;
label_7263e8:
    // 0x7263e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7263e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7263ec:
    // 0x7263ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7263ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7263f0:
    // 0x7263f0: 0xc1e84ae  jal         func_7A12B8
label_7263f4:
    if (ctx->pc == 0x7263F4u) {
        ctx->pc = 0x7263F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7263F0u;
        // 0x7263f4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7263F8u;
        goto label_7263f8;
    }
    ctx->pc = 0x7263F0u;
    SET_GPR_U32(ctx, 31, 0x7263F8u);
    ctx->pc = 0x7263F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7263F0u;
    // 0x7263f4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7263F0u, 0x7263F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7263F8u;
label_7263f8:
    // 0x7263f8: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x7263f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_7263fc:
    // 0x7263fc: 0x8def2cc8  lw          $t7, 0x2CC8($t7)
    ctx->pc = 0x7263fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 11464)));
label_726400:
    // 0x726400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x726400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726404:
    // 0x726404: 0x8fb000a4  lw          $s0, 0xA4($sp)
    ctx->pc = 0x726404u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_726408:
    // 0x726408: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x726408u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_72640c:
    // 0x72640c: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x72640cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_726410:
    // 0x726410: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x726410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_726414:
    // 0x726414: 0x8fad00bc  lw          $t5, 0xBC($sp)
    ctx->pc = 0x726414u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_726418:
    // 0x726418: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x726418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_72641c:
    // 0x72641c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x72641cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_726420:
    // 0x726420: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x726420u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726424:
    // 0x726424: 0x8fac00ac  lw          $t4, 0xAC($sp)
    ctx->pc = 0x726424u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_726428:
    // 0x726428: 0x8fb200cc  lw          $s2, 0xCC($sp)
    ctx->pc = 0x726428u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_72642c:
    // 0x72642c: 0x8fb300c4  lw          $s3, 0xC4($sp)
    ctx->pc = 0x72642cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_726430:
    // 0x726430: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x726430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_726434:
    // 0x726434: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x726434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_726438:
    // 0x726438: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x726438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_72643c:
    // 0x72643c: 0x8fa700b4  lw          $a3, 0xB4($sp)
    ctx->pc = 0x72643cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_726440:
    // 0x726440: 0x8fa900c0  lw          $t1, 0xC0($sp)
    ctx->pc = 0x726440u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_726444:
    // 0x726444: 0x10000136  b           . + 4 + (0x136 << 2)
label_726448:
    if (ctx->pc == 0x726448u) {
        ctx->pc = 0x726448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726444u;
        // 0x726448: 0xafb50000  sw          $s5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72644Cu;
        goto label_72644c;
    }
    ctx->pc = 0x726444u;
    {
        const bool branch_taken_0x726444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726444u;
        // 0x726448: 0xafb50000  sw          $s5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726444) {
            ctx->pc = 0x726920u;
            goto label_726920;
        }
    }
    ctx->pc = 0x72644Cu;
label_72644c:
    // 0x72644c: 0x24060057  addiu       $a2, $zero, 0x57
    ctx->pc = 0x72644cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_726450:
    // 0x726450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x726450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726454:
    // 0x726454: 0xc1e84ae  jal         func_7A12B8
label_726458:
    if (ctx->pc == 0x726458u) {
        ctx->pc = 0x726458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726454u;
        // 0x726458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72645Cu;
        goto label_72645c;
    }
    ctx->pc = 0x726454u;
    SET_GPR_U32(ctx, 31, 0x72645Cu);
    ctx->pc = 0x726458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726454u;
    // 0x726458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x726454u, 0x72645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72645Cu;
label_72645c:
    // 0x72645c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x72645cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_726460:
    // 0x726460: 0x8cc6c570  lw          $a2, -0x3A90($a2)
    ctx->pc = 0x726460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294952304)));
label_726464:
    // 0x726464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x726464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726468:
    // 0x726468: 0xc0f809  jalr        $a2
label_72646c:
    if (ctx->pc == 0x72646Cu) {
        ctx->pc = 0x72646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726468u;
        // 0x72646c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726470u;
        goto label_726470;
    }
    ctx->pc = 0x726468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x726470u);
        ctx->pc = 0x72646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726468u;
        // 0x72646c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726468u, 0x726470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x726470u;
label_726470:
    // 0x726470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x726470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_726474:
    // 0x726474: 0x100001d5  b           . + 4 + (0x1D5 << 2)
label_726478:
    if (ctx->pc == 0x726478u) {
        ctx->pc = 0x726478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726474u;
        // 0x726478: 0xa383cc70  sb          $v1, -0x3390($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954096), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72647Cu;
        goto label_72647c;
    }
    ctx->pc = 0x726474u;
    {
        const bool branch_taken_0x726474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726474u;
        // 0x726478: 0xa383cc70  sb          $v1, -0x3390($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954096), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726474) {
            ctx->pc = 0x726BCCu;
            goto label_726bcc;
        }
    }
    ctx->pc = 0x72647Cu;
label_72647c:
    // 0x72647c: 0xc187750  jal         func_61DD40
label_726480:
    if (ctx->pc == 0x726480u) {
        ctx->pc = 0x726484u;
        goto label_726484;
    }
    ctx->pc = 0x72647Cu;
    SET_GPR_U32(ctx, 31, 0x726484u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72647Cu, 0x726484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726484u;
label_726484:
    // 0x726484: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_726488:
    if (ctx->pc == 0x726488u) {
        ctx->pc = 0x726488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726484u;
        // 0x726488: 0x9382cc72  lbu         $v0, -0x338E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954098)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72648Cu;
        goto label_72648c;
    }
    ctx->pc = 0x726484u;
    {
        const bool branch_taken_0x726484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726484u;
        // 0x726488: 0x9382cc72  lbu         $v0, -0x338E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954098)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726484) {
            ctx->pc = 0x726498u;
            goto label_726498;
        }
    }
    ctx->pc = 0x72648Cu;
label_72648c:
    // 0x72648c: 0xc1ca218  jal         func_728860
label_726490:
    if (ctx->pc == 0x726490u) {
        ctx->pc = 0x726490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72648Cu;
        // 0x726490: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726494u;
        goto label_726494;
    }
    ctx->pc = 0x72648Cu;
    SET_GPR_U32(ctx, 31, 0x726494u);
    ctx->pc = 0x726490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72648Cu;
    // 0x726490: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728860u, 0x72648Cu, 0x726494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726494u;
label_726494:
    // 0x726494: 0x9382cc72  lbu         $v0, -0x338E($gp)
    ctx->pc = 0x726494u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954098)));
label_726498:
    // 0x726498: 0x104001cd  beqz        $v0, . + 4 + (0x1CD << 2)
label_72649c:
    if (ctx->pc == 0x72649Cu) {
        ctx->pc = 0x72649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726498u;
        // 0x72649c: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264A0u;
        goto label_7264a0;
    }
    ctx->pc = 0x726498u;
    {
        const bool branch_taken_0x726498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726498u;
        // 0x72649c: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726498) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7264A0u;
label_7264a0:
    // 0x7264a0: 0xc1c8f40  jal         func_723D00
label_7264a4:
    if (ctx->pc == 0x7264A4u) {
        ctx->pc = 0x7264A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264A0u;
        // 0x7264a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264A8u;
        goto label_7264a8;
    }
    ctx->pc = 0x7264A0u;
    SET_GPR_U32(ctx, 31, 0x7264A8u);
    ctx->pc = 0x7264A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7264A0u;
    // 0x7264a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723D00u, 0x7264A0u, 0x7264A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7264A8u;
label_7264a8:
    // 0x7264a8: 0x100001c9  b           . + 4 + (0x1C9 << 2)
label_7264ac:
    if (ctx->pc == 0x7264ACu) {
        ctx->pc = 0x7264ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264A8u;
        // 0x7264ac: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264B0u;
        goto label_7264b0;
    }
    ctx->pc = 0x7264A8u;
    {
        const bool branch_taken_0x7264a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7264ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264A8u;
        // 0x7264ac: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7264a8) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7264B0u;
label_7264b0:
    // 0x7264b0: 0xc187750  jal         func_61DD40
label_7264b4:
    if (ctx->pc == 0x7264B4u) {
        ctx->pc = 0x7264B8u;
        goto label_7264b8;
    }
    ctx->pc = 0x7264B0u;
    SET_GPR_U32(ctx, 31, 0x7264B8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7264B0u, 0x7264B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7264B8u;
label_7264b8:
    // 0x7264b8: 0x144001c5  bnez        $v0, . + 4 + (0x1C5 << 2)
label_7264bc:
    if (ctx->pc == 0x7264BCu) {
        ctx->pc = 0x7264BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264B8u;
        // 0x7264bc: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264C0u;
        goto label_7264c0;
    }
    ctx->pc = 0x7264B8u;
    {
        const bool branch_taken_0x7264b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7264BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264B8u;
        // 0x7264bc: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7264b8) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7264C0u;
label_7264c0:
    // 0x7264c0: 0xc14df20  jal         func_537C80
label_7264c4:
    if (ctx->pc == 0x7264C4u) {
        ctx->pc = 0x7264C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264C0u;
        // 0x7264c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264C8u;
        goto label_7264c8;
    }
    ctx->pc = 0x7264C0u;
    SET_GPR_U32(ctx, 31, 0x7264C8u);
    ctx->pc = 0x7264C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7264C0u;
    // 0x7264c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7264C0u, 0x7264C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7264C8u;
label_7264c8:
    // 0x7264c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7264c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7264cc:
    // 0x7264cc: 0xc1caf56  jal         func_72BD58
label_7264d0:
    if (ctx->pc == 0x7264D0u) {
        ctx->pc = 0x7264D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264CCu;
        // 0x7264d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264D4u;
        goto label_7264d4;
    }
    ctx->pc = 0x7264CCu;
    SET_GPR_U32(ctx, 31, 0x7264D4u);
    ctx->pc = 0x7264D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7264CCu;
    // 0x7264d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7264CCu, 0x7264D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7264D4u;
label_7264d4:
    // 0x7264d4: 0x8f90cc88  lw          $s0, -0x3378($gp)
    ctx->pc = 0x7264d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
label_7264d8:
    // 0x7264d8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_7264dc:
    if (ctx->pc == 0x7264DCu) {
        ctx->pc = 0x7264DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264D8u;
        // 0x7264dc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264E0u;
        goto label_7264e0;
    }
    ctx->pc = 0x7264D8u;
    {
        const bool branch_taken_0x7264d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7264DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264D8u;
        // 0x7264dc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7264d8) {
            ctx->pc = 0x7264F8u;
            goto label_7264f8;
        }
    }
    ctx->pc = 0x7264E0u;
label_7264e0:
    // 0x7264e0: 0xc1782b0  jal         func_5E0AC0
label_7264e4:
    if (ctx->pc == 0x7264E4u) {
        ctx->pc = 0x7264E8u;
        goto label_7264e8;
    }
    ctx->pc = 0x7264E0u;
    SET_GPR_U32(ctx, 31, 0x7264E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7264E0u, 0x7264E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7264E8u;
label_7264e8:
    // 0x7264e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7264e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7264ec:
    // 0x7264ec: 0xc1c8d4c  jal         func_723530
label_7264f0:
    if (ctx->pc == 0x7264F0u) {
        ctx->pc = 0x7264F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264ECu;
        // 0x7264f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7264F4u;
        goto label_7264f4;
    }
    ctx->pc = 0x7264ECu;
    SET_GPR_U32(ctx, 31, 0x7264F4u);
    ctx->pc = 0x7264F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7264ECu;
    // 0x7264f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x7264ECu, 0x7264F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7264F4u;
label_7264f4:
    // 0x7264f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7264f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7264f8:
    // 0x7264f8: 0xc1caf56  jal         func_72BD58
label_7264fc:
    if (ctx->pc == 0x7264FCu) {
        ctx->pc = 0x7264FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7264F8u;
        // 0x7264fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726500u;
        goto label_726500;
    }
    ctx->pc = 0x7264F8u;
    SET_GPR_U32(ctx, 31, 0x726500u);
    ctx->pc = 0x7264FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7264F8u;
    // 0x7264fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7264F8u, 0x726500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726500u;
label_726500:
    // 0x726500: 0x120001b2  beqz        $s0, . + 4 + (0x1B2 << 2)
label_726504:
    if (ctx->pc == 0x726504u) {
        ctx->pc = 0x726504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726500u;
        // 0x726504: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726508u;
        goto label_726508;
    }
    ctx->pc = 0x726500u;
    {
        const bool branch_taken_0x726500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x726504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726500u;
        // 0x726504: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726500) {
            ctx->pc = 0x726BCCu;
            goto label_726bcc;
        }
    }
    ctx->pc = 0x726508u;
label_726508:
    // 0x726508: 0x56b60005  bnel        $s5, $s6, . + 4 + (0x5 << 2)
label_72650c:
    if (ctx->pc == 0x72650Cu) {
        ctx->pc = 0x72650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726508u;
        // 0x72650c: 0xaf93cc88  sw          $s3, -0x3378($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954120), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726510u;
        goto label_726510;
    }
    ctx->pc = 0x726508u;
    {
        const bool branch_taken_0x726508 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 22));
        if (branch_taken_0x726508) {
            ctx->pc = 0x72650Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726508u;
            // 0x72650c: 0xaf93cc88  sw          $s3, -0x3378($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294954120), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x726520u;
            goto label_726520;
        }
    }
    ctx->pc = 0x726510u;
label_726510:
    // 0x726510: 0xc1c8b34  jal         func_722CD0
label_726514:
    if (ctx->pc == 0x726514u) {
        ctx->pc = 0x726518u;
        goto label_726518;
    }
    ctx->pc = 0x726510u;
    SET_GPR_U32(ctx, 31, 0x726518u);
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x726510u, 0x726518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726518u;
label_726518:
    // 0x726518: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x726518u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72651c:
    // 0x72651c: 0xaf93cc88  sw          $s3, -0x3378($gp)
    ctx->pc = 0x72651cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954120), GPR_U32(ctx, 19));
label_726520:
    // 0x726520: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x726520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_726524:
    // 0x726524: 0x8c422cb4  lw          $v0, 0x2CB4($v0)
    ctx->pc = 0x726524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11444)));
label_726528:
    // 0x726528: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x726528u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
label_72652c:
    // 0x72652c: 0x104301a8  beq         $v0, $v1, . + 4 + (0x1A8 << 2)
label_726530:
    if (ctx->pc == 0x726530u) {
        ctx->pc = 0x726530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72652Cu;
        // 0x726530: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726534u;
        goto label_726534;
    }
    ctx->pc = 0x72652Cu;
    {
        const bool branch_taken_0x72652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x726530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72652Cu;
        // 0x726530: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72652c) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x726534u;
label_726534:
    // 0x726534: 0xc1782b0  jal         func_5E0AC0
label_726538:
    if (ctx->pc == 0x726538u) {
        ctx->pc = 0x726538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726534u;
        // 0x726538: 0xaf835544  sw          $v1, 0x5544($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21828), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72653Cu;
        goto label_72653c;
    }
    ctx->pc = 0x726534u;
    SET_GPR_U32(ctx, 31, 0x72653Cu);
    ctx->pc = 0x726538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726534u;
    // 0x726538: 0xaf835544  sw          $v1, 0x5544($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21828), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726534u, 0x72653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72653Cu;
label_72653c:
    // 0x72653c: 0xc16a4b4  jal         func_5A92D0
label_726540:
    if (ctx->pc == 0x726540u) {
        ctx->pc = 0x726540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72653Cu;
        // 0x726540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726544u;
        goto label_726544;
    }
    ctx->pc = 0x72653Cu;
    SET_GPR_U32(ctx, 31, 0x726544u);
    ctx->pc = 0x726540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72653Cu;
    // 0x726540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x72653Cu, 0x726544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726544u;
label_726544:
    // 0x726544: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x726544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_726548:
    // 0x726548: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x726548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_72654c:
    // 0x72654c: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x72654cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_726550:
    // 0x726550: 0x1040019e  beqz        $v0, . + 4 + (0x19E << 2)
label_726554:
    if (ctx->pc == 0x726554u) {
        ctx->pc = 0x726554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726550u;
        // 0x726554: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726558u;
        goto label_726558;
    }
    ctx->pc = 0x726550u;
    {
        const bool branch_taken_0x726550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726550u;
        // 0x726554: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726550) {
            ctx->pc = 0x726BCCu;
            goto label_726bcc;
        }
    }
    ctx->pc = 0x726558u;
label_726558:
    // 0x726558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x726558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_72655c:
    // 0x72655c: 0x24428750  addiu       $v0, $v0, -0x78B0
    ctx->pc = 0x72655cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936400));
label_726560:
    // 0x726560: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x726560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_726564:
    // 0x726564: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x726564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_726568:
    // 0x726568: 0x800008  jr          $a0
label_72656c:
    if (ctx->pc == 0x72656Cu) {
        ctx->pc = 0x726570u;
        goto label_726570;
    }
    ctx->pc = 0x726568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x726570u: goto label_726570;
            case 0x726578u: goto label_726578;
            case 0x726598u: goto label_726598;
            case 0x726BCCu: goto label_726bcc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726568u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x726570u;
label_726570:
    // 0x726570: 0x1000000a  b           . + 4 + (0xA << 2)
label_726574:
    if (ctx->pc == 0x726574u) {
        ctx->pc = 0x726574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726570u;
        // 0x726574: 0x24026000  addiu       $v0, $zero, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726578u;
        goto label_726578;
    }
    ctx->pc = 0x726570u;
    {
        const bool branch_taken_0x726570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726570u;
        // 0x726574: 0x24026000  addiu       $v0, $zero, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726570) {
            ctx->pc = 0x72659Cu;
            goto label_72659c;
        }
    }
    ctx->pc = 0x726578u;
label_726578:
    // 0x726578: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x726578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
label_72657c:
    // 0x72657c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72657cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_726580:
    // 0x726580: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_726584:
    if (ctx->pc == 0x726584u) {
        ctx->pc = 0x726584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726580u;
        // 0x726584: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726588u;
        goto label_726588;
    }
    ctx->pc = 0x726580u;
    {
        const bool branch_taken_0x726580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726580u;
        // 0x726584: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726580) {
            ctx->pc = 0x72659Cu;
            goto label_72659c;
        }
    }
    ctx->pc = 0x726588u;
label_726588:
    // 0x726588: 0xc1c8d28  jal         func_7234A0
label_72658c:
    if (ctx->pc == 0x72658Cu) {
        ctx->pc = 0x72658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726588u;
        // 0x72658c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726590u;
        goto label_726590;
    }
    ctx->pc = 0x726588u;
    SET_GPR_U32(ctx, 31, 0x726590u);
    ctx->pc = 0x72658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726588u;
    // 0x72658c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7234A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7234A0u, 0x726588u, 0x726590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726590u;
label_726590:
    // 0x726590: 0x1040018f  beqz        $v0, . + 4 + (0x18F << 2)
label_726594:
    if (ctx->pc == 0x726594u) {
        ctx->pc = 0x726594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726590u;
        // 0x726594: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726598u;
        goto label_726598;
    }
    ctx->pc = 0x726590u;
    {
        const bool branch_taken_0x726590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726590u;
        // 0x726594: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726590) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x726598u;
label_726598:
    // 0x726598: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x726598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_72659c:
    // 0x72659c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x72659cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_7265a0:
    // 0x7265a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7265a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7265a4:
    // 0x7265a4: 0xc1c8ce0  jal         func_723380
label_7265a8:
    if (ctx->pc == 0x7265A8u) {
        ctx->pc = 0x7265A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265A4u;
        // 0x7265a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7265ACu;
        goto label_7265ac;
    }
    ctx->pc = 0x7265A4u;
    SET_GPR_U32(ctx, 31, 0x7265ACu);
    ctx->pc = 0x7265A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7265A4u;
    // 0x7265a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723380u, 0x7265A4u, 0x7265ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7265ACu;
label_7265ac:
    // 0x7265ac: 0x2411270f  addiu       $s1, $zero, 0x270F
    ctx->pc = 0x7265acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_7265b0:
    // 0x7265b0: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x7265b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_7265b4:
    // 0x7265b4: 0x100000c0  b           . + 4 + (0xC0 << 2)
label_7265b8:
    if (ctx->pc == 0x7265B8u) {
        ctx->pc = 0x7265B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265B4u;
        // 0x7265b8: 0xaf825558  sw          $v0, 0x5558($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21848), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7265BCu;
        goto label_7265bc;
    }
    ctx->pc = 0x7265B4u;
    {
        const bool branch_taken_0x7265b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7265B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265B4u;
        // 0x7265b8: 0xaf825558  sw          $v0, 0x5558($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21848), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7265b4) {
            ctx->pc = 0x7268B8u;
            goto label_7268b8;
        }
    }
    ctx->pc = 0x7265BCu;
label_7265bc:
    // 0x7265bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7265bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7265c0:
    // 0x7265c0: 0xc1cbfb2  jal         func_72FEC8
label_7265c4:
    if (ctx->pc == 0x7265C4u) {
        ctx->pc = 0x7265C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265C0u;
        // 0x7265c4: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7265C8u;
        goto label_7265c8;
    }
    ctx->pc = 0x7265C0u;
    SET_GPR_U32(ctx, 31, 0x7265C8u);
    ctx->pc = 0x7265C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7265C0u;
    // 0x7265c4: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FEC8u, 0x7265C0u, 0x7265C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7265C8u;
label_7265c8:
    // 0x7265c8: 0x10000005  b           . + 4 + (0x5 << 2)
label_7265cc:
    if (ctx->pc == 0x7265CCu) {
        ctx->pc = 0x7265CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265C8u;
        // 0x7265cc: 0x34510001  ori         $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7265D0u;
        goto label_7265d0;
    }
    ctx->pc = 0x7265C8u;
    {
        const bool branch_taken_0x7265c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7265CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265C8u;
        // 0x7265cc: 0x34510001  ori         $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7265c8) {
            ctx->pc = 0x7265E0u;
            goto label_7265e0;
        }
    }
    ctx->pc = 0x7265D0u;
label_7265d0:
    // 0x7265d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7265d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7265d4:
    // 0x7265d4: 0xc1cbfb2  jal         func_72FEC8
label_7265d8:
    if (ctx->pc == 0x7265D8u) {
        ctx->pc = 0x7265D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265D4u;
        // 0x7265d8: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7265DCu;
        goto label_7265dc;
    }
    ctx->pc = 0x7265D4u;
    SET_GPR_U32(ctx, 31, 0x7265DCu);
    ctx->pc = 0x7265D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7265D4u;
    // 0x7265d8: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FEC8u, 0x7265D4u, 0x7265DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7265DCu;
label_7265dc:
    // 0x7265dc: 0x34510002  ori         $s1, $v0, 0x2
    ctx->pc = 0x7265dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7265e0:
    // 0x7265e0: 0xc14748a  jal         func_51D228
label_7265e4:
    if (ctx->pc == 0x7265E4u) {
        ctx->pc = 0x7265E8u;
        goto label_7265e8;
    }
    ctx->pc = 0x7265E0u;
    SET_GPR_U32(ctx, 31, 0x7265E8u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x7265E0u, 0x7265E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7265E8u;
label_7265e8:
    // 0x7265e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7265e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7265ec:
    // 0x7265ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7265ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7265f0:
    // 0x7265f0: 0xc1c8ce0  jal         func_723380
label_7265f4:
    if (ctx->pc == 0x7265F4u) {
        ctx->pc = 0x7265F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265F0u;
        // 0x7265f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7265F8u;
        goto label_7265f8;
    }
    ctx->pc = 0x7265F0u;
    SET_GPR_U32(ctx, 31, 0x7265F8u);
    ctx->pc = 0x7265F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7265F0u;
    // 0x7265f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723380u, 0x7265F0u, 0x7265F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7265F8u;
label_7265f8:
    // 0x7265f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7265f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7265fc:
    // 0x7265fc: 0xc1caf56  jal         func_72BD58
label_726600:
    if (ctx->pc == 0x726600u) {
        ctx->pc = 0x726600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7265FCu;
        // 0x726600: 0xaf825558  sw          $v0, 0x5558($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21848), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726604u;
        goto label_726604;
    }
    ctx->pc = 0x7265FCu;
    SET_GPR_U32(ctx, 31, 0x726604u);
    ctx->pc = 0x726600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7265FCu;
    // 0x726600: 0xaf825558  sw          $v0, 0x5558($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21848), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7265FCu, 0x726604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726604u;
label_726604:
    // 0x726604: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x726604u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726608:
    // 0x726608: 0xc1ca36c  jal         func_728DB0
label_72660c:
    if (ctx->pc == 0x72660Cu) {
        ctx->pc = 0x72660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726608u;
        // 0x72660c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726610u;
        goto label_726610;
    }
    ctx->pc = 0x726608u;
    SET_GPR_U32(ctx, 31, 0x726610u);
    ctx->pc = 0x72660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726608u;
    // 0x72660c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728DB0u, 0x726608u, 0x726610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726610u;
label_726610:
    // 0x726610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x726610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726614:
    // 0x726614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x726614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726618:
    // 0x726618: 0xc1e84ae  jal         func_7A12B8
label_72661c:
    if (ctx->pc == 0x72661Cu) {
        ctx->pc = 0x72661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726618u;
        // 0x72661c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726620u;
        goto label_726620;
    }
    ctx->pc = 0x726618u;
    SET_GPR_U32(ctx, 31, 0x726620u);
    ctx->pc = 0x72661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726618u;
    // 0x72661c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x726618u, 0x726620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726620u;
label_726620:
    // 0x726620: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x726620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_726624:
    // 0x726624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x726624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726628:
    // 0x726628: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x726628u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_72662c:
    // 0x72662c: 0x8def2cc8  lw          $t7, 0x2CC8($t7)
    ctx->pc = 0x72662cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 11464)));
label_726630:
    // 0x726630: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x726630u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_726634:
    // 0x726634: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x726634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_726638:
    // 0x726638: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x726638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_72663c:
    // 0x72663c: 0x8fb000a4  lw          $s0, 0xA4($sp)
    ctx->pc = 0x72663cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_726640:
    // 0x726640: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x726640u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_726644:
    // 0x726644: 0x8fad00a0  lw          $t5, 0xA0($sp)
    ctx->pc = 0x726644u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_726648:
    // 0x726648: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x726648u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72664c:
    // 0x72664c: 0x8fae00bc  lw          $t6, 0xBC($sp)
    ctx->pc = 0x72664cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_726650:
    // 0x726650: 0x8fac00ac  lw          $t4, 0xAC($sp)
    ctx->pc = 0x726650u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_726654:
    // 0x726654: 0x8fb300cc  lw          $s3, 0xCC($sp)
    ctx->pc = 0x726654u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_726658:
    // 0x726658: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x726658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_72665c:
    // 0x72665c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x72665cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_726660:
    // 0x726660: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x726660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_726664:
    // 0x726664: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x726664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_726668:
    // 0x726668: 0x8fa700b4  lw          $a3, 0xB4($sp)
    ctx->pc = 0x726668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_72666c:
    // 0x72666c: 0x8fa900c0  lw          $t1, 0xC0($sp)
    ctx->pc = 0x72666cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_726670:
    // 0x726670: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x726670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_726674:
    // 0x726674: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x726674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_726678:
    // 0x726678: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x726678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
label_72667c:
    // 0x72667c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x72667cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_726680:
    // 0x726680: 0xafbe0038  sw          $fp, 0x38($sp)
    ctx->pc = 0x726680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 30));
label_726684:
    // 0x726684: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x726684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_726688:
    // 0x726688: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x726688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
label_72668c:
    // 0x72668c: 0xafb10050  sw          $s1, 0x50($sp)
    ctx->pc = 0x72668cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
label_726690:
    // 0x726690: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x726690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
label_726694:
    // 0x726694: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x726694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
label_726698:
    // 0x726698: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x726698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
label_72669c:
    // 0x72669c: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x72669cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_7266a0:
    // 0x7266a0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7266a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_7266a4:
    // 0x7266a4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7266a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_7266a8:
    // 0x7266a8: 0x40f809  jalr        $v0
label_7266ac:
    if (ctx->pc == 0x7266ACu) {
        ctx->pc = 0x7266ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266A8u;
        // 0x7266ac: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7266B0u;
        goto label_7266b0;
    }
    ctx->pc = 0x7266A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7266B0u);
        ctx->pc = 0x7266ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266A8u;
        // 0x7266ac: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7266A8u, 0x7266B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7266B0u;
label_7266b0:
    // 0x7266b0: 0x10000147  b           . + 4 + (0x147 << 2)
label_7266b4:
    if (ctx->pc == 0x7266B4u) {
        ctx->pc = 0x7266B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266B0u;
        // 0x7266b4: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7266B8u;
        goto label_7266b8;
    }
    ctx->pc = 0x7266B0u;
    {
        const bool branch_taken_0x7266b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7266B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266B0u;
        // 0x7266b4: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7266b0) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7266B8u;
label_7266b8:
    // 0x7266b8: 0xc1c598a  jal         func_716628
label_7266bc:
    if (ctx->pc == 0x7266BCu) {
        ctx->pc = 0x7266BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266B8u;
        // 0x7266bc: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7266C0u;
        goto label_7266c0;
    }
    ctx->pc = 0x7266B8u;
    SET_GPR_U32(ctx, 31, 0x7266C0u);
    ctx->pc = 0x7266BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7266B8u;
    // 0x7266bc: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x7266B8u, 0x7266C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7266C0u;
label_7266c0:
    // 0x7266c0: 0x10000143  b           . + 4 + (0x143 << 2)
label_7266c4:
    if (ctx->pc == 0x7266C4u) {
        ctx->pc = 0x7266C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266C0u;
        // 0x7266c4: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7266C8u;
        goto label_7266c8;
    }
    ctx->pc = 0x7266C0u;
    {
        const bool branch_taken_0x7266c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7266C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266C0u;
        // 0x7266c4: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7266c0) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7266C8u;
label_7266c8:
    // 0x7266c8: 0x9382cc73  lbu         $v0, -0x338D($gp)
    ctx->pc = 0x7266c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954099)));
label_7266cc:
    // 0x7266cc: 0x14400140  bnez        $v0, . + 4 + (0x140 << 2)
label_7266d0:
    if (ctx->pc == 0x7266D0u) {
        ctx->pc = 0x7266D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266CCu;
        // 0x7266d0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7266D4u;
        goto label_7266d4;
    }
    ctx->pc = 0x7266CCu;
    {
        const bool branch_taken_0x7266cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7266D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266CCu;
        // 0x7266d0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7266cc) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7266D4u;
label_7266d4:
    // 0x7266d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7266d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7266d8:
    // 0x7266d8: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x7266d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_7266dc:
    // 0x7266dc: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x7266dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_7266e0:
    // 0x7266e0: 0xa383cc73  sb          $v1, -0x338D($gp)
    ctx->pc = 0x7266e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954099), (uint8_t)GPR_U32(ctx, 3));
label_7266e4:
    // 0x7266e4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x7266e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_7266e8:
    // 0x7266e8: 0x10000073  b           . + 4 + (0x73 << 2)
label_7266ec:
    if (ctx->pc == 0x7266ECu) {
        ctx->pc = 0x7266ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266E8u;
        // 0x7266ec: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7266F0u;
        goto label_7266f0;
    }
    ctx->pc = 0x7266E8u;
    {
        const bool branch_taken_0x7266e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7266ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266E8u;
        // 0x7266ec: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7266e8) {
            ctx->pc = 0x7268B8u;
            goto label_7268b8;
        }
    }
    ctx->pc = 0x7266F0u;
label_7266f0:
    // 0x7266f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7266f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7266f4:
    // 0x7266f4: 0xa380cc6c  sb          $zero, -0x3394($gp)
    ctx->pc = 0x7266f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954092), (uint8_t)GPR_U32(ctx, 0));
label_7266f8:
    // 0x7266f8: 0xc147480  jal         func_51D200
label_7266fc:
    if (ctx->pc == 0x7266FCu) {
        ctx->pc = 0x7266FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7266F8u;
        // 0x7266fc: 0xaf825544  sw          $v0, 0x5544($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21828), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726700u;
        goto label_726700;
    }
    ctx->pc = 0x7266F8u;
    SET_GPR_U32(ctx, 31, 0x726700u);
    ctx->pc = 0x7266FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7266F8u;
    // 0x7266fc: 0xaf825544  sw          $v0, 0x5544($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x7266F8u, 0x726700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726700u;
label_726700:
    // 0x726700: 0xc1f8016  jal         func_7E0058
label_726704:
    if (ctx->pc == 0x726704u) {
        ctx->pc = 0x726704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726700u;
        // 0x726704: 0xaf82cc88  sw          $v0, -0x3378($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726708u;
        goto label_726708;
    }
    ctx->pc = 0x726700u;
    SET_GPR_U32(ctx, 31, 0x726708u);
    ctx->pc = 0x726704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726700u;
    // 0x726704: 0xaf82cc88  sw          $v0, -0x3378($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x726700u, 0x726708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726708u;
label_726708:
    // 0x726708: 0xc1782b0  jal         func_5E0AC0
label_72670c:
    if (ctx->pc == 0x72670Cu) {
        ctx->pc = 0x72670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726708u;
        // 0x72670c: 0xaf82cc68  sw          $v0, -0x3398($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954088), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726710u;
        goto label_726710;
    }
    ctx->pc = 0x726708u;
    SET_GPR_U32(ctx, 31, 0x726710u);
    ctx->pc = 0x72670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726708u;
    // 0x72670c: 0xaf82cc68  sw          $v0, -0x3398($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726708u, 0x726710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726710u;
label_726710:
    // 0x726710: 0xc16a4b4  jal         func_5A92D0
label_726714:
    if (ctx->pc == 0x726714u) {
        ctx->pc = 0x726714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726710u;
        // 0x726714: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726718u;
        goto label_726718;
    }
    ctx->pc = 0x726710u;
    SET_GPR_U32(ctx, 31, 0x726718u);
    ctx->pc = 0x726714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726710u;
    // 0x726714: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x726710u, 0x726718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726718u;
label_726718:
    // 0x726718: 0xc16d99c  jal         func_5B6670
label_72671c:
    if (ctx->pc == 0x72671Cu) {
        ctx->pc = 0x726720u;
        goto label_726720;
    }
    ctx->pc = 0x726718u;
    SET_GPR_U32(ctx, 31, 0x726720u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x726718u, 0x726720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726720u;
label_726720:
    // 0x726720: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_726724:
    if (ctx->pc == 0x726724u) {
        ctx->pc = 0x726728u;
        goto label_726728;
    }
    ctx->pc = 0x726720u;
    {
        const bool branch_taken_0x726720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x726720) {
            ctx->pc = 0x726768u;
            goto label_726768;
        }
    }
    ctx->pc = 0x726728u;
label_726728:
    // 0x726728: 0xc1c7470  jal         func_71D1C0
label_72672c:
    if (ctx->pc == 0x72672Cu) {
        ctx->pc = 0x726730u;
        goto label_726730;
    }
    ctx->pc = 0x726728u;
    SET_GPR_U32(ctx, 31, 0x726730u);
    ctx->pc = 0x71D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1C0u, 0x726728u, 0x726730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726730u;
label_726730:
    // 0x726730: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_726734:
    if (ctx->pc == 0x726734u) {
        ctx->pc = 0x726734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726730u;
        // 0x726734: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726738u;
        goto label_726738;
    }
    ctx->pc = 0x726730u;
    {
        const bool branch_taken_0x726730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x726734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726730u;
        // 0x726734: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726730) {
            ctx->pc = 0x726768u;
            goto label_726768;
        }
    }
    ctx->pc = 0x726738u;
label_726738:
    // 0x726738: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x726738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72673c:
    // 0x72673c: 0xc1e84ae  jal         func_7A12B8
label_726740:
    if (ctx->pc == 0x726740u) {
        ctx->pc = 0x726740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72673Cu;
        // 0x726740: 0x3406c009  ori         $a2, $zero, 0xC009 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726744u;
        goto label_726744;
    }
    ctx->pc = 0x72673Cu;
    SET_GPR_U32(ctx, 31, 0x726744u);
    ctx->pc = 0x726740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72673Cu;
    // 0x726740: 0x3406c009  ori         $a2, $zero, 0xC009 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x72673Cu, 0x726744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726744u;
label_726744:
    // 0x726744: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x726744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_726748:
    // 0x726748: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x726748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_72674c:
    // 0x72674c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72674cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726750:
    // 0x726750: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x726750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_726754:
    // 0x726754: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x726754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_726758:
    // 0x726758: 0x60f809  jalr        $v1
label_72675c:
    if (ctx->pc == 0x72675Cu) {
        ctx->pc = 0x72675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726758u;
        // 0x72675c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726760u;
        goto label_726760;
    }
    ctx->pc = 0x726758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x726760u);
        ctx->pc = 0x72675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726758u;
        // 0x72675c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726758u, 0x726760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x726760u;
label_726760:
    // 0x726760: 0xc1c7472  jal         func_71D1C8
label_726764:
    if (ctx->pc == 0x726764u) {
        ctx->pc = 0x726764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726760u;
        // 0x726764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726768u;
        goto label_726768;
    }
    ctx->pc = 0x726760u;
    SET_GPR_U32(ctx, 31, 0x726768u);
    ctx->pc = 0x726764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726760u;
    // 0x726764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1C8u, 0x726760u, 0x726768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726768u;
label_726768:
    // 0x726768: 0xc1782b0  jal         func_5E0AC0
label_72676c:
    if (ctx->pc == 0x72676Cu) {
        ctx->pc = 0x726770u;
        goto label_726770;
    }
    ctx->pc = 0x726768u;
    SET_GPR_U32(ctx, 31, 0x726770u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726768u, 0x726770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726770u;
label_726770:
    // 0x726770: 0xc16a4b4  jal         func_5A92D0
label_726774:
    if (ctx->pc == 0x726774u) {
        ctx->pc = 0x726774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726770u;
        // 0x726774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726778u;
        goto label_726778;
    }
    ctx->pc = 0x726770u;
    SET_GPR_U32(ctx, 31, 0x726778u);
    ctx->pc = 0x726774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726770u;
    // 0x726774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x726770u, 0x726778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726778u;
label_726778:
    // 0x726778: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x726778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_72677c:
    // 0x72677c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x72677cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_726780:
    // 0x726780: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_726784:
    if (ctx->pc == 0x726784u) {
        ctx->pc = 0x726784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726780u;
        // 0x726784: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726788u;
        goto label_726788;
    }
    ctx->pc = 0x726780u;
    {
        const bool branch_taken_0x726780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x726784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726780u;
        // 0x726784: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726780) {
            ctx->pc = 0x726798u;
            goto label_726798;
        }
    }
    ctx->pc = 0x726788u;
label_726788:
    // 0x726788: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x726788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_72678c:
    // 0x72678c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x72678cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_726790:
    // 0x726790: 0x10000049  b           . + 4 + (0x49 << 2)
label_726794:
    if (ctx->pc == 0x726794u) {
        ctx->pc = 0x726794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726790u;
        // 0x726794: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726798u;
        goto label_726798;
    }
    ctx->pc = 0x726790u;
    {
        const bool branch_taken_0x726790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726790u;
        // 0x726794: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726790) {
            ctx->pc = 0x7268B8u;
            goto label_7268b8;
        }
    }
    ctx->pc = 0x726798u;
label_726798:
    // 0x726798: 0xc1782b0  jal         func_5E0AC0
label_72679c:
    if (ctx->pc == 0x72679Cu) {
        ctx->pc = 0x7267A0u;
        goto label_7267a0;
    }
    ctx->pc = 0x726798u;
    SET_GPR_U32(ctx, 31, 0x7267A0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726798u, 0x7267A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7267A0u;
label_7267a0:
    // 0x7267a0: 0xc16a4b4  jal         func_5A92D0
label_7267a4:
    if (ctx->pc == 0x7267A4u) {
        ctx->pc = 0x7267A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267A0u;
        // 0x7267a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7267A8u;
        goto label_7267a8;
    }
    ctx->pc = 0x7267A0u;
    SET_GPR_U32(ctx, 31, 0x7267A8u);
    ctx->pc = 0x7267A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7267A0u;
    // 0x7267a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x7267A0u, 0x7267A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7267A8u;
label_7267a8:
    // 0x7267a8: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x7267a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_7267ac:
    // 0x7267ac: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x7267acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_7267b0:
    // 0x7267b0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_7267b4:
    if (ctx->pc == 0x7267B4u) {
        ctx->pc = 0x7267B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267B0u;
        // 0x7267b4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7267B8u;
        goto label_7267b8;
    }
    ctx->pc = 0x7267B0u;
    {
        const bool branch_taken_0x7267b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7267B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267B0u;
        // 0x7267b4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7267b0) {
            ctx->pc = 0x7267C8u;
            goto label_7267c8;
        }
    }
    ctx->pc = 0x7267B8u;
label_7267b8:
    // 0x7267b8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x7267b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_7267bc:
    // 0x7267bc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x7267bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_7267c0:
    // 0x7267c0: 0x1000003d  b           . + 4 + (0x3D << 2)
label_7267c4:
    if (ctx->pc == 0x7267C4u) {
        ctx->pc = 0x7267C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267C0u;
        // 0x7267c4: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7267C8u;
        goto label_7267c8;
    }
    ctx->pc = 0x7267C0u;
    {
        const bool branch_taken_0x7267c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7267C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267C0u;
        // 0x7267c4: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7267c0) {
            ctx->pc = 0x7268B8u;
            goto label_7268b8;
        }
    }
    ctx->pc = 0x7267C8u;
label_7267c8:
    // 0x7267c8: 0xc187750  jal         func_61DD40
label_7267cc:
    if (ctx->pc == 0x7267CCu) {
        ctx->pc = 0x7267D0u;
        goto label_7267d0;
    }
    ctx->pc = 0x7267C8u;
    SET_GPR_U32(ctx, 31, 0x7267D0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7267C8u, 0x7267D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7267D0u;
label_7267d0:
    // 0x7267d0: 0x144000ff  bnez        $v0, . + 4 + (0xFF << 2)
label_7267d4:
    if (ctx->pc == 0x7267D4u) {
        ctx->pc = 0x7267D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267D0u;
        // 0x7267d4: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7267D8u;
        goto label_7267d8;
    }
    ctx->pc = 0x7267D0u;
    {
        const bool branch_taken_0x7267d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7267D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267D0u;
        // 0x7267d4: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7267d0) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x7267D8u;
label_7267d8:
    // 0x7267d8: 0xc1782b0  jal         func_5E0AC0
label_7267dc:
    if (ctx->pc == 0x7267DCu) {
        ctx->pc = 0x7267E0u;
        goto label_7267e0;
    }
    ctx->pc = 0x7267D8u;
    SET_GPR_U32(ctx, 31, 0x7267E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7267D8u, 0x7267E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7267E0u;
label_7267e0:
    // 0x7267e0: 0xc16a4b4  jal         func_5A92D0
label_7267e4:
    if (ctx->pc == 0x7267E4u) {
        ctx->pc = 0x7267E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267E0u;
        // 0x7267e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7267E8u;
        goto label_7267e8;
    }
    ctx->pc = 0x7267E0u;
    SET_GPR_U32(ctx, 31, 0x7267E8u);
    ctx->pc = 0x7267E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7267E0u;
    // 0x7267e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x7267E0u, 0x7267E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7267E8u;
label_7267e8:
    // 0x7267e8: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x7267e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_7267ec:
    // 0x7267ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7267ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7267f0:
    // 0x7267f0: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x7267f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
label_7267f4:
    // 0x7267f4: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_7267f8:
    if (ctx->pc == 0x7267F8u) {
        ctx->pc = 0x7267F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267F4u;
        // 0x7267f8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7267FCu;
        goto label_7267fc;
    }
    ctx->pc = 0x7267F4u;
    {
        const bool branch_taken_0x7267f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7267F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7267F4u;
        // 0x7267f8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7267f4) {
            ctx->pc = 0x726968u;
            goto label_726968;
        }
    }
    ctx->pc = 0x7267FCu;
label_7267fc:
    // 0x7267fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7267fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_726800:
    // 0x726800: 0x24428790  addiu       $v0, $v0, -0x7870
    ctx->pc = 0x726800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936464));
label_726804:
    // 0x726804: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x726804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_726808:
    // 0x726808: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x726808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_72680c:
    // 0x72680c: 0x800008  jr          $a0
label_726810:
    if (ctx->pc == 0x726810u) {
        ctx->pc = 0x726814u;
        goto label_726814;
    }
    ctx->pc = 0x72680Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x726814u: goto label_726814;
            case 0x726880u: goto label_726880;
            case 0x726968u: goto label_726968;
            case 0x726BCCu: goto label_726bcc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72680Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x726814u;
label_726814:
    // 0x726814: 0xc16dc9c  jal         func_5B7270
label_726818:
    if (ctx->pc == 0x726818u) {
        ctx->pc = 0x72681Cu;
        goto label_72681c;
    }
    ctx->pc = 0x726814u;
    SET_GPR_U32(ctx, 31, 0x72681Cu);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x726814u, 0x72681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72681Cu;
label_72681c:
    // 0x72681c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_726820:
    if (ctx->pc == 0x726820u) {
        ctx->pc = 0x726820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72681Cu;
        // 0x726820: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726824u;
        goto label_726824;
    }
    ctx->pc = 0x72681Cu;
    {
        const bool branch_taken_0x72681c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x726820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72681Cu;
        // 0x726820: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72681c) {
            ctx->pc = 0x726884u;
            goto label_726884;
        }
    }
    ctx->pc = 0x726824u;
label_726824:
    // 0x726824: 0xc1782b0  jal         func_5E0AC0
label_726828:
    if (ctx->pc == 0x726828u) {
        ctx->pc = 0x72682Cu;
        goto label_72682c;
    }
    ctx->pc = 0x726824u;
    SET_GPR_U32(ctx, 31, 0x72682Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726824u, 0x72682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72682Cu;
label_72682c:
    // 0x72682c: 0xc16a496  jal         func_5A9258
label_726830:
    if (ctx->pc == 0x726830u) {
        ctx->pc = 0x726830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72682Cu;
        // 0x726830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726834u;
        goto label_726834;
    }
    ctx->pc = 0x72682Cu;
    SET_GPR_U32(ctx, 31, 0x726834u);
    ctx->pc = 0x726830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72682Cu;
    // 0x726830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x72682Cu, 0x726834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726834u;
label_726834:
    // 0x726834: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x726834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
label_726838:
    // 0x726838: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x726838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_72683c:
    // 0x72683c: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
label_726840:
    if (ctx->pc == 0x726840u) {
        ctx->pc = 0x726840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72683Cu;
        // 0x726840: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726844u;
        goto label_726844;
    }
    ctx->pc = 0x72683Cu;
    {
        const bool branch_taken_0x72683c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x726840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72683Cu;
        // 0x726840: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72683c) {
            ctx->pc = 0x72696Cu;
            goto label_72696c;
        }
    }
    ctx->pc = 0x726844u;
label_726844:
    // 0x726844: 0xc1782b6  jal         func_5E0AD8
label_726848:
    if (ctx->pc == 0x726848u) {
        ctx->pc = 0x726848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726844u;
        // 0x726848: 0x24170400  addiu       $s7, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72684Cu;
        goto label_72684c;
    }
    ctx->pc = 0x726844u;
    SET_GPR_U32(ctx, 31, 0x72684Cu);
    ctx->pc = 0x726848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726844u;
    // 0x726848: 0x24170400  addiu       $s7, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x726844u, 0x72684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72684Cu;
label_72684c:
    // 0x72684c: 0xc16a4b4  jal         func_5A92D0
label_726850:
    if (ctx->pc == 0x726850u) {
        ctx->pc = 0x726850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72684Cu;
        // 0x726850: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726854u;
        goto label_726854;
    }
    ctx->pc = 0x72684Cu;
    SET_GPR_U32(ctx, 31, 0x726854u);
    ctx->pc = 0x726850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72684Cu;
    // 0x726850: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x72684Cu, 0x726854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726854u;
label_726854:
    // 0x726854: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x726854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_726858:
    // 0x726858: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x726858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_72685c:
    // 0x72685c: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
label_726860:
    if (ctx->pc == 0x726860u) {
        ctx->pc = 0x726860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72685Cu;
        // 0x726860: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726864u;
        goto label_726864;
    }
    ctx->pc = 0x72685Cu;
    {
        const bool branch_taken_0x72685c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x726860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72685Cu;
        // 0x726860: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72685c) {
            ctx->pc = 0x72696Cu;
            goto label_72696c;
        }
    }
    ctx->pc = 0x726864u;
label_726864:
    // 0x726864: 0xc187750  jal         func_61DD40
label_726868:
    if (ctx->pc == 0x726868u) {
        ctx->pc = 0x72686Cu;
        goto label_72686c;
    }
    ctx->pc = 0x726864u;
    SET_GPR_U32(ctx, 31, 0x72686Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x726864u, 0x72686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72686Cu;
label_72686c:
    // 0x72686c: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
label_726870:
    if (ctx->pc == 0x726870u) {
        ctx->pc = 0x726870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72686Cu;
        // 0x726870: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726874u;
        goto label_726874;
    }
    ctx->pc = 0x72686Cu;
    {
        const bool branch_taken_0x72686c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x726870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72686Cu;
        // 0x726870: 0x8f82cc88  lw          $v0, -0x3378($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72686c) {
            ctx->pc = 0x72696Cu;
            goto label_72696c;
        }
    }
    ctx->pc = 0x726874u;
label_726874:
    // 0x726874: 0x3c170008  lui         $s7, 0x8
    ctx->pc = 0x726874u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)8 << 16));
label_726878:
    // 0x726878: 0x1000003c  b           . + 4 + (0x3C << 2)
label_72687c:
    if (ctx->pc == 0x72687Cu) {
        ctx->pc = 0x72687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726878u;
        // 0x72687c: 0x36f70400  ori         $s7, $s7, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726880u;
        goto label_726880;
    }
    ctx->pc = 0x726878u;
    {
        const bool branch_taken_0x726878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726878u;
        // 0x72687c: 0x36f70400  ori         $s7, $s7, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726878) {
            ctx->pc = 0x72696Cu;
            goto label_72696c;
        }
    }
    ctx->pc = 0x726880u;
label_726880:
    // 0x726880: 0x8f82cc88  lw          $v0, -0x3378($gp)
    ctx->pc = 0x726880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
label_726884:
    // 0x726884: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_726888:
    if (ctx->pc == 0x726888u) {
        ctx->pc = 0x72688Cu;
        goto label_72688c;
    }
    ctx->pc = 0x726884u;
    {
        const bool branch_taken_0x726884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x726884) {
            ctx->pc = 0x726988u;
            goto label_726988;
        }
    }
    ctx->pc = 0x72688Cu;
label_72688c:
    // 0x72688c: 0xc1c8d28  jal         func_7234A0
label_726890:
    if (ctx->pc == 0x726890u) {
        ctx->pc = 0x726890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72688Cu;
        // 0x726890: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726894u;
        goto label_726894;
    }
    ctx->pc = 0x72688Cu;
    SET_GPR_U32(ctx, 31, 0x726894u);
    ctx->pc = 0x726890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72688Cu;
    // 0x726890: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7234A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7234A0u, 0x72688Cu, 0x726894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726894u;
label_726894:
    // 0x726894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x726894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726898:
    // 0x726898: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
label_72689c:
    if (ctx->pc == 0x72689Cu) {
        ctx->pc = 0x72689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726898u;
        // 0x72689c: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7268A0u;
        goto label_7268a0;
    }
    ctx->pc = 0x726898u;
    {
        const bool branch_taken_0x726898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x72689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726898u;
        // 0x72689c: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726898) {
            ctx->pc = 0x726968u;
            goto label_726968;
        }
    }
    ctx->pc = 0x7268A0u;
label_7268a0:
    // 0x7268a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7268a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7268a4:
    // 0x7268a4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x7268a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_7268a8:
    // 0x7268a8: 0xc1caf56  jal         func_72BD58
label_7268ac:
    if (ctx->pc == 0x7268ACu) {
        ctx->pc = 0x7268ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7268A8u;
        // 0x7268ac: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7268B0u;
        goto label_7268b0;
    }
    ctx->pc = 0x7268A8u;
    SET_GPR_U32(ctx, 31, 0x7268B0u);
    ctx->pc = 0x7268ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7268A8u;
    // 0x7268ac: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7268A8u, 0x7268B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7268B0u;
label_7268b0:
    // 0x7268b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7268b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7268b4:
    // 0x7268b4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x7268b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_7268b8:
    // 0x7268b8: 0xc1ca36c  jal         func_728DB0
label_7268bc:
    if (ctx->pc == 0x7268BCu) {
        ctx->pc = 0x7268C0u;
        goto label_7268c0;
    }
    ctx->pc = 0x7268B8u;
    SET_GPR_U32(ctx, 31, 0x7268C0u);
    ctx->pc = 0x728DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728DB0u, 0x7268B8u, 0x7268C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7268C0u;
label_7268c0:
    // 0x7268c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7268c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7268c4:
    // 0x7268c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7268c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7268c8:
    // 0x7268c8: 0xc1e84ae  jal         func_7A12B8
label_7268cc:
    if (ctx->pc == 0x7268CCu) {
        ctx->pc = 0x7268CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7268C8u;
        // 0x7268cc: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7268D0u;
        goto label_7268d0;
    }
    ctx->pc = 0x7268C8u;
    SET_GPR_U32(ctx, 31, 0x7268D0u);
    ctx->pc = 0x7268CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7268C8u;
    // 0x7268cc: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7268C8u, 0x7268D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7268D0u;
label_7268d0:
    // 0x7268d0: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x7268d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_7268d4:
    // 0x7268d4: 0x8def2cc8  lw          $t7, 0x2CC8($t7)
    ctx->pc = 0x7268d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 11464)));
label_7268d8:
    // 0x7268d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7268d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7268dc:
    // 0x7268dc: 0x8fb000a4  lw          $s0, 0xA4($sp)
    ctx->pc = 0x7268dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_7268e0:
    // 0x7268e0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x7268e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7268e4:
    // 0x7268e4: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x7268e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_7268e8:
    // 0x7268e8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x7268e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_7268ec:
    // 0x7268ec: 0x8fad00bc  lw          $t5, 0xBC($sp)
    ctx->pc = 0x7268ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_7268f0:
    // 0x7268f0: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x7268f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7268f4:
    // 0x7268f4: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x7268f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_7268f8:
    // 0x7268f8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7268f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7268fc:
    // 0x7268fc: 0x8fac00ac  lw          $t4, 0xAC($sp)
    ctx->pc = 0x7268fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_726900:
    // 0x726900: 0x8fb200cc  lw          $s2, 0xCC($sp)
    ctx->pc = 0x726900u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_726904:
    // 0x726904: 0x8fb300c4  lw          $s3, 0xC4($sp)
    ctx->pc = 0x726904u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_726908:
    // 0x726908: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x726908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_72690c:
    // 0x72690c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x72690cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_726910:
    // 0x726910: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x726910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_726914:
    // 0x726914: 0x8fa700b4  lw          $a3, 0xB4($sp)
    ctx->pc = 0x726914u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_726918:
    // 0x726918: 0x8fa900c0  lw          $t1, 0xC0($sp)
    ctx->pc = 0x726918u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_72691c:
    // 0x72691c: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x72691cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_726920:
    // 0x726920: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x726920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
label_726924:
    // 0x726924: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x726924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
label_726928:
    // 0x726928: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x726928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_72692c:
    // 0x72692c: 0xafbe0038  sw          $fp, 0x38($sp)
    ctx->pc = 0x72692cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 30));
label_726930:
    // 0x726930: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x726930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_726934:
    // 0x726934: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x726934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_726938:
    // 0x726938: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x726938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
label_72693c:
    // 0x72693c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x72693cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_726940:
    // 0x726940: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x726940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
label_726944:
    // 0x726944: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x726944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
label_726948:
    // 0x726948: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x726948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
label_72694c:
    // 0x72694c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x72694cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_726950:
    // 0x726950: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x726950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_726954:
    // 0x726954: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x726954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_726958:
    // 0x726958: 0x40f809  jalr        $v0
label_72695c:
    if (ctx->pc == 0x72695Cu) {
        ctx->pc = 0x72695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726958u;
        // 0x72695c: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726960u;
        goto label_726960;
    }
    ctx->pc = 0x726958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x726960u);
        ctx->pc = 0x72695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726958u;
        // 0x72695c: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726958u, 0x726960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x726960u;
label_726960:
    // 0x726960: 0x1000009b  b           . + 4 + (0x9B << 2)
label_726964:
    if (ctx->pc == 0x726964u) {
        ctx->pc = 0x726964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726960u;
        // 0x726964: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726968u;
        goto label_726968;
    }
    ctx->pc = 0x726960u;
    {
        const bool branch_taken_0x726960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726960u;
        // 0x726964: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726960) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x726968u;
label_726968:
    // 0x726968: 0x8f82cc88  lw          $v0, -0x3378($gp)
    ctx->pc = 0x726968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954120)));
label_72696c:
    // 0x72696c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_726970:
    if (ctx->pc == 0x726970u) {
        ctx->pc = 0x726974u;
        goto label_726974;
    }
    ctx->pc = 0x72696Cu;
    {
        const bool branch_taken_0x72696c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72696c) {
            ctx->pc = 0x726988u;
            goto label_726988;
        }
    }
    ctx->pc = 0x726974u;
label_726974:
    // 0x726974: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x726974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
label_726978:
    // 0x726978: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_72697c:
    if (ctx->pc == 0x72697Cu) {
        ctx->pc = 0x72697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726978u;
        // 0x72697c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726980u;
        goto label_726980;
    }
    ctx->pc = 0x726978u;
    {
        const bool branch_taken_0x726978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726978u;
        // 0x72697c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726978) {
            ctx->pc = 0x726988u;
            goto label_726988;
        }
    }
    ctx->pc = 0x726980u;
label_726980:
    // 0x726980: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x726980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_726984:
    // 0x726984: 0xac222cd8  sw          $v0, 0x2CD8($at)
    ctx->pc = 0x726984u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 2));
label_726988:
    // 0x726988: 0xc173984  jal         func_5CE610
label_72698c:
    if (ctx->pc == 0x72698Cu) {
        ctx->pc = 0x726990u;
        goto label_726990;
    }
    ctx->pc = 0x726988u;
    SET_GPR_U32(ctx, 31, 0x726990u);
    ctx->pc = 0x5CE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CE610u, 0x726988u, 0x726990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726990u;
label_726990:
    // 0x726990: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_726994:
    if (ctx->pc == 0x726994u) {
        ctx->pc = 0x726994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726990u;
        // 0x726994: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726998u;
        goto label_726998;
    }
    ctx->pc = 0x726990u;
    {
        const bool branch_taken_0x726990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726990u;
        // 0x726994: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726990) {
            ctx->pc = 0x72699Cu;
            goto label_72699c;
        }
    }
    ctx->pc = 0x726998u;
label_726998:
    // 0x726998: 0x2e2b825  or          $s7, $s7, $v0
    ctx->pc = 0x726998u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
label_72699c:
    // 0x72699c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72699cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7269a0:
    // 0x7269a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7269a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7269a4:
    // 0x7269a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7269a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7269a8:
    // 0x7269a8: 0xc1e84ae  jal         func_7A12B8
label_7269ac:
    if (ctx->pc == 0x7269ACu) {
        ctx->pc = 0x7269ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7269A8u;
        // 0x7269ac: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7269B0u;
        goto label_7269b0;
    }
    ctx->pc = 0x7269A8u;
    SET_GPR_U32(ctx, 31, 0x7269B0u);
    ctx->pc = 0x7269ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7269A8u;
    // 0x7269ac: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7269A8u, 0x7269B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7269B0u;
label_7269b0:
    // 0x7269b0: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x7269b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_7269b4:
    // 0x7269b4: 0x8e522cc8  lw          $s2, 0x2CC8($s2)
    ctx->pc = 0x7269b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11464)));
label_7269b8:
    // 0x7269b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7269b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7269bc:
    // 0x7269bc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x7269bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_7269c0:
    // 0x7269c0: 0x8e312cc0  lw          $s1, 0x2CC0($s1)
    ctx->pc = 0x7269c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11456)));
label_7269c4:
    // 0x7269c4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7269c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7269c8:
    // 0x7269c8: 0x3c0c0091  lui         $t4, 0x91
    ctx->pc = 0x7269c8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)145 << 16));
label_7269cc:
    // 0x7269cc: 0x8d8c2cd8  lw          $t4, 0x2CD8($t4)
    ctx->pc = 0x7269ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 11480)));
label_7269d0:
    // 0x7269d0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7269d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7269d4:
    // 0x7269d4: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x7269d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
label_7269d8:
    // 0x7269d8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7269d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7269dc:
    // 0x7269dc: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x7269dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
label_7269e0:
    // 0x7269e0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x7269e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_7269e4:
    // 0x7269e4: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x7269e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_7269e8:
    // 0x7269e8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7269e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7269ec:
    // 0x7269ec: 0x8fb000a4  lw          $s0, 0xA4($sp)
    ctx->pc = 0x7269ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_7269f0:
    // 0x7269f0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7269f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7269f4:
    // 0x7269f4: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x7269f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_7269f8:
    // 0x7269f8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7269f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7269fc:
    // 0x7269fc: 0x8faf00a8  lw          $t7, 0xA8($sp)
    ctx->pc = 0x7269fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_726a00:
    // 0x726a00: 0x8fad00ac  lw          $t5, 0xAC($sp)
    ctx->pc = 0x726a00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_726a04:
    // 0x726a04: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x726a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_726a08:
    // 0x726a08: 0x8fac00c8  lw          $t4, 0xC8($sp)
    ctx->pc = 0x726a08u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_726a0c:
    // 0x726a0c: 0x8fb100cc  lw          $s1, 0xCC($sp)
    ctx->pc = 0x726a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_726a10:
    // 0x726a10: 0x8fb200c4  lw          $s2, 0xC4($sp)
    ctx->pc = 0x726a10u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_726a14:
    // 0x726a14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x726a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_726a18:
    // 0x726a18: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x726a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_726a1c:
    // 0x726a1c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x726a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_726a20:
    // 0x726a20: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x726a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_726a24:
    // 0x726a24: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x726a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_726a28:
    // 0x726a28: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x726a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_726a2c:
    // 0x726a2c: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x726a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
label_726a30:
    // 0x726a30: 0xafb10050  sw          $s1, 0x50($sp)
    ctx->pc = 0x726a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
label_726a34:
    // 0x726a34: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x726a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_726a38:
    // 0x726a38: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x726a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_726a3c:
    // 0x726a3c: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x726a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_726a40:
    // 0x726a40: 0xafb20078  sw          $s2, 0x78($sp)
    ctx->pc = 0x726a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 18));
label_726a44:
    // 0x726a44: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x726a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_726a48:
    // 0x726a48: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x726a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_726a4c:
    // 0x726a4c: 0x40f809  jalr        $v0
label_726a50:
    if (ctx->pc == 0x726A50u) {
        ctx->pc = 0x726A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A4Cu;
        // 0x726a50: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726A54u;
        goto label_726a54;
    }
    ctx->pc = 0x726A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x726A54u);
        ctx->pc = 0x726A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A4Cu;
        // 0x726a50: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726A4Cu, 0x726A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x726A54u;
label_726a54:
    // 0x726a54: 0x1000005e  b           . + 4 + (0x5E << 2)
label_726a58:
    if (ctx->pc == 0x726A58u) {
        ctx->pc = 0x726A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A54u;
        // 0x726a58: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726A5Cu;
        goto label_726a5c;
    }
    ctx->pc = 0x726A54u;
    {
        const bool branch_taken_0x726a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A54u;
        // 0x726a58: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726a54) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x726A5Cu;
label_726a5c:
    // 0x726a5c: 0xc176c1c  jal         func_5DB070
label_726a60:
    if (ctx->pc == 0x726A60u) {
        ctx->pc = 0x726A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A5Cu;
        // 0x726a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726A64u;
        goto label_726a64;
    }
    ctx->pc = 0x726A5Cu;
    SET_GPR_U32(ctx, 31, 0x726A64u);
    ctx->pc = 0x726A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726A5Cu;
    // 0x726a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x726A5Cu, 0x726A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726A64u;
label_726a64:
    // 0x726a64: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
label_726a68:
    if (ctx->pc == 0x726A68u) {
        ctx->pc = 0x726A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A64u;
        // 0x726a68: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726A6Cu;
        goto label_726a6c;
    }
    ctx->pc = 0x726A64u;
    {
        const bool branch_taken_0x726a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A64u;
        // 0x726a68: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726a64) {
            ctx->pc = 0x726B94u;
            goto label_726b94;
        }
    }
    ctx->pc = 0x726A6Cu;
label_726a6c:
    // 0x726a6c: 0xc176c20  jal         func_5DB080
label_726a70:
    if (ctx->pc == 0x726A70u) {
        ctx->pc = 0x726A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A6Cu;
        // 0x726a70: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726A74u;
        goto label_726a74;
    }
    ctx->pc = 0x726A6Cu;
    SET_GPR_U32(ctx, 31, 0x726A74u);
    ctx->pc = 0x726A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726A6Cu;
    // 0x726a70: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x726A6Cu, 0x726A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726A74u;
label_726a74:
    // 0x726a74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x726a74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726a78:
    // 0x726a78: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x726a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
label_726a7c:
    // 0x726a7c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_726a80:
    if (ctx->pc == 0x726A80u) {
        ctx->pc = 0x726A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A7Cu;
        // 0x726a80: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726A84u;
        goto label_726a84;
    }
    ctx->pc = 0x726A7Cu;
    {
        const bool branch_taken_0x726a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A7Cu;
        // 0x726a80: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726a7c) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726A84u;
label_726a84:
    // 0x726a84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x726a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_726a88:
    // 0x726a88: 0x24428830  addiu       $v0, $v0, -0x77D0
    ctx->pc = 0x726a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936624));
label_726a8c:
    // 0x726a8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x726a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_726a90:
    // 0x726a90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x726a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_726a94:
    // 0x726a94: 0x800008  jr          $a0
label_726a98:
    if (ctx->pc == 0x726A98u) {
        ctx->pc = 0x726A9Cu;
        goto label_726a9c;
    }
    ctx->pc = 0x726A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x726A9Cu: goto label_726a9c;
            case 0x726AA4u: goto label_726aa4;
            case 0x726AACu: goto label_726aac;
            case 0x726AB4u: goto label_726ab4;
            case 0x726ABCu: goto label_726abc;
            case 0x726AC4u: goto label_726ac4;
            case 0x726ACCu: goto label_726acc;
            case 0x726AD4u: goto label_726ad4;
            case 0x726ADCu: goto label_726adc;
            case 0x726AE4u: goto label_726ae4;
            case 0x726AECu: goto label_726aec;
            case 0x726AF4u: goto label_726af4;
            case 0x726AFCu: goto label_726afc;
            case 0x726B04u: goto label_726b04;
            case 0x726B0Cu: goto label_726b0c;
            case 0x726B14u: goto label_726b14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726A94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x726A9Cu;
label_726a9c:
    // 0x726a9c: 0x1000002b  b           . + 4 + (0x2B << 2)
label_726aa0:
    if (ctx->pc == 0x726AA0u) {
        ctx->pc = 0x726AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A9Cu;
        // 0x726aa0: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AA4u;
        goto label_726aa4;
    }
    ctx->pc = 0x726A9Cu;
    {
        const bool branch_taken_0x726a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726A9Cu;
        // 0x726aa0: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726a9c) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AA4u;
label_726aa4:
    // 0x726aa4: 0x10000029  b           . + 4 + (0x29 << 2)
label_726aa8:
    if (ctx->pc == 0x726AA8u) {
        ctx->pc = 0x726AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AA4u;
        // 0x726aa8: 0x3c110008  lui         $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AACu;
        goto label_726aac;
    }
    ctx->pc = 0x726AA4u;
    {
        const bool branch_taken_0x726aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AA4u;
        // 0x726aa8: 0x3c110008  lui         $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726aa4) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AACu;
label_726aac:
    // 0x726aac: 0x10000027  b           . + 4 + (0x27 << 2)
label_726ab0:
    if (ctx->pc == 0x726AB0u) {
        ctx->pc = 0x726AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AACu;
        // 0x726ab0: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AB4u;
        goto label_726ab4;
    }
    ctx->pc = 0x726AACu;
    {
        const bool branch_taken_0x726aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AACu;
        // 0x726ab0: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726aac) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AB4u;
label_726ab4:
    // 0x726ab4: 0x10000025  b           . + 4 + (0x25 << 2)
label_726ab8:
    if (ctx->pc == 0x726AB8u) {
        ctx->pc = 0x726AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AB4u;
        // 0x726ab8: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726ABCu;
        goto label_726abc;
    }
    ctx->pc = 0x726AB4u;
    {
        const bool branch_taken_0x726ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AB4u;
        // 0x726ab8: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726ab4) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726ABCu;
label_726abc:
    // 0x726abc: 0x10000023  b           . + 4 + (0x23 << 2)
label_726ac0:
    if (ctx->pc == 0x726AC0u) {
        ctx->pc = 0x726AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ABCu;
        // 0x726ac0: 0x24110800  addiu       $s1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AC4u;
        goto label_726ac4;
    }
    ctx->pc = 0x726ABCu;
    {
        const bool branch_taken_0x726abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ABCu;
        // 0x726ac0: 0x24110800  addiu       $s1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726abc) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AC4u;
label_726ac4:
    // 0x726ac4: 0x10000021  b           . + 4 + (0x21 << 2)
label_726ac8:
    if (ctx->pc == 0x726AC8u) {
        ctx->pc = 0x726AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AC4u;
        // 0x726ac8: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726ACCu;
        goto label_726acc;
    }
    ctx->pc = 0x726AC4u;
    {
        const bool branch_taken_0x726ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AC4u;
        // 0x726ac8: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726ac4) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726ACCu;
label_726acc:
    // 0x726acc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_726ad0:
    if (ctx->pc == 0x726AD0u) {
        ctx->pc = 0x726AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ACCu;
        // 0x726ad0: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AD4u;
        goto label_726ad4;
    }
    ctx->pc = 0x726ACCu;
    {
        const bool branch_taken_0x726acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ACCu;
        // 0x726ad0: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726acc) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AD4u;
label_726ad4:
    // 0x726ad4: 0x1000001d  b           . + 4 + (0x1D << 2)
label_726ad8:
    if (ctx->pc == 0x726AD8u) {
        ctx->pc = 0x726AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AD4u;
        // 0x726ad8: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726ADCu;
        goto label_726adc;
    }
    ctx->pc = 0x726AD4u;
    {
        const bool branch_taken_0x726ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AD4u;
        // 0x726ad8: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726ad4) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726ADCu;
label_726adc:
    // 0x726adc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_726ae0:
    if (ctx->pc == 0x726AE0u) {
        ctx->pc = 0x726AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ADCu;
        // 0x726ae0: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AE4u;
        goto label_726ae4;
    }
    ctx->pc = 0x726ADCu;
    {
        const bool branch_taken_0x726adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ADCu;
        // 0x726ae0: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726adc) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AE4u;
label_726ae4:
    // 0x726ae4: 0x10000019  b           . + 4 + (0x19 << 2)
label_726ae8:
    if (ctx->pc == 0x726AE8u) {
        ctx->pc = 0x726AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AE4u;
        // 0x726ae8: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AECu;
        goto label_726aec;
    }
    ctx->pc = 0x726AE4u;
    {
        const bool branch_taken_0x726ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AE4u;
        // 0x726ae8: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726ae4) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AECu;
label_726aec:
    // 0x726aec: 0x10000017  b           . + 4 + (0x17 << 2)
label_726af0:
    if (ctx->pc == 0x726AF0u) {
        ctx->pc = 0x726AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AECu;
        // 0x726af0: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AF4u;
        goto label_726af4;
    }
    ctx->pc = 0x726AECu;
    {
        const bool branch_taken_0x726aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AECu;
        // 0x726af0: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726aec) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AF4u;
label_726af4:
    // 0x726af4: 0x10000015  b           . + 4 + (0x15 << 2)
label_726af8:
    if (ctx->pc == 0x726AF8u) {
        ctx->pc = 0x726AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AF4u;
        // 0x726af8: 0x24114000  addiu       $s1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726AFCu;
        goto label_726afc;
    }
    ctx->pc = 0x726AF4u;
    {
        const bool branch_taken_0x726af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AF4u;
        // 0x726af8: 0x24114000  addiu       $s1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726af4) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726AFCu;
label_726afc:
    // 0x726afc: 0x10000013  b           . + 4 + (0x13 << 2)
label_726b00:
    if (ctx->pc == 0x726B00u) {
        ctx->pc = 0x726B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AFCu;
        // 0x726b00: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B04u;
        goto label_726b04;
    }
    ctx->pc = 0x726AFCu;
    {
        const bool branch_taken_0x726afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726AFCu;
        // 0x726b00: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726afc) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726B04u;
label_726b04:
    // 0x726b04: 0x10000011  b           . + 4 + (0x11 << 2)
label_726b08:
    if (ctx->pc == 0x726B08u) {
        ctx->pc = 0x726B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B04u;
        // 0x726b08: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B0Cu;
        goto label_726b0c;
    }
    ctx->pc = 0x726B04u;
    {
        const bool branch_taken_0x726b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B04u;
        // 0x726b08: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726b04) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726B0Cu;
label_726b0c:
    // 0x726b0c: 0x1000000f  b           . + 4 + (0xF << 2)
label_726b10:
    if (ctx->pc == 0x726B10u) {
        ctx->pc = 0x726B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B0Cu;
        // 0x726b10: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B14u;
        goto label_726b14;
    }
    ctx->pc = 0x726B0Cu;
    {
        const bool branch_taken_0x726b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B0Cu;
        // 0x726b10: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726b0c) {
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726B14u;
label_726b14:
    // 0x726b14: 0xc1472da  jal         func_51CB68
label_726b18:
    if (ctx->pc == 0x726B18u) {
        ctx->pc = 0x726B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B14u;
        // 0x726b18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B1Cu;
        goto label_726b1c;
    }
    ctx->pc = 0x726B14u;
    SET_GPR_U32(ctx, 31, 0x726B1Cu);
    ctx->pc = 0x726B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726B14u;
    // 0x726b18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x726B14u, 0x726B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726B1Cu;
label_726b1c:
    // 0x726b1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x726b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726b20:
    // 0x726b20: 0xc1475a8  jal         func_51D6A0
label_726b24:
    if (ctx->pc == 0x726B24u) {
        ctx->pc = 0x726B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B20u;
        // 0x726b24: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B28u;
        goto label_726b28;
    }
    ctx->pc = 0x726B20u;
    SET_GPR_U32(ctx, 31, 0x726B28u);
    ctx->pc = 0x726B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726B20u;
    // 0x726b24: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x726B20u, 0x726B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726B28u;
label_726b28:
    // 0x726b28: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x726b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_726b2c:
    // 0x726b2c: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x726b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
label_726b30:
    // 0x726b30: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x726b30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_726b34:
    // 0x726b34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x726b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_726b38:
    // 0x726b38: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x726b38u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_726b3c:
    // 0x726b3c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x726b3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_726b40:
    // 0x726b40: 0x0  nop
    ctx->pc = 0x726b40u;
    // NOP
label_726b44:
    // 0x726b44: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_726b48:
    if (ctx->pc == 0x726B48u) {
        ctx->pc = 0x726B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B44u;
        // 0x726b48: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B4Cu;
        goto label_726b4c;
    }
    ctx->pc = 0x726B44u;
    {
        const bool branch_taken_0x726b44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x726b44) {
            ctx->pc = 0x726B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726B44u;
            // 0x726b48: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x726B4Cu;
            goto label_726b4c;
        }
    }
    ctx->pc = 0x726B4Cu;
label_726b4c:
    // 0x726b4c: 0x9382cc74  lbu         $v0, -0x338C($gp)
    ctx->pc = 0x726b4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954100)));
label_726b50:
    // 0x726b50: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_726b54:
    if (ctx->pc == 0x726B54u) {
        ctx->pc = 0x726B58u;
        goto label_726b58;
    }
    ctx->pc = 0x726B50u;
    {
        const bool branch_taken_0x726b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x726b50) {
            ctx->pc = 0x726B94u;
            goto label_726b94;
        }
    }
    ctx->pc = 0x726B58u;
label_726b58:
    // 0x726b58: 0xc1782b0  jal         func_5E0AC0
label_726b5c:
    if (ctx->pc == 0x726B5Cu) {
        ctx->pc = 0x726B60u;
        goto label_726b60;
    }
    ctx->pc = 0x726B58u;
    SET_GPR_U32(ctx, 31, 0x726B60u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726B58u, 0x726B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726B60u;
label_726b60:
    // 0x726b60: 0xc16a4b4  jal         func_5A92D0
label_726b64:
    if (ctx->pc == 0x726B64u) {
        ctx->pc = 0x726B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B60u;
        // 0x726b64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B68u;
        goto label_726b68;
    }
    ctx->pc = 0x726B60u;
    SET_GPR_U32(ctx, 31, 0x726B68u);
    ctx->pc = 0x726B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726B60u;
    // 0x726b64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x726B60u, 0x726B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726B68u;
label_726b68:
    // 0x726b68: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x726b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_726b6c:
    // 0x726b6c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x726b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_726b70:
    // 0x726b70: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_726b74:
    if (ctx->pc == 0x726B74u) {
        ctx->pc = 0x726B78u;
        goto label_726b78;
    }
    ctx->pc = 0x726B70u;
    {
        const bool branch_taken_0x726b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x726b70) {
            ctx->pc = 0x726B94u;
            goto label_726b94;
        }
    }
    ctx->pc = 0x726B78u;
label_726b78:
    // 0x726b78: 0xc1782c2  jal         func_5E0B08
label_726b7c:
    if (ctx->pc == 0x726B7Cu) {
        ctx->pc = 0x726B80u;
        goto label_726b80;
    }
    ctx->pc = 0x726B78u;
    SET_GPR_U32(ctx, 31, 0x726B80u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x726B78u, 0x726B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726B80u;
label_726b80:
    // 0x726b80: 0xc176bb6  jal         func_5DAED8
label_726b84:
    if (ctx->pc == 0x726B84u) {
        ctx->pc = 0x726B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B80u;
        // 0x726b84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B88u;
        goto label_726b88;
    }
    ctx->pc = 0x726B80u;
    SET_GPR_U32(ctx, 31, 0x726B88u);
    ctx->pc = 0x726B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726B80u;
    // 0x726b84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DAED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAED8u, 0x726B80u, 0x726B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726B88u;
label_726b88:
    // 0x726b88: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_726b8c:
    if (ctx->pc == 0x726B8Cu) {
        ctx->pc = 0x726B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B88u;
        // 0x726b8c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B90u;
        goto label_726b90;
    }
    ctx->pc = 0x726B88u;
    {
        const bool branch_taken_0x726b88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x726B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B88u;
        // 0x726b8c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726b88) {
            ctx->pc = 0x726B94u;
            goto label_726b94;
        }
    }
    ctx->pc = 0x726B90u;
label_726b90:
    // 0x726b90: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x726b90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_726b94:
    // 0x726b94: 0xc16c294  jal         func_5B0A50
label_726b98:
    if (ctx->pc == 0x726B98u) {
        ctx->pc = 0x726B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B94u;
        // 0x726b98: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726B9Cu;
        goto label_726b9c;
    }
    ctx->pc = 0x726B94u;
    SET_GPR_U32(ctx, 31, 0x726B9Cu);
    ctx->pc = 0x726B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726B94u;
    // 0x726b98: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A50u, 0x726B94u, 0x726B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726B9Cu;
label_726b9c:
    // 0x726b9c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_726ba0:
    if (ctx->pc == 0x726BA0u) {
        ctx->pc = 0x726BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B9Cu;
        // 0x726ba0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726BA4u;
        goto label_726ba4;
    }
    ctx->pc = 0x726B9Cu;
    {
        const bool branch_taken_0x726b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x726BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726B9Cu;
        // 0x726ba0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726b9c) {
            ctx->pc = 0x726BD0u;
            goto label_726bd0;
        }
    }
    ctx->pc = 0x726BA4u;
label_726ba4:
    // 0x726ba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x726ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726ba8:
    // 0x726ba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x726ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726bac:
    // 0x726bac: 0xc1e84ae  jal         func_7A12B8
label_726bb0:
    if (ctx->pc == 0x726BB0u) {
        ctx->pc = 0x726BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726BACu;
        // 0x726bb0: 0x24060167  addiu       $a2, $zero, 0x167 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 359));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726BB4u;
        goto label_726bb4;
    }
    ctx->pc = 0x726BACu;
    SET_GPR_U32(ctx, 31, 0x726BB4u);
    ctx->pc = 0x726BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726BACu;
    // 0x726bb0: 0x24060167  addiu       $a2, $zero, 0x167 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 359));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x726BACu, 0x726BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726BB4u;
label_726bb4:
    // 0x726bb4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x726bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_726bb8:
    // 0x726bb8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x726bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_726bbc:
    // 0x726bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x726bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726bc0:
    // 0x726bc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x726bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_726bc4:
    // 0x726bc4: 0x60f809  jalr        $v1
label_726bc8:
    if (ctx->pc == 0x726BC8u) {
        ctx->pc = 0x726BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726BC4u;
        // 0x726bc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726BCCu;
        goto label_726bcc;
    }
    ctx->pc = 0x726BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x726BCCu);
        ctx->pc = 0x726BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726BC4u;
        // 0x726bc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726BC4u, 0x726BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x726BCCu;
label_726bcc:
    // 0x726bcc: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x726bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_726bd0:
    // 0x726bd0: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x726bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_726bd4:
    // 0x726bd4: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x726bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_726bd8:
    // 0x726bd8: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x726bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_726bdc:
    // 0x726bdc: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x726bdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_726be0:
    // 0x726be0: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x726be0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_726be4:
    // 0x726be4: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x726be4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_726be8:
    // 0x726be8: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x726be8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_726bec:
    // 0x726bec: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x726becu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_726bf0:
    // 0x726bf0: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x726bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_726bf4:
    // 0x726bf4: 0xc7b50178  lwc1        $f21, 0x178($sp)
    ctx->pc = 0x726bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_726bf8:
    // 0x726bf8: 0xc7b40170  lwc1        $f20, 0x170($sp)
    ctx->pc = 0x726bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_726bfc:
    // 0x726bfc: 0x3e00008  jr          $ra
label_726c00:
    if (ctx->pc == 0x726C00u) {
        ctx->pc = 0x726C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726BFCu;
        // 0x726c00: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C04u;
        goto label_726c04;
    }
    ctx->pc = 0x726BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x726C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726BFCu;
        // 0x726c00: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x726C04u;
label_726c04:
    // 0x726c04: 0x0  nop
    ctx->pc = 0x726c04u;
    // NOP
}
