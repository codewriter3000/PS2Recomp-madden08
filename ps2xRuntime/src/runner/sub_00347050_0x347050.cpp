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

// Function: sub_00347050
// Address: 0x347050 - 0x3489f0
void sub_00347050_0x347050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00347050_0x347050");
#endif

    switch (ctx->pc) {
        case 0x347050u: goto label_347050;
        case 0x347054u: goto label_347054;
        case 0x347058u: goto label_347058;
        case 0x34705cu: goto label_34705c;
        case 0x347060u: goto label_347060;
        case 0x347064u: goto label_347064;
        case 0x347068u: goto label_347068;
        case 0x34706cu: goto label_34706c;
        case 0x347070u: goto label_347070;
        case 0x347074u: goto label_347074;
        case 0x347078u: goto label_347078;
        case 0x34707cu: goto label_34707c;
        case 0x347080u: goto label_347080;
        case 0x347084u: goto label_347084;
        case 0x347088u: goto label_347088;
        case 0x34708cu: goto label_34708c;
        case 0x347090u: goto label_347090;
        case 0x347094u: goto label_347094;
        case 0x347098u: goto label_347098;
        case 0x34709cu: goto label_34709c;
        case 0x3470a0u: goto label_3470a0;
        case 0x3470a4u: goto label_3470a4;
        case 0x3470a8u: goto label_3470a8;
        case 0x3470acu: goto label_3470ac;
        case 0x3470b0u: goto label_3470b0;
        case 0x3470b4u: goto label_3470b4;
        case 0x3470b8u: goto label_3470b8;
        case 0x3470bcu: goto label_3470bc;
        case 0x3470c0u: goto label_3470c0;
        case 0x3470c4u: goto label_3470c4;
        case 0x3470c8u: goto label_3470c8;
        case 0x3470ccu: goto label_3470cc;
        case 0x3470d0u: goto label_3470d0;
        case 0x3470d4u: goto label_3470d4;
        case 0x3470d8u: goto label_3470d8;
        case 0x3470dcu: goto label_3470dc;
        case 0x3470e0u: goto label_3470e0;
        case 0x3470e4u: goto label_3470e4;
        case 0x3470e8u: goto label_3470e8;
        case 0x3470ecu: goto label_3470ec;
        case 0x3470f0u: goto label_3470f0;
        case 0x3470f4u: goto label_3470f4;
        case 0x3470f8u: goto label_3470f8;
        case 0x3470fcu: goto label_3470fc;
        case 0x347100u: goto label_347100;
        case 0x347104u: goto label_347104;
        case 0x347108u: goto label_347108;
        case 0x34710cu: goto label_34710c;
        case 0x347110u: goto label_347110;
        case 0x347114u: goto label_347114;
        case 0x347118u: goto label_347118;
        case 0x34711cu: goto label_34711c;
        case 0x347120u: goto label_347120;
        case 0x347124u: goto label_347124;
        case 0x347128u: goto label_347128;
        case 0x34712cu: goto label_34712c;
        case 0x347130u: goto label_347130;
        case 0x347134u: goto label_347134;
        case 0x347138u: goto label_347138;
        case 0x34713cu: goto label_34713c;
        case 0x347140u: goto label_347140;
        case 0x347144u: goto label_347144;
        case 0x347148u: goto label_347148;
        case 0x34714cu: goto label_34714c;
        case 0x347150u: goto label_347150;
        case 0x347154u: goto label_347154;
        case 0x347158u: goto label_347158;
        case 0x34715cu: goto label_34715c;
        case 0x347160u: goto label_347160;
        case 0x347164u: goto label_347164;
        case 0x347168u: goto label_347168;
        case 0x34716cu: goto label_34716c;
        case 0x347170u: goto label_347170;
        case 0x347174u: goto label_347174;
        case 0x347178u: goto label_347178;
        case 0x34717cu: goto label_34717c;
        case 0x347180u: goto label_347180;
        case 0x347184u: goto label_347184;
        case 0x347188u: goto label_347188;
        case 0x34718cu: goto label_34718c;
        case 0x347190u: goto label_347190;
        case 0x347194u: goto label_347194;
        case 0x347198u: goto label_347198;
        case 0x34719cu: goto label_34719c;
        case 0x3471a0u: goto label_3471a0;
        case 0x3471a4u: goto label_3471a4;
        case 0x3471a8u: goto label_3471a8;
        case 0x3471acu: goto label_3471ac;
        case 0x3471b0u: goto label_3471b0;
        case 0x3471b4u: goto label_3471b4;
        case 0x3471b8u: goto label_3471b8;
        case 0x3471bcu: goto label_3471bc;
        case 0x3471c0u: goto label_3471c0;
        case 0x3471c4u: goto label_3471c4;
        case 0x3471c8u: goto label_3471c8;
        case 0x3471ccu: goto label_3471cc;
        case 0x3471d0u: goto label_3471d0;
        case 0x3471d4u: goto label_3471d4;
        case 0x3471d8u: goto label_3471d8;
        case 0x3471dcu: goto label_3471dc;
        case 0x3471e0u: goto label_3471e0;
        case 0x3471e4u: goto label_3471e4;
        case 0x3471e8u: goto label_3471e8;
        case 0x3471ecu: goto label_3471ec;
        case 0x3471f0u: goto label_3471f0;
        case 0x3471f4u: goto label_3471f4;
        case 0x3471f8u: goto label_3471f8;
        case 0x3471fcu: goto label_3471fc;
        case 0x347200u: goto label_347200;
        case 0x347204u: goto label_347204;
        case 0x347208u: goto label_347208;
        case 0x34720cu: goto label_34720c;
        case 0x347210u: goto label_347210;
        case 0x347214u: goto label_347214;
        case 0x347218u: goto label_347218;
        case 0x34721cu: goto label_34721c;
        case 0x347220u: goto label_347220;
        case 0x347224u: goto label_347224;
        case 0x347228u: goto label_347228;
        case 0x34722cu: goto label_34722c;
        case 0x347230u: goto label_347230;
        case 0x347234u: goto label_347234;
        case 0x347238u: goto label_347238;
        case 0x34723cu: goto label_34723c;
        case 0x347240u: goto label_347240;
        case 0x347244u: goto label_347244;
        case 0x347248u: goto label_347248;
        case 0x34724cu: goto label_34724c;
        case 0x347250u: goto label_347250;
        case 0x347254u: goto label_347254;
        case 0x347258u: goto label_347258;
        case 0x34725cu: goto label_34725c;
        case 0x347260u: goto label_347260;
        case 0x347264u: goto label_347264;
        case 0x347268u: goto label_347268;
        case 0x34726cu: goto label_34726c;
        case 0x347270u: goto label_347270;
        case 0x347274u: goto label_347274;
        case 0x347278u: goto label_347278;
        case 0x34727cu: goto label_34727c;
        case 0x347280u: goto label_347280;
        case 0x347284u: goto label_347284;
        case 0x347288u: goto label_347288;
        case 0x34728cu: goto label_34728c;
        case 0x347290u: goto label_347290;
        case 0x347294u: goto label_347294;
        case 0x347298u: goto label_347298;
        case 0x34729cu: goto label_34729c;
        case 0x3472a0u: goto label_3472a0;
        case 0x3472a4u: goto label_3472a4;
        case 0x3472a8u: goto label_3472a8;
        case 0x3472acu: goto label_3472ac;
        case 0x3472b0u: goto label_3472b0;
        case 0x3472b4u: goto label_3472b4;
        case 0x3472b8u: goto label_3472b8;
        case 0x3472bcu: goto label_3472bc;
        case 0x3472c0u: goto label_3472c0;
        case 0x3472c4u: goto label_3472c4;
        case 0x3472c8u: goto label_3472c8;
        case 0x3472ccu: goto label_3472cc;
        case 0x3472d0u: goto label_3472d0;
        case 0x3472d4u: goto label_3472d4;
        case 0x3472d8u: goto label_3472d8;
        case 0x3472dcu: goto label_3472dc;
        case 0x3472e0u: goto label_3472e0;
        case 0x3472e4u: goto label_3472e4;
        case 0x3472e8u: goto label_3472e8;
        case 0x3472ecu: goto label_3472ec;
        case 0x3472f0u: goto label_3472f0;
        case 0x3472f4u: goto label_3472f4;
        case 0x3472f8u: goto label_3472f8;
        case 0x3472fcu: goto label_3472fc;
        case 0x347300u: goto label_347300;
        case 0x347304u: goto label_347304;
        case 0x347308u: goto label_347308;
        case 0x34730cu: goto label_34730c;
        case 0x347310u: goto label_347310;
        case 0x347314u: goto label_347314;
        case 0x347318u: goto label_347318;
        case 0x34731cu: goto label_34731c;
        case 0x347320u: goto label_347320;
        case 0x347324u: goto label_347324;
        case 0x347328u: goto label_347328;
        case 0x34732cu: goto label_34732c;
        case 0x347330u: goto label_347330;
        case 0x347334u: goto label_347334;
        case 0x347338u: goto label_347338;
        case 0x34733cu: goto label_34733c;
        case 0x347340u: goto label_347340;
        case 0x347344u: goto label_347344;
        case 0x347348u: goto label_347348;
        case 0x34734cu: goto label_34734c;
        case 0x347350u: goto label_347350;
        case 0x347354u: goto label_347354;
        case 0x347358u: goto label_347358;
        case 0x34735cu: goto label_34735c;
        case 0x347360u: goto label_347360;
        case 0x347364u: goto label_347364;
        case 0x347368u: goto label_347368;
        case 0x34736cu: goto label_34736c;
        case 0x347370u: goto label_347370;
        case 0x347374u: goto label_347374;
        case 0x347378u: goto label_347378;
        case 0x34737cu: goto label_34737c;
        case 0x347380u: goto label_347380;
        case 0x347384u: goto label_347384;
        case 0x347388u: goto label_347388;
        case 0x34738cu: goto label_34738c;
        case 0x347390u: goto label_347390;
        case 0x347394u: goto label_347394;
        case 0x347398u: goto label_347398;
        case 0x34739cu: goto label_34739c;
        case 0x3473a0u: goto label_3473a0;
        case 0x3473a4u: goto label_3473a4;
        case 0x3473a8u: goto label_3473a8;
        case 0x3473acu: goto label_3473ac;
        case 0x3473b0u: goto label_3473b0;
        case 0x3473b4u: goto label_3473b4;
        case 0x3473b8u: goto label_3473b8;
        case 0x3473bcu: goto label_3473bc;
        case 0x3473c0u: goto label_3473c0;
        case 0x3473c4u: goto label_3473c4;
        case 0x3473c8u: goto label_3473c8;
        case 0x3473ccu: goto label_3473cc;
        case 0x3473d0u: goto label_3473d0;
        case 0x3473d4u: goto label_3473d4;
        case 0x3473d8u: goto label_3473d8;
        case 0x3473dcu: goto label_3473dc;
        case 0x3473e0u: goto label_3473e0;
        case 0x3473e4u: goto label_3473e4;
        case 0x3473e8u: goto label_3473e8;
        case 0x3473ecu: goto label_3473ec;
        case 0x3473f0u: goto label_3473f0;
        case 0x3473f4u: goto label_3473f4;
        case 0x3473f8u: goto label_3473f8;
        case 0x3473fcu: goto label_3473fc;
        case 0x347400u: goto label_347400;
        case 0x347404u: goto label_347404;
        case 0x347408u: goto label_347408;
        case 0x34740cu: goto label_34740c;
        case 0x347410u: goto label_347410;
        case 0x347414u: goto label_347414;
        case 0x347418u: goto label_347418;
        case 0x34741cu: goto label_34741c;
        case 0x347420u: goto label_347420;
        case 0x347424u: goto label_347424;
        case 0x347428u: goto label_347428;
        case 0x34742cu: goto label_34742c;
        case 0x347430u: goto label_347430;
        case 0x347434u: goto label_347434;
        case 0x347438u: goto label_347438;
        case 0x34743cu: goto label_34743c;
        case 0x347440u: goto label_347440;
        case 0x347444u: goto label_347444;
        case 0x347448u: goto label_347448;
        case 0x34744cu: goto label_34744c;
        case 0x347450u: goto label_347450;
        case 0x347454u: goto label_347454;
        case 0x347458u: goto label_347458;
        case 0x34745cu: goto label_34745c;
        case 0x347460u: goto label_347460;
        case 0x347464u: goto label_347464;
        case 0x347468u: goto label_347468;
        case 0x34746cu: goto label_34746c;
        case 0x347470u: goto label_347470;
        case 0x347474u: goto label_347474;
        case 0x347478u: goto label_347478;
        case 0x34747cu: goto label_34747c;
        case 0x347480u: goto label_347480;
        case 0x347484u: goto label_347484;
        case 0x347488u: goto label_347488;
        case 0x34748cu: goto label_34748c;
        case 0x347490u: goto label_347490;
        case 0x347494u: goto label_347494;
        case 0x347498u: goto label_347498;
        case 0x34749cu: goto label_34749c;
        case 0x3474a0u: goto label_3474a0;
        case 0x3474a4u: goto label_3474a4;
        case 0x3474a8u: goto label_3474a8;
        case 0x3474acu: goto label_3474ac;
        case 0x3474b0u: goto label_3474b0;
        case 0x3474b4u: goto label_3474b4;
        case 0x3474b8u: goto label_3474b8;
        case 0x3474bcu: goto label_3474bc;
        case 0x3474c0u: goto label_3474c0;
        case 0x3474c4u: goto label_3474c4;
        case 0x3474c8u: goto label_3474c8;
        case 0x3474ccu: goto label_3474cc;
        case 0x3474d0u: goto label_3474d0;
        case 0x3474d4u: goto label_3474d4;
        case 0x3474d8u: goto label_3474d8;
        case 0x3474dcu: goto label_3474dc;
        case 0x3474e0u: goto label_3474e0;
        case 0x3474e4u: goto label_3474e4;
        case 0x3474e8u: goto label_3474e8;
        case 0x3474ecu: goto label_3474ec;
        case 0x3474f0u: goto label_3474f0;
        case 0x3474f4u: goto label_3474f4;
        case 0x3474f8u: goto label_3474f8;
        case 0x3474fcu: goto label_3474fc;
        case 0x347500u: goto label_347500;
        case 0x347504u: goto label_347504;
        case 0x347508u: goto label_347508;
        case 0x34750cu: goto label_34750c;
        case 0x347510u: goto label_347510;
        case 0x347514u: goto label_347514;
        case 0x347518u: goto label_347518;
        case 0x34751cu: goto label_34751c;
        case 0x347520u: goto label_347520;
        case 0x347524u: goto label_347524;
        case 0x347528u: goto label_347528;
        case 0x34752cu: goto label_34752c;
        case 0x347530u: goto label_347530;
        case 0x347534u: goto label_347534;
        case 0x347538u: goto label_347538;
        case 0x34753cu: goto label_34753c;
        case 0x347540u: goto label_347540;
        case 0x347544u: goto label_347544;
        case 0x347548u: goto label_347548;
        case 0x34754cu: goto label_34754c;
        case 0x347550u: goto label_347550;
        case 0x347554u: goto label_347554;
        case 0x347558u: goto label_347558;
        case 0x34755cu: goto label_34755c;
        case 0x347560u: goto label_347560;
        case 0x347564u: goto label_347564;
        case 0x347568u: goto label_347568;
        case 0x34756cu: goto label_34756c;
        case 0x347570u: goto label_347570;
        case 0x347574u: goto label_347574;
        case 0x347578u: goto label_347578;
        case 0x34757cu: goto label_34757c;
        case 0x347580u: goto label_347580;
        case 0x347584u: goto label_347584;
        case 0x347588u: goto label_347588;
        case 0x34758cu: goto label_34758c;
        case 0x347590u: goto label_347590;
        case 0x347594u: goto label_347594;
        case 0x347598u: goto label_347598;
        case 0x34759cu: goto label_34759c;
        case 0x3475a0u: goto label_3475a0;
        case 0x3475a4u: goto label_3475a4;
        case 0x3475a8u: goto label_3475a8;
        case 0x3475acu: goto label_3475ac;
        case 0x3475b0u: goto label_3475b0;
        case 0x3475b4u: goto label_3475b4;
        case 0x3475b8u: goto label_3475b8;
        case 0x3475bcu: goto label_3475bc;
        case 0x3475c0u: goto label_3475c0;
        case 0x3475c4u: goto label_3475c4;
        case 0x3475c8u: goto label_3475c8;
        case 0x3475ccu: goto label_3475cc;
        case 0x3475d0u: goto label_3475d0;
        case 0x3475d4u: goto label_3475d4;
        case 0x3475d8u: goto label_3475d8;
        case 0x3475dcu: goto label_3475dc;
        case 0x3475e0u: goto label_3475e0;
        case 0x3475e4u: goto label_3475e4;
        case 0x3475e8u: goto label_3475e8;
        case 0x3475ecu: goto label_3475ec;
        case 0x3475f0u: goto label_3475f0;
        case 0x3475f4u: goto label_3475f4;
        case 0x3475f8u: goto label_3475f8;
        case 0x3475fcu: goto label_3475fc;
        case 0x347600u: goto label_347600;
        case 0x347604u: goto label_347604;
        case 0x347608u: goto label_347608;
        case 0x34760cu: goto label_34760c;
        case 0x347610u: goto label_347610;
        case 0x347614u: goto label_347614;
        case 0x347618u: goto label_347618;
        case 0x34761cu: goto label_34761c;
        case 0x347620u: goto label_347620;
        case 0x347624u: goto label_347624;
        case 0x347628u: goto label_347628;
        case 0x34762cu: goto label_34762c;
        case 0x347630u: goto label_347630;
        case 0x347634u: goto label_347634;
        case 0x347638u: goto label_347638;
        case 0x34763cu: goto label_34763c;
        case 0x347640u: goto label_347640;
        case 0x347644u: goto label_347644;
        case 0x347648u: goto label_347648;
        case 0x34764cu: goto label_34764c;
        case 0x347650u: goto label_347650;
        case 0x347654u: goto label_347654;
        case 0x347658u: goto label_347658;
        case 0x34765cu: goto label_34765c;
        case 0x347660u: goto label_347660;
        case 0x347664u: goto label_347664;
        case 0x347668u: goto label_347668;
        case 0x34766cu: goto label_34766c;
        case 0x347670u: goto label_347670;
        case 0x347674u: goto label_347674;
        case 0x347678u: goto label_347678;
        case 0x34767cu: goto label_34767c;
        case 0x347680u: goto label_347680;
        case 0x347684u: goto label_347684;
        case 0x347688u: goto label_347688;
        case 0x34768cu: goto label_34768c;
        case 0x347690u: goto label_347690;
        case 0x347694u: goto label_347694;
        case 0x347698u: goto label_347698;
        case 0x34769cu: goto label_34769c;
        case 0x3476a0u: goto label_3476a0;
        case 0x3476a4u: goto label_3476a4;
        case 0x3476a8u: goto label_3476a8;
        case 0x3476acu: goto label_3476ac;
        case 0x3476b0u: goto label_3476b0;
        case 0x3476b4u: goto label_3476b4;
        case 0x3476b8u: goto label_3476b8;
        case 0x3476bcu: goto label_3476bc;
        case 0x3476c0u: goto label_3476c0;
        case 0x3476c4u: goto label_3476c4;
        case 0x3476c8u: goto label_3476c8;
        case 0x3476ccu: goto label_3476cc;
        case 0x3476d0u: goto label_3476d0;
        case 0x3476d4u: goto label_3476d4;
        case 0x3476d8u: goto label_3476d8;
        case 0x3476dcu: goto label_3476dc;
        case 0x3476e0u: goto label_3476e0;
        case 0x3476e4u: goto label_3476e4;
        case 0x3476e8u: goto label_3476e8;
        case 0x3476ecu: goto label_3476ec;
        case 0x3476f0u: goto label_3476f0;
        case 0x3476f4u: goto label_3476f4;
        case 0x3476f8u: goto label_3476f8;
        case 0x3476fcu: goto label_3476fc;
        case 0x347700u: goto label_347700;
        case 0x347704u: goto label_347704;
        case 0x347708u: goto label_347708;
        case 0x34770cu: goto label_34770c;
        case 0x347710u: goto label_347710;
        case 0x347714u: goto label_347714;
        case 0x347718u: goto label_347718;
        case 0x34771cu: goto label_34771c;
        case 0x347720u: goto label_347720;
        case 0x347724u: goto label_347724;
        case 0x347728u: goto label_347728;
        case 0x34772cu: goto label_34772c;
        case 0x347730u: goto label_347730;
        case 0x347734u: goto label_347734;
        case 0x347738u: goto label_347738;
        case 0x34773cu: goto label_34773c;
        case 0x347740u: goto label_347740;
        case 0x347744u: goto label_347744;
        case 0x347748u: goto label_347748;
        case 0x34774cu: goto label_34774c;
        case 0x347750u: goto label_347750;
        case 0x347754u: goto label_347754;
        case 0x347758u: goto label_347758;
        case 0x34775cu: goto label_34775c;
        case 0x347760u: goto label_347760;
        case 0x347764u: goto label_347764;
        case 0x347768u: goto label_347768;
        case 0x34776cu: goto label_34776c;
        case 0x347770u: goto label_347770;
        case 0x347774u: goto label_347774;
        case 0x347778u: goto label_347778;
        case 0x34777cu: goto label_34777c;
        case 0x347780u: goto label_347780;
        case 0x347784u: goto label_347784;
        case 0x347788u: goto label_347788;
        case 0x34778cu: goto label_34778c;
        case 0x347790u: goto label_347790;
        case 0x347794u: goto label_347794;
        case 0x347798u: goto label_347798;
        case 0x34779cu: goto label_34779c;
        case 0x3477a0u: goto label_3477a0;
        case 0x3477a4u: goto label_3477a4;
        case 0x3477a8u: goto label_3477a8;
        case 0x3477acu: goto label_3477ac;
        case 0x3477b0u: goto label_3477b0;
        case 0x3477b4u: goto label_3477b4;
        case 0x3477b8u: goto label_3477b8;
        case 0x3477bcu: goto label_3477bc;
        case 0x3477c0u: goto label_3477c0;
        case 0x3477c4u: goto label_3477c4;
        case 0x3477c8u: goto label_3477c8;
        case 0x3477ccu: goto label_3477cc;
        case 0x3477d0u: goto label_3477d0;
        case 0x3477d4u: goto label_3477d4;
        case 0x3477d8u: goto label_3477d8;
        case 0x3477dcu: goto label_3477dc;
        case 0x3477e0u: goto label_3477e0;
        case 0x3477e4u: goto label_3477e4;
        case 0x3477e8u: goto label_3477e8;
        case 0x3477ecu: goto label_3477ec;
        case 0x3477f0u: goto label_3477f0;
        case 0x3477f4u: goto label_3477f4;
        case 0x3477f8u: goto label_3477f8;
        case 0x3477fcu: goto label_3477fc;
        case 0x347800u: goto label_347800;
        case 0x347804u: goto label_347804;
        case 0x347808u: goto label_347808;
        case 0x34780cu: goto label_34780c;
        case 0x347810u: goto label_347810;
        case 0x347814u: goto label_347814;
        case 0x347818u: goto label_347818;
        case 0x34781cu: goto label_34781c;
        case 0x347820u: goto label_347820;
        case 0x347824u: goto label_347824;
        case 0x347828u: goto label_347828;
        case 0x34782cu: goto label_34782c;
        case 0x347830u: goto label_347830;
        case 0x347834u: goto label_347834;
        case 0x347838u: goto label_347838;
        case 0x34783cu: goto label_34783c;
        case 0x347840u: goto label_347840;
        case 0x347844u: goto label_347844;
        case 0x347848u: goto label_347848;
        case 0x34784cu: goto label_34784c;
        case 0x347850u: goto label_347850;
        case 0x347854u: goto label_347854;
        case 0x347858u: goto label_347858;
        case 0x34785cu: goto label_34785c;
        case 0x347860u: goto label_347860;
        case 0x347864u: goto label_347864;
        case 0x347868u: goto label_347868;
        case 0x34786cu: goto label_34786c;
        case 0x347870u: goto label_347870;
        case 0x347874u: goto label_347874;
        case 0x347878u: goto label_347878;
        case 0x34787cu: goto label_34787c;
        case 0x347880u: goto label_347880;
        case 0x347884u: goto label_347884;
        case 0x347888u: goto label_347888;
        case 0x34788cu: goto label_34788c;
        case 0x347890u: goto label_347890;
        case 0x347894u: goto label_347894;
        case 0x347898u: goto label_347898;
        case 0x34789cu: goto label_34789c;
        case 0x3478a0u: goto label_3478a0;
        case 0x3478a4u: goto label_3478a4;
        case 0x3478a8u: goto label_3478a8;
        case 0x3478acu: goto label_3478ac;
        case 0x3478b0u: goto label_3478b0;
        case 0x3478b4u: goto label_3478b4;
        case 0x3478b8u: goto label_3478b8;
        case 0x3478bcu: goto label_3478bc;
        case 0x3478c0u: goto label_3478c0;
        case 0x3478c4u: goto label_3478c4;
        case 0x3478c8u: goto label_3478c8;
        case 0x3478ccu: goto label_3478cc;
        case 0x3478d0u: goto label_3478d0;
        case 0x3478d4u: goto label_3478d4;
        case 0x3478d8u: goto label_3478d8;
        case 0x3478dcu: goto label_3478dc;
        case 0x3478e0u: goto label_3478e0;
        case 0x3478e4u: goto label_3478e4;
        case 0x3478e8u: goto label_3478e8;
        case 0x3478ecu: goto label_3478ec;
        case 0x3478f0u: goto label_3478f0;
        case 0x3478f4u: goto label_3478f4;
        case 0x3478f8u: goto label_3478f8;
        case 0x3478fcu: goto label_3478fc;
        case 0x347900u: goto label_347900;
        case 0x347904u: goto label_347904;
        case 0x347908u: goto label_347908;
        case 0x34790cu: goto label_34790c;
        case 0x347910u: goto label_347910;
        case 0x347914u: goto label_347914;
        case 0x347918u: goto label_347918;
        case 0x34791cu: goto label_34791c;
        case 0x347920u: goto label_347920;
        case 0x347924u: goto label_347924;
        case 0x347928u: goto label_347928;
        case 0x34792cu: goto label_34792c;
        case 0x347930u: goto label_347930;
        case 0x347934u: goto label_347934;
        case 0x347938u: goto label_347938;
        case 0x34793cu: goto label_34793c;
        case 0x347940u: goto label_347940;
        case 0x347944u: goto label_347944;
        case 0x347948u: goto label_347948;
        case 0x34794cu: goto label_34794c;
        case 0x347950u: goto label_347950;
        case 0x347954u: goto label_347954;
        case 0x347958u: goto label_347958;
        case 0x34795cu: goto label_34795c;
        case 0x347960u: goto label_347960;
        case 0x347964u: goto label_347964;
        case 0x347968u: goto label_347968;
        case 0x34796cu: goto label_34796c;
        case 0x347970u: goto label_347970;
        case 0x347974u: goto label_347974;
        case 0x347978u: goto label_347978;
        case 0x34797cu: goto label_34797c;
        case 0x347980u: goto label_347980;
        case 0x347984u: goto label_347984;
        case 0x347988u: goto label_347988;
        case 0x34798cu: goto label_34798c;
        case 0x347990u: goto label_347990;
        case 0x347994u: goto label_347994;
        case 0x347998u: goto label_347998;
        case 0x34799cu: goto label_34799c;
        case 0x3479a0u: goto label_3479a0;
        case 0x3479a4u: goto label_3479a4;
        case 0x3479a8u: goto label_3479a8;
        case 0x3479acu: goto label_3479ac;
        case 0x3479b0u: goto label_3479b0;
        case 0x3479b4u: goto label_3479b4;
        case 0x3479b8u: goto label_3479b8;
        case 0x3479bcu: goto label_3479bc;
        case 0x3479c0u: goto label_3479c0;
        case 0x3479c4u: goto label_3479c4;
        case 0x3479c8u: goto label_3479c8;
        case 0x3479ccu: goto label_3479cc;
        case 0x3479d0u: goto label_3479d0;
        case 0x3479d4u: goto label_3479d4;
        case 0x3479d8u: goto label_3479d8;
        case 0x3479dcu: goto label_3479dc;
        case 0x3479e0u: goto label_3479e0;
        case 0x3479e4u: goto label_3479e4;
        case 0x3479e8u: goto label_3479e8;
        case 0x3479ecu: goto label_3479ec;
        case 0x3479f0u: goto label_3479f0;
        case 0x3479f4u: goto label_3479f4;
        case 0x3479f8u: goto label_3479f8;
        case 0x3479fcu: goto label_3479fc;
        case 0x347a00u: goto label_347a00;
        case 0x347a04u: goto label_347a04;
        case 0x347a08u: goto label_347a08;
        case 0x347a0cu: goto label_347a0c;
        case 0x347a10u: goto label_347a10;
        case 0x347a14u: goto label_347a14;
        case 0x347a18u: goto label_347a18;
        case 0x347a1cu: goto label_347a1c;
        case 0x347a20u: goto label_347a20;
        case 0x347a24u: goto label_347a24;
        case 0x347a28u: goto label_347a28;
        case 0x347a2cu: goto label_347a2c;
        case 0x347a30u: goto label_347a30;
        case 0x347a34u: goto label_347a34;
        case 0x347a38u: goto label_347a38;
        case 0x347a3cu: goto label_347a3c;
        case 0x347a40u: goto label_347a40;
        case 0x347a44u: goto label_347a44;
        case 0x347a48u: goto label_347a48;
        case 0x347a4cu: goto label_347a4c;
        case 0x347a50u: goto label_347a50;
        case 0x347a54u: goto label_347a54;
        case 0x347a58u: goto label_347a58;
        case 0x347a5cu: goto label_347a5c;
        case 0x347a60u: goto label_347a60;
        case 0x347a64u: goto label_347a64;
        case 0x347a68u: goto label_347a68;
        case 0x347a6cu: goto label_347a6c;
        case 0x347a70u: goto label_347a70;
        case 0x347a74u: goto label_347a74;
        case 0x347a78u: goto label_347a78;
        case 0x347a7cu: goto label_347a7c;
        case 0x347a80u: goto label_347a80;
        case 0x347a84u: goto label_347a84;
        case 0x347a88u: goto label_347a88;
        case 0x347a8cu: goto label_347a8c;
        case 0x347a90u: goto label_347a90;
        case 0x347a94u: goto label_347a94;
        case 0x347a98u: goto label_347a98;
        case 0x347a9cu: goto label_347a9c;
        case 0x347aa0u: goto label_347aa0;
        case 0x347aa4u: goto label_347aa4;
        case 0x347aa8u: goto label_347aa8;
        case 0x347aacu: goto label_347aac;
        case 0x347ab0u: goto label_347ab0;
        case 0x347ab4u: goto label_347ab4;
        case 0x347ab8u: goto label_347ab8;
        case 0x347abcu: goto label_347abc;
        case 0x347ac0u: goto label_347ac0;
        case 0x347ac4u: goto label_347ac4;
        case 0x347ac8u: goto label_347ac8;
        case 0x347accu: goto label_347acc;
        case 0x347ad0u: goto label_347ad0;
        case 0x347ad4u: goto label_347ad4;
        case 0x347ad8u: goto label_347ad8;
        case 0x347adcu: goto label_347adc;
        case 0x347ae0u: goto label_347ae0;
        case 0x347ae4u: goto label_347ae4;
        case 0x347ae8u: goto label_347ae8;
        case 0x347aecu: goto label_347aec;
        case 0x347af0u: goto label_347af0;
        case 0x347af4u: goto label_347af4;
        case 0x347af8u: goto label_347af8;
        case 0x347afcu: goto label_347afc;
        case 0x347b00u: goto label_347b00;
        case 0x347b04u: goto label_347b04;
        case 0x347b08u: goto label_347b08;
        case 0x347b0cu: goto label_347b0c;
        case 0x347b10u: goto label_347b10;
        case 0x347b14u: goto label_347b14;
        case 0x347b18u: goto label_347b18;
        case 0x347b1cu: goto label_347b1c;
        case 0x347b20u: goto label_347b20;
        case 0x347b24u: goto label_347b24;
        case 0x347b28u: goto label_347b28;
        case 0x347b2cu: goto label_347b2c;
        case 0x347b30u: goto label_347b30;
        case 0x347b34u: goto label_347b34;
        case 0x347b38u: goto label_347b38;
        case 0x347b3cu: goto label_347b3c;
        case 0x347b40u: goto label_347b40;
        case 0x347b44u: goto label_347b44;
        case 0x347b48u: goto label_347b48;
        case 0x347b4cu: goto label_347b4c;
        case 0x347b50u: goto label_347b50;
        case 0x347b54u: goto label_347b54;
        case 0x347b58u: goto label_347b58;
        case 0x347b5cu: goto label_347b5c;
        case 0x347b60u: goto label_347b60;
        case 0x347b64u: goto label_347b64;
        case 0x347b68u: goto label_347b68;
        case 0x347b6cu: goto label_347b6c;
        case 0x347b70u: goto label_347b70;
        case 0x347b74u: goto label_347b74;
        case 0x347b78u: goto label_347b78;
        case 0x347b7cu: goto label_347b7c;
        case 0x347b80u: goto label_347b80;
        case 0x347b84u: goto label_347b84;
        case 0x347b88u: goto label_347b88;
        case 0x347b8cu: goto label_347b8c;
        case 0x347b90u: goto label_347b90;
        case 0x347b94u: goto label_347b94;
        case 0x347b98u: goto label_347b98;
        case 0x347b9cu: goto label_347b9c;
        case 0x347ba0u: goto label_347ba0;
        case 0x347ba4u: goto label_347ba4;
        case 0x347ba8u: goto label_347ba8;
        case 0x347bacu: goto label_347bac;
        case 0x347bb0u: goto label_347bb0;
        case 0x347bb4u: goto label_347bb4;
        case 0x347bb8u: goto label_347bb8;
        case 0x347bbcu: goto label_347bbc;
        case 0x347bc0u: goto label_347bc0;
        case 0x347bc4u: goto label_347bc4;
        case 0x347bc8u: goto label_347bc8;
        case 0x347bccu: goto label_347bcc;
        case 0x347bd0u: goto label_347bd0;
        case 0x347bd4u: goto label_347bd4;
        case 0x347bd8u: goto label_347bd8;
        case 0x347bdcu: goto label_347bdc;
        case 0x347be0u: goto label_347be0;
        case 0x347be4u: goto label_347be4;
        case 0x347be8u: goto label_347be8;
        case 0x347becu: goto label_347bec;
        case 0x347bf0u: goto label_347bf0;
        case 0x347bf4u: goto label_347bf4;
        case 0x347bf8u: goto label_347bf8;
        case 0x347bfcu: goto label_347bfc;
        case 0x347c00u: goto label_347c00;
        case 0x347c04u: goto label_347c04;
        case 0x347c08u: goto label_347c08;
        case 0x347c0cu: goto label_347c0c;
        case 0x347c10u: goto label_347c10;
        case 0x347c14u: goto label_347c14;
        case 0x347c18u: goto label_347c18;
        case 0x347c1cu: goto label_347c1c;
        case 0x347c20u: goto label_347c20;
        case 0x347c24u: goto label_347c24;
        case 0x347c28u: goto label_347c28;
        case 0x347c2cu: goto label_347c2c;
        case 0x347c30u: goto label_347c30;
        case 0x347c34u: goto label_347c34;
        case 0x347c38u: goto label_347c38;
        case 0x347c3cu: goto label_347c3c;
        case 0x347c40u: goto label_347c40;
        case 0x347c44u: goto label_347c44;
        case 0x347c48u: goto label_347c48;
        case 0x347c4cu: goto label_347c4c;
        case 0x347c50u: goto label_347c50;
        case 0x347c54u: goto label_347c54;
        case 0x347c58u: goto label_347c58;
        case 0x347c5cu: goto label_347c5c;
        case 0x347c60u: goto label_347c60;
        case 0x347c64u: goto label_347c64;
        case 0x347c68u: goto label_347c68;
        case 0x347c6cu: goto label_347c6c;
        case 0x347c70u: goto label_347c70;
        case 0x347c74u: goto label_347c74;
        case 0x347c78u: goto label_347c78;
        case 0x347c7cu: goto label_347c7c;
        case 0x347c80u: goto label_347c80;
        case 0x347c84u: goto label_347c84;
        case 0x347c88u: goto label_347c88;
        case 0x347c8cu: goto label_347c8c;
        case 0x347c90u: goto label_347c90;
        case 0x347c94u: goto label_347c94;
        case 0x347c98u: goto label_347c98;
        case 0x347c9cu: goto label_347c9c;
        case 0x347ca0u: goto label_347ca0;
        case 0x347ca4u: goto label_347ca4;
        case 0x347ca8u: goto label_347ca8;
        case 0x347cacu: goto label_347cac;
        case 0x347cb0u: goto label_347cb0;
        case 0x347cb4u: goto label_347cb4;
        case 0x347cb8u: goto label_347cb8;
        case 0x347cbcu: goto label_347cbc;
        case 0x347cc0u: goto label_347cc0;
        case 0x347cc4u: goto label_347cc4;
        case 0x347cc8u: goto label_347cc8;
        case 0x347cccu: goto label_347ccc;
        case 0x347cd0u: goto label_347cd0;
        case 0x347cd4u: goto label_347cd4;
        case 0x347cd8u: goto label_347cd8;
        case 0x347cdcu: goto label_347cdc;
        case 0x347ce0u: goto label_347ce0;
        case 0x347ce4u: goto label_347ce4;
        case 0x347ce8u: goto label_347ce8;
        case 0x347cecu: goto label_347cec;
        case 0x347cf0u: goto label_347cf0;
        case 0x347cf4u: goto label_347cf4;
        case 0x347cf8u: goto label_347cf8;
        case 0x347cfcu: goto label_347cfc;
        case 0x347d00u: goto label_347d00;
        case 0x347d04u: goto label_347d04;
        case 0x347d08u: goto label_347d08;
        case 0x347d0cu: goto label_347d0c;
        case 0x347d10u: goto label_347d10;
        case 0x347d14u: goto label_347d14;
        case 0x347d18u: goto label_347d18;
        case 0x347d1cu: goto label_347d1c;
        case 0x347d20u: goto label_347d20;
        case 0x347d24u: goto label_347d24;
        case 0x347d28u: goto label_347d28;
        case 0x347d2cu: goto label_347d2c;
        case 0x347d30u: goto label_347d30;
        case 0x347d34u: goto label_347d34;
        case 0x347d38u: goto label_347d38;
        case 0x347d3cu: goto label_347d3c;
        case 0x347d40u: goto label_347d40;
        case 0x347d44u: goto label_347d44;
        case 0x347d48u: goto label_347d48;
        case 0x347d4cu: goto label_347d4c;
        case 0x347d50u: goto label_347d50;
        case 0x347d54u: goto label_347d54;
        case 0x347d58u: goto label_347d58;
        case 0x347d5cu: goto label_347d5c;
        case 0x347d60u: goto label_347d60;
        case 0x347d64u: goto label_347d64;
        case 0x347d68u: goto label_347d68;
        case 0x347d6cu: goto label_347d6c;
        case 0x347d70u: goto label_347d70;
        case 0x347d74u: goto label_347d74;
        case 0x347d78u: goto label_347d78;
        case 0x347d7cu: goto label_347d7c;
        case 0x347d80u: goto label_347d80;
        case 0x347d84u: goto label_347d84;
        case 0x347d88u: goto label_347d88;
        case 0x347d8cu: goto label_347d8c;
        case 0x347d90u: goto label_347d90;
        case 0x347d94u: goto label_347d94;
        case 0x347d98u: goto label_347d98;
        case 0x347d9cu: goto label_347d9c;
        case 0x347da0u: goto label_347da0;
        case 0x347da4u: goto label_347da4;
        case 0x347da8u: goto label_347da8;
        case 0x347dacu: goto label_347dac;
        case 0x347db0u: goto label_347db0;
        case 0x347db4u: goto label_347db4;
        case 0x347db8u: goto label_347db8;
        case 0x347dbcu: goto label_347dbc;
        case 0x347dc0u: goto label_347dc0;
        case 0x347dc4u: goto label_347dc4;
        case 0x347dc8u: goto label_347dc8;
        case 0x347dccu: goto label_347dcc;
        case 0x347dd0u: goto label_347dd0;
        case 0x347dd4u: goto label_347dd4;
        case 0x347dd8u: goto label_347dd8;
        case 0x347ddcu: goto label_347ddc;
        case 0x347de0u: goto label_347de0;
        case 0x347de4u: goto label_347de4;
        case 0x347de8u: goto label_347de8;
        case 0x347decu: goto label_347dec;
        case 0x347df0u: goto label_347df0;
        case 0x347df4u: goto label_347df4;
        case 0x347df8u: goto label_347df8;
        case 0x347dfcu: goto label_347dfc;
        case 0x347e00u: goto label_347e00;
        case 0x347e04u: goto label_347e04;
        case 0x347e08u: goto label_347e08;
        case 0x347e0cu: goto label_347e0c;
        case 0x347e10u: goto label_347e10;
        case 0x347e14u: goto label_347e14;
        case 0x347e18u: goto label_347e18;
        case 0x347e1cu: goto label_347e1c;
        case 0x347e20u: goto label_347e20;
        case 0x347e24u: goto label_347e24;
        case 0x347e28u: goto label_347e28;
        case 0x347e2cu: goto label_347e2c;
        case 0x347e30u: goto label_347e30;
        case 0x347e34u: goto label_347e34;
        case 0x347e38u: goto label_347e38;
        case 0x347e3cu: goto label_347e3c;
        case 0x347e40u: goto label_347e40;
        case 0x347e44u: goto label_347e44;
        case 0x347e48u: goto label_347e48;
        case 0x347e4cu: goto label_347e4c;
        case 0x347e50u: goto label_347e50;
        case 0x347e54u: goto label_347e54;
        case 0x347e58u: goto label_347e58;
        case 0x347e5cu: goto label_347e5c;
        case 0x347e60u: goto label_347e60;
        case 0x347e64u: goto label_347e64;
        case 0x347e68u: goto label_347e68;
        case 0x347e6cu: goto label_347e6c;
        case 0x347e70u: goto label_347e70;
        case 0x347e74u: goto label_347e74;
        case 0x347e78u: goto label_347e78;
        case 0x347e7cu: goto label_347e7c;
        case 0x347e80u: goto label_347e80;
        case 0x347e84u: goto label_347e84;
        case 0x347e88u: goto label_347e88;
        case 0x347e8cu: goto label_347e8c;
        case 0x347e90u: goto label_347e90;
        case 0x347e94u: goto label_347e94;
        case 0x347e98u: goto label_347e98;
        case 0x347e9cu: goto label_347e9c;
        case 0x347ea0u: goto label_347ea0;
        case 0x347ea4u: goto label_347ea4;
        case 0x347ea8u: goto label_347ea8;
        case 0x347eacu: goto label_347eac;
        case 0x347eb0u: goto label_347eb0;
        case 0x347eb4u: goto label_347eb4;
        case 0x347eb8u: goto label_347eb8;
        case 0x347ebcu: goto label_347ebc;
        case 0x347ec0u: goto label_347ec0;
        case 0x347ec4u: goto label_347ec4;
        case 0x347ec8u: goto label_347ec8;
        case 0x347eccu: goto label_347ecc;
        case 0x347ed0u: goto label_347ed0;
        case 0x347ed4u: goto label_347ed4;
        case 0x347ed8u: goto label_347ed8;
        case 0x347edcu: goto label_347edc;
        case 0x347ee0u: goto label_347ee0;
        case 0x347ee4u: goto label_347ee4;
        case 0x347ee8u: goto label_347ee8;
        case 0x347eecu: goto label_347eec;
        case 0x347ef0u: goto label_347ef0;
        case 0x347ef4u: goto label_347ef4;
        case 0x347ef8u: goto label_347ef8;
        case 0x347efcu: goto label_347efc;
        case 0x347f00u: goto label_347f00;
        case 0x347f04u: goto label_347f04;
        case 0x347f08u: goto label_347f08;
        case 0x347f0cu: goto label_347f0c;
        case 0x347f10u: goto label_347f10;
        case 0x347f14u: goto label_347f14;
        case 0x347f18u: goto label_347f18;
        case 0x347f1cu: goto label_347f1c;
        case 0x347f20u: goto label_347f20;
        case 0x347f24u: goto label_347f24;
        case 0x347f28u: goto label_347f28;
        case 0x347f2cu: goto label_347f2c;
        case 0x347f30u: goto label_347f30;
        case 0x347f34u: goto label_347f34;
        case 0x347f38u: goto label_347f38;
        case 0x347f3cu: goto label_347f3c;
        case 0x347f40u: goto label_347f40;
        case 0x347f44u: goto label_347f44;
        case 0x347f48u: goto label_347f48;
        case 0x347f4cu: goto label_347f4c;
        case 0x347f50u: goto label_347f50;
        case 0x347f54u: goto label_347f54;
        case 0x347f58u: goto label_347f58;
        case 0x347f5cu: goto label_347f5c;
        case 0x347f60u: goto label_347f60;
        case 0x347f64u: goto label_347f64;
        case 0x347f68u: goto label_347f68;
        case 0x347f6cu: goto label_347f6c;
        case 0x347f70u: goto label_347f70;
        case 0x347f74u: goto label_347f74;
        case 0x347f78u: goto label_347f78;
        case 0x347f7cu: goto label_347f7c;
        case 0x347f80u: goto label_347f80;
        case 0x347f84u: goto label_347f84;
        case 0x347f88u: goto label_347f88;
        case 0x347f8cu: goto label_347f8c;
        case 0x347f90u: goto label_347f90;
        case 0x347f94u: goto label_347f94;
        case 0x347f98u: goto label_347f98;
        case 0x347f9cu: goto label_347f9c;
        case 0x347fa0u: goto label_347fa0;
        case 0x347fa4u: goto label_347fa4;
        case 0x347fa8u: goto label_347fa8;
        case 0x347facu: goto label_347fac;
        case 0x347fb0u: goto label_347fb0;
        case 0x347fb4u: goto label_347fb4;
        case 0x347fb8u: goto label_347fb8;
        case 0x347fbcu: goto label_347fbc;
        case 0x347fc0u: goto label_347fc0;
        case 0x347fc4u: goto label_347fc4;
        case 0x347fc8u: goto label_347fc8;
        case 0x347fccu: goto label_347fcc;
        case 0x347fd0u: goto label_347fd0;
        case 0x347fd4u: goto label_347fd4;
        case 0x347fd8u: goto label_347fd8;
        case 0x347fdcu: goto label_347fdc;
        case 0x347fe0u: goto label_347fe0;
        case 0x347fe4u: goto label_347fe4;
        case 0x347fe8u: goto label_347fe8;
        case 0x347fecu: goto label_347fec;
        case 0x347ff0u: goto label_347ff0;
        case 0x347ff4u: goto label_347ff4;
        case 0x347ff8u: goto label_347ff8;
        case 0x347ffcu: goto label_347ffc;
        case 0x348000u: goto label_348000;
        case 0x348004u: goto label_348004;
        case 0x348008u: goto label_348008;
        case 0x34800cu: goto label_34800c;
        case 0x348010u: goto label_348010;
        case 0x348014u: goto label_348014;
        case 0x348018u: goto label_348018;
        case 0x34801cu: goto label_34801c;
        case 0x348020u: goto label_348020;
        case 0x348024u: goto label_348024;
        case 0x348028u: goto label_348028;
        case 0x34802cu: goto label_34802c;
        case 0x348030u: goto label_348030;
        case 0x348034u: goto label_348034;
        case 0x348038u: goto label_348038;
        case 0x34803cu: goto label_34803c;
        case 0x348040u: goto label_348040;
        case 0x348044u: goto label_348044;
        case 0x348048u: goto label_348048;
        case 0x34804cu: goto label_34804c;
        case 0x348050u: goto label_348050;
        case 0x348054u: goto label_348054;
        case 0x348058u: goto label_348058;
        case 0x34805cu: goto label_34805c;
        case 0x348060u: goto label_348060;
        case 0x348064u: goto label_348064;
        case 0x348068u: goto label_348068;
        case 0x34806cu: goto label_34806c;
        case 0x348070u: goto label_348070;
        case 0x348074u: goto label_348074;
        case 0x348078u: goto label_348078;
        case 0x34807cu: goto label_34807c;
        case 0x348080u: goto label_348080;
        case 0x348084u: goto label_348084;
        case 0x348088u: goto label_348088;
        case 0x34808cu: goto label_34808c;
        case 0x348090u: goto label_348090;
        case 0x348094u: goto label_348094;
        case 0x348098u: goto label_348098;
        case 0x34809cu: goto label_34809c;
        case 0x3480a0u: goto label_3480a0;
        case 0x3480a4u: goto label_3480a4;
        case 0x3480a8u: goto label_3480a8;
        case 0x3480acu: goto label_3480ac;
        case 0x3480b0u: goto label_3480b0;
        case 0x3480b4u: goto label_3480b4;
        case 0x3480b8u: goto label_3480b8;
        case 0x3480bcu: goto label_3480bc;
        case 0x3480c0u: goto label_3480c0;
        case 0x3480c4u: goto label_3480c4;
        case 0x3480c8u: goto label_3480c8;
        case 0x3480ccu: goto label_3480cc;
        case 0x3480d0u: goto label_3480d0;
        case 0x3480d4u: goto label_3480d4;
        case 0x3480d8u: goto label_3480d8;
        case 0x3480dcu: goto label_3480dc;
        case 0x3480e0u: goto label_3480e0;
        case 0x3480e4u: goto label_3480e4;
        case 0x3480e8u: goto label_3480e8;
        case 0x3480ecu: goto label_3480ec;
        case 0x3480f0u: goto label_3480f0;
        case 0x3480f4u: goto label_3480f4;
        case 0x3480f8u: goto label_3480f8;
        case 0x3480fcu: goto label_3480fc;
        case 0x348100u: goto label_348100;
        case 0x348104u: goto label_348104;
        case 0x348108u: goto label_348108;
        case 0x34810cu: goto label_34810c;
        case 0x348110u: goto label_348110;
        case 0x348114u: goto label_348114;
        case 0x348118u: goto label_348118;
        case 0x34811cu: goto label_34811c;
        case 0x348120u: goto label_348120;
        case 0x348124u: goto label_348124;
        case 0x348128u: goto label_348128;
        case 0x34812cu: goto label_34812c;
        case 0x348130u: goto label_348130;
        case 0x348134u: goto label_348134;
        case 0x348138u: goto label_348138;
        case 0x34813cu: goto label_34813c;
        case 0x348140u: goto label_348140;
        case 0x348144u: goto label_348144;
        case 0x348148u: goto label_348148;
        case 0x34814cu: goto label_34814c;
        case 0x348150u: goto label_348150;
        case 0x348154u: goto label_348154;
        case 0x348158u: goto label_348158;
        case 0x34815cu: goto label_34815c;
        case 0x348160u: goto label_348160;
        case 0x348164u: goto label_348164;
        case 0x348168u: goto label_348168;
        case 0x34816cu: goto label_34816c;
        case 0x348170u: goto label_348170;
        case 0x348174u: goto label_348174;
        case 0x348178u: goto label_348178;
        case 0x34817cu: goto label_34817c;
        case 0x348180u: goto label_348180;
        case 0x348184u: goto label_348184;
        case 0x348188u: goto label_348188;
        case 0x34818cu: goto label_34818c;
        case 0x348190u: goto label_348190;
        case 0x348194u: goto label_348194;
        case 0x348198u: goto label_348198;
        case 0x34819cu: goto label_34819c;
        case 0x3481a0u: goto label_3481a0;
        case 0x3481a4u: goto label_3481a4;
        case 0x3481a8u: goto label_3481a8;
        case 0x3481acu: goto label_3481ac;
        case 0x3481b0u: goto label_3481b0;
        case 0x3481b4u: goto label_3481b4;
        case 0x3481b8u: goto label_3481b8;
        case 0x3481bcu: goto label_3481bc;
        case 0x3481c0u: goto label_3481c0;
        case 0x3481c4u: goto label_3481c4;
        case 0x3481c8u: goto label_3481c8;
        case 0x3481ccu: goto label_3481cc;
        case 0x3481d0u: goto label_3481d0;
        case 0x3481d4u: goto label_3481d4;
        case 0x3481d8u: goto label_3481d8;
        case 0x3481dcu: goto label_3481dc;
        case 0x3481e0u: goto label_3481e0;
        case 0x3481e4u: goto label_3481e4;
        case 0x3481e8u: goto label_3481e8;
        case 0x3481ecu: goto label_3481ec;
        case 0x3481f0u: goto label_3481f0;
        case 0x3481f4u: goto label_3481f4;
        case 0x3481f8u: goto label_3481f8;
        case 0x3481fcu: goto label_3481fc;
        case 0x348200u: goto label_348200;
        case 0x348204u: goto label_348204;
        case 0x348208u: goto label_348208;
        case 0x34820cu: goto label_34820c;
        case 0x348210u: goto label_348210;
        case 0x348214u: goto label_348214;
        case 0x348218u: goto label_348218;
        case 0x34821cu: goto label_34821c;
        case 0x348220u: goto label_348220;
        case 0x348224u: goto label_348224;
        case 0x348228u: goto label_348228;
        case 0x34822cu: goto label_34822c;
        case 0x348230u: goto label_348230;
        case 0x348234u: goto label_348234;
        case 0x348238u: goto label_348238;
        case 0x34823cu: goto label_34823c;
        case 0x348240u: goto label_348240;
        case 0x348244u: goto label_348244;
        case 0x348248u: goto label_348248;
        case 0x34824cu: goto label_34824c;
        case 0x348250u: goto label_348250;
        case 0x348254u: goto label_348254;
        case 0x348258u: goto label_348258;
        case 0x34825cu: goto label_34825c;
        case 0x348260u: goto label_348260;
        case 0x348264u: goto label_348264;
        case 0x348268u: goto label_348268;
        case 0x34826cu: goto label_34826c;
        case 0x348270u: goto label_348270;
        case 0x348274u: goto label_348274;
        case 0x348278u: goto label_348278;
        case 0x34827cu: goto label_34827c;
        case 0x348280u: goto label_348280;
        case 0x348284u: goto label_348284;
        case 0x348288u: goto label_348288;
        case 0x34828cu: goto label_34828c;
        case 0x348290u: goto label_348290;
        case 0x348294u: goto label_348294;
        case 0x348298u: goto label_348298;
        case 0x34829cu: goto label_34829c;
        case 0x3482a0u: goto label_3482a0;
        case 0x3482a4u: goto label_3482a4;
        case 0x3482a8u: goto label_3482a8;
        case 0x3482acu: goto label_3482ac;
        case 0x3482b0u: goto label_3482b0;
        case 0x3482b4u: goto label_3482b4;
        case 0x3482b8u: goto label_3482b8;
        case 0x3482bcu: goto label_3482bc;
        case 0x3482c0u: goto label_3482c0;
        case 0x3482c4u: goto label_3482c4;
        case 0x3482c8u: goto label_3482c8;
        case 0x3482ccu: goto label_3482cc;
        case 0x3482d0u: goto label_3482d0;
        case 0x3482d4u: goto label_3482d4;
        case 0x3482d8u: goto label_3482d8;
        case 0x3482dcu: goto label_3482dc;
        case 0x3482e0u: goto label_3482e0;
        case 0x3482e4u: goto label_3482e4;
        case 0x3482e8u: goto label_3482e8;
        case 0x3482ecu: goto label_3482ec;
        case 0x3482f0u: goto label_3482f0;
        case 0x3482f4u: goto label_3482f4;
        case 0x3482f8u: goto label_3482f8;
        case 0x3482fcu: goto label_3482fc;
        case 0x348300u: goto label_348300;
        case 0x348304u: goto label_348304;
        case 0x348308u: goto label_348308;
        case 0x34830cu: goto label_34830c;
        case 0x348310u: goto label_348310;
        case 0x348314u: goto label_348314;
        case 0x348318u: goto label_348318;
        case 0x34831cu: goto label_34831c;
        case 0x348320u: goto label_348320;
        case 0x348324u: goto label_348324;
        case 0x348328u: goto label_348328;
        case 0x34832cu: goto label_34832c;
        case 0x348330u: goto label_348330;
        case 0x348334u: goto label_348334;
        case 0x348338u: goto label_348338;
        case 0x34833cu: goto label_34833c;
        case 0x348340u: goto label_348340;
        case 0x348344u: goto label_348344;
        case 0x348348u: goto label_348348;
        case 0x34834cu: goto label_34834c;
        case 0x348350u: goto label_348350;
        case 0x348354u: goto label_348354;
        case 0x348358u: goto label_348358;
        case 0x34835cu: goto label_34835c;
        case 0x348360u: goto label_348360;
        case 0x348364u: goto label_348364;
        case 0x348368u: goto label_348368;
        case 0x34836cu: goto label_34836c;
        case 0x348370u: goto label_348370;
        case 0x348374u: goto label_348374;
        case 0x348378u: goto label_348378;
        case 0x34837cu: goto label_34837c;
        case 0x348380u: goto label_348380;
        case 0x348384u: goto label_348384;
        case 0x348388u: goto label_348388;
        case 0x34838cu: goto label_34838c;
        case 0x348390u: goto label_348390;
        case 0x348394u: goto label_348394;
        case 0x348398u: goto label_348398;
        case 0x34839cu: goto label_34839c;
        case 0x3483a0u: goto label_3483a0;
        case 0x3483a4u: goto label_3483a4;
        case 0x3483a8u: goto label_3483a8;
        case 0x3483acu: goto label_3483ac;
        case 0x3483b0u: goto label_3483b0;
        case 0x3483b4u: goto label_3483b4;
        case 0x3483b8u: goto label_3483b8;
        case 0x3483bcu: goto label_3483bc;
        case 0x3483c0u: goto label_3483c0;
        case 0x3483c4u: goto label_3483c4;
        case 0x3483c8u: goto label_3483c8;
        case 0x3483ccu: goto label_3483cc;
        case 0x3483d0u: goto label_3483d0;
        case 0x3483d4u: goto label_3483d4;
        case 0x3483d8u: goto label_3483d8;
        case 0x3483dcu: goto label_3483dc;
        case 0x3483e0u: goto label_3483e0;
        case 0x3483e4u: goto label_3483e4;
        case 0x3483e8u: goto label_3483e8;
        case 0x3483ecu: goto label_3483ec;
        case 0x3483f0u: goto label_3483f0;
        case 0x3483f4u: goto label_3483f4;
        case 0x3483f8u: goto label_3483f8;
        case 0x3483fcu: goto label_3483fc;
        case 0x348400u: goto label_348400;
        case 0x348404u: goto label_348404;
        case 0x348408u: goto label_348408;
        case 0x34840cu: goto label_34840c;
        case 0x348410u: goto label_348410;
        case 0x348414u: goto label_348414;
        case 0x348418u: goto label_348418;
        case 0x34841cu: goto label_34841c;
        case 0x348420u: goto label_348420;
        case 0x348424u: goto label_348424;
        case 0x348428u: goto label_348428;
        case 0x34842cu: goto label_34842c;
        case 0x348430u: goto label_348430;
        case 0x348434u: goto label_348434;
        case 0x348438u: goto label_348438;
        case 0x34843cu: goto label_34843c;
        case 0x348440u: goto label_348440;
        case 0x348444u: goto label_348444;
        case 0x348448u: goto label_348448;
        case 0x34844cu: goto label_34844c;
        case 0x348450u: goto label_348450;
        case 0x348454u: goto label_348454;
        case 0x348458u: goto label_348458;
        case 0x34845cu: goto label_34845c;
        case 0x348460u: goto label_348460;
        case 0x348464u: goto label_348464;
        case 0x348468u: goto label_348468;
        case 0x34846cu: goto label_34846c;
        case 0x348470u: goto label_348470;
        case 0x348474u: goto label_348474;
        case 0x348478u: goto label_348478;
        case 0x34847cu: goto label_34847c;
        case 0x348480u: goto label_348480;
        case 0x348484u: goto label_348484;
        case 0x348488u: goto label_348488;
        case 0x34848cu: goto label_34848c;
        case 0x348490u: goto label_348490;
        case 0x348494u: goto label_348494;
        case 0x348498u: goto label_348498;
        case 0x34849cu: goto label_34849c;
        case 0x3484a0u: goto label_3484a0;
        case 0x3484a4u: goto label_3484a4;
        case 0x3484a8u: goto label_3484a8;
        case 0x3484acu: goto label_3484ac;
        case 0x3484b0u: goto label_3484b0;
        case 0x3484b4u: goto label_3484b4;
        case 0x3484b8u: goto label_3484b8;
        case 0x3484bcu: goto label_3484bc;
        case 0x3484c0u: goto label_3484c0;
        case 0x3484c4u: goto label_3484c4;
        case 0x3484c8u: goto label_3484c8;
        case 0x3484ccu: goto label_3484cc;
        case 0x3484d0u: goto label_3484d0;
        case 0x3484d4u: goto label_3484d4;
        case 0x3484d8u: goto label_3484d8;
        case 0x3484dcu: goto label_3484dc;
        case 0x3484e0u: goto label_3484e0;
        case 0x3484e4u: goto label_3484e4;
        case 0x3484e8u: goto label_3484e8;
        case 0x3484ecu: goto label_3484ec;
        case 0x3484f0u: goto label_3484f0;
        case 0x3484f4u: goto label_3484f4;
        case 0x3484f8u: goto label_3484f8;
        case 0x3484fcu: goto label_3484fc;
        case 0x348500u: goto label_348500;
        case 0x348504u: goto label_348504;
        case 0x348508u: goto label_348508;
        case 0x34850cu: goto label_34850c;
        case 0x348510u: goto label_348510;
        case 0x348514u: goto label_348514;
        case 0x348518u: goto label_348518;
        case 0x34851cu: goto label_34851c;
        case 0x348520u: goto label_348520;
        case 0x348524u: goto label_348524;
        case 0x348528u: goto label_348528;
        case 0x34852cu: goto label_34852c;
        case 0x348530u: goto label_348530;
        case 0x348534u: goto label_348534;
        case 0x348538u: goto label_348538;
        case 0x34853cu: goto label_34853c;
        case 0x348540u: goto label_348540;
        case 0x348544u: goto label_348544;
        case 0x348548u: goto label_348548;
        case 0x34854cu: goto label_34854c;
        case 0x348550u: goto label_348550;
        case 0x348554u: goto label_348554;
        case 0x348558u: goto label_348558;
        case 0x34855cu: goto label_34855c;
        case 0x348560u: goto label_348560;
        case 0x348564u: goto label_348564;
        case 0x348568u: goto label_348568;
        case 0x34856cu: goto label_34856c;
        case 0x348570u: goto label_348570;
        case 0x348574u: goto label_348574;
        case 0x348578u: goto label_348578;
        case 0x34857cu: goto label_34857c;
        case 0x348580u: goto label_348580;
        case 0x348584u: goto label_348584;
        case 0x348588u: goto label_348588;
        case 0x34858cu: goto label_34858c;
        case 0x348590u: goto label_348590;
        case 0x348594u: goto label_348594;
        case 0x348598u: goto label_348598;
        case 0x34859cu: goto label_34859c;
        case 0x3485a0u: goto label_3485a0;
        case 0x3485a4u: goto label_3485a4;
        case 0x3485a8u: goto label_3485a8;
        case 0x3485acu: goto label_3485ac;
        case 0x3485b0u: goto label_3485b0;
        case 0x3485b4u: goto label_3485b4;
        case 0x3485b8u: goto label_3485b8;
        case 0x3485bcu: goto label_3485bc;
        case 0x3485c0u: goto label_3485c0;
        case 0x3485c4u: goto label_3485c4;
        case 0x3485c8u: goto label_3485c8;
        case 0x3485ccu: goto label_3485cc;
        case 0x3485d0u: goto label_3485d0;
        case 0x3485d4u: goto label_3485d4;
        case 0x3485d8u: goto label_3485d8;
        case 0x3485dcu: goto label_3485dc;
        case 0x3485e0u: goto label_3485e0;
        case 0x3485e4u: goto label_3485e4;
        case 0x3485e8u: goto label_3485e8;
        case 0x3485ecu: goto label_3485ec;
        case 0x3485f0u: goto label_3485f0;
        case 0x3485f4u: goto label_3485f4;
        case 0x3485f8u: goto label_3485f8;
        case 0x3485fcu: goto label_3485fc;
        case 0x348600u: goto label_348600;
        case 0x348604u: goto label_348604;
        case 0x348608u: goto label_348608;
        case 0x34860cu: goto label_34860c;
        case 0x348610u: goto label_348610;
        case 0x348614u: goto label_348614;
        case 0x348618u: goto label_348618;
        case 0x34861cu: goto label_34861c;
        case 0x348620u: goto label_348620;
        case 0x348624u: goto label_348624;
        case 0x348628u: goto label_348628;
        case 0x34862cu: goto label_34862c;
        case 0x348630u: goto label_348630;
        case 0x348634u: goto label_348634;
        case 0x348638u: goto label_348638;
        case 0x34863cu: goto label_34863c;
        case 0x348640u: goto label_348640;
        case 0x348644u: goto label_348644;
        case 0x348648u: goto label_348648;
        case 0x34864cu: goto label_34864c;
        case 0x348650u: goto label_348650;
        case 0x348654u: goto label_348654;
        case 0x348658u: goto label_348658;
        case 0x34865cu: goto label_34865c;
        case 0x348660u: goto label_348660;
        case 0x348664u: goto label_348664;
        case 0x348668u: goto label_348668;
        case 0x34866cu: goto label_34866c;
        case 0x348670u: goto label_348670;
        case 0x348674u: goto label_348674;
        case 0x348678u: goto label_348678;
        case 0x34867cu: goto label_34867c;
        case 0x348680u: goto label_348680;
        case 0x348684u: goto label_348684;
        case 0x348688u: goto label_348688;
        case 0x34868cu: goto label_34868c;
        case 0x348690u: goto label_348690;
        case 0x348694u: goto label_348694;
        case 0x348698u: goto label_348698;
        case 0x34869cu: goto label_34869c;
        case 0x3486a0u: goto label_3486a0;
        case 0x3486a4u: goto label_3486a4;
        case 0x3486a8u: goto label_3486a8;
        case 0x3486acu: goto label_3486ac;
        case 0x3486b0u: goto label_3486b0;
        case 0x3486b4u: goto label_3486b4;
        case 0x3486b8u: goto label_3486b8;
        case 0x3486bcu: goto label_3486bc;
        case 0x3486c0u: goto label_3486c0;
        case 0x3486c4u: goto label_3486c4;
        case 0x3486c8u: goto label_3486c8;
        case 0x3486ccu: goto label_3486cc;
        case 0x3486d0u: goto label_3486d0;
        case 0x3486d4u: goto label_3486d4;
        case 0x3486d8u: goto label_3486d8;
        case 0x3486dcu: goto label_3486dc;
        case 0x3486e0u: goto label_3486e0;
        case 0x3486e4u: goto label_3486e4;
        case 0x3486e8u: goto label_3486e8;
        case 0x3486ecu: goto label_3486ec;
        case 0x3486f0u: goto label_3486f0;
        case 0x3486f4u: goto label_3486f4;
        case 0x3486f8u: goto label_3486f8;
        case 0x3486fcu: goto label_3486fc;
        case 0x348700u: goto label_348700;
        case 0x348704u: goto label_348704;
        case 0x348708u: goto label_348708;
        case 0x34870cu: goto label_34870c;
        case 0x348710u: goto label_348710;
        case 0x348714u: goto label_348714;
        case 0x348718u: goto label_348718;
        case 0x34871cu: goto label_34871c;
        case 0x348720u: goto label_348720;
        case 0x348724u: goto label_348724;
        case 0x348728u: goto label_348728;
        case 0x34872cu: goto label_34872c;
        case 0x348730u: goto label_348730;
        case 0x348734u: goto label_348734;
        case 0x348738u: goto label_348738;
        case 0x34873cu: goto label_34873c;
        case 0x348740u: goto label_348740;
        case 0x348744u: goto label_348744;
        case 0x348748u: goto label_348748;
        case 0x34874cu: goto label_34874c;
        case 0x348750u: goto label_348750;
        case 0x348754u: goto label_348754;
        case 0x348758u: goto label_348758;
        case 0x34875cu: goto label_34875c;
        case 0x348760u: goto label_348760;
        case 0x348764u: goto label_348764;
        case 0x348768u: goto label_348768;
        case 0x34876cu: goto label_34876c;
        case 0x348770u: goto label_348770;
        case 0x348774u: goto label_348774;
        case 0x348778u: goto label_348778;
        case 0x34877cu: goto label_34877c;
        case 0x348780u: goto label_348780;
        case 0x348784u: goto label_348784;
        case 0x348788u: goto label_348788;
        case 0x34878cu: goto label_34878c;
        case 0x348790u: goto label_348790;
        case 0x348794u: goto label_348794;
        case 0x348798u: goto label_348798;
        case 0x34879cu: goto label_34879c;
        case 0x3487a0u: goto label_3487a0;
        case 0x3487a4u: goto label_3487a4;
        case 0x3487a8u: goto label_3487a8;
        case 0x3487acu: goto label_3487ac;
        case 0x3487b0u: goto label_3487b0;
        case 0x3487b4u: goto label_3487b4;
        case 0x3487b8u: goto label_3487b8;
        case 0x3487bcu: goto label_3487bc;
        case 0x3487c0u: goto label_3487c0;
        case 0x3487c4u: goto label_3487c4;
        case 0x3487c8u: goto label_3487c8;
        case 0x3487ccu: goto label_3487cc;
        case 0x3487d0u: goto label_3487d0;
        case 0x3487d4u: goto label_3487d4;
        case 0x3487d8u: goto label_3487d8;
        case 0x3487dcu: goto label_3487dc;
        case 0x3487e0u: goto label_3487e0;
        case 0x3487e4u: goto label_3487e4;
        case 0x3487e8u: goto label_3487e8;
        case 0x3487ecu: goto label_3487ec;
        case 0x3487f0u: goto label_3487f0;
        case 0x3487f4u: goto label_3487f4;
        case 0x3487f8u: goto label_3487f8;
        case 0x3487fcu: goto label_3487fc;
        case 0x348800u: goto label_348800;
        case 0x348804u: goto label_348804;
        case 0x348808u: goto label_348808;
        case 0x34880cu: goto label_34880c;
        case 0x348810u: goto label_348810;
        case 0x348814u: goto label_348814;
        case 0x348818u: goto label_348818;
        case 0x34881cu: goto label_34881c;
        case 0x348820u: goto label_348820;
        case 0x348824u: goto label_348824;
        case 0x348828u: goto label_348828;
        case 0x34882cu: goto label_34882c;
        case 0x348830u: goto label_348830;
        case 0x348834u: goto label_348834;
        case 0x348838u: goto label_348838;
        case 0x34883cu: goto label_34883c;
        case 0x348840u: goto label_348840;
        case 0x348844u: goto label_348844;
        case 0x348848u: goto label_348848;
        case 0x34884cu: goto label_34884c;
        case 0x348850u: goto label_348850;
        case 0x348854u: goto label_348854;
        case 0x348858u: goto label_348858;
        case 0x34885cu: goto label_34885c;
        case 0x348860u: goto label_348860;
        case 0x348864u: goto label_348864;
        case 0x348868u: goto label_348868;
        case 0x34886cu: goto label_34886c;
        case 0x348870u: goto label_348870;
        case 0x348874u: goto label_348874;
        case 0x348878u: goto label_348878;
        case 0x34887cu: goto label_34887c;
        case 0x348880u: goto label_348880;
        case 0x348884u: goto label_348884;
        case 0x348888u: goto label_348888;
        case 0x34888cu: goto label_34888c;
        case 0x348890u: goto label_348890;
        case 0x348894u: goto label_348894;
        case 0x348898u: goto label_348898;
        case 0x34889cu: goto label_34889c;
        case 0x3488a0u: goto label_3488a0;
        case 0x3488a4u: goto label_3488a4;
        case 0x3488a8u: goto label_3488a8;
        case 0x3488acu: goto label_3488ac;
        case 0x3488b0u: goto label_3488b0;
        case 0x3488b4u: goto label_3488b4;
        case 0x3488b8u: goto label_3488b8;
        case 0x3488bcu: goto label_3488bc;
        case 0x3488c0u: goto label_3488c0;
        case 0x3488c4u: goto label_3488c4;
        case 0x3488c8u: goto label_3488c8;
        case 0x3488ccu: goto label_3488cc;
        case 0x3488d0u: goto label_3488d0;
        case 0x3488d4u: goto label_3488d4;
        case 0x3488d8u: goto label_3488d8;
        case 0x3488dcu: goto label_3488dc;
        case 0x3488e0u: goto label_3488e0;
        case 0x3488e4u: goto label_3488e4;
        case 0x3488e8u: goto label_3488e8;
        case 0x3488ecu: goto label_3488ec;
        case 0x3488f0u: goto label_3488f0;
        case 0x3488f4u: goto label_3488f4;
        case 0x3488f8u: goto label_3488f8;
        case 0x3488fcu: goto label_3488fc;
        case 0x348900u: goto label_348900;
        case 0x348904u: goto label_348904;
        case 0x348908u: goto label_348908;
        case 0x34890cu: goto label_34890c;
        case 0x348910u: goto label_348910;
        case 0x348914u: goto label_348914;
        case 0x348918u: goto label_348918;
        case 0x34891cu: goto label_34891c;
        case 0x348920u: goto label_348920;
        case 0x348924u: goto label_348924;
        case 0x348928u: goto label_348928;
        case 0x34892cu: goto label_34892c;
        case 0x348930u: goto label_348930;
        case 0x348934u: goto label_348934;
        case 0x348938u: goto label_348938;
        case 0x34893cu: goto label_34893c;
        case 0x348940u: goto label_348940;
        case 0x348944u: goto label_348944;
        case 0x348948u: goto label_348948;
        case 0x34894cu: goto label_34894c;
        case 0x348950u: goto label_348950;
        case 0x348954u: goto label_348954;
        case 0x348958u: goto label_348958;
        case 0x34895cu: goto label_34895c;
        case 0x348960u: goto label_348960;
        case 0x348964u: goto label_348964;
        case 0x348968u: goto label_348968;
        case 0x34896cu: goto label_34896c;
        case 0x348970u: goto label_348970;
        case 0x348974u: goto label_348974;
        case 0x348978u: goto label_348978;
        case 0x34897cu: goto label_34897c;
        case 0x348980u: goto label_348980;
        case 0x348984u: goto label_348984;
        case 0x348988u: goto label_348988;
        case 0x34898cu: goto label_34898c;
        case 0x348990u: goto label_348990;
        case 0x348994u: goto label_348994;
        case 0x348998u: goto label_348998;
        case 0x34899cu: goto label_34899c;
        case 0x3489a0u: goto label_3489a0;
        case 0x3489a4u: goto label_3489a4;
        case 0x3489a8u: goto label_3489a8;
        case 0x3489acu: goto label_3489ac;
        case 0x3489b0u: goto label_3489b0;
        case 0x3489b4u: goto label_3489b4;
        case 0x3489b8u: goto label_3489b8;
        case 0x3489bcu: goto label_3489bc;
        case 0x3489c0u: goto label_3489c0;
        case 0x3489c4u: goto label_3489c4;
        case 0x3489c8u: goto label_3489c8;
        case 0x3489ccu: goto label_3489cc;
        case 0x3489d0u: goto label_3489d0;
        case 0x3489d4u: goto label_3489d4;
        case 0x3489d8u: goto label_3489d8;
        case 0x3489dcu: goto label_3489dc;
        case 0x3489e0u: goto label_3489e0;
        case 0x3489e4u: goto label_3489e4;
        case 0x3489e8u: goto label_3489e8;
        case 0x3489ecu: goto label_3489ec;
        default: break;
    }

    ctx->pc = 0x347050u;

label_347050:
    // 0x347050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347054:
    // 0x347054: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x347054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_347058:
    // 0x347058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34705c:
    // 0x34705c: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x34705cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
label_347060:
    // 0x347060: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x347060u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_347064:
    // 0x347064: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x347064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_347068:
    // 0x347068: 0xc0d18fe  jal         func_3463F8
label_34706c:
    if (ctx->pc == 0x34706Cu) {
        ctx->pc = 0x34706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347068u;
        // 0x34706c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347070u;
        goto label_347070;
    }
    ctx->pc = 0x347068u;
    SET_GPR_U32(ctx, 31, 0x347070u);
    ctx->pc = 0x34706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347068u;
    // 0x34706c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3463F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3463F8u, 0x347068u, 0x347070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347070u;
label_347070:
    // 0x347070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347074:
    // 0x347074: 0x3e00008  jr          $ra
label_347078:
    if (ctx->pc == 0x347078u) {
        ctx->pc = 0x347078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347074u;
        // 0x347078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34707Cu;
        goto label_34707c;
    }
    ctx->pc = 0x347074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347074u;
        // 0x347078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34707Cu;
label_34707c:
    // 0x34707c: 0x0  nop
    ctx->pc = 0x34707cu;
    // NOP
label_347080:
    // 0x347080: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347084:
    // 0x347084: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347088:
    // 0x347088: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34708c:
    // 0x34708c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347090:
    // 0x347090: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347094:
    // 0x347094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347098:
    // 0x347098: 0xc115ad6  jal         func_456B58
label_34709c:
    if (ctx->pc == 0x34709Cu) {
        ctx->pc = 0x34709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347098u;
        // 0x34709c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470A0u;
        goto label_3470a0;
    }
    ctx->pc = 0x347098u;
    SET_GPR_U32(ctx, 31, 0x3470A0u);
    ctx->pc = 0x34709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347098u;
    // 0x34709c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347098u, 0x3470A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470A0u;
label_3470a0:
    // 0x3470a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3470a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3470a4:
    // 0x3470a4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3470a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3470a8:
    // 0x3470a8: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3470a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3470ac:
    // 0x3470ac: 0xa0f809  jalr        $a1
label_3470b0:
    if (ctx->pc == 0x3470B0u) {
        ctx->pc = 0x3470B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470ACu;
        // 0x3470b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470B4u;
        goto label_3470b4;
    }
    ctx->pc = 0x3470ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3470B4u);
        ctx->pc = 0x3470B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470ACu;
        // 0x3470b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3470ACu, 0x3470B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3470B4u;
label_3470b4:
    // 0x3470b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3470b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3470b8:
    // 0x3470b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3470b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3470bc:
    // 0x3470bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3470bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3470c0:
    // 0x3470c0: 0x24a5fb70  addiu       $a1, $a1, -0x490
    ctx->pc = 0x3470c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
label_3470c4:
    // 0x3470c4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3470c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3470c8:
    // 0x3470c8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3470c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3470cc:
    // 0x3470cc: 0x40f809  jalr        $v0
label_3470d0:
    if (ctx->pc == 0x3470D0u) {
        ctx->pc = 0x3470D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470CCu;
        // 0x3470d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470D4u;
        goto label_3470d4;
    }
    ctx->pc = 0x3470CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3470D4u);
        ctx->pc = 0x3470D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470CCu;
        // 0x3470d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3470CCu, 0x3470D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3470D4u;
label_3470d4:
    // 0x3470d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3470d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3470d8:
    // 0x3470d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3470d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3470dc:
    // 0x3470dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3470dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3470e0:
    // 0x3470e0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3470e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3470e4:
    // 0x3470e4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3470e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3470e8:
    // 0x3470e8: 0xe0f809  jalr        $a3
label_3470ec:
    if (ctx->pc == 0x3470ECu) {
        ctx->pc = 0x3470ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470E8u;
        // 0x3470ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470F0u;
        goto label_3470f0;
    }
    ctx->pc = 0x3470E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3470F0u);
        ctx->pc = 0x3470ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470E8u;
        // 0x3470ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3470E8u, 0x3470F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3470F0u;
label_3470f0:
    // 0x3470f0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_3470f4:
    if (ctx->pc == 0x3470F4u) {
        ctx->pc = 0x3470F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470F0u;
        // 0x3470f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470F8u;
        goto label_3470f8;
    }
    ctx->pc = 0x3470F0u;
    {
        const bool branch_taken_0x3470f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3470F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470F0u;
        // 0x3470f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3470f0) {
            ctx->pc = 0x347178u;
            goto label_347178;
        }
    }
    ctx->pc = 0x3470F8u;
label_3470f8:
    // 0x3470f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3470f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3470fc:
    // 0x3470fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3470fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347100:
    // 0x347100: 0x24a5fb78  addiu       $a1, $a1, -0x488
    ctx->pc = 0x347100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966136));
label_347104:
    // 0x347104: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347108:
    // 0x347108: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34710c:
    // 0x34710c: 0x40f809  jalr        $v0
label_347110:
    if (ctx->pc == 0x347110u) {
        ctx->pc = 0x347110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34710Cu;
        // 0x347110: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347114u;
        goto label_347114;
    }
    ctx->pc = 0x34710Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347114u);
        ctx->pc = 0x347110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34710Cu;
        // 0x347110: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34710Cu, 0x347114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347114u;
label_347114:
    // 0x347114: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347118:
    // 0x347118: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34711c:
    // 0x34711c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34711cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347120:
    // 0x347120: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347124:
    // 0x347124: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347128:
    // 0x347128: 0xe0f809  jalr        $a3
label_34712c:
    if (ctx->pc == 0x34712Cu) {
        ctx->pc = 0x34712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347128u;
        // 0x34712c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347130u;
        goto label_347130;
    }
    ctx->pc = 0x347128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347130u);
        ctx->pc = 0x34712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347128u;
        // 0x34712c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347128u, 0x347130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347130u;
label_347130:
    // 0x347130: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_347134:
    if (ctx->pc == 0x347134u) {
        ctx->pc = 0x347134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347130u;
        // 0x347134: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347138u;
        goto label_347138;
    }
    ctx->pc = 0x347130u;
    {
        const bool branch_taken_0x347130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347130u;
        // 0x347134: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347130) {
            ctx->pc = 0x347178u;
            goto label_347178;
        }
    }
    ctx->pc = 0x347138u;
label_347138:
    // 0x347138: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34713c:
    // 0x34713c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34713cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347140:
    // 0x347140: 0x24a5fb80  addiu       $a1, $a1, -0x480
    ctx->pc = 0x347140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
label_347144:
    // 0x347144: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347148:
    // 0x347148: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34714c:
    // 0x34714c: 0x40f809  jalr        $v0
label_347150:
    if (ctx->pc == 0x347150u) {
        ctx->pc = 0x347150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34714Cu;
        // 0x347150: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347154u;
        goto label_347154;
    }
    ctx->pc = 0x34714Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347154u);
        ctx->pc = 0x347150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34714Cu;
        // 0x347150: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34714Cu, 0x347154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347154u;
label_347154:
    // 0x347154: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347158:
    // 0x347158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34715c:
    // 0x34715c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34715cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347160:
    // 0x347160: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347164:
    // 0x347164: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347168:
    // 0x347168: 0xe0f809  jalr        $a3
label_34716c:
    if (ctx->pc == 0x34716Cu) {
        ctx->pc = 0x34716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347168u;
        // 0x34716c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347170u;
        goto label_347170;
    }
    ctx->pc = 0x347168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347170u);
        ctx->pc = 0x34716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347168u;
        // 0x34716c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347168u, 0x347170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347170u;
label_347170:
    // 0x347170: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347170u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347174:
    // 0x347174: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347178:
    // 0x347178: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34717c:
    // 0x34717c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34717cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347180:
    // 0x347180: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347184:
    // 0x347184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347188:
    // 0x347188: 0x3e00008  jr          $ra
label_34718c:
    if (ctx->pc == 0x34718Cu) {
        ctx->pc = 0x34718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347188u;
        // 0x34718c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347190u;
        goto label_347190;
    }
    ctx->pc = 0x347188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347188u;
        // 0x34718c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347190u;
label_347190:
    // 0x347190: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x347190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_347194:
    // 0x347194: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x347194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_347198:
    // 0x347198: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34719c:
    // 0x34719c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34719cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3471a0:
    // 0x3471a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3471a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3471a4:
    // 0x3471a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3471a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3471a8:
    // 0x3471a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3471a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3471ac:
    // 0x3471ac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3471acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3471b0:
    // 0x3471b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3471b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3471b4:
    // 0x3471b4: 0xc115ad6  jal         func_456B58
label_3471b8:
    if (ctx->pc == 0x3471B8u) {
        ctx->pc = 0x3471B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471B4u;
        // 0x3471b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471BCu;
        goto label_3471bc;
    }
    ctx->pc = 0x3471B4u;
    SET_GPR_U32(ctx, 31, 0x3471BCu);
    ctx->pc = 0x3471B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3471B4u;
    // 0x3471b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3471B4u, 0x3471BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3471BCu;
label_3471bc:
    // 0x3471bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3471bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3471c0:
    // 0x3471c0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3471c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3471c4:
    // 0x3471c4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3471c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3471c8:
    // 0x3471c8: 0xa0f809  jalr        $a1
label_3471cc:
    if (ctx->pc == 0x3471CCu) {
        ctx->pc = 0x3471CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471C8u;
        // 0x3471cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471D0u;
        goto label_3471d0;
    }
    ctx->pc = 0x3471C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3471D0u);
        ctx->pc = 0x3471CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471C8u;
        // 0x3471cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3471C8u, 0x3471D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3471D0u;
label_3471d0:
    // 0x3471d0: 0xc117230  jal         func_45C8C0
label_3471d4:
    if (ctx->pc == 0x3471D4u) {
        ctx->pc = 0x3471D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471D0u;
        // 0x3471d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471D8u;
        goto label_3471d8;
    }
    ctx->pc = 0x3471D0u;
    SET_GPR_U32(ctx, 31, 0x3471D8u);
    ctx->pc = 0x3471D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3471D0u;
    // 0x3471d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3471D0u, 0x3471D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3471D8u;
label_3471d8:
    // 0x3471d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3471d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3471dc:
    // 0x3471dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3471dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3471e0:
    // 0x3471e0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3471e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3471e4:
    // 0x3471e4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3471e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3471e8:
    // 0x3471e8: 0x40f809  jalr        $v0
label_3471ec:
    if (ctx->pc == 0x3471ECu) {
        ctx->pc = 0x3471ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471E8u;
        // 0x3471ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471F0u;
        goto label_3471f0;
    }
    ctx->pc = 0x3471E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3471F0u);
        ctx->pc = 0x3471ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471E8u;
        // 0x3471ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3471E8u, 0x3471F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3471F0u;
label_3471f0:
    // 0x3471f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3471f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3471f4:
    // 0x3471f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3471f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3471f8:
    // 0x3471f8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3471f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3471fc:
    // 0x3471fc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3471fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347200:
    // 0x347200: 0x40f809  jalr        $v0
label_347204:
    if (ctx->pc == 0x347204u) {
        ctx->pc = 0x347204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347200u;
        // 0x347204: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347208u;
        goto label_347208;
    }
    ctx->pc = 0x347200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347208u);
        ctx->pc = 0x347204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347200u;
        // 0x347204: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347200u, 0x347208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347208u;
label_347208:
    // 0x347208: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_34720c:
    if (ctx->pc == 0x34720Cu) {
        ctx->pc = 0x347210u;
        goto label_347210;
    }
    ctx->pc = 0x347208u;
    {
        const bool branch_taken_0x347208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347208) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x347210u;
label_347210:
    // 0x347210: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347214:
    // 0x347214: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347218:
    // 0x347218: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_34721c:
    // 0x34721c: 0x40f809  jalr        $v0
label_347220:
    if (ctx->pc == 0x347220u) {
        ctx->pc = 0x347220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34721Cu;
        // 0x347220: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347224u;
        goto label_347224;
    }
    ctx->pc = 0x34721Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347224u);
        ctx->pc = 0x347220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34721Cu;
        // 0x347220: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34721Cu, 0x347224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347224u;
label_347224:
    // 0x347224: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_347228:
    if (ctx->pc == 0x347228u) {
        ctx->pc = 0x34722Cu;
        goto label_34722c;
    }
    ctx->pc = 0x347224u;
    {
        const bool branch_taken_0x347224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347224) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x34722Cu;
label_34722c:
    // 0x34722c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34722cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347230:
    // 0x347230: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347234:
    // 0x347234: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347238:
    // 0x347238: 0x40f809  jalr        $v0
label_34723c:
    if (ctx->pc == 0x34723Cu) {
        ctx->pc = 0x34723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347238u;
        // 0x34723c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347240u;
        goto label_347240;
    }
    ctx->pc = 0x347238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347240u);
        ctx->pc = 0x34723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347238u;
        // 0x34723c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347238u, 0x347240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347240u;
label_347240:
    // 0x347240: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x347240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347244:
    // 0x347244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347248:
    // 0x347248: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
label_34724c:
    if (ctx->pc == 0x34724Cu) {
        ctx->pc = 0x347250u;
        goto label_347250;
    }
    ctx->pc = 0x347248u;
    {
        const bool branch_taken_0x347248 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x347248) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x347250u;
label_347250:
    // 0x347250: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347254:
    // 0x347254: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x347254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_347258:
    // 0x347258: 0x8c62021c  lw          $v0, 0x21C($v1)
    ctx->pc = 0x347258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_34725c:
    // 0x34725c: 0x40f809  jalr        $v0
label_347260:
    if (ctx->pc == 0x347260u) {
        ctx->pc = 0x347260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34725Cu;
        // 0x347260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347264u;
        goto label_347264;
    }
    ctx->pc = 0x34725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347264u);
        ctx->pc = 0x347260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34725Cu;
        // 0x347260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34725Cu, 0x347264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347264u;
label_347264:
    // 0x347264: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_347268:
    if (ctx->pc == 0x347268u) {
        ctx->pc = 0x34726Cu;
        goto label_34726c;
    }
    ctx->pc = 0x347264u;
    {
        const bool branch_taken_0x347264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347264) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x34726Cu;
label_34726c:
    // 0x34726c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34726cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347270:
    // 0x347270: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x347270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_347274:
    // 0x347274: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x347274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_347278:
    // 0x347278: 0x40f809  jalr        $v0
label_34727c:
    if (ctx->pc == 0x34727Cu) {
        ctx->pc = 0x34727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347278u;
        // 0x34727c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347280u;
        goto label_347280;
    }
    ctx->pc = 0x347278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347280u);
        ctx->pc = 0x34727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347278u;
        // 0x34727c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347278u, 0x347280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347280u;
label_347280:
    // 0x347280: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_347284:
    if (ctx->pc == 0x347284u) {
        ctx->pc = 0x347288u;
        goto label_347288;
    }
    ctx->pc = 0x347280u;
    {
        const bool branch_taken_0x347280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347280) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x347288u;
label_347288:
    // 0x347288: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34728c:
    // 0x34728c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34728cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347290:
    // 0x347290: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347294:
    // 0x347294: 0x40f809  jalr        $v0
label_347298:
    if (ctx->pc == 0x347298u) {
        ctx->pc = 0x347298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347294u;
        // 0x347298: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34729Cu;
        goto label_34729c;
    }
    ctx->pc = 0x347294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34729Cu);
        ctx->pc = 0x347298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347294u;
        // 0x347298: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347294u, 0x34729Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34729Cu;
label_34729c:
    // 0x34729c: 0x202900a  movz        $s2, $s0, $v0
    ctx->pc = 0x34729cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
label_3472a0:
    // 0x3472a0: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_3472a4:
    if (ctx->pc == 0x3472A4u) {
        ctx->pc = 0x3472A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472A0u;
        // 0x3472a4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472A8u;
        goto label_3472a8;
    }
    ctx->pc = 0x3472A0u;
    {
        const bool branch_taken_0x3472a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3472A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472A0u;
        // 0x3472a4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3472a0) {
            ctx->pc = 0x347304u;
            goto label_347304;
        }
    }
    ctx->pc = 0x3472A8u;
label_3472a8:
    // 0x3472a8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3472a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3472ac:
    // 0x3472ac: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3472acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3472b0:
    // 0x3472b0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3472b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3472b4:
    // 0x3472b4: 0x40f809  jalr        $v0
label_3472b8:
    if (ctx->pc == 0x3472B8u) {
        ctx->pc = 0x3472B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472B4u;
        // 0x3472b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472BCu;
        goto label_3472bc;
    }
    ctx->pc = 0x3472B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3472BCu);
        ctx->pc = 0x3472B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472B4u;
        // 0x3472b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3472B4u, 0x3472BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3472BCu;
label_3472bc:
    // 0x3472bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3472bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3472c0:
    // 0x3472c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3472c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3472c4:
    // 0x3472c4: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
label_3472c8:
    if (ctx->pc == 0x3472C8u) {
        ctx->pc = 0x3472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472C4u;
        // 0x3472c8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472CCu;
        goto label_3472cc;
    }
    ctx->pc = 0x3472C4u;
    {
        const bool branch_taken_0x3472c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472C4u;
        // 0x3472c8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3472c4) {
            ctx->pc = 0x3472E8u;
            goto label_3472e8;
        }
    }
    ctx->pc = 0x3472CCu;
label_3472cc:
    // 0x3472cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3472ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3472d0:
    // 0x3472d0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3472d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3472d4:
    // 0x3472d4: 0x40f809  jalr        $v0
label_3472d8:
    if (ctx->pc == 0x3472D8u) {
        ctx->pc = 0x3472D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472D4u;
        // 0x3472d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472DCu;
        goto label_3472dc;
    }
    ctx->pc = 0x3472D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3472DCu);
        ctx->pc = 0x3472D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472D4u;
        // 0x3472d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3472D4u, 0x3472DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3472DCu;
label_3472dc:
    // 0x3472dc: 0x50500009  beql        $v0, $s0, . + 4 + (0x9 << 2)
label_3472e0:
    if (ctx->pc == 0x3472E0u) {
        ctx->pc = 0x3472E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472DCu;
        // 0x3472e0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472E4u;
        goto label_3472e4;
    }
    ctx->pc = 0x3472DCu;
    {
        const bool branch_taken_0x3472dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x3472dc) {
            ctx->pc = 0x3472E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3472DCu;
            // 0x3472e0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347304u;
            goto label_347304;
        }
    }
    ctx->pc = 0x3472E4u;
label_3472e4:
    // 0x3472e4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3472e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3472e8:
    // 0x3472e8: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3472e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3472ec:
    // 0x3472ec: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x3472ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3472f0:
    // 0x3472f0: 0x40f809  jalr        $v0
label_3472f4:
    if (ctx->pc == 0x3472F4u) {
        ctx->pc = 0x3472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472F0u;
        // 0x3472f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472F8u;
        goto label_3472f8;
    }
    ctx->pc = 0x3472F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3472F8u);
        ctx->pc = 0x3472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472F0u;
        // 0x3472f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3472F0u, 0x3472F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3472F8u;
label_3472f8:
    // 0x3472f8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3472fc:
    if (ctx->pc == 0x3472FCu) {
        ctx->pc = 0x3472FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472F8u;
        // 0x3472fc: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347300u;
        goto label_347300;
    }
    ctx->pc = 0x3472F8u;
    {
        const bool branch_taken_0x3472f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3472f8) {
            ctx->pc = 0x3472FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3472F8u;
            // 0x3472fc: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347308u;
            goto label_347308;
        }
    }
    ctx->pc = 0x347300u;
label_347300:
    // 0x347300: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x347300u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347304:
    // 0x347304: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x347304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_347308:
    // 0x347308: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x347308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34730c:
    // 0x34730c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34730cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347310:
    // 0x347310: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347314:
    // 0x347314: 0x40f809  jalr        $v0
label_347318:
    if (ctx->pc == 0x347318u) {
        ctx->pc = 0x347318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347314u;
        // 0x347318: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34731Cu;
        goto label_34731c;
    }
    ctx->pc = 0x347314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34731Cu);
        ctx->pc = 0x347318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347314u;
        // 0x347318: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347314u, 0x34731Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34731Cu;
label_34731c:
    // 0x34731c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_347320:
    if (ctx->pc == 0x347320u) {
        ctx->pc = 0x347324u;
        goto label_347324;
    }
    ctx->pc = 0x34731Cu;
    {
        const bool branch_taken_0x34731c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34731c) {
            ctx->pc = 0x347338u;
            goto label_347338;
        }
    }
    ctx->pc = 0x347324u;
label_347324:
    // 0x347324: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
label_347328:
    if (ctx->pc == 0x347328u) {
        ctx->pc = 0x347328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347324u;
        // 0x347328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34732Cu;
        goto label_34732c;
    }
    ctx->pc = 0x347324u;
    {
        const bool branch_taken_0x347324 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x347328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347324u;
        // 0x347328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347324) {
            ctx->pc = 0x347330u;
            goto label_347330;
        }
    }
    ctx->pc = 0x34732Cu;
label_34732c:
    // 0x34732c: 0x2e620001  sltiu       $v0, $s3, 0x1
    ctx->pc = 0x34732cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347330:
    // 0x347330: 0x10000011  b           . + 4 + (0x11 << 2)
label_347334:
    if (ctx->pc == 0x347334u) {
        ctx->pc = 0x347334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347330u;
        // 0x347334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347338u;
        goto label_347338;
    }
    ctx->pc = 0x347330u;
    {
        const bool branch_taken_0x347330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347330u;
        // 0x347334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347330) {
            ctx->pc = 0x347378u;
            goto label_347378;
        }
    }
    ctx->pc = 0x347338u;
label_347338:
    // 0x347338: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_34733c:
    if (ctx->pc == 0x34733Cu) {
        ctx->pc = 0x34733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347338u;
        // 0x34733c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347340u;
        goto label_347340;
    }
    ctx->pc = 0x347338u;
    {
        const bool branch_taken_0x347338 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347338u;
        // 0x34733c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347338) {
            ctx->pc = 0x347374u;
            goto label_347374;
        }
    }
    ctx->pc = 0x347340u;
label_347340:
    // 0x347340: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
label_347344:
    if (ctx->pc == 0x347344u) {
        ctx->pc = 0x347344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347340u;
        // 0x347344: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347348u;
        goto label_347348;
    }
    ctx->pc = 0x347340u;
    {
        const bool branch_taken_0x347340 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x347344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347340u;
        // 0x347344: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347340) {
            ctx->pc = 0x347378u;
            goto label_347378;
        }
    }
    ctx->pc = 0x347348u;
label_347348:
    // 0x347348: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x347348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34734c:
    // 0x34734c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34734cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_347350:
    // 0x347350: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x347350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_347354:
    // 0x347354: 0x40f809  jalr        $v0
label_347358:
    if (ctx->pc == 0x347358u) {
        ctx->pc = 0x347358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347354u;
        // 0x347358: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34735Cu;
        goto label_34735c;
    }
    ctx->pc = 0x347354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34735Cu);
        ctx->pc = 0x347358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347354u;
        // 0x347358: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347354u, 0x34735Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34735Cu;
label_34735c:
    // 0x34735c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_347360:
    if (ctx->pc == 0x347360u) {
        ctx->pc = 0x347360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34735Cu;
        // 0x347360: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347364u;
        goto label_347364;
    }
    ctx->pc = 0x34735Cu;
    {
        const bool branch_taken_0x34735c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34735Cu;
        // 0x347360: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34735c) {
            ctx->pc = 0x347378u;
            goto label_347378;
        }
    }
    ctx->pc = 0x347364u;
label_347364:
    // 0x347364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x347364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_347368:
    // 0x347368: 0xc0d2e9a  jal         func_34BA68
label_34736c:
    if (ctx->pc == 0x34736Cu) {
        ctx->pc = 0x34736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347368u;
        // 0x34736c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347370u;
        goto label_347370;
    }
    ctx->pc = 0x347368u;
    SET_GPR_U32(ctx, 31, 0x347370u);
    ctx->pc = 0x34736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347368u;
    // 0x34736c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BA68u, 0x347368u, 0x347370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347370u;
label_347370:
    // 0x347370: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x347370u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347374:
    // 0x347374: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x347374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347378:
    // 0x347378: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34737c:
    // 0x34737c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34737cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_347380:
    // 0x347380: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x347380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_347384:
    // 0x347384: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x347384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347388:
    // 0x347388: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x347388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34738c:
    // 0x34738c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34738cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347390:
    // 0x347390: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x347390u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347394:
    // 0x347394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347398:
    // 0x347398: 0x3e00008  jr          $ra
label_34739c:
    if (ctx->pc == 0x34739Cu) {
        ctx->pc = 0x34739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347398u;
        // 0x34739c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473A0u;
        goto label_3473a0;
    }
    ctx->pc = 0x347398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347398u;
        // 0x34739c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3473A0u;
label_3473a0:
    // 0x3473a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3473a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3473a4:
    // 0x3473a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3473a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3473a8:
    // 0x3473a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3473a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3473ac:
    // 0x3473ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3473acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3473b0:
    // 0x3473b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3473b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3473b4:
    // 0x3473b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3473b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3473b8:
    // 0x3473b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3473b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3473bc:
    // 0x3473bc: 0xc115ad6  jal         func_456B58
label_3473c0:
    if (ctx->pc == 0x3473C0u) {
        ctx->pc = 0x3473C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473BCu;
        // 0x3473c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473C4u;
        goto label_3473c4;
    }
    ctx->pc = 0x3473BCu;
    SET_GPR_U32(ctx, 31, 0x3473C4u);
    ctx->pc = 0x3473C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3473BCu;
    // 0x3473c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3473BCu, 0x3473C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3473C4u;
label_3473c4:
    // 0x3473c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3473c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3473c8:
    // 0x3473c8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3473c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3473cc:
    // 0x3473cc: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3473ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3473d0:
    // 0x3473d0: 0xa0f809  jalr        $a1
label_3473d4:
    if (ctx->pc == 0x3473D4u) {
        ctx->pc = 0x3473D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473D0u;
        // 0x3473d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473D8u;
        goto label_3473d8;
    }
    ctx->pc = 0x3473D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3473D8u);
        ctx->pc = 0x3473D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473D0u;
        // 0x3473d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3473D0u, 0x3473D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3473D8u;
label_3473d8:
    // 0x3473d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3473d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3473dc:
    // 0x3473dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3473dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3473e0:
    // 0x3473e0: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x3473e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_3473e4:
    // 0x3473e4: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x3473e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_3473e8:
    // 0x3473e8: 0x40f809  jalr        $v0
label_3473ec:
    if (ctx->pc == 0x3473ECu) {
        ctx->pc = 0x3473ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473E8u;
        // 0x3473ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473F0u;
        goto label_3473f0;
    }
    ctx->pc = 0x3473E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3473F0u);
        ctx->pc = 0x3473ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473E8u;
        // 0x3473ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3473E8u, 0x3473F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3473F0u;
label_3473f0:
    // 0x3473f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3473f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3473f4:
    // 0x3473f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3473f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3473f8:
    // 0x3473f8: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
label_3473fc:
    if (ctx->pc == 0x3473FCu) {
        ctx->pc = 0x3473FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473F8u;
        // 0x3473fc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347400u;
        goto label_347400;
    }
    ctx->pc = 0x3473F8u;
    {
        const bool branch_taken_0x3473f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3473FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473F8u;
        // 0x3473fc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3473f8) {
            ctx->pc = 0x347440u;
            goto label_347440;
        }
    }
    ctx->pc = 0x347400u;
label_347400:
    // 0x347400: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347404:
    // 0x347404: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347408:
    // 0x347408: 0x24a5fb80  addiu       $a1, $a1, -0x480
    ctx->pc = 0x347408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
label_34740c:
    // 0x34740c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34740cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347410:
    // 0x347410: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347414:
    // 0x347414: 0x40f809  jalr        $v0
label_347418:
    if (ctx->pc == 0x347418u) {
        ctx->pc = 0x347418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347414u;
        // 0x347418: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34741Cu;
        goto label_34741c;
    }
    ctx->pc = 0x347414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34741Cu);
        ctx->pc = 0x347418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347414u;
        // 0x347418: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347414u, 0x34741Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34741Cu;
label_34741c:
    // 0x34741c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34741cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347420:
    // 0x347420: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x347420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347424:
    // 0x347424: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347428:
    // 0x347428: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34742c:
    // 0x34742c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x34742cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347430:
    // 0x347430: 0xe0f809  jalr        $a3
label_347434:
    if (ctx->pc == 0x347434u) {
        ctx->pc = 0x347434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347430u;
        // 0x347434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347438u;
        goto label_347438;
    }
    ctx->pc = 0x347430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347438u);
        ctx->pc = 0x347434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347430u;
        // 0x347434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347430u, 0x347438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347438u;
label_347438:
    // 0x347438: 0x242980a  movz        $s3, $s2, $v0
    ctx->pc = 0x347438u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
label_34743c:
    // 0x34743c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x34743cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_347440:
    // 0x347440: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x347440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347444:
    // 0x347444: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x347444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347448:
    // 0x347448: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x347448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34744c:
    // 0x34744c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34744cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347450:
    // 0x347450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347454:
    // 0x347454: 0x3e00008  jr          $ra
label_347458:
    if (ctx->pc == 0x347458u) {
        ctx->pc = 0x347458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347454u;
        // 0x347458: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34745Cu;
        goto label_34745c;
    }
    ctx->pc = 0x347454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347454u;
        // 0x347458: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34745Cu;
label_34745c:
    // 0x34745c: 0x0  nop
    ctx->pc = 0x34745cu;
    // NOP
label_347460:
    // 0x347460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347464:
    // 0x347464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347468:
    // 0x347468: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34746c:
    // 0x34746c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34746cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347470:
    // 0x347470: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347474:
    // 0x347474: 0x40f809  jalr        $v0
label_347478:
    if (ctx->pc == 0x347478u) {
        ctx->pc = 0x347478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347474u;
        // 0x347478: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34747Cu;
        goto label_34747c;
    }
    ctx->pc = 0x347474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34747Cu);
        ctx->pc = 0x347478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347474u;
        // 0x347478: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347474u, 0x34747Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34747Cu;
label_34747c:
    // 0x34747c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34747cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347480:
    // 0x347480: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347484:
    // 0x347484: 0x3e00008  jr          $ra
label_347488:
    if (ctx->pc == 0x347488u) {
        ctx->pc = 0x347488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347484u;
        // 0x347488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34748Cu;
        goto label_34748c;
    }
    ctx->pc = 0x347484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347484u;
        // 0x347488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34748Cu;
label_34748c:
    // 0x34748c: 0x0  nop
    ctx->pc = 0x34748cu;
    // NOP
label_347490:
    // 0x347490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x347490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_347494:
    // 0x347494: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x347494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_347498:
    // 0x347498: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34749c:
    // 0x34749c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34749cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3474a0:
    // 0x3474a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3474a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3474a4:
    // 0x3474a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3474a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3474a8:
    // 0x3474a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3474a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3474ac:
    // 0x3474ac: 0xc115ad6  jal         func_456B58
label_3474b0:
    if (ctx->pc == 0x3474B0u) {
        ctx->pc = 0x3474B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474ACu;
        // 0x3474b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474B4u;
        goto label_3474b4;
    }
    ctx->pc = 0x3474ACu;
    SET_GPR_U32(ctx, 31, 0x3474B4u);
    ctx->pc = 0x3474B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474ACu;
    // 0x3474b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3474ACu, 0x3474B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474B4u;
label_3474b4:
    // 0x3474b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3474b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3474b8:
    // 0x3474b8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3474b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3474bc:
    // 0x3474bc: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3474bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3474c0:
    // 0x3474c0: 0xa0f809  jalr        $a1
label_3474c4:
    if (ctx->pc == 0x3474C4u) {
        ctx->pc = 0x3474C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474C0u;
        // 0x3474c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474C8u;
        goto label_3474c8;
    }
    ctx->pc = 0x3474C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3474C8u);
        ctx->pc = 0x3474C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474C0u;
        // 0x3474c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3474C0u, 0x3474C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3474C8u;
label_3474c8:
    // 0x3474c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3474c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3474cc:
    // 0x3474cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3474ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3474d0:
    // 0x3474d0: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x3474d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_3474d4:
    // 0x3474d4: 0x8c62021c  lw          $v0, 0x21C($v1)
    ctx->pc = 0x3474d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_3474d8:
    // 0x3474d8: 0x40f809  jalr        $v0
label_3474dc:
    if (ctx->pc == 0x3474DCu) {
        ctx->pc = 0x3474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474D8u;
        // 0x3474dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474E0u;
        goto label_3474e0;
    }
    ctx->pc = 0x3474D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3474E0u);
        ctx->pc = 0x3474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474D8u;
        // 0x3474dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3474D8u, 0x3474E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3474E0u;
label_3474e0:
    // 0x3474e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3474e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3474e4:
    // 0x3474e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3474e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3474e8:
    // 0x3474e8: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
label_3474ec:
    if (ctx->pc == 0x3474ECu) {
        ctx->pc = 0x3474ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474E8u;
        // 0x3474ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474F0u;
        goto label_3474f0;
    }
    ctx->pc = 0x3474E8u;
    {
        const bool branch_taken_0x3474e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3474ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474E8u;
        // 0x3474ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3474e8) {
            ctx->pc = 0x347530u;
            goto label_347530;
        }
    }
    ctx->pc = 0x3474F0u;
label_3474f0:
    // 0x3474f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3474f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3474f4:
    // 0x3474f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3474f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3474f8:
    // 0x3474f8: 0x24a5fb80  addiu       $a1, $a1, -0x480
    ctx->pc = 0x3474f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
label_3474fc:
    // 0x3474fc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3474fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347500:
    // 0x347500: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347504:
    // 0x347504: 0x40f809  jalr        $v0
label_347508:
    if (ctx->pc == 0x347508u) {
        ctx->pc = 0x347508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347504u;
        // 0x347508: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34750Cu;
        goto label_34750c;
    }
    ctx->pc = 0x347504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34750Cu);
        ctx->pc = 0x347508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347504u;
        // 0x347508: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347504u, 0x34750Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34750Cu;
label_34750c:
    // 0x34750c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34750cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347510:
    // 0x347510: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x347510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347514:
    // 0x347514: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347518:
    // 0x347518: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34751c:
    // 0x34751c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x34751cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347520:
    // 0x347520: 0xe0f809  jalr        $a3
label_347524:
    if (ctx->pc == 0x347524u) {
        ctx->pc = 0x347524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347520u;
        // 0x347524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347528u;
        goto label_347528;
    }
    ctx->pc = 0x347520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347528u);
        ctx->pc = 0x347524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347520u;
        // 0x347524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347520u, 0x347528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347528u;
label_347528:
    // 0x347528: 0x242980a  movz        $s3, $s2, $v0
    ctx->pc = 0x347528u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
label_34752c:
    // 0x34752c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x34752cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_347530:
    // 0x347530: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x347530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347534:
    // 0x347534: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x347534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347538:
    // 0x347538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x347538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34753c:
    // 0x34753c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34753cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347540:
    // 0x347540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347544:
    // 0x347544: 0x3e00008  jr          $ra
label_347548:
    if (ctx->pc == 0x347548u) {
        ctx->pc = 0x347548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347544u;
        // 0x347548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34754Cu;
        goto label_34754c;
    }
    ctx->pc = 0x347544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347544u;
        // 0x347548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34754Cu;
label_34754c:
    // 0x34754c: 0x0  nop
    ctx->pc = 0x34754cu;
    // NOP
label_347550:
    // 0x347550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347554:
    // 0x347554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347558:
    // 0x347558: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34755c:
    // 0x34755c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34755cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347560:
    // 0x347560: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347564:
    // 0x347564: 0x40f809  jalr        $v0
label_347568:
    if (ctx->pc == 0x347568u) {
        ctx->pc = 0x347568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347564u;
        // 0x347568: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34756Cu;
        goto label_34756c;
    }
    ctx->pc = 0x347564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34756Cu);
        ctx->pc = 0x347568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347564u;
        // 0x347568: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347564u, 0x34756Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34756Cu;
label_34756c:
    // 0x34756c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34756cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347570:
    // 0x347570: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347574:
    // 0x347574: 0x3e00008  jr          $ra
label_347578:
    if (ctx->pc == 0x347578u) {
        ctx->pc = 0x347578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347574u;
        // 0x347578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34757Cu;
        goto label_34757c;
    }
    ctx->pc = 0x347574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347574u;
        // 0x347578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34757Cu;
label_34757c:
    // 0x34757c: 0x0  nop
    ctx->pc = 0x34757cu;
    // NOP
label_347580:
    // 0x347580: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x347580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_347584:
    // 0x347584: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x347584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_347588:
    // 0x347588: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x347588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34758c:
    // 0x34758c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_347590:
    // 0x347590: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x347590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_347594:
    // 0x347594: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x347594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_347598:
    // 0x347598: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x347598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34759c:
    // 0x34759c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34759cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3475a0:
    // 0x3475a0: 0xc115ad6  jal         func_456B58
label_3475a4:
    if (ctx->pc == 0x3475A4u) {
        ctx->pc = 0x3475A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475A0u;
        // 0x3475a4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475A8u;
        goto label_3475a8;
    }
    ctx->pc = 0x3475A0u;
    SET_GPR_U32(ctx, 31, 0x3475A8u);
    ctx->pc = 0x3475A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475A0u;
    // 0x3475a4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3475A0u, 0x3475A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475A8u;
label_3475a8:
    // 0x3475a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3475a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3475ac:
    // 0x3475ac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3475acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3475b0:
    // 0x3475b0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3475b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3475b4:
    // 0x3475b4: 0xa0f809  jalr        $a1
label_3475b8:
    if (ctx->pc == 0x3475B8u) {
        ctx->pc = 0x3475B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475B4u;
        // 0x3475b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475BCu;
        goto label_3475bc;
    }
    ctx->pc = 0x3475B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3475BCu);
        ctx->pc = 0x3475B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475B4u;
        // 0x3475b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3475B4u, 0x3475BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3475BCu;
label_3475bc:
    // 0x3475bc: 0xc117230  jal         func_45C8C0
label_3475c0:
    if (ctx->pc == 0x3475C0u) {
        ctx->pc = 0x3475C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475BCu;
        // 0x3475c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475C4u;
        goto label_3475c4;
    }
    ctx->pc = 0x3475BCu;
    SET_GPR_U32(ctx, 31, 0x3475C4u);
    ctx->pc = 0x3475C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475BCu;
    // 0x3475c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3475BCu, 0x3475C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475C4u;
label_3475c4:
    // 0x3475c4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3475c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3475c8:
    // 0x3475c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3475c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3475cc:
    // 0x3475cc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3475ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3475d0:
    // 0x3475d0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3475d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3475d4:
    // 0x3475d4: 0x40f809  jalr        $v0
label_3475d8:
    if (ctx->pc == 0x3475D8u) {
        ctx->pc = 0x3475D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475D4u;
        // 0x3475d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475DCu;
        goto label_3475dc;
    }
    ctx->pc = 0x3475D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3475DCu);
        ctx->pc = 0x3475D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475D4u;
        // 0x3475d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3475D4u, 0x3475DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3475DCu;
label_3475dc:
    // 0x3475dc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3475dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3475e0:
    // 0x3475e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3475e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3475e4:
    // 0x3475e4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3475e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3475e8:
    // 0x3475e8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3475e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3475ec:
    // 0x3475ec: 0x40f809  jalr        $v0
label_3475f0:
    if (ctx->pc == 0x3475F0u) {
        ctx->pc = 0x3475F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475ECu;
        // 0x3475f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475F4u;
        goto label_3475f4;
    }
    ctx->pc = 0x3475ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3475F4u);
        ctx->pc = 0x3475F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475ECu;
        // 0x3475f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3475ECu, 0x3475F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3475F4u;
label_3475f4:
    // 0x3475f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3475f8:
    if (ctx->pc == 0x3475F8u) {
        ctx->pc = 0x3475F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475F4u;
        // 0x3475f8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475FCu;
        goto label_3475fc;
    }
    ctx->pc = 0x3475F4u;
    {
        const bool branch_taken_0x3475f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3475f4) {
            ctx->pc = 0x3475F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3475F4u;
            // 0x3475f8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347604u;
            goto label_347604;
        }
    }
    ctx->pc = 0x3475FCu;
label_3475fc:
    // 0x3475fc: 0x10000022  b           . + 4 + (0x22 << 2)
label_347600:
    if (ctx->pc == 0x347600u) {
        ctx->pc = 0x347600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475FCu;
        // 0x347600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347604u;
        goto label_347604;
    }
    ctx->pc = 0x3475FCu;
    {
        const bool branch_taken_0x3475fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475FCu;
        // 0x347600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3475fc) {
            ctx->pc = 0x347688u;
            goto label_347688;
        }
    }
    ctx->pc = 0x347604u;
label_347604:
    // 0x347604: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x347604u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347608:
    // 0x347608: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_34760c:
    // 0x34760c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x34760cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347610:
    // 0x347610: 0x40f809  jalr        $v0
label_347614:
    if (ctx->pc == 0x347614u) {
        ctx->pc = 0x347614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347610u;
        // 0x347614: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347618u;
        goto label_347618;
    }
    ctx->pc = 0x347610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347618u);
        ctx->pc = 0x347614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347610u;
        // 0x347614: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347610u, 0x347618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347618u;
label_347618:
    // 0x347618: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_34761c:
    if (ctx->pc == 0x34761Cu) {
        ctx->pc = 0x34761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347618u;
        // 0x34761c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347620u;
        goto label_347620;
    }
    ctx->pc = 0x347618u;
    {
        const bool branch_taken_0x347618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347618u;
        // 0x34761c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347618) {
            ctx->pc = 0x347688u;
            goto label_347688;
        }
    }
    ctx->pc = 0x347620u;
label_347620:
    // 0x347620: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
label_347624:
    if (ctx->pc == 0x347624u) {
        ctx->pc = 0x347624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347620u;
        // 0x347624: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347628u;
        goto label_347628;
    }
    ctx->pc = 0x347620u;
    {
        const bool branch_taken_0x347620 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x347624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347620u;
        // 0x347624: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347620) {
            ctx->pc = 0x34768Cu;
            goto label_34768c;
        }
    }
    ctx->pc = 0x347628u;
label_347628:
    // 0x347628: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x347628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34762c:
    // 0x34762c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x34762cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_347630:
    // 0x347630: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347634:
    // 0x347634: 0x86110078  lh          $s1, 0x78($s0)
    ctx->pc = 0x347634u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_347638:
    // 0x347638: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34763c:
    // 0x34763c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x34763cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_347640:
    // 0x347640: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x347640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_347644:
    // 0x347644: 0x40f809  jalr        $v0
label_347648:
    if (ctx->pc == 0x347648u) {
        ctx->pc = 0x347648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347644u;
        // 0x347648: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34764Cu;
        goto label_34764c;
    }
    ctx->pc = 0x347644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34764Cu);
        ctx->pc = 0x347648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347644u;
        // 0x347648: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347644u, 0x34764Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34764Cu;
label_34764c:
    // 0x34764c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34764cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347650:
    // 0x347650: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x347650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_347654:
    // 0x347654: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x347654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_347658:
    // 0x347658: 0xa0f809  jalr        $a1
label_34765c:
    if (ctx->pc == 0x34765Cu) {
        ctx->pc = 0x34765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347658u;
        // 0x34765c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347660u;
        goto label_347660;
    }
    ctx->pc = 0x347658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347660u);
        ctx->pc = 0x34765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347658u;
        // 0x34765c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347658u, 0x347660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347660u;
label_347660:
    // 0x347660: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347664:
    // 0x347664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347668:
    // 0x347668: 0x60f809  jalr        $v1
label_34766c:
    if (ctx->pc == 0x34766Cu) {
        ctx->pc = 0x34766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347668u;
        // 0x34766c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347670u;
        goto label_347670;
    }
    ctx->pc = 0x347668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x347670u);
        ctx->pc = 0x34766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347668u;
        // 0x34766c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347668u, 0x347670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347670u;
label_347670:
    // 0x347670: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_347674:
    if (ctx->pc == 0x347674u) {
        ctx->pc = 0x347674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347670u;
        // 0x347674: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347678u;
        goto label_347678;
    }
    ctx->pc = 0x347670u;
    {
        const bool branch_taken_0x347670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347670u;
        // 0x347674: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347670) {
            ctx->pc = 0x347684u;
            goto label_347684;
        }
    }
    ctx->pc = 0x347678u;
label_347678:
    // 0x347678: 0xc0d2e9a  jal         func_34BA68
label_34767c:
    if (ctx->pc == 0x34767Cu) {
        ctx->pc = 0x34767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347678u;
        // 0x34767c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347680u;
        goto label_347680;
    }
    ctx->pc = 0x347678u;
    SET_GPR_U32(ctx, 31, 0x347680u);
    ctx->pc = 0x34767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347678u;
    // 0x34767c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BA68u, 0x347678u, 0x347680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347680u;
label_347680:
    // 0x347680: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x347680u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_347684:
    // 0x347684: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x347684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_347688:
    // 0x347688: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x347688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34768c:
    // 0x34768c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34768cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_347690:
    // 0x347690: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x347690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347694:
    // 0x347694: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x347694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347698:
    // 0x347698: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x347698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34769c:
    // 0x34769c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34769cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3476a0:
    // 0x3476a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3476a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3476a4:
    // 0x3476a4: 0x3e00008  jr          $ra
label_3476a8:
    if (ctx->pc == 0x3476A8u) {
        ctx->pc = 0x3476A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476A4u;
        // 0x3476a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476ACu;
        goto label_3476ac;
    }
    ctx->pc = 0x3476A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3476A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476A4u;
        // 0x3476a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3476A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3476ACu;
label_3476ac:
    // 0x3476ac: 0x0  nop
    ctx->pc = 0x3476acu;
    // NOP
label_3476b0:
    // 0x3476b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3476b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3476b4:
    // 0x3476b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3476b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3476b8:
    // 0x3476b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3476b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3476bc:
    // 0x3476bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3476bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3476c0:
    // 0x3476c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3476c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3476c4:
    // 0x3476c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3476c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3476c8:
    // 0x3476c8: 0xc115ad6  jal         func_456B58
label_3476cc:
    if (ctx->pc == 0x3476CCu) {
        ctx->pc = 0x3476CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476C8u;
        // 0x3476cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476D0u;
        goto label_3476d0;
    }
    ctx->pc = 0x3476C8u;
    SET_GPR_U32(ctx, 31, 0x3476D0u);
    ctx->pc = 0x3476CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3476C8u;
    // 0x3476cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3476C8u, 0x3476D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3476D0u;
label_3476d0:
    // 0x3476d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3476d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3476d4:
    // 0x3476d4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3476d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3476d8:
    // 0x3476d8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3476d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3476dc:
    // 0x3476dc: 0xa0f809  jalr        $a1
label_3476e0:
    if (ctx->pc == 0x3476E0u) {
        ctx->pc = 0x3476E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476DCu;
        // 0x3476e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476E4u;
        goto label_3476e4;
    }
    ctx->pc = 0x3476DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3476E4u);
        ctx->pc = 0x3476E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476DCu;
        // 0x3476e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3476DCu, 0x3476E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3476E4u;
label_3476e4:
    // 0x3476e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3476e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3476e8:
    // 0x3476e8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3476e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3476ec:
    // 0x3476ec: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x3476ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3476f0:
    // 0x3476f0: 0xa0f809  jalr        $a1
label_3476f4:
    if (ctx->pc == 0x3476F4u) {
        ctx->pc = 0x3476F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476F0u;
        // 0x3476f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476F8u;
        goto label_3476f8;
    }
    ctx->pc = 0x3476F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3476F8u);
        ctx->pc = 0x3476F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476F0u;
        // 0x3476f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3476F0u, 0x3476F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3476F8u;
label_3476f8:
    // 0x3476f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3476f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3476fc:
    // 0x3476fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3476fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347700:
    // 0x347700: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347704:
    // 0x347704: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347708:
    // 0x347708: 0x40f809  jalr        $v0
label_34770c:
    if (ctx->pc == 0x34770Cu) {
        ctx->pc = 0x34770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347708u;
        // 0x34770c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347710u;
        goto label_347710;
    }
    ctx->pc = 0x347708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347710u);
        ctx->pc = 0x34770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347708u;
        // 0x34770c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347708u, 0x347710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347710u;
label_347710:
    // 0x347710: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_347714:
    if (ctx->pc == 0x347714u) {
        ctx->pc = 0x347714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347710u;
        // 0x347714: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347718u;
        goto label_347718;
    }
    ctx->pc = 0x347710u;
    {
        const bool branch_taken_0x347710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347710u;
        // 0x347714: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347710) {
            ctx->pc = 0x34773Cu;
            goto label_34773c;
        }
    }
    ctx->pc = 0x347718u;
label_347718:
    // 0x347718: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_34771c:
    if (ctx->pc == 0x34771Cu) {
        ctx->pc = 0x34771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347718u;
        // 0x34771c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347720u;
        goto label_347720;
    }
    ctx->pc = 0x347718u;
    {
        const bool branch_taken_0x347718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347718u;
        // 0x34771c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347718) {
            ctx->pc = 0x347740u;
            goto label_347740;
        }
    }
    ctx->pc = 0x347720u;
label_347720:
    // 0x347720: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347724:
    // 0x347724: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347728:
    // 0x347728: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34772c:
    // 0x34772c: 0x40f809  jalr        $v0
label_347730:
    if (ctx->pc == 0x347730u) {
        ctx->pc = 0x347730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34772Cu;
        // 0x347730: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347734u;
        goto label_347734;
    }
    ctx->pc = 0x34772Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347734u);
        ctx->pc = 0x347730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34772Cu;
        // 0x347730: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34772Cu, 0x347734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347734u;
label_347734:
    // 0x347734: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347734u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347738:
    // 0x347738: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34773c:
    // 0x34773c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34773cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347740:
    // 0x347740: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347744:
    // 0x347744: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347748:
    // 0x347748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34774c:
    // 0x34774c: 0x3e00008  jr          $ra
label_347750:
    if (ctx->pc == 0x347750u) {
        ctx->pc = 0x347750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34774Cu;
        // 0x347750: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347754u;
        goto label_347754;
    }
    ctx->pc = 0x34774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34774Cu;
        // 0x347750: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34774Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347754u;
label_347754:
    // 0x347754: 0x0  nop
    ctx->pc = 0x347754u;
    // NOP
label_347758:
    // 0x347758: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34775c:
    // 0x34775c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34775cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347760:
    // 0x347760: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347764:
    // 0x347764: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347768:
    // 0x347768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34776c:
    // 0x34776c: 0xc115ad6  jal         func_456B58
label_347770:
    if (ctx->pc == 0x347770u) {
        ctx->pc = 0x347770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34776Cu;
        // 0x347770: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347774u;
        goto label_347774;
    }
    ctx->pc = 0x34776Cu;
    SET_GPR_U32(ctx, 31, 0x347774u);
    ctx->pc = 0x347770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34776Cu;
    // 0x347770: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34776Cu, 0x347774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347774u;
label_347774:
    // 0x347774: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347778:
    // 0x347778: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x347778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34777c:
    // 0x34777c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34777cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_347780:
    // 0x347780: 0xa0f809  jalr        $a1
label_347784:
    if (ctx->pc == 0x347784u) {
        ctx->pc = 0x347784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347780u;
        // 0x347784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347788u;
        goto label_347788;
    }
    ctx->pc = 0x347780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347788u);
        ctx->pc = 0x347784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347780u;
        // 0x347784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347780u, 0x347788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347788u;
label_347788:
    // 0x347788: 0xc117230  jal         func_45C8C0
label_34778c:
    if (ctx->pc == 0x34778Cu) {
        ctx->pc = 0x34778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347788u;
        // 0x34778c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347790u;
        goto label_347790;
    }
    ctx->pc = 0x347788u;
    SET_GPR_U32(ctx, 31, 0x347790u);
    ctx->pc = 0x34778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347788u;
    // 0x34778c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x347788u, 0x347790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347790u;
label_347790:
    // 0x347790: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347794:
    // 0x347794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347798:
    // 0x347798: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34779c:
    // 0x34779c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34779cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3477a0:
    // 0x3477a0: 0x40f809  jalr        $v0
label_3477a4:
    if (ctx->pc == 0x3477A4u) {
        ctx->pc = 0x3477A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477A0u;
        // 0x3477a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477A8u;
        goto label_3477a8;
    }
    ctx->pc = 0x3477A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3477A8u);
        ctx->pc = 0x3477A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477A0u;
        // 0x3477a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3477A0u, 0x3477A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3477A8u;
label_3477a8:
    // 0x3477a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3477a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3477ac:
    // 0x3477ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3477acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3477b0:
    // 0x3477b0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3477b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3477b4:
    // 0x3477b4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3477b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3477b8:
    // 0x3477b8: 0x40f809  jalr        $v0
label_3477bc:
    if (ctx->pc == 0x3477BCu) {
        ctx->pc = 0x3477BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477B8u;
        // 0x3477bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477C0u;
        goto label_3477c0;
    }
    ctx->pc = 0x3477B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3477C0u);
        ctx->pc = 0x3477BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477B8u;
        // 0x3477bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3477B8u, 0x3477C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3477C0u;
label_3477c0:
    // 0x3477c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3477c4:
    if (ctx->pc == 0x3477C4u) {
        ctx->pc = 0x3477C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C0u;
        // 0x3477c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477C8u;
        goto label_3477c8;
    }
    ctx->pc = 0x3477C0u;
    {
        const bool branch_taken_0x3477c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3477C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C0u;
        // 0x3477c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3477c0) {
            ctx->pc = 0x3477DCu;
            goto label_3477dc;
        }
    }
    ctx->pc = 0x3477C8u;
label_3477c8:
    // 0x3477c8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3477cc:
    if (ctx->pc == 0x3477CCu) {
        ctx->pc = 0x3477CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C8u;
        // 0x3477cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477D0u;
        goto label_3477d0;
    }
    ctx->pc = 0x3477C8u;
    {
        const bool branch_taken_0x3477c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3477CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C8u;
        // 0x3477cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3477c8) {
            ctx->pc = 0x3477DCu;
            goto label_3477dc;
        }
    }
    ctx->pc = 0x3477D0u;
label_3477d0:
    // 0x3477d0: 0xc0d2e9a  jal         func_34BA68
label_3477d4:
    if (ctx->pc == 0x3477D4u) {
        ctx->pc = 0x3477D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477D0u;
        // 0x3477d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477D8u;
        goto label_3477d8;
    }
    ctx->pc = 0x3477D0u;
    SET_GPR_U32(ctx, 31, 0x3477D8u);
    ctx->pc = 0x3477D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3477D0u;
    // 0x3477d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BA68u, 0x3477D0u, 0x3477D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3477D8u;
label_3477d8:
    // 0x3477d8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3477d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3477dc:
    // 0x3477dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3477dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3477e0:
    // 0x3477e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3477e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3477e4:
    // 0x3477e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3477e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3477e8:
    // 0x3477e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3477e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3477ec:
    // 0x3477ec: 0x3e00008  jr          $ra
label_3477f0:
    if (ctx->pc == 0x3477F0u) {
        ctx->pc = 0x3477F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477ECu;
        // 0x3477f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477F4u;
        goto label_3477f4;
    }
    ctx->pc = 0x3477ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3477F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477ECu;
        // 0x3477f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3477ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3477F4u;
label_3477f4:
    // 0x3477f4: 0x0  nop
    ctx->pc = 0x3477f4u;
    // NOP
label_3477f8:
    // 0x3477f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3477f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3477fc:
    // 0x3477fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3477fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_347800:
    // 0x347800: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x347800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_347804:
    // 0x347804: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x347804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347808:
    // 0x347808: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x347808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34780c:
    // 0x34780c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_347810:
    // 0x347810: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x347810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_347814:
    // 0x347814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347818:
    // 0x347818: 0xc115ad6  jal         func_456B58
label_34781c:
    if (ctx->pc == 0x34781Cu) {
        ctx->pc = 0x34781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347818u;
        // 0x34781c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347820u;
        goto label_347820;
    }
    ctx->pc = 0x347818u;
    SET_GPR_U32(ctx, 31, 0x347820u);
    ctx->pc = 0x34781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347818u;
    // 0x34781c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347818u, 0x347820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347820u;
label_347820:
    // 0x347820: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347824:
    // 0x347824: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x347824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_347828:
    // 0x347828: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x347828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34782c:
    // 0x34782c: 0xa0f809  jalr        $a1
label_347830:
    if (ctx->pc == 0x347830u) {
        ctx->pc = 0x347830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34782Cu;
        // 0x347830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347834u;
        goto label_347834;
    }
    ctx->pc = 0x34782Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347834u);
        ctx->pc = 0x347830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34782Cu;
        // 0x347830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34782Cu, 0x347834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347834u;
label_347834:
    // 0x347834: 0xc117230  jal         func_45C8C0
label_347838:
    if (ctx->pc == 0x347838u) {
        ctx->pc = 0x347838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347834u;
        // 0x347838: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34783Cu;
        goto label_34783c;
    }
    ctx->pc = 0x347834u;
    SET_GPR_U32(ctx, 31, 0x34783Cu);
    ctx->pc = 0x347838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347834u;
    // 0x347838: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x347834u, 0x34783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34783Cu;
label_34783c:
    // 0x34783c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34783cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_347840:
    // 0x347840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x347840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347844:
    // 0x347844: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347844u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347848:
    // 0x347848: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34784c:
    // 0x34784c: 0x40f809  jalr        $v0
label_347850:
    if (ctx->pc == 0x347850u) {
        ctx->pc = 0x347850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34784Cu;
        // 0x347850: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347854u;
        goto label_347854;
    }
    ctx->pc = 0x34784Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347854u);
        ctx->pc = 0x347850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34784Cu;
        // 0x347850: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34784Cu, 0x347854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347854u;
label_347854:
    // 0x347854: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x347854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_347858:
    // 0x347858: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34785c:
    // 0x34785c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34785cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347860:
    // 0x347860: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347864:
    // 0x347864: 0x40f809  jalr        $v0
label_347868:
    if (ctx->pc == 0x347868u) {
        ctx->pc = 0x347868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347864u;
        // 0x347868: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34786Cu;
        goto label_34786c;
    }
    ctx->pc = 0x347864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34786Cu);
        ctx->pc = 0x347868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347864u;
        // 0x347868: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347864u, 0x34786Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34786Cu;
label_34786c:
    // 0x34786c: 0x54540031  bnel        $v0, $s4, . + 4 + (0x31 << 2)
label_347870:
    if (ctx->pc == 0x347870u) {
        ctx->pc = 0x347870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34786Cu;
        // 0x347870: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347874u;
        goto label_347874;
    }
    ctx->pc = 0x34786Cu;
    {
        const bool branch_taken_0x34786c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x34786c) {
            ctx->pc = 0x347870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34786Cu;
            // 0x347870: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347934u;
            goto label_347934;
        }
    }
    ctx->pc = 0x347874u;
label_347874:
    // 0x347874: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347878:
    // 0x347878: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x347878u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34787c:
    // 0x34787c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x34787cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_347880:
    // 0x347880: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x347880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_347884:
    // 0x347884: 0x40f809  jalr        $v0
label_347888:
    if (ctx->pc == 0x347888u) {
        ctx->pc = 0x347888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347884u;
        // 0x347888: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34788Cu;
        goto label_34788c;
    }
    ctx->pc = 0x347884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34788Cu);
        ctx->pc = 0x347888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347884u;
        // 0x347888: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347884u, 0x34788Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34788Cu;
label_34788c:
    // 0x34788c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34788cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347890:
    // 0x347890: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347894:
    // 0x347894: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x347894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347898:
    // 0x347898: 0xa0f809  jalr        $a1
label_34789c:
    if (ctx->pc == 0x34789Cu) {
        ctx->pc = 0x34789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347898u;
        // 0x34789c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478A0u;
        goto label_3478a0;
    }
    ctx->pc = 0x347898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3478A0u);
        ctx->pc = 0x34789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347898u;
        // 0x34789c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347898u, 0x3478A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3478A0u;
label_3478a0:
    // 0x3478a0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3478a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3478a4:
    // 0x3478a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3478a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3478a8:
    // 0x3478a8: 0x24a5fc70  addiu       $a1, $a1, -0x390
    ctx->pc = 0x3478a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966384));
label_3478ac:
    // 0x3478ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3478acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3478b0:
    // 0x3478b0: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x3478b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_3478b4:
    // 0x3478b4: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x3478b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_3478b8:
    // 0x3478b8: 0x60f809  jalr        $v1
label_3478bc:
    if (ctx->pc == 0x3478BCu) {
        ctx->pc = 0x3478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478B8u;
        // 0x3478bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478C0u;
        goto label_3478c0;
    }
    ctx->pc = 0x3478B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3478C0u);
        ctx->pc = 0x3478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478B8u;
        // 0x3478bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3478B8u, 0x3478C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3478C0u;
label_3478c0:
    // 0x3478c0: 0xc1171a0  jal         func_45C680
label_3478c4:
    if (ctx->pc == 0x3478C4u) {
        ctx->pc = 0x3478C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478C0u;
        // 0x3478c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478C8u;
        goto label_3478c8;
    }
    ctx->pc = 0x3478C0u;
    SET_GPR_U32(ctx, 31, 0x3478C8u);
    ctx->pc = 0x3478C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3478C0u;
    // 0x3478c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x3478C0u, 0x3478C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3478C8u;
label_3478c8:
    // 0x3478c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3478c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3478cc:
    // 0x3478cc: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3478ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3478d0:
    // 0x3478d0: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x3478d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3478d4:
    // 0x3478d4: 0xa0f809  jalr        $a1
label_3478d8:
    if (ctx->pc == 0x3478D8u) {
        ctx->pc = 0x3478D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478D4u;
        // 0x3478d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478DCu;
        goto label_3478dc;
    }
    ctx->pc = 0x3478D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3478DCu);
        ctx->pc = 0x3478D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478D4u;
        // 0x3478d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3478D4u, 0x3478DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3478DCu;
label_3478dc:
    // 0x3478dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3478dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3478e0:
    // 0x3478e0: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_3478e4:
    if (ctx->pc == 0x3478E4u) {
        ctx->pc = 0x3478E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478E0u;
        // 0x3478e4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478E8u;
        goto label_3478e8;
    }
    ctx->pc = 0x3478E0u;
    {
        const bool branch_taken_0x3478e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3478e0) {
            ctx->pc = 0x3478E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3478E0u;
            // 0x3478e4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347934u;
            goto label_347934;
        }
    }
    ctx->pc = 0x3478E8u;
label_3478e8:
    // 0x3478e8: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
label_3478ec:
    if (ctx->pc == 0x3478ECu) {
        ctx->pc = 0x3478ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478E8u;
        // 0x3478ec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478F0u;
        goto label_3478f0;
    }
    ctx->pc = 0x3478E8u;
    {
        const bool branch_taken_0x3478e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3478e8) {
            ctx->pc = 0x3478ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3478E8u;
            // 0x3478ec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347930u;
            goto label_347930;
        }
    }
    ctx->pc = 0x3478F0u;
label_3478f0:
    // 0x3478f0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3478f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3478f4:
    // 0x3478f4: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x3478f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3478f8:
    // 0x3478f8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3478f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3478fc:
    // 0x3478fc: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x3478fcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_347900:
    // 0x347900: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x347900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_347904:
    // 0x347904: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x347904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_347908:
    // 0x347908: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x347908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_34790c:
    // 0x34790c: 0x40f809  jalr        $v0
label_347910:
    if (ctx->pc == 0x347910u) {
        ctx->pc = 0x347910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34790Cu;
        // 0x347910: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347914u;
        goto label_347914;
    }
    ctx->pc = 0x34790Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347914u);
        ctx->pc = 0x347910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34790Cu;
        // 0x347910: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34790Cu, 0x347914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347914u;
label_347914:
    // 0x347914: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347918:
    // 0x347918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34791c:
    // 0x34791c: 0x60f809  jalr        $v1
label_347920:
    if (ctx->pc == 0x347920u) {
        ctx->pc = 0x347920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34791Cu;
        // 0x347920: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347924u;
        goto label_347924;
    }
    ctx->pc = 0x34791Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x347924u);
        ctx->pc = 0x347920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34791Cu;
        // 0x347920: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34791Cu, 0x347924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347924u;
label_347924:
    // 0x347924: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_347928:
    if (ctx->pc == 0x347928u) {
        ctx->pc = 0x347928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347924u;
        // 0x347928: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34792Cu;
        goto label_34792c;
    }
    ctx->pc = 0x347924u;
    {
        const bool branch_taken_0x347924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347924) {
            ctx->pc = 0x347928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347924u;
            // 0x347928: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347934u;
            goto label_347934;
        }
    }
    ctx->pc = 0x34792Cu;
label_34792c:
    // 0x34792c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x34792cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347930:
    // 0x347930: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x347930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_347934:
    // 0x347934: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x347934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347938:
    // 0x347938: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34793c:
    // 0x34793c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x34793cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347940:
    // 0x347940: 0x40f809  jalr        $v0
label_347944:
    if (ctx->pc == 0x347944u) {
        ctx->pc = 0x347944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347940u;
        // 0x347944: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347948u;
        goto label_347948;
    }
    ctx->pc = 0x347940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347948u);
        ctx->pc = 0x347944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347940u;
        // 0x347944: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347940u, 0x347948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347948u;
label_347948:
    // 0x347948: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_34794c:
    if (ctx->pc == 0x34794Cu) {
        ctx->pc = 0x34794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347948u;
        // 0x34794c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347950u;
        goto label_347950;
    }
    ctx->pc = 0x347948u;
    {
        const bool branch_taken_0x347948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x347948) {
            ctx->pc = 0x34794Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347948u;
            // 0x34794c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347950u;
            goto label_347950;
        }
    }
    ctx->pc = 0x347950u;
label_347950:
    // 0x347950: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x347950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347954:
    // 0x347954: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x347954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347958:
    // 0x347958: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x347958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34795c:
    // 0x34795c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34795cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347960:
    // 0x347960: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x347960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347964:
    // 0x347964: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x347964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347968:
    // 0x347968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34796c:
    // 0x34796c: 0x3e00008  jr          $ra
label_347970:
    if (ctx->pc == 0x347970u) {
        ctx->pc = 0x347970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34796Cu;
        // 0x347970: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347974u;
        goto label_347974;
    }
    ctx->pc = 0x34796Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34796Cu;
        // 0x347970: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34796Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347974u;
label_347974:
    // 0x347974: 0x0  nop
    ctx->pc = 0x347974u;
    // NOP
label_347978:
    // 0x347978: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34797c:
    // 0x34797c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347980:
    // 0x347980: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347984:
    // 0x347984: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347988:
    // 0x347988: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34798c:
    // 0x34798c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34798cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347990:
    // 0x347990: 0xc115ad6  jal         func_456B58
label_347994:
    if (ctx->pc == 0x347994u) {
        ctx->pc = 0x347994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347990u;
        // 0x347994: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347998u;
        goto label_347998;
    }
    ctx->pc = 0x347990u;
    SET_GPR_U32(ctx, 31, 0x347998u);
    ctx->pc = 0x347994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347990u;
    // 0x347994: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347990u, 0x347998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347998u;
label_347998:
    // 0x347998: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34799c:
    // 0x34799c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34799cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3479a0:
    // 0x3479a0: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3479a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3479a4:
    // 0x3479a4: 0xa0f809  jalr        $a1
label_3479a8:
    if (ctx->pc == 0x3479A8u) {
        ctx->pc = 0x3479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479A4u;
        // 0x3479a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479ACu;
        goto label_3479ac;
    }
    ctx->pc = 0x3479A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3479ACu);
        ctx->pc = 0x3479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479A4u;
        // 0x3479a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3479A4u, 0x3479ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3479ACu;
label_3479ac:
    // 0x3479ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3479acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3479b0:
    // 0x3479b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3479b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3479b4:
    // 0x3479b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3479b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3479b8:
    // 0x3479b8: 0x24a5fb88  addiu       $a1, $a1, -0x478
    ctx->pc = 0x3479b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966152));
label_3479bc:
    // 0x3479bc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3479bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3479c0:
    // 0x3479c0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3479c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3479c4:
    // 0x3479c4: 0x40f809  jalr        $v0
label_3479c8:
    if (ctx->pc == 0x3479C8u) {
        ctx->pc = 0x3479C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479C4u;
        // 0x3479c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479CCu;
        goto label_3479cc;
    }
    ctx->pc = 0x3479C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3479CCu);
        ctx->pc = 0x3479C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479C4u;
        // 0x3479c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3479C4u, 0x3479CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3479CCu;
label_3479cc:
    // 0x3479cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3479ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3479d0:
    // 0x3479d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3479d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3479d4:
    // 0x3479d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3479d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3479d8:
    // 0x3479d8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3479d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3479dc:
    // 0x3479dc: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3479dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3479e0:
    // 0x3479e0: 0xe0f809  jalr        $a3
label_3479e4:
    if (ctx->pc == 0x3479E4u) {
        ctx->pc = 0x3479E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E0u;
        // 0x3479e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479E8u;
        goto label_3479e8;
    }
    ctx->pc = 0x3479E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3479E8u);
        ctx->pc = 0x3479E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E0u;
        // 0x3479e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3479E0u, 0x3479E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3479E8u;
label_3479e8:
    // 0x3479e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3479ec:
    if (ctx->pc == 0x3479ECu) {
        ctx->pc = 0x3479ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E8u;
        // 0x3479ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479F0u;
        goto label_3479f0;
    }
    ctx->pc = 0x3479E8u;
    {
        const bool branch_taken_0x3479e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3479ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E8u;
        // 0x3479ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3479e8) {
            ctx->pc = 0x347A30u;
            goto label_347a30;
        }
    }
    ctx->pc = 0x3479F0u;
label_3479f0:
    // 0x3479f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3479f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3479f4:
    // 0x3479f4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3479f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3479f8:
    // 0x3479f8: 0x24a5e6f0  addiu       $a1, $a1, -0x1910
    ctx->pc = 0x3479f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960880));
label_3479fc:
    // 0x3479fc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3479fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347a00:
    // 0x347a00: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347a04:
    // 0x347a04: 0x40f809  jalr        $v0
label_347a08:
    if (ctx->pc == 0x347A08u) {
        ctx->pc = 0x347A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A04u;
        // 0x347a08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A0Cu;
        goto label_347a0c;
    }
    ctx->pc = 0x347A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347A0Cu);
        ctx->pc = 0x347A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A04u;
        // 0x347a08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A04u, 0x347A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A0Cu;
label_347a0c:
    // 0x347a0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347a10:
    // 0x347a10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347a14:
    // 0x347a14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347a18:
    // 0x347a18: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347a1c:
    // 0x347a1c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347a20:
    // 0x347a20: 0xe0f809  jalr        $a3
label_347a24:
    if (ctx->pc == 0x347A24u) {
        ctx->pc = 0x347A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A20u;
        // 0x347a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A28u;
        goto label_347a28;
    }
    ctx->pc = 0x347A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347A28u);
        ctx->pc = 0x347A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A20u;
        // 0x347a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A20u, 0x347A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A28u;
label_347a28:
    // 0x347a28: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347a28u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347a2c:
    // 0x347a2c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347a30:
    // 0x347a30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347a34:
    // 0x347a34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347a38:
    // 0x347a38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347a3c:
    // 0x347a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347a40:
    // 0x347a40: 0x3e00008  jr          $ra
label_347a44:
    if (ctx->pc == 0x347A44u) {
        ctx->pc = 0x347A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A40u;
        // 0x347a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A48u;
        goto label_347a48;
    }
    ctx->pc = 0x347A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A40u;
        // 0x347a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347A48u;
label_347a48:
    // 0x347a48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347a4c:
    // 0x347a4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347a50:
    // 0x347a50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347a54:
    // 0x347a54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347a58:
    // 0x347a58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347a5c:
    // 0x347a5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x347a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347a60:
    // 0x347a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347a64:
    // 0x347a64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347a68:
    // 0x347a68: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347a68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347a6c:
    // 0x347a6c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347a70:
    // 0x347a70: 0x40f809  jalr        $v0
label_347a74:
    if (ctx->pc == 0x347A74u) {
        ctx->pc = 0x347A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A70u;
        // 0x347a74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A78u;
        goto label_347a78;
    }
    ctx->pc = 0x347A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347A78u);
        ctx->pc = 0x347A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A70u;
        // 0x347a74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A70u, 0x347A78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A78u;
label_347a78:
    // 0x347a78: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_347a7c:
    if (ctx->pc == 0x347A7Cu) {
        ctx->pc = 0x347A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A78u;
        // 0x347a7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A80u;
        goto label_347a80;
    }
    ctx->pc = 0x347A78u;
    {
        const bool branch_taken_0x347a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A78u;
        // 0x347a7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347a78) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347A80u;
label_347a80:
    // 0x347a80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347a84:
    // 0x347a84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347a84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347a88:
    // 0x347a88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347a8c:
    // 0x347a8c: 0x40f809  jalr        $v0
label_347a90:
    if (ctx->pc == 0x347A90u) {
        ctx->pc = 0x347A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A8Cu;
        // 0x347a90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A94u;
        goto label_347a94;
    }
    ctx->pc = 0x347A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347A94u);
        ctx->pc = 0x347A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A8Cu;
        // 0x347a90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A8Cu, 0x347A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A94u;
label_347a94:
    // 0x347a94: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_347a98:
    if (ctx->pc == 0x347A98u) {
        ctx->pc = 0x347A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A94u;
        // 0x347a98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A9Cu;
        goto label_347a9c;
    }
    ctx->pc = 0x347A94u;
    {
        const bool branch_taken_0x347a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A94u;
        // 0x347a98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347a94) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347A9Cu;
label_347a9c:
    // 0x347a9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347aa0:
    // 0x347aa0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347aa4:
    // 0x347aa4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347aa8:
    // 0x347aa8: 0x40f809  jalr        $v0
label_347aac:
    if (ctx->pc == 0x347AACu) {
        ctx->pc = 0x347AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AA8u;
        // 0x347aac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AB0u;
        goto label_347ab0;
    }
    ctx->pc = 0x347AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347AB0u);
        ctx->pc = 0x347AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AA8u;
        // 0x347aac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347AA8u, 0x347AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347AB0u;
label_347ab0:
    // 0x347ab0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347ab4:
    // 0x347ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347ab8:
    // 0x347ab8: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
label_347abc:
    if (ctx->pc == 0x347ABCu) {
        ctx->pc = 0x347ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AB8u;
        // 0x347abc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AC0u;
        goto label_347ac0;
    }
    ctx->pc = 0x347AB8u;
    {
        const bool branch_taken_0x347ab8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x347ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AB8u;
        // 0x347abc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ab8) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347AC0u;
label_347ac0:
    // 0x347ac0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ac4:
    // 0x347ac4: 0x846401e8  lh          $a0, 0x1E8($v1)
    ctx->pc = 0x347ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 488)));
label_347ac8:
    // 0x347ac8: 0x8c6201ec  lw          $v0, 0x1EC($v1)
    ctx->pc = 0x347ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 492)));
label_347acc:
    // 0x347acc: 0x40f809  jalr        $v0
label_347ad0:
    if (ctx->pc == 0x347AD0u) {
        ctx->pc = 0x347AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347ACCu;
        // 0x347ad0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AD4u;
        goto label_347ad4;
    }
    ctx->pc = 0x347ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347AD4u);
        ctx->pc = 0x347AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347ACCu;
        // 0x347ad0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347ACCu, 0x347AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347AD4u;
label_347ad4:
    // 0x347ad4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_347ad8:
    if (ctx->pc == 0x347AD8u) {
        ctx->pc = 0x347AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AD4u;
        // 0x347ad8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347ADCu;
        goto label_347adc;
    }
    ctx->pc = 0x347AD4u;
    {
        const bool branch_taken_0x347ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AD4u;
        // 0x347ad8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ad4) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347ADCu;
label_347adc:
    // 0x347adc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ae0:
    // 0x347ae0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347ae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347ae4:
    // 0x347ae4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347ae8:
    // 0x347ae8: 0x40f809  jalr        $v0
label_347aec:
    if (ctx->pc == 0x347AECu) {
        ctx->pc = 0x347AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AE8u;
        // 0x347aec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AF0u;
        goto label_347af0;
    }
    ctx->pc = 0x347AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347AF0u);
        ctx->pc = 0x347AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AE8u;
        // 0x347aec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347AE8u, 0x347AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347AF0u;
label_347af0:
    // 0x347af0: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x347af0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_347af4:
    // 0x347af4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347af8:
    // 0x347af8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347afc:
    // 0x347afc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347b00:
    // 0x347b00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347b04:
    // 0x347b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347b08:
    // 0x347b08: 0x3e00008  jr          $ra
label_347b0c:
    if (ctx->pc == 0x347B0Cu) {
        ctx->pc = 0x347B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B08u;
        // 0x347b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B10u;
        goto label_347b10;
    }
    ctx->pc = 0x347B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B08u;
        // 0x347b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347B10u;
label_347b10:
    // 0x347b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347b14:
    // 0x347b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347b18:
    // 0x347b18: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_347b1c:
    // 0x347b1c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347b20:
    // 0x347b20: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347b24:
    // 0x347b24: 0x40f809  jalr        $v0
label_347b28:
    if (ctx->pc == 0x347B28u) {
        ctx->pc = 0x347B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B24u;
        // 0x347b28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B2Cu;
        goto label_347b2c;
    }
    ctx->pc = 0x347B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347B2Cu);
        ctx->pc = 0x347B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B24u;
        // 0x347b28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B24u, 0x347B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347B2Cu;
label_347b2c:
    // 0x347b2c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x347b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_347b30:
    // 0x347b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347b34:
    // 0x347b34: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347b38:
    // 0x347b38: 0x3e00008  jr          $ra
label_347b3c:
    if (ctx->pc == 0x347B3Cu) {
        ctx->pc = 0x347B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B38u;
        // 0x347b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B40u;
        goto label_347b40;
    }
    ctx->pc = 0x347B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B38u;
        // 0x347b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347B40u;
label_347b40:
    // 0x347b40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347b44:
    // 0x347b44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347b48:
    // 0x347b48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347b4c:
    // 0x347b4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347b50:
    // 0x347b50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347b54:
    // 0x347b54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x347b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347b58:
    // 0x347b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347b5c:
    // 0x347b5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347b60:
    // 0x347b60: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347b64:
    // 0x347b64: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347b68:
    // 0x347b68: 0x40f809  jalr        $v0
label_347b6c:
    if (ctx->pc == 0x347B6Cu) {
        ctx->pc = 0x347B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B68u;
        // 0x347b6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B70u;
        goto label_347b70;
    }
    ctx->pc = 0x347B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347B70u);
        ctx->pc = 0x347B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B68u;
        // 0x347b6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B68u, 0x347B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347B70u;
label_347b70:
    // 0x347b70: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_347b74:
    if (ctx->pc == 0x347B74u) {
        ctx->pc = 0x347B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B70u;
        // 0x347b74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B78u;
        goto label_347b78;
    }
    ctx->pc = 0x347B70u;
    {
        const bool branch_taken_0x347b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B70u;
        // 0x347b74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347b70) {
            ctx->pc = 0x347BDCu;
            goto label_347bdc;
        }
    }
    ctx->pc = 0x347B78u;
label_347b78:
    // 0x347b78: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347b7c:
    // 0x347b7c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347b7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347b80:
    // 0x347b80: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347b84:
    // 0x347b84: 0x40f809  jalr        $v0
label_347b88:
    if (ctx->pc == 0x347B88u) {
        ctx->pc = 0x347B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B84u;
        // 0x347b88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B8Cu;
        goto label_347b8c;
    }
    ctx->pc = 0x347B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347B8Cu);
        ctx->pc = 0x347B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B84u;
        // 0x347b88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B84u, 0x347B8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347B8Cu;
label_347b8c:
    // 0x347b8c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_347b90:
    if (ctx->pc == 0x347B90u) {
        ctx->pc = 0x347B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B8Cu;
        // 0x347b90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B94u;
        goto label_347b94;
    }
    ctx->pc = 0x347B8Cu;
    {
        const bool branch_taken_0x347b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B8Cu;
        // 0x347b90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347b8c) {
            ctx->pc = 0x347BDCu;
            goto label_347bdc;
        }
    }
    ctx->pc = 0x347B94u;
label_347b94:
    // 0x347b94: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347b98:
    // 0x347b98: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347b9c:
    // 0x347b9c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347ba0:
    // 0x347ba0: 0x40f809  jalr        $v0
label_347ba4:
    if (ctx->pc == 0x347BA4u) {
        ctx->pc = 0x347BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BA0u;
        // 0x347ba4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BA8u;
        goto label_347ba8;
    }
    ctx->pc = 0x347BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347BA8u);
        ctx->pc = 0x347BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BA0u;
        // 0x347ba4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347BA0u, 0x347BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347BA8u;
label_347ba8:
    // 0x347ba8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347bac:
    // 0x347bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347bb0:
    // 0x347bb0: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
label_347bb4:
    if (ctx->pc == 0x347BB4u) {
        ctx->pc = 0x347BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BB0u;
        // 0x347bb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BB8u;
        goto label_347bb8;
    }
    ctx->pc = 0x347BB0u;
    {
        const bool branch_taken_0x347bb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x347BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BB0u;
        // 0x347bb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347bb0) {
            ctx->pc = 0x347BDCu;
            goto label_347bdc;
        }
    }
    ctx->pc = 0x347BB8u;
label_347bb8:
    // 0x347bb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347bbc:
    // 0x347bbc: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x347bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347bc0:
    // 0x347bc0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347bc4:
    // 0x347bc4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347bc8:
    // 0x347bc8: 0x40f809  jalr        $v0
label_347bcc:
    if (ctx->pc == 0x347BCCu) {
        ctx->pc = 0x347BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BC8u;
        // 0x347bcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BD0u;
        goto label_347bd0;
    }
    ctx->pc = 0x347BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347BD0u);
        ctx->pc = 0x347BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BC8u;
        // 0x347bcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347BC8u, 0x347BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347BD0u;
label_347bd0:
    // 0x347bd0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x347bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_347bd4:
    // 0x347bd4: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x347bd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_347bd8:
    // 0x347bd8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347bdc:
    // 0x347bdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347be0:
    // 0x347be0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347be4:
    // 0x347be4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347be4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347be8:
    // 0x347be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347bec:
    // 0x347bec: 0x3e00008  jr          $ra
label_347bf0:
    if (ctx->pc == 0x347BF0u) {
        ctx->pc = 0x347BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BECu;
        // 0x347bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BF4u;
        goto label_347bf4;
    }
    ctx->pc = 0x347BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BECu;
        // 0x347bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347BF4u;
label_347bf4:
    // 0x347bf4: 0x0  nop
    ctx->pc = 0x347bf4u;
    // NOP
label_347bf8:
    // 0x347bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x347bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_347bfc:
    // 0x347bfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x347bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_347c00:
    // 0x347c00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x347c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_347c04:
    // 0x347c04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347c08:
    // 0x347c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347c0c:
    // 0x347c0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x347c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347c10:
    // 0x347c10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347c14:
    // 0x347c14: 0x846401e8  lh          $a0, 0x1E8($v1)
    ctx->pc = 0x347c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 488)));
label_347c18:
    // 0x347c18: 0x8c6201ec  lw          $v0, 0x1EC($v1)
    ctx->pc = 0x347c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 492)));
label_347c1c:
    // 0x347c1c: 0x40f809  jalr        $v0
label_347c20:
    if (ctx->pc == 0x347C20u) {
        ctx->pc = 0x347C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C1Cu;
        // 0x347c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C24u;
        goto label_347c24;
    }
    ctx->pc = 0x347C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347C24u);
        ctx->pc = 0x347C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C1Cu;
        // 0x347c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C1Cu, 0x347C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347C24u;
label_347c24:
    // 0x347c24: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_347c28:
    if (ctx->pc == 0x347C28u) {
        ctx->pc = 0x347C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C24u;
        // 0x347c28: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C2Cu;
        goto label_347c2c;
    }
    ctx->pc = 0x347C24u;
    {
        const bool branch_taken_0x347c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C24u;
        // 0x347c28: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347c24) {
            ctx->pc = 0x347C48u;
            goto label_347c48;
        }
    }
    ctx->pc = 0x347C2Cu;
label_347c2c:
    // 0x347c2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347c30:
    // 0x347c30: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347c34:
    // 0x347c34: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347c38:
    // 0x347c38: 0x40f809  jalr        $v0
label_347c3c:
    if (ctx->pc == 0x347C3Cu) {
        ctx->pc = 0x347C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C38u;
        // 0x347c3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C40u;
        goto label_347c40;
    }
    ctx->pc = 0x347C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347C40u);
        ctx->pc = 0x347C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C38u;
        // 0x347c3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C38u, 0x347C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347C40u;
label_347c40:
    // 0x347c40: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x347c40u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347c44:
    // 0x347c44: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x347c44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347c48:
    // 0x347c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x347c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347c4c:
    // 0x347c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x347c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347c50:
    // 0x347c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347c54:
    // 0x347c54: 0x3e00008  jr          $ra
label_347c58:
    if (ctx->pc == 0x347C58u) {
        ctx->pc = 0x347C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C54u;
        // 0x347c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C5Cu;
        goto label_347c5c;
    }
    ctx->pc = 0x347C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C54u;
        // 0x347c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347C5Cu;
label_347c5c:
    // 0x347c5c: 0x0  nop
    ctx->pc = 0x347c5cu;
    // NOP
label_347c60:
    // 0x347c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347c64:
    // 0x347c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347c68:
    // 0x347c68: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_347c6c:
    // 0x347c6c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347c6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347c70:
    // 0x347c70: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347c74:
    // 0x347c74: 0x40f809  jalr        $v0
label_347c78:
    if (ctx->pc == 0x347C78u) {
        ctx->pc = 0x347C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C74u;
        // 0x347c78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C7Cu;
        goto label_347c7c;
    }
    ctx->pc = 0x347C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347C7Cu);
        ctx->pc = 0x347C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C74u;
        // 0x347c78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C74u, 0x347C7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347C7Cu;
label_347c7c:
    // 0x347c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347c80:
    // 0x347c80: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347c80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347c84:
    // 0x347c84: 0x3e00008  jr          $ra
label_347c88:
    if (ctx->pc == 0x347C88u) {
        ctx->pc = 0x347C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C84u;
        // 0x347c88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C8Cu;
        goto label_347c8c;
    }
    ctx->pc = 0x347C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C84u;
        // 0x347c88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347C8Cu;
label_347c8c:
    // 0x347c8c: 0x0  nop
    ctx->pc = 0x347c8cu;
    // NOP
label_347c90:
    // 0x347c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347c94:
    // 0x347c94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347c98:
    // 0x347c98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347c9c:
    // 0x347c9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347ca0:
    // 0x347ca0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347ca4:
    // 0x347ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347ca8:
    // 0x347ca8: 0xc115ad6  jal         func_456B58
label_347cac:
    if (ctx->pc == 0x347CACu) {
        ctx->pc = 0x347CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CA8u;
        // 0x347cac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347CB0u;
        goto label_347cb0;
    }
    ctx->pc = 0x347CA8u;
    SET_GPR_U32(ctx, 31, 0x347CB0u);
    ctx->pc = 0x347CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347CA8u;
    // 0x347cac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347CA8u, 0x347CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347CB0u;
label_347cb0:
    // 0x347cb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347cb4:
    // 0x347cb4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x347cb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_347cb8:
    // 0x347cb8: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x347cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_347cbc:
    // 0x347cbc: 0xa0f809  jalr        $a1
label_347cc0:
    if (ctx->pc == 0x347CC0u) {
        ctx->pc = 0x347CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CBCu;
        // 0x347cc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347CC4u;
        goto label_347cc4;
    }
    ctx->pc = 0x347CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347CC4u);
        ctx->pc = 0x347CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CBCu;
        // 0x347cc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347CBCu, 0x347CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347CC4u;
label_347cc4:
    // 0x347cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x347cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347cc8:
    // 0x347cc8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347ccc:
    // 0x347ccc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347cd0:
    // 0x347cd0: 0x24a5fb98  addiu       $a1, $a1, -0x468
    ctx->pc = 0x347cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966168));
label_347cd4:
    // 0x347cd4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347cd8:
    // 0x347cd8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347cdc:
    // 0x347cdc: 0x40f809  jalr        $v0
label_347ce0:
    if (ctx->pc == 0x347CE0u) {
        ctx->pc = 0x347CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CDCu;
        // 0x347ce0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347CE4u;
        goto label_347ce4;
    }
    ctx->pc = 0x347CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347CE4u);
        ctx->pc = 0x347CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CDCu;
        // 0x347ce0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347CDCu, 0x347CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347CE4u;
label_347ce4:
    // 0x347ce4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347ce8:
    // 0x347ce8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347cec:
    // 0x347cec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347cf0:
    // 0x347cf0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347cf4:
    // 0x347cf4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347cf8:
    // 0x347cf8: 0xe0f809  jalr        $a3
label_347cfc:
    if (ctx->pc == 0x347CFCu) {
        ctx->pc = 0x347CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CF8u;
        // 0x347cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D00u;
        goto label_347d00;
    }
    ctx->pc = 0x347CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347D00u);
        ctx->pc = 0x347CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CF8u;
        // 0x347cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347CF8u, 0x347D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D00u;
label_347d00:
    // 0x347d00: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_347d04:
    if (ctx->pc == 0x347D04u) {
        ctx->pc = 0x347D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D00u;
        // 0x347d04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D08u;
        goto label_347d08;
    }
    ctx->pc = 0x347D00u;
    {
        const bool branch_taken_0x347d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D00u;
        // 0x347d04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347d00) {
            ctx->pc = 0x347DC8u;
            goto label_347dc8;
        }
    }
    ctx->pc = 0x347D08u;
label_347d08:
    // 0x347d08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347d0c:
    // 0x347d0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x347d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_347d10:
    // 0x347d10: 0x24a5e700  addiu       $a1, $a1, -0x1900
    ctx->pc = 0x347d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960896));
label_347d14:
    // 0x347d14: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347d18:
    // 0x347d18: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347d1c:
    // 0x347d1c: 0x40f809  jalr        $v0
label_347d20:
    if (ctx->pc == 0x347D20u) {
        ctx->pc = 0x347D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D1Cu;
        // 0x347d20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D24u;
        goto label_347d24;
    }
    ctx->pc = 0x347D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347D24u);
        ctx->pc = 0x347D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D1Cu;
        // 0x347d20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D1Cu, 0x347D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D24u;
label_347d24:
    // 0x347d24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347d28:
    // 0x347d28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347d2c:
    // 0x347d2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347d30:
    // 0x347d30: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347d34:
    // 0x347d34: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347d34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347d38:
    // 0x347d38: 0xe0f809  jalr        $a3
label_347d3c:
    if (ctx->pc == 0x347D3Cu) {
        ctx->pc = 0x347D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D38u;
        // 0x347d3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D40u;
        goto label_347d40;
    }
    ctx->pc = 0x347D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347D40u);
        ctx->pc = 0x347D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D38u;
        // 0x347d3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D38u, 0x347D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D40u;
label_347d40:
    // 0x347d40: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_347d44:
    if (ctx->pc == 0x347D44u) {
        ctx->pc = 0x347D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D40u;
        // 0x347d44: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D48u;
        goto label_347d48;
    }
    ctx->pc = 0x347D40u;
    {
        const bool branch_taken_0x347d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D40u;
        // 0x347d44: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347d40) {
            ctx->pc = 0x347DC8u;
            goto label_347dc8;
        }
    }
    ctx->pc = 0x347D48u;
label_347d48:
    // 0x347d48: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347d4c:
    // 0x347d4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347d50:
    // 0x347d50: 0x24a5fba0  addiu       $a1, $a1, -0x460
    ctx->pc = 0x347d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966176));
label_347d54:
    // 0x347d54: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347d58:
    // 0x347d58: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347d5c:
    // 0x347d5c: 0x40f809  jalr        $v0
label_347d60:
    if (ctx->pc == 0x347D60u) {
        ctx->pc = 0x347D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D5Cu;
        // 0x347d60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D64u;
        goto label_347d64;
    }
    ctx->pc = 0x347D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347D64u);
        ctx->pc = 0x347D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D5Cu;
        // 0x347d60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D5Cu, 0x347D64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D64u;
label_347d64:
    // 0x347d64: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347d68:
    // 0x347d68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347d6c:
    // 0x347d6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347d70:
    // 0x347d70: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347d74:
    // 0x347d74: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347d74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347d78:
    // 0x347d78: 0xe0f809  jalr        $a3
label_347d7c:
    if (ctx->pc == 0x347D7Cu) {
        ctx->pc = 0x347D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D78u;
        // 0x347d7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D80u;
        goto label_347d80;
    }
    ctx->pc = 0x347D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347D80u);
        ctx->pc = 0x347D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D78u;
        // 0x347d7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D78u, 0x347D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D80u;
label_347d80:
    // 0x347d80: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_347d84:
    if (ctx->pc == 0x347D84u) {
        ctx->pc = 0x347D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D80u;
        // 0x347d84: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D88u;
        goto label_347d88;
    }
    ctx->pc = 0x347D80u;
    {
        const bool branch_taken_0x347d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D80u;
        // 0x347d84: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347d80) {
            ctx->pc = 0x347DC8u;
            goto label_347dc8;
        }
    }
    ctx->pc = 0x347D88u;
label_347d88:
    // 0x347d88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347d8c:
    // 0x347d8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347d90:
    // 0x347d90: 0x24a5fba8  addiu       $a1, $a1, -0x458
    ctx->pc = 0x347d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966184));
label_347d94:
    // 0x347d94: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347d98:
    // 0x347d98: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347d9c:
    // 0x347d9c: 0x40f809  jalr        $v0
label_347da0:
    if (ctx->pc == 0x347DA0u) {
        ctx->pc = 0x347DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D9Cu;
        // 0x347da0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347DA4u;
        goto label_347da4;
    }
    ctx->pc = 0x347D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347DA4u);
        ctx->pc = 0x347DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D9Cu;
        // 0x347da0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D9Cu, 0x347DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347DA4u;
label_347da4:
    // 0x347da4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347da8:
    // 0x347da8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347dac:
    // 0x347dac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347db0:
    // 0x347db0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347db4:
    // 0x347db4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347db4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347db8:
    // 0x347db8: 0xe0f809  jalr        $a3
label_347dbc:
    if (ctx->pc == 0x347DBCu) {
        ctx->pc = 0x347DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DB8u;
        // 0x347dbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347DC0u;
        goto label_347dc0;
    }
    ctx->pc = 0x347DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347DC0u);
        ctx->pc = 0x347DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DB8u;
        // 0x347dbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347DB8u, 0x347DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347DC0u;
label_347dc0:
    // 0x347dc0: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347dc0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347dc4:
    // 0x347dc4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347dc8:
    // 0x347dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347dcc:
    // 0x347dcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347dd0:
    // 0x347dd0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347dd4:
    // 0x347dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347dd8:
    // 0x347dd8: 0x3e00008  jr          $ra
label_347ddc:
    if (ctx->pc == 0x347DDCu) {
        ctx->pc = 0x347DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DD8u;
        // 0x347ddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347DE0u;
        goto label_347de0;
    }
    ctx->pc = 0x347DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DD8u;
        // 0x347ddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347DE0u;
label_347de0:
    // 0x347de0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x347de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_347de4:
    // 0x347de4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x347de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_347de8:
    // 0x347de8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347dec:
    // 0x347dec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x347decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_347df0:
    // 0x347df0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x347df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_347df4:
    // 0x347df4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x347df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_347df8:
    // 0x347df8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x347df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_347dfc:
    // 0x347dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347e00:
    // 0x347e00: 0xc115ad6  jal         func_456B58
label_347e04:
    if (ctx->pc == 0x347E04u) {
        ctx->pc = 0x347E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E00u;
        // 0x347e04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E08u;
        goto label_347e08;
    }
    ctx->pc = 0x347E00u;
    SET_GPR_U32(ctx, 31, 0x347E08u);
    ctx->pc = 0x347E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347E00u;
    // 0x347e04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347E00u, 0x347E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347E08u;
label_347e08:
    // 0x347e08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347e0c:
    // 0x347e0c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x347e0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_347e10:
    // 0x347e10: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x347e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_347e14:
    // 0x347e14: 0xa0f809  jalr        $a1
label_347e18:
    if (ctx->pc == 0x347E18u) {
        ctx->pc = 0x347E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E14u;
        // 0x347e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E1Cu;
        goto label_347e1c;
    }
    ctx->pc = 0x347E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347E1Cu);
        ctx->pc = 0x347E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E14u;
        // 0x347e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E14u, 0x347E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E1Cu;
label_347e1c:
    // 0x347e1c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347e20:
    // 0x347e20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347e24:
    // 0x347e24: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x347e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_347e28:
    // 0x347e28: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x347e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_347e2c:
    // 0x347e2c: 0x40f809  jalr        $v0
label_347e30:
    if (ctx->pc == 0x347E30u) {
        ctx->pc = 0x347E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E2Cu;
        // 0x347e30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E34u;
        goto label_347e34;
    }
    ctx->pc = 0x347E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E34u);
        ctx->pc = 0x347E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E2Cu;
        // 0x347e30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E2Cu, 0x347E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E34u;
label_347e34:
    // 0x347e34: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347e38:
    // 0x347e38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x347e38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347e3c:
    // 0x347e3c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x347e3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_347e40:
    // 0x347e40: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x347e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_347e44:
    // 0x347e44: 0x40f809  jalr        $v0
label_347e48:
    if (ctx->pc == 0x347E48u) {
        ctx->pc = 0x347E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E44u;
        // 0x347e48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E4Cu;
        goto label_347e4c;
    }
    ctx->pc = 0x347E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E4Cu);
        ctx->pc = 0x347E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E44u;
        // 0x347e48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E44u, 0x347E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E4Cu;
label_347e4c:
    // 0x347e4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347e50:
    // 0x347e50: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x347e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_347e54:
    // 0x347e54: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x347e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_347e58:
    // 0x347e58: 0xa0f809  jalr        $a1
label_347e5c:
    if (ctx->pc == 0x347E5Cu) {
        ctx->pc = 0x347E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E58u;
        // 0x347e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E60u;
        goto label_347e60;
    }
    ctx->pc = 0x347E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347E60u);
        ctx->pc = 0x347E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E58u;
        // 0x347e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E58u, 0x347E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E60u;
label_347e60:
    // 0x347e60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347e64:
    // 0x347e64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x347e64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347e68:
    // 0x347e68: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347e6c:
    // 0x347e6c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347e70:
    // 0x347e70: 0x40f809  jalr        $v0
label_347e74:
    if (ctx->pc == 0x347E74u) {
        ctx->pc = 0x347E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E70u;
        // 0x347e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E78u;
        goto label_347e78;
    }
    ctx->pc = 0x347E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E78u);
        ctx->pc = 0x347E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E70u;
        // 0x347e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E70u, 0x347E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E78u;
label_347e78:
    // 0x347e78: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
label_347e7c:
    if (ctx->pc == 0x347E7Cu) {
        ctx->pc = 0x347E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E78u;
        // 0x347e7c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E80u;
        goto label_347e80;
    }
    ctx->pc = 0x347E78u;
    {
        const bool branch_taken_0x347e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E78u;
        // 0x347e7c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347e78) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347E80u;
label_347e80:
    // 0x347e80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347e84:
    // 0x347e84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347e84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347e88:
    // 0x347e88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347e8c:
    // 0x347e8c: 0x40f809  jalr        $v0
label_347e90:
    if (ctx->pc == 0x347E90u) {
        ctx->pc = 0x347E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E8Cu;
        // 0x347e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E94u;
        goto label_347e94;
    }
    ctx->pc = 0x347E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E94u);
        ctx->pc = 0x347E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E8Cu;
        // 0x347e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E8Cu, 0x347E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E94u;
label_347e94:
    // 0x347e94: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
label_347e98:
    if (ctx->pc == 0x347E98u) {
        ctx->pc = 0x347E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E94u;
        // 0x347e98: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E9Cu;
        goto label_347e9c;
    }
    ctx->pc = 0x347E94u;
    {
        const bool branch_taken_0x347e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E94u;
        // 0x347e98: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347e94) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347E9Cu;
label_347e9c:
    // 0x347e9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ea0:
    // 0x347ea0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347ea4:
    // 0x347ea4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347ea8:
    // 0x347ea8: 0x40f809  jalr        $v0
label_347eac:
    if (ctx->pc == 0x347EACu) {
        ctx->pc = 0x347EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EA8u;
        // 0x347eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EB0u;
        goto label_347eb0;
    }
    ctx->pc = 0x347EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347EB0u);
        ctx->pc = 0x347EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EA8u;
        // 0x347eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347EA8u, 0x347EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347EB0u;
label_347eb0:
    // 0x347eb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x347eb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347eb4:
    // 0x347eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347eb8:
    // 0x347eb8: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
label_347ebc:
    if (ctx->pc == 0x347EBCu) {
        ctx->pc = 0x347EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EB8u;
        // 0x347ebc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EC0u;
        goto label_347ec0;
    }
    ctx->pc = 0x347EB8u;
    {
        const bool branch_taken_0x347eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x347EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EB8u;
        // 0x347ebc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347eb8) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347EC0u;
label_347ec0:
    // 0x347ec0: 0x56430035  bnel        $s2, $v1, . + 4 + (0x35 << 2)
label_347ec4:
    if (ctx->pc == 0x347EC4u) {
        ctx->pc = 0x347EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EC0u;
        // 0x347ec4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EC8u;
        goto label_347ec8;
    }
    ctx->pc = 0x347EC0u;
    {
        const bool branch_taken_0x347ec0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x347ec0) {
            ctx->pc = 0x347EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347EC0u;
            // 0x347ec4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347F98u;
            goto label_347f98;
        }
    }
    ctx->pc = 0x347EC8u;
label_347ec8:
    // 0x347ec8: 0x56720033  bnel        $s3, $s2, . + 4 + (0x33 << 2)
label_347ecc:
    if (ctx->pc == 0x347ECCu) {
        ctx->pc = 0x347ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EC8u;
        // 0x347ecc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347ED0u;
        goto label_347ed0;
    }
    ctx->pc = 0x347EC8u;
    {
        const bool branch_taken_0x347ec8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x347ec8) {
            ctx->pc = 0x347ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347EC8u;
            // 0x347ecc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347F98u;
            goto label_347f98;
        }
    }
    ctx->pc = 0x347ED0u;
label_347ed0:
    // 0x347ed0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ed4:
    // 0x347ed4: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x347ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_347ed8:
    // 0x347ed8: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x347ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_347edc:
    // 0x347edc: 0x40f809  jalr        $v0
label_347ee0:
    if (ctx->pc == 0x347EE0u) {
        ctx->pc = 0x347EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EDCu;
        // 0x347ee0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EE4u;
        goto label_347ee4;
    }
    ctx->pc = 0x347EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347EE4u);
        ctx->pc = 0x347EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EDCu;
        // 0x347ee0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347EDCu, 0x347EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347EE4u;
label_347ee4:
    // 0x347ee4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_347ee8:
    if (ctx->pc == 0x347EE8u) {
        ctx->pc = 0x347EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EE4u;
        // 0x347ee8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EECu;
        goto label_347eec;
    }
    ctx->pc = 0x347EE4u;
    {
        const bool branch_taken_0x347ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EE4u;
        // 0x347ee8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ee4) {
            ctx->pc = 0x347F08u;
            goto label_347f08;
        }
    }
    ctx->pc = 0x347EECu;
label_347eec:
    // 0x347eec: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x347eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_347ef0:
    // 0x347ef0: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x347ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_347ef4:
    // 0x347ef4: 0x40f809  jalr        $v0
label_347ef8:
    if (ctx->pc == 0x347EF8u) {
        ctx->pc = 0x347EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EF4u;
        // 0x347ef8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EFCu;
        goto label_347efc;
    }
    ctx->pc = 0x347EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347EFCu);
        ctx->pc = 0x347EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EF4u;
        // 0x347ef8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347EF4u, 0x347EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347EFCu;
label_347efc:
    // 0x347efc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_347f00:
    if (ctx->pc == 0x347F00u) {
        ctx->pc = 0x347F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EFCu;
        // 0x347f00: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F04u;
        goto label_347f04;
    }
    ctx->pc = 0x347EFCu;
    {
        const bool branch_taken_0x347efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EFCu;
        // 0x347f00: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347efc) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F04u;
label_347f04:
    // 0x347f04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f08:
    // 0x347f08: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x347f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_347f0c:
    // 0x347f0c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x347f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_347f10:
    // 0x347f10: 0x40f809  jalr        $v0
label_347f14:
    if (ctx->pc == 0x347F14u) {
        ctx->pc = 0x347F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F10u;
        // 0x347f14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F18u;
        goto label_347f18;
    }
    ctx->pc = 0x347F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F18u);
        ctx->pc = 0x347F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F10u;
        // 0x347f14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F10u, 0x347F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F18u;
label_347f18:
    // 0x347f18: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_347f1c:
    if (ctx->pc == 0x347F1Cu) {
        ctx->pc = 0x347F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F18u;
        // 0x347f1c: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F20u;
        goto label_347f20;
    }
    ctx->pc = 0x347F18u;
    {
        const bool branch_taken_0x347f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347f18) {
            ctx->pc = 0x347F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347F18u;
            // 0x347f1c: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347F40u;
            goto label_347f40;
        }
    }
    ctx->pc = 0x347F20u;
label_347f20:
    // 0x347f20: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f24:
    // 0x347f24: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x347f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_347f28:
    // 0x347f28: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x347f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_347f2c:
    // 0x347f2c: 0x40f809  jalr        $v0
label_347f30:
    if (ctx->pc == 0x347F30u) {
        ctx->pc = 0x347F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F2Cu;
        // 0x347f30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F34u;
        goto label_347f34;
    }
    ctx->pc = 0x347F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F34u);
        ctx->pc = 0x347F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F2Cu;
        // 0x347f30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F2Cu, 0x347F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F34u;
label_347f34:
    // 0x347f34: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_347f38:
    if (ctx->pc == 0x347F38u) {
        ctx->pc = 0x347F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F34u;
        // 0x347f38: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F3Cu;
        goto label_347f3c;
    }
    ctx->pc = 0x347F34u;
    {
        const bool branch_taken_0x347f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F34u;
        // 0x347f38: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347f34) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F3Cu;
label_347f3c:
    // 0x347f3c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347f40:
    // 0x347f40: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347f40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347f44:
    // 0x347f44: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347f48:
    // 0x347f48: 0x40f809  jalr        $v0
label_347f4c:
    if (ctx->pc == 0x347F4Cu) {
        ctx->pc = 0x347F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F48u;
        // 0x347f4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F50u;
        goto label_347f50;
    }
    ctx->pc = 0x347F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F50u);
        ctx->pc = 0x347F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F48u;
        // 0x347f4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F48u, 0x347F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F50u;
label_347f50:
    // 0x347f50: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_347f54:
    if (ctx->pc == 0x347F54u) {
        ctx->pc = 0x347F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F50u;
        // 0x347f54: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F58u;
        goto label_347f58;
    }
    ctx->pc = 0x347F50u;
    {
        const bool branch_taken_0x347f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F50u;
        // 0x347f54: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347f50) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F58u;
label_347f58:
    // 0x347f58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f5c:
    // 0x347f5c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x347f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_347f60:
    // 0x347f60: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x347f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_347f64:
    // 0x347f64: 0x40f809  jalr        $v0
label_347f68:
    if (ctx->pc == 0x347F68u) {
        ctx->pc = 0x347F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F64u;
        // 0x347f68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F6Cu;
        goto label_347f6c;
    }
    ctx->pc = 0x347F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F6Cu);
        ctx->pc = 0x347F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F64u;
        // 0x347f68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F64u, 0x347F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F6Cu;
label_347f6c:
    // 0x347f6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_347f70:
    if (ctx->pc == 0x347F70u) {
        ctx->pc = 0x347F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F6Cu;
        // 0x347f70: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F74u;
        goto label_347f74;
    }
    ctx->pc = 0x347F6Cu;
    {
        const bool branch_taken_0x347f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F6Cu;
        // 0x347f70: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347f6c) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F74u;
label_347f74:
    // 0x347f74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f78:
    // 0x347f78: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x347f78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347f7c:
    // 0x347f7c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347f80:
    // 0x347f80: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347f84:
    // 0x347f84: 0x40f809  jalr        $v0
label_347f88:
    if (ctx->pc == 0x347F88u) {
        ctx->pc = 0x347F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F84u;
        // 0x347f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F8Cu;
        goto label_347f8c;
    }
    ctx->pc = 0x347F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F8Cu);
        ctx->pc = 0x347F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F84u;
        // 0x347f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F84u, 0x347F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F8Cu;
label_347f8c:
    // 0x347f8c: 0x262a00a  movz        $s4, $s3, $v0
    ctx->pc = 0x347f8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 19));
label_347f90:
    // 0x347f90: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x347f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_347f94:
    // 0x347f94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x347f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_347f98:
    // 0x347f98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x347f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347f9c:
    // 0x347f9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x347f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347fa0:
    // 0x347fa0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x347fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347fa4:
    // 0x347fa4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x347fa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347fa8:
    // 0x347fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347fac:
    // 0x347fac: 0x3e00008  jr          $ra
label_347fb0:
    if (ctx->pc == 0x347FB0u) {
        ctx->pc = 0x347FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FACu;
        // 0x347fb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347FB4u;
        goto label_347fb4;
    }
    ctx->pc = 0x347FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FACu;
        // 0x347fb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347FB4u;
label_347fb4:
    // 0x347fb4: 0x0  nop
    ctx->pc = 0x347fb4u;
    // NOP
label_347fb8:
    // 0x347fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347fbc:
    // 0x347fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347fc0:
    // 0x347fc0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_347fc4:
    // 0x347fc4: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x347fc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_347fc8:
    // 0x347fc8: 0x8c62020c  lw          $v0, 0x20C($v1)
    ctx->pc = 0x347fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_347fcc:
    // 0x347fcc: 0x40f809  jalr        $v0
label_347fd0:
    if (ctx->pc == 0x347FD0u) {
        ctx->pc = 0x347FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FCCu;
        // 0x347fd0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347FD4u;
        goto label_347fd4;
    }
    ctx->pc = 0x347FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347FD4u);
        ctx->pc = 0x347FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FCCu;
        // 0x347fd0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FCCu, 0x347FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347FD4u;
label_347fd4:
    // 0x347fd4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x347fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_347fd8:
    // 0x347fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347fdc:
    // 0x347fdc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347fe0:
    // 0x347fe0: 0x3e00008  jr          $ra
label_347fe4:
    if (ctx->pc == 0x347FE4u) {
        ctx->pc = 0x347FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FE0u;
        // 0x347fe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347FE8u;
        goto label_347fe8;
    }
    ctx->pc = 0x347FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FE0u;
        // 0x347fe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347FE8u;
label_347fe8:
    // 0x347fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347fec:
    // 0x347fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347ff0:
    // 0x347ff0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_347ff4:
    // 0x347ff4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347ff8:
    // 0x347ff8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347ffc:
    // 0x347ffc: 0x40f809  jalr        $v0
label_348000:
    if (ctx->pc == 0x348000u) {
        ctx->pc = 0x348000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FFCu;
        // 0x348000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348004u;
        goto label_348004;
    }
    ctx->pc = 0x347FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348004u);
        ctx->pc = 0x348000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FFCu;
        // 0x348000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FFCu, 0x348004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348004u;
label_348004:
    // 0x348004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348008:
    // 0x348008: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34800c:
    // 0x34800c: 0x3e00008  jr          $ra
label_348010:
    if (ctx->pc == 0x348010u) {
        ctx->pc = 0x348010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34800Cu;
        // 0x348010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348014u;
        goto label_348014;
    }
    ctx->pc = 0x34800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34800Cu;
        // 0x348010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348014u;
label_348014:
    // 0x348014: 0x0  nop
    ctx->pc = 0x348014u;
    // NOP
label_348018:
    // 0x348018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34801c:
    // 0x34801c: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x34801cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_348020:
    // 0x348020: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348024:
    // 0x348024: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348028:
    // 0x348028: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34802c:
    // 0x34802c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34802cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348030:
    // 0x348030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348034:
    // 0x348034: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348038:
    // 0x348038: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x348038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34803c:
    // 0x34803c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34803cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_348040:
    // 0x348040: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x348040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_348044:
    // 0x348044: 0x40f809  jalr        $v0
label_348048:
    if (ctx->pc == 0x348048u) {
        ctx->pc = 0x348048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348044u;
        // 0x348048: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34804Cu;
        goto label_34804c;
    }
    ctx->pc = 0x348044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34804Cu);
        ctx->pc = 0x348048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348044u;
        // 0x348048: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348044u, 0x34804Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34804Cu;
label_34804c:
    // 0x34804c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34804cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_348050:
    // 0x348050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348054:
    // 0x348054: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348058:
    // 0x348058: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_34805c:
    // 0x34805c: 0x40f809  jalr        $v0
label_348060:
    if (ctx->pc == 0x348060u) {
        ctx->pc = 0x348060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34805Cu;
        // 0x348060: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348064u;
        goto label_348064;
    }
    ctx->pc = 0x34805Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348064u);
        ctx->pc = 0x348060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34805Cu;
        // 0x348060: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34805Cu, 0x348064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348064u;
label_348064:
    // 0x348064: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_348068:
    if (ctx->pc == 0x348068u) {
        ctx->pc = 0x348068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348064u;
        // 0x348068: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34806Cu;
        goto label_34806c;
    }
    ctx->pc = 0x348064u;
    {
        const bool branch_taken_0x348064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348064u;
        // 0x348068: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348064) {
            ctx->pc = 0x3480D4u;
            goto label_3480d4;
        }
    }
    ctx->pc = 0x34806Cu;
label_34806c:
    // 0x34806c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34806cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348070:
    // 0x348070: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x348070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_348074:
    // 0x348074: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x348074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_348078:
    // 0x348078: 0x40f809  jalr        $v0
label_34807c:
    if (ctx->pc == 0x34807Cu) {
        ctx->pc = 0x34807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348078u;
        // 0x34807c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348080u;
        goto label_348080;
    }
    ctx->pc = 0x348078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348080u);
        ctx->pc = 0x34807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348078u;
        // 0x34807c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348078u, 0x348080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348080u;
label_348080:
    // 0x348080: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x348080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348084:
    // 0x348084: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348088:
    // 0x348088: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x348088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34808c:
    // 0x34808c: 0xa0f809  jalr        $a1
label_348090:
    if (ctx->pc == 0x348090u) {
        ctx->pc = 0x348090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34808Cu;
        // 0x348090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348094u;
        goto label_348094;
    }
    ctx->pc = 0x34808Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348094u);
        ctx->pc = 0x348090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34808Cu;
        // 0x348090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34808Cu, 0x348094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348094u;
label_348094:
    // 0x348094: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_348098:
    if (ctx->pc == 0x348098u) {
        ctx->pc = 0x348098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348094u;
        // 0x348098: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34809Cu;
        goto label_34809c;
    }
    ctx->pc = 0x348094u;
    {
        const bool branch_taken_0x348094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x348098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348094u;
        // 0x348098: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348094) {
            ctx->pc = 0x3480D4u;
            goto label_3480d4;
        }
    }
    ctx->pc = 0x34809Cu;
label_34809c:
    // 0x34809c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34809cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3480a0:
    // 0x3480a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3480a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3480a4:
    // 0x3480a4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3480a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3480a8:
    // 0x3480a8: 0x40f809  jalr        $v0
label_3480ac:
    if (ctx->pc == 0x3480ACu) {
        ctx->pc = 0x3480ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480A8u;
        // 0x3480ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480B0u;
        goto label_3480b0;
    }
    ctx->pc = 0x3480A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3480B0u);
        ctx->pc = 0x3480ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480A8u;
        // 0x3480ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3480A8u, 0x3480B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3480B0u;
label_3480b0:
    // 0x3480b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3480b4:
    if (ctx->pc == 0x3480B4u) {
        ctx->pc = 0x3480B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480B0u;
        // 0x3480b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480B8u;
        goto label_3480b8;
    }
    ctx->pc = 0x3480B0u;
    {
        const bool branch_taken_0x3480b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3480B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480B0u;
        // 0x3480b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3480b0) {
            ctx->pc = 0x3480D4u;
            goto label_3480d4;
        }
    }
    ctx->pc = 0x3480B8u;
label_3480b8:
    // 0x3480b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3480b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3480bc:
    // 0x3480bc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3480bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3480c0:
    // 0x3480c0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3480c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3480c4:
    // 0x3480c4: 0x40f809  jalr        $v0
label_3480c8:
    if (ctx->pc == 0x3480C8u) {
        ctx->pc = 0x3480C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480C4u;
        // 0x3480c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480CCu;
        goto label_3480cc;
    }
    ctx->pc = 0x3480C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3480CCu);
        ctx->pc = 0x3480C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480C4u;
        // 0x3480c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3480C4u, 0x3480CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3480CCu;
label_3480cc:
    // 0x3480cc: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x3480ccu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3480d0:
    // 0x3480d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3480d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3480d4:
    // 0x3480d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3480d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3480d8:
    // 0x3480d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3480d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3480dc:
    // 0x3480dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3480dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3480e0:
    // 0x3480e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3480e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3480e4:
    // 0x3480e4: 0x3e00008  jr          $ra
label_3480e8:
    if (ctx->pc == 0x3480E8u) {
        ctx->pc = 0x3480E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480E4u;
        // 0x3480e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480ECu;
        goto label_3480ec;
    }
    ctx->pc = 0x3480E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3480E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480E4u;
        // 0x3480e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3480E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3480ECu;
label_3480ec:
    // 0x3480ec: 0x0  nop
    ctx->pc = 0x3480ecu;
    // NOP
label_3480f0:
    // 0x3480f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3480f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3480f4:
    // 0x3480f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3480f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3480f8:
    // 0x3480f8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3480f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3480fc:
    // 0x3480fc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3480fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348100:
    // 0x348100: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348104:
    // 0x348104: 0x40f809  jalr        $v0
label_348108:
    if (ctx->pc == 0x348108u) {
        ctx->pc = 0x348108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348104u;
        // 0x348108: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34810Cu;
        goto label_34810c;
    }
    ctx->pc = 0x348104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34810Cu);
        ctx->pc = 0x348108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348104u;
        // 0x348108: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348104u, 0x34810Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34810Cu;
label_34810c:
    // 0x34810c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34810cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348110:
    // 0x348110: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348114:
    // 0x348114: 0x3e00008  jr          $ra
label_348118:
    if (ctx->pc == 0x348118u) {
        ctx->pc = 0x348118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348114u;
        // 0x348118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34811Cu;
        goto label_34811c;
    }
    ctx->pc = 0x348114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348114u;
        // 0x348118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34811Cu;
label_34811c:
    // 0x34811c: 0x0  nop
    ctx->pc = 0x34811cu;
    // NOP
label_348120:
    // 0x348120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348124:
    // 0x348124: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348128:
    // 0x348128: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34812c:
    // 0x34812c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34812cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_348130:
    // 0x348130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348134:
    // 0x348134: 0xc117230  jal         func_45C8C0
label_348138:
    if (ctx->pc == 0x348138u) {
        ctx->pc = 0x348138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348134u;
        // 0x348138: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34813Cu;
        goto label_34813c;
    }
    ctx->pc = 0x348134u;
    SET_GPR_U32(ctx, 31, 0x34813Cu);
    ctx->pc = 0x348138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348134u;
    // 0x348138: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x348134u, 0x34813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34813Cu;
label_34813c:
    // 0x34813c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_348140:
    // 0x348140: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348144:
    // 0x348144: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x348144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348148:
    // 0x348148: 0xa0f809  jalr        $a1
label_34814c:
    if (ctx->pc == 0x34814Cu) {
        ctx->pc = 0x34814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348148u;
        // 0x34814c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348150u;
        goto label_348150;
    }
    ctx->pc = 0x348148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348150u);
        ctx->pc = 0x34814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348148u;
        // 0x34814c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348148u, 0x348150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348150u;
label_348150:
    // 0x348150: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_348154:
    if (ctx->pc == 0x348154u) {
        ctx->pc = 0x348154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348150u;
        // 0x348154: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348158u;
        goto label_348158;
    }
    ctx->pc = 0x348150u;
    {
        const bool branch_taken_0x348150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348150u;
        // 0x348154: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348150) {
            ctx->pc = 0x348160u;
            goto label_348160;
        }
    }
    ctx->pc = 0x348158u;
label_348158:
    // 0x348158: 0x10000031  b           . + 4 + (0x31 << 2)
label_34815c:
    if (ctx->pc == 0x34815Cu) {
        ctx->pc = 0x34815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348158u;
        // 0x34815c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348160u;
        goto label_348160;
    }
    ctx->pc = 0x348158u;
    {
        const bool branch_taken_0x348158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348158u;
        // 0x34815c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348158) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x348160u;
label_348160:
    // 0x348160: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348164:
    // 0x348164: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x348164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_348168:
    // 0x348168: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x348168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34816c:
    // 0x34816c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x34816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_348170:
    // 0x348170: 0x40f809  jalr        $v0
label_348174:
    if (ctx->pc == 0x348174u) {
        ctx->pc = 0x348174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348170u;
        // 0x348174: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348178u;
        goto label_348178;
    }
    ctx->pc = 0x348170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348178u);
        ctx->pc = 0x348174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348170u;
        // 0x348174: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348170u, 0x348178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348178u;
label_348178:
    // 0x348178: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34817c:
    // 0x34817c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34817cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348180:
    // 0x348180: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348184:
    // 0x348184: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348188:
    // 0x348188: 0x40f809  jalr        $v0
label_34818c:
    if (ctx->pc == 0x34818Cu) {
        ctx->pc = 0x34818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348188u;
        // 0x34818c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348190u;
        goto label_348190;
    }
    ctx->pc = 0x348188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348190u);
        ctx->pc = 0x34818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348188u;
        // 0x34818c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348188u, 0x348190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348190u;
label_348190:
    // 0x348190: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_348194:
    if (ctx->pc == 0x348194u) {
        ctx->pc = 0x348194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348190u;
        // 0x348194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348198u;
        goto label_348198;
    }
    ctx->pc = 0x348190u;
    {
        const bool branch_taken_0x348190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348190u;
        // 0x348194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348190) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x348198u;
label_348198:
    // 0x348198: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34819c:
    // 0x34819c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x34819cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_3481a0:
    // 0x3481a0: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x3481a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_3481a4:
    // 0x3481a4: 0x40f809  jalr        $v0
label_3481a8:
    if (ctx->pc == 0x3481A8u) {
        ctx->pc = 0x3481A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481A4u;
        // 0x3481a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481ACu;
        goto label_3481ac;
    }
    ctx->pc = 0x3481A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3481ACu);
        ctx->pc = 0x3481A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481A4u;
        // 0x3481a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481A4u, 0x3481ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481ACu;
label_3481ac:
    // 0x3481ac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3481acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3481b0:
    // 0x3481b0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3481b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3481b4:
    // 0x3481b4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3481b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3481b8:
    // 0x3481b8: 0xa0f809  jalr        $a1
label_3481bc:
    if (ctx->pc == 0x3481BCu) {
        ctx->pc = 0x3481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481B8u;
        // 0x3481bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481C0u;
        goto label_3481c0;
    }
    ctx->pc = 0x3481B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3481C0u);
        ctx->pc = 0x3481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481B8u;
        // 0x3481bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481B8u, 0x3481C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481C0u;
label_3481c0:
    // 0x3481c0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3481c4:
    if (ctx->pc == 0x3481C4u) {
        ctx->pc = 0x3481C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481C0u;
        // 0x3481c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481C8u;
        goto label_3481c8;
    }
    ctx->pc = 0x3481C0u;
    {
        const bool branch_taken_0x3481c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3481C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481C0u;
        // 0x3481c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3481c0) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x3481C8u;
label_3481c8:
    // 0x3481c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3481c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3481cc:
    // 0x3481cc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3481ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3481d0:
    // 0x3481d0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3481d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3481d4:
    // 0x3481d4: 0x40f809  jalr        $v0
label_3481d8:
    if (ctx->pc == 0x3481D8u) {
        ctx->pc = 0x3481D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481D4u;
        // 0x3481d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481DCu;
        goto label_3481dc;
    }
    ctx->pc = 0x3481D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3481DCu);
        ctx->pc = 0x3481D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481D4u;
        // 0x3481d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481D4u, 0x3481DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481DCu;
label_3481dc:
    // 0x3481dc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3481e0:
    if (ctx->pc == 0x3481E0u) {
        ctx->pc = 0x3481E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481DCu;
        // 0x3481e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481E4u;
        goto label_3481e4;
    }
    ctx->pc = 0x3481DCu;
    {
        const bool branch_taken_0x3481dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3481E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481DCu;
        // 0x3481e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3481dc) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x3481E4u;
label_3481e4:
    // 0x3481e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3481e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3481e8:
    // 0x3481e8: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x3481e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_3481ec:
    // 0x3481ec: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x3481ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_3481f0:
    // 0x3481f0: 0x40f809  jalr        $v0
label_3481f4:
    if (ctx->pc == 0x3481F4u) {
        ctx->pc = 0x3481F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481F0u;
        // 0x3481f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481F8u;
        goto label_3481f8;
    }
    ctx->pc = 0x3481F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3481F8u);
        ctx->pc = 0x3481F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481F0u;
        // 0x3481f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481F0u, 0x3481F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481F8u;
label_3481f8:
    // 0x3481f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3481f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3481fc:
    // 0x3481fc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_348200:
    if (ctx->pc == 0x348200u) {
        ctx->pc = 0x348200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481FCu;
        // 0x348200: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348204u;
        goto label_348204;
    }
    ctx->pc = 0x3481FCu;
    {
        const bool branch_taken_0x3481fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x348200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481FCu;
        // 0x348200: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3481fc) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x348204u;
label_348204:
    // 0x348204: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_348208:
    // 0x348208: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34820c:
    // 0x34820c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34820cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348210:
    // 0x348210: 0x40f809  jalr        $v0
label_348214:
    if (ctx->pc == 0x348214u) {
        ctx->pc = 0x348214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348210u;
        // 0x348214: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348218u;
        goto label_348218;
    }
    ctx->pc = 0x348210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348218u);
        ctx->pc = 0x348214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348210u;
        // 0x348214: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348210u, 0x348218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348218u;
label_348218:
    // 0x348218: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x348218u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34821c:
    // 0x34821c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x34821cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348220:
    // 0x348220: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x348220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_348224:
    // 0x348224: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x348224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_348228:
    // 0x348228: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x348228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34822c:
    // 0x34822c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34822cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348230:
    // 0x348230: 0x3e00008  jr          $ra
label_348234:
    if (ctx->pc == 0x348234u) {
        ctx->pc = 0x348234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348230u;
        // 0x348234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348238u;
        goto label_348238;
    }
    ctx->pc = 0x348230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348230u;
        // 0x348234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348238u;
label_348238:
    // 0x348238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x348238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34823c:
    // 0x34823c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34823cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_348240:
    // 0x348240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x348240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_348244:
    // 0x348244: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x348244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348248:
    // 0x348248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34824c:
    // 0x34824c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34824cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348250:
    // 0x348250: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348254:
    // 0x348254: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348258:
    // 0x348258: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34825c:
    // 0x34825c: 0x40f809  jalr        $v0
label_348260:
    if (ctx->pc == 0x348260u) {
        ctx->pc = 0x348260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34825Cu;
        // 0x348260: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348264u;
        goto label_348264;
    }
    ctx->pc = 0x34825Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348264u);
        ctx->pc = 0x348260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34825Cu;
        // 0x348260: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34825Cu, 0x348264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348264u;
label_348264:
    // 0x348264: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_348268:
    if (ctx->pc == 0x348268u) {
        ctx->pc = 0x348268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348264u;
        // 0x348268: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34826Cu;
        goto label_34826c;
    }
    ctx->pc = 0x348264u;
    {
        const bool branch_taken_0x348264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348264u;
        // 0x348268: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348264) {
            ctx->pc = 0x348288u;
            goto label_348288;
        }
    }
    ctx->pc = 0x34826Cu;
label_34826c:
    // 0x34826c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34826cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348270:
    // 0x348270: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x348270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_348274:
    // 0x348274: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x348274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_348278:
    // 0x348278: 0x40f809  jalr        $v0
label_34827c:
    if (ctx->pc == 0x34827Cu) {
        ctx->pc = 0x34827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348278u;
        // 0x34827c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348280u;
        goto label_348280;
    }
    ctx->pc = 0x348278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348280u);
        ctx->pc = 0x34827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348278u;
        // 0x34827c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348278u, 0x348280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348280u;
label_348280:
    // 0x348280: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x348280u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348284:
    // 0x348284: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x348284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348288:
    // 0x348288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x348288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34828c:
    // 0x34828c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34828cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348290:
    // 0x348290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348294:
    // 0x348294: 0x3e00008  jr          $ra
label_348298:
    if (ctx->pc == 0x348298u) {
        ctx->pc = 0x348298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348294u;
        // 0x348298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34829Cu;
        goto label_34829c;
    }
    ctx->pc = 0x348294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348294u;
        // 0x348298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34829Cu;
label_34829c:
    // 0x34829c: 0x0  nop
    ctx->pc = 0x34829cu;
    // NOP
label_3482a0:
    // 0x3482a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3482a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3482a4:
    // 0x3482a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3482a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3482a8:
    // 0x3482a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3482a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3482ac:
    // 0x3482ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3482acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3482b0:
    // 0x3482b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3482b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3482b4:
    // 0x3482b4: 0xc117230  jal         func_45C8C0
label_3482b8:
    if (ctx->pc == 0x3482B8u) {
        ctx->pc = 0x3482B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482B4u;
        // 0x3482b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482BCu;
        goto label_3482bc;
    }
    ctx->pc = 0x3482B4u;
    SET_GPR_U32(ctx, 31, 0x3482BCu);
    ctx->pc = 0x3482B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3482B4u;
    // 0x3482b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3482B4u, 0x3482BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3482BCu;
label_3482bc:
    // 0x3482bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3482bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3482c0:
    // 0x3482c0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3482c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3482c4:
    // 0x3482c4: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x3482c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3482c8:
    // 0x3482c8: 0xa0f809  jalr        $a1
label_3482cc:
    if (ctx->pc == 0x3482CCu) {
        ctx->pc = 0x3482CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482C8u;
        // 0x3482cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482D0u;
        goto label_3482d0;
    }
    ctx->pc = 0x3482C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3482D0u);
        ctx->pc = 0x3482CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482C8u;
        // 0x3482cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3482C8u, 0x3482D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3482D0u;
label_3482d0:
    // 0x3482d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3482d4:
    if (ctx->pc == 0x3482D4u) {
        ctx->pc = 0x3482D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D0u;
        // 0x3482d4: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482D8u;
        goto label_3482d8;
    }
    ctx->pc = 0x3482D0u;
    {
        const bool branch_taken_0x3482d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3482D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D0u;
        // 0x3482d4: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3482d0) {
            ctx->pc = 0x3482E0u;
            goto label_3482e0;
        }
    }
    ctx->pc = 0x3482D8u;
label_3482d8:
    // 0x3482d8: 0x10000031  b           . + 4 + (0x31 << 2)
label_3482dc:
    if (ctx->pc == 0x3482DCu) {
        ctx->pc = 0x3482DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D8u;
        // 0x3482dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482E0u;
        goto label_3482e0;
    }
    ctx->pc = 0x3482D8u;
    {
        const bool branch_taken_0x3482d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3482DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D8u;
        // 0x3482dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3482d8) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x3482E0u;
label_3482e0:
    // 0x3482e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3482e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3482e4:
    // 0x3482e4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3482e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3482e8:
    // 0x3482e8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3482e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3482ec:
    // 0x3482ec: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3482ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3482f0:
    // 0x3482f0: 0x40f809  jalr        $v0
label_3482f4:
    if (ctx->pc == 0x3482F4u) {
        ctx->pc = 0x3482F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482F0u;
        // 0x3482f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482F8u;
        goto label_3482f8;
    }
    ctx->pc = 0x3482F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3482F8u);
        ctx->pc = 0x3482F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482F0u;
        // 0x3482f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3482F0u, 0x3482F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3482F8u;
label_3482f8:
    // 0x3482f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3482f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3482fc:
    // 0x3482fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3482fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348300:
    // 0x348300: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348304:
    // 0x348304: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348308:
    // 0x348308: 0x40f809  jalr        $v0
label_34830c:
    if (ctx->pc == 0x34830Cu) {
        ctx->pc = 0x34830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348308u;
        // 0x34830c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348310u;
        goto label_348310;
    }
    ctx->pc = 0x348308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348310u);
        ctx->pc = 0x34830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348308u;
        // 0x34830c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348308u, 0x348310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348310u;
label_348310:
    // 0x348310: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_348314:
    if (ctx->pc == 0x348314u) {
        ctx->pc = 0x348314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348310u;
        // 0x348314: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348318u;
        goto label_348318;
    }
    ctx->pc = 0x348310u;
    {
        const bool branch_taken_0x348310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348310u;
        // 0x348314: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348310) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348318u;
label_348318:
    // 0x348318: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34831c:
    // 0x34831c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x34831cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_348320:
    // 0x348320: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x348320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_348324:
    // 0x348324: 0x40f809  jalr        $v0
label_348328:
    if (ctx->pc == 0x348328u) {
        ctx->pc = 0x348328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348324u;
        // 0x348328: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34832Cu;
        goto label_34832c;
    }
    ctx->pc = 0x348324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34832Cu);
        ctx->pc = 0x348328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348324u;
        // 0x348328: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348324u, 0x34832Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34832Cu;
label_34832c:
    // 0x34832c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34832cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348330:
    // 0x348330: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348330u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348334:
    // 0x348334: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x348334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_348338:
    // 0x348338: 0xa0f809  jalr        $a1
label_34833c:
    if (ctx->pc == 0x34833Cu) {
        ctx->pc = 0x34833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348338u;
        // 0x34833c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348340u;
        goto label_348340;
    }
    ctx->pc = 0x348338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348340u);
        ctx->pc = 0x34833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348338u;
        // 0x34833c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348338u, 0x348340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348340u;
label_348340:
    // 0x348340: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_348344:
    if (ctx->pc == 0x348344u) {
        ctx->pc = 0x348344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348340u;
        // 0x348344: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348348u;
        goto label_348348;
    }
    ctx->pc = 0x348340u;
    {
        const bool branch_taken_0x348340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x348344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348340u;
        // 0x348344: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348340) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348348u;
label_348348:
    // 0x348348: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34834c:
    // 0x34834c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34834cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348350:
    // 0x348350: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x348350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_348354:
    // 0x348354: 0x40f809  jalr        $v0
label_348358:
    if (ctx->pc == 0x348358u) {
        ctx->pc = 0x348358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348354u;
        // 0x348358: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34835Cu;
        goto label_34835c;
    }
    ctx->pc = 0x348354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34835Cu);
        ctx->pc = 0x348358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348354u;
        // 0x348358: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348354u, 0x34835Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34835Cu;
label_34835c:
    // 0x34835c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_348360:
    if (ctx->pc == 0x348360u) {
        ctx->pc = 0x348360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34835Cu;
        // 0x348360: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348364u;
        goto label_348364;
    }
    ctx->pc = 0x34835Cu;
    {
        const bool branch_taken_0x34835c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x348360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34835Cu;
        // 0x348360: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34835c) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348364u;
label_348364:
    // 0x348364: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348368:
    // 0x348368: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x348368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_34836c:
    // 0x34836c: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x34836cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_348370:
    // 0x348370: 0x40f809  jalr        $v0
label_348374:
    if (ctx->pc == 0x348374u) {
        ctx->pc = 0x348374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348370u;
        // 0x348374: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348378u;
        goto label_348378;
    }
    ctx->pc = 0x348370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348378u);
        ctx->pc = 0x348374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348370u;
        // 0x348374: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348370u, 0x348378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348378u;
label_348378:
    // 0x348378: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x348378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_34837c:
    // 0x34837c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_348380:
    if (ctx->pc == 0x348380u) {
        ctx->pc = 0x348380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34837Cu;
        // 0x348380: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348384u;
        goto label_348384;
    }
    ctx->pc = 0x34837Cu;
    {
        const bool branch_taken_0x34837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x348380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34837Cu;
        // 0x348380: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34837c) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348384u;
label_348384:
    // 0x348384: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_348388:
    // 0x348388: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34838c:
    // 0x34838c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34838cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348390:
    // 0x348390: 0x40f809  jalr        $v0
label_348394:
    if (ctx->pc == 0x348394u) {
        ctx->pc = 0x348394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348390u;
        // 0x348394: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348398u;
        goto label_348398;
    }
    ctx->pc = 0x348390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348398u);
        ctx->pc = 0x348394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348390u;
        // 0x348394: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348390u, 0x348398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348398u;
label_348398:
    // 0x348398: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x348398u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34839c:
    // 0x34839c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x34839cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3483a0:
    // 0x3483a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3483a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3483a4:
    // 0x3483a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3483a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3483a8:
    // 0x3483a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3483a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3483ac:
    // 0x3483ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3483acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3483b0:
    // 0x3483b0: 0x3e00008  jr          $ra
label_3483b4:
    if (ctx->pc == 0x3483B4u) {
        ctx->pc = 0x3483B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483B0u;
        // 0x3483b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3483B8u;
        goto label_3483b8;
    }
    ctx->pc = 0x3483B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3483B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483B0u;
        // 0x3483b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3483B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3483B8u;
label_3483b8:
    // 0x3483b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3483b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3483bc:
    // 0x3483bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3483bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3483c0:
    // 0x3483c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3483c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3483c4:
    // 0x3483c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3483c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3483c8:
    // 0x3483c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3483c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3483cc:
    // 0x3483cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3483ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3483d0:
    // 0x3483d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3483d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3483d4:
    // 0x3483d4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3483d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3483d8:
    // 0x3483d8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3483d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3483dc:
    // 0x3483dc: 0x40f809  jalr        $v0
label_3483e0:
    if (ctx->pc == 0x3483E0u) {
        ctx->pc = 0x3483E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483DCu;
        // 0x3483e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3483E4u;
        goto label_3483e4;
    }
    ctx->pc = 0x3483DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3483E4u);
        ctx->pc = 0x3483E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483DCu;
        // 0x3483e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3483DCu, 0x3483E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3483E4u;
label_3483e4:
    // 0x3483e4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3483e8:
    if (ctx->pc == 0x3483E8u) {
        ctx->pc = 0x3483E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483E4u;
        // 0x3483e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3483ECu;
        goto label_3483ec;
    }
    ctx->pc = 0x3483E4u;
    {
        const bool branch_taken_0x3483e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3483E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483E4u;
        // 0x3483e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3483e4) {
            ctx->pc = 0x348408u;
            goto label_348408;
        }
    }
    ctx->pc = 0x3483ECu;
label_3483ec:
    // 0x3483ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3483ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3483f0:
    // 0x3483f0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3483f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3483f4:
    // 0x3483f4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3483f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3483f8:
    // 0x3483f8: 0x40f809  jalr        $v0
label_3483fc:
    if (ctx->pc == 0x3483FCu) {
        ctx->pc = 0x3483FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483F8u;
        // 0x3483fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348400u;
        goto label_348400;
    }
    ctx->pc = 0x3483F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348400u);
        ctx->pc = 0x3483FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483F8u;
        // 0x3483fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3483F8u, 0x348400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348400u;
label_348400:
    // 0x348400: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x348400u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348404:
    // 0x348404: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x348404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348408:
    // 0x348408: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x348408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34840c:
    // 0x34840c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34840cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348410:
    // 0x348410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348414:
    // 0x348414: 0x3e00008  jr          $ra
label_348418:
    if (ctx->pc == 0x348418u) {
        ctx->pc = 0x348418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348414u;
        // 0x348418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34841Cu;
        goto label_34841c;
    }
    ctx->pc = 0x348414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348414u;
        // 0x348418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34841Cu;
label_34841c:
    // 0x34841c: 0x0  nop
    ctx->pc = 0x34841cu;
    // NOP
label_348420:
    // 0x348420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348424:
    // 0x348424: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348428:
    // 0x348428: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x348428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34842c:
    // 0x34842c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348430:
    // 0x348430: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_348434:
    // 0x348434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348438:
    // 0x348438: 0xc115ad6  jal         func_456B58
label_34843c:
    if (ctx->pc == 0x34843Cu) {
        ctx->pc = 0x34843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348438u;
        // 0x34843c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348440u;
        goto label_348440;
    }
    ctx->pc = 0x348438u;
    SET_GPR_U32(ctx, 31, 0x348440u);
    ctx->pc = 0x34843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348438u;
    // 0x34843c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x348438u, 0x348440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348440u;
label_348440:
    // 0x348440: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x348440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_348444:
    // 0x348444: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x348444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_348448:
    // 0x348448: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x348448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34844c:
    // 0x34844c: 0xa0f809  jalr        $a1
label_348450:
    if (ctx->pc == 0x348450u) {
        ctx->pc = 0x348450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34844Cu;
        // 0x348450: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348454u;
        goto label_348454;
    }
    ctx->pc = 0x34844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348454u);
        ctx->pc = 0x348450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34844Cu;
        // 0x348450: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34844Cu, 0x348454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348454u;
label_348454:
    // 0x348454: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348458:
    // 0x348458: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34845c:
    // 0x34845c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34845cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348460:
    // 0x348460: 0x24a5fbb8  addiu       $a1, $a1, -0x448
    ctx->pc = 0x348460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966200));
label_348464:
    // 0x348464: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348468:
    // 0x348468: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x348468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34846c:
    // 0x34846c: 0x40f809  jalr        $v0
label_348470:
    if (ctx->pc == 0x348470u) {
        ctx->pc = 0x348470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34846Cu;
        // 0x348470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348474u;
        goto label_348474;
    }
    ctx->pc = 0x34846Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348474u);
        ctx->pc = 0x348470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34846Cu;
        // 0x348470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34846Cu, 0x348474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348474u;
label_348474:
    // 0x348474: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x348474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348478:
    // 0x348478: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x348478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34847c:
    // 0x34847c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34847cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348480:
    // 0x348480: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x348480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_348484:
    // 0x348484: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x348484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_348488:
    // 0x348488: 0xe0f809  jalr        $a3
label_34848c:
    if (ctx->pc == 0x34848Cu) {
        ctx->pc = 0x34848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348488u;
        // 0x34848c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348490u;
        goto label_348490;
    }
    ctx->pc = 0x348488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x348490u);
        ctx->pc = 0x34848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348488u;
        // 0x34848c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348488u, 0x348490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348490u;
label_348490:
    // 0x348490: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_348494:
    if (ctx->pc == 0x348494u) {
        ctx->pc = 0x348494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348490u;
        // 0x348494: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348498u;
        goto label_348498;
    }
    ctx->pc = 0x348490u;
    {
        const bool branch_taken_0x348490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348490u;
        // 0x348494: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348490) {
            ctx->pc = 0x348518u;
            goto label_348518;
        }
    }
    ctx->pc = 0x348498u;
label_348498:
    // 0x348498: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34849c:
    // 0x34849c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34849cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3484a0:
    // 0x3484a0: 0x24a5fbc0  addiu       $a1, $a1, -0x440
    ctx->pc = 0x3484a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
label_3484a4:
    // 0x3484a4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3484a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3484a8:
    // 0x3484a8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3484a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3484ac:
    // 0x3484ac: 0x40f809  jalr        $v0
label_3484b0:
    if (ctx->pc == 0x3484B0u) {
        ctx->pc = 0x3484B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ACu;
        // 0x3484b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484B4u;
        goto label_3484b4;
    }
    ctx->pc = 0x3484ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3484B4u);
        ctx->pc = 0x3484B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ACu;
        // 0x3484b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3484ACu, 0x3484B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3484B4u;
label_3484b4:
    // 0x3484b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3484b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3484b8:
    // 0x3484b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3484b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3484bc:
    // 0x3484bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3484bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3484c0:
    // 0x3484c0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3484c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3484c4:
    // 0x3484c4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3484c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3484c8:
    // 0x3484c8: 0xe0f809  jalr        $a3
label_3484cc:
    if (ctx->pc == 0x3484CCu) {
        ctx->pc = 0x3484CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484C8u;
        // 0x3484cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484D0u;
        goto label_3484d0;
    }
    ctx->pc = 0x3484C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3484D0u);
        ctx->pc = 0x3484CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484C8u;
        // 0x3484cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3484C8u, 0x3484D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3484D0u;
label_3484d0:
    // 0x3484d0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3484d4:
    if (ctx->pc == 0x3484D4u) {
        ctx->pc = 0x3484D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484D0u;
        // 0x3484d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484D8u;
        goto label_3484d8;
    }
    ctx->pc = 0x3484D0u;
    {
        const bool branch_taken_0x3484d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3484D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484D0u;
        // 0x3484d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3484d0) {
            ctx->pc = 0x348518u;
            goto label_348518;
        }
    }
    ctx->pc = 0x3484D8u;
label_3484d8:
    // 0x3484d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3484d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3484dc:
    // 0x3484dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3484dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3484e0:
    // 0x3484e0: 0x24a5fbc8  addiu       $a1, $a1, -0x438
    ctx->pc = 0x3484e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966216));
label_3484e4:
    // 0x3484e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3484e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3484e8:
    // 0x3484e8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3484e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3484ec:
    // 0x3484ec: 0x40f809  jalr        $v0
label_3484f0:
    if (ctx->pc == 0x3484F0u) {
        ctx->pc = 0x3484F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ECu;
        // 0x3484f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484F4u;
        goto label_3484f4;
    }
    ctx->pc = 0x3484ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3484F4u);
        ctx->pc = 0x3484F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ECu;
        // 0x3484f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3484ECu, 0x3484F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3484F4u;
label_3484f4:
    // 0x3484f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3484f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3484f8:
    // 0x3484f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3484f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3484fc:
    // 0x3484fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3484fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348500:
    // 0x348500: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x348500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_348504:
    // 0x348504: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x348504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_348508:
    // 0x348508: 0xe0f809  jalr        $a3
label_34850c:
    if (ctx->pc == 0x34850Cu) {
        ctx->pc = 0x34850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348508u;
        // 0x34850c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348510u;
        goto label_348510;
    }
    ctx->pc = 0x348508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x348510u);
        ctx->pc = 0x34850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348508u;
        // 0x34850c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348508u, 0x348510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348510u;
label_348510:
    // 0x348510: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x348510u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348514:
    // 0x348514: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x348514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348518:
    // 0x348518: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x348518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34851c:
    // 0x34851c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34851cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_348520:
    // 0x348520: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x348520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348524:
    // 0x348524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348528:
    // 0x348528: 0x3e00008  jr          $ra
label_34852c:
    if (ctx->pc == 0x34852Cu) {
        ctx->pc = 0x34852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348528u;
        // 0x34852c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348530u;
        goto label_348530;
    }
    ctx->pc = 0x348528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348528u;
        // 0x34852c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348530u;
label_348530:
    // 0x348530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348534:
    // 0x348534: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348538:
    // 0x348538: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34853c:
    // 0x34853c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34853cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348540:
    // 0x348540: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348544:
    // 0x348544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348548:
    // 0x348548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34854c:
    // 0x34854c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34854cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348550:
    // 0x348550: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x348550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_348554:
    // 0x348554: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x348554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_348558:
    // 0x348558: 0x40f809  jalr        $v0
label_34855c:
    if (ctx->pc == 0x34855Cu) {
        ctx->pc = 0x34855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348558u;
        // 0x34855c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348560u;
        goto label_348560;
    }
    ctx->pc = 0x348558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348560u);
        ctx->pc = 0x34855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348558u;
        // 0x34855c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348558u, 0x348560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348560u;
label_348560:
    // 0x348560: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_348564:
    if (ctx->pc == 0x348564u) {
        ctx->pc = 0x348564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348560u;
        // 0x348564: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348568u;
        goto label_348568;
    }
    ctx->pc = 0x348560u;
    {
        const bool branch_taken_0x348560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348560u;
        // 0x348564: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348560) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x348568u;
label_348568:
    // 0x348568: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34856c:
    // 0x34856c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x34856cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348570:
    // 0x348570: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348574:
    // 0x348574: 0x40f809  jalr        $v0
label_348578:
    if (ctx->pc == 0x348578u) {
        ctx->pc = 0x348578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348574u;
        // 0x348578: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34857Cu;
        goto label_34857c;
    }
    ctx->pc = 0x348574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34857Cu);
        ctx->pc = 0x348578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348574u;
        // 0x348578: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348574u, 0x34857Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34857Cu;
label_34857c:
    // 0x34857c: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
label_348580:
    if (ctx->pc == 0x348580u) {
        ctx->pc = 0x348580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34857Cu;
        // 0x348580: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348584u;
        goto label_348584;
    }
    ctx->pc = 0x34857Cu;
    {
        const bool branch_taken_0x34857c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34857Cu;
        // 0x348580: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34857c) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x348584u;
label_348584:
    // 0x348584: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348588:
    // 0x348588: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34858c:
    // 0x34858c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34858cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348590:
    // 0x348590: 0x40f809  jalr        $v0
label_348594:
    if (ctx->pc == 0x348594u) {
        ctx->pc = 0x348594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348590u;
        // 0x348594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348598u;
        goto label_348598;
    }
    ctx->pc = 0x348590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348598u);
        ctx->pc = 0x348594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348590u;
        // 0x348594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348590u, 0x348598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348598u;
label_348598:
    // 0x348598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x348598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34859c:
    // 0x34859c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34859cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3485a0:
    // 0x3485a0: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
label_3485a4:
    if (ctx->pc == 0x3485A4u) {
        ctx->pc = 0x3485A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485A0u;
        // 0x3485a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485A8u;
        goto label_3485a8;
    }
    ctx->pc = 0x3485A0u;
    {
        const bool branch_taken_0x3485a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3485A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485A0u;
        // 0x3485a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485a0) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485A8u;
label_3485a8:
    // 0x3485a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3485ac:
    // 0x3485ac: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3485acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3485b0:
    // 0x3485b0: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3485b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3485b4:
    // 0x3485b4: 0x40f809  jalr        $v0
label_3485b8:
    if (ctx->pc == 0x3485B8u) {
        ctx->pc = 0x3485B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485B4u;
        // 0x3485b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485BCu;
        goto label_3485bc;
    }
    ctx->pc = 0x3485B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3485BCu);
        ctx->pc = 0x3485B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485B4u;
        // 0x3485b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3485B4u, 0x3485BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3485BCu;
label_3485bc:
    // 0x3485bc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_3485c0:
    if (ctx->pc == 0x3485C0u) {
        ctx->pc = 0x3485C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485BCu;
        // 0x3485c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485C4u;
        goto label_3485c4;
    }
    ctx->pc = 0x3485BCu;
    {
        const bool branch_taken_0x3485bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3485C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485BCu;
        // 0x3485c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485bc) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485C4u;
label_3485c4:
    // 0x3485c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3485c8:
    // 0x3485c8: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x3485c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_3485cc:
    // 0x3485cc: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x3485ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_3485d0:
    // 0x3485d0: 0x40f809  jalr        $v0
label_3485d4:
    if (ctx->pc == 0x3485D4u) {
        ctx->pc = 0x3485D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D0u;
        // 0x3485d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485D8u;
        goto label_3485d8;
    }
    ctx->pc = 0x3485D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3485D8u);
        ctx->pc = 0x3485D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D0u;
        // 0x3485d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3485D0u, 0x3485D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3485D8u;
label_3485d8:
    // 0x3485d8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_3485dc:
    if (ctx->pc == 0x3485DCu) {
        ctx->pc = 0x3485DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D8u;
        // 0x3485dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485E0u;
        goto label_3485e0;
    }
    ctx->pc = 0x3485D8u;
    {
        const bool branch_taken_0x3485d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3485DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D8u;
        // 0x3485dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485d8) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485E0u;
label_3485e0:
    // 0x3485e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3485e4:
    // 0x3485e4: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x3485e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_3485e8:
    // 0x3485e8: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x3485e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_3485ec:
    // 0x3485ec: 0x40f809  jalr        $v0
label_3485f0:
    if (ctx->pc == 0x3485F0u) {
        ctx->pc = 0x3485F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485ECu;
        // 0x3485f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485F4u;
        goto label_3485f4;
    }
    ctx->pc = 0x3485ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3485F4u);
        ctx->pc = 0x3485F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485ECu;
        // 0x3485f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3485ECu, 0x3485F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3485F4u;
label_3485f4:
    // 0x3485f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3485f8:
    if (ctx->pc == 0x3485F8u) {
        ctx->pc = 0x3485F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485F4u;
        // 0x3485f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485FCu;
        goto label_3485fc;
    }
    ctx->pc = 0x3485F4u;
    {
        const bool branch_taken_0x3485f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3485F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485F4u;
        // 0x3485f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485f4) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485FCu;
label_3485fc:
    // 0x3485fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348600:
    // 0x348600: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348604:
    // 0x348604: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348608:
    // 0x348608: 0x40f809  jalr        $v0
label_34860c:
    if (ctx->pc == 0x34860Cu) {
        ctx->pc = 0x34860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348608u;
        // 0x34860c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348610u;
        goto label_348610;
    }
    ctx->pc = 0x348608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348610u);
        ctx->pc = 0x34860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348608u;
        // 0x34860c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348608u, 0x348610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348610u;
label_348610:
    // 0x348610: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x348610u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_348614:
    // 0x348614: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x348614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348618:
    // 0x348618: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x348618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34861c:
    // 0x34861c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34861cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_348620:
    // 0x348620: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x348620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348624:
    // 0x348624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348628:
    // 0x348628: 0x3e00008  jr          $ra
label_34862c:
    if (ctx->pc == 0x34862Cu) {
        ctx->pc = 0x34862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348628u;
        // 0x34862c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348630u;
        goto label_348630;
    }
    ctx->pc = 0x348628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348628u;
        // 0x34862c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348630u;
label_348630:
    // 0x348630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_348634:
    // 0x348634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348638:
    // 0x348638: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34863c:
    // 0x34863c: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x34863cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_348640:
    // 0x348640: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x348640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_348644:
    // 0x348644: 0x40f809  jalr        $v0
label_348648:
    if (ctx->pc == 0x348648u) {
        ctx->pc = 0x348648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348644u;
        // 0x348648: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34864Cu;
        goto label_34864c;
    }
    ctx->pc = 0x348644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34864Cu);
        ctx->pc = 0x348648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348644u;
        // 0x348648: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348644u, 0x34864Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34864Cu;
label_34864c:
    // 0x34864c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34864cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_348650:
    // 0x348650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348654:
    // 0x348654: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348658:
    // 0x348658: 0x3e00008  jr          $ra
label_34865c:
    if (ctx->pc == 0x34865Cu) {
        ctx->pc = 0x34865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348658u;
        // 0x34865c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348660u;
        goto label_348660;
    }
    ctx->pc = 0x348658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348658u;
        // 0x34865c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348660u;
label_348660:
    // 0x348660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_348664:
    // 0x348664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348668:
    // 0x348668: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34866c:
    // 0x34866c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34866cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348670:
    // 0x348670: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348674:
    // 0x348674: 0x40f809  jalr        $v0
label_348678:
    if (ctx->pc == 0x348678u) {
        ctx->pc = 0x348678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348674u;
        // 0x348678: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34867Cu;
        goto label_34867c;
    }
    ctx->pc = 0x348674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34867Cu);
        ctx->pc = 0x348678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348674u;
        // 0x348678: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348674u, 0x34867Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34867Cu;
label_34867c:
    // 0x34867c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34867cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348680:
    // 0x348680: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348684:
    // 0x348684: 0x3e00008  jr          $ra
label_348688:
    if (ctx->pc == 0x348688u) {
        ctx->pc = 0x348688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348684u;
        // 0x348688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34868Cu;
        goto label_34868c;
    }
    ctx->pc = 0x348684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348684u;
        // 0x348688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34868Cu;
label_34868c:
    // 0x34868c: 0x0  nop
    ctx->pc = 0x34868cu;
    // NOP
label_348690:
    // 0x348690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_348694:
    // 0x348694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348698:
    // 0x348698: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34869c:
    // 0x34869c: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x34869cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_3486a0:
    // 0x3486a0: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x3486a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_3486a4:
    // 0x3486a4: 0x40f809  jalr        $v0
label_3486a8:
    if (ctx->pc == 0x3486A8u) {
        ctx->pc = 0x3486A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486A4u;
        // 0x3486a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486ACu;
        goto label_3486ac;
    }
    ctx->pc = 0x3486A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3486ACu);
        ctx->pc = 0x3486A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486A4u;
        // 0x3486a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486A4u, 0x3486ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3486ACu;
label_3486ac:
    // 0x3486ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3486acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3486b0:
    // 0x3486b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3486b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3486b4:
    // 0x3486b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3486b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3486b8:
    // 0x3486b8: 0x3e00008  jr          $ra
label_3486bc:
    if (ctx->pc == 0x3486BCu) {
        ctx->pc = 0x3486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486B8u;
        // 0x3486bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486C0u;
        goto label_3486c0;
    }
    ctx->pc = 0x3486B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486B8u;
        // 0x3486bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3486C0u;
label_3486c0:
    // 0x3486c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3486c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3486c4:
    // 0x3486c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3486c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3486c8:
    // 0x3486c8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3486c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3486cc:
    // 0x3486cc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3486ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3486d0:
    // 0x3486d0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3486d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3486d4:
    // 0x3486d4: 0x40f809  jalr        $v0
label_3486d8:
    if (ctx->pc == 0x3486D8u) {
        ctx->pc = 0x3486D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486D4u;
        // 0x3486d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486DCu;
        goto label_3486dc;
    }
    ctx->pc = 0x3486D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3486DCu);
        ctx->pc = 0x3486D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486D4u;
        // 0x3486d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486D4u, 0x3486DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3486DCu;
label_3486dc:
    // 0x3486dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3486dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3486e0:
    // 0x3486e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3486e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3486e4:
    // 0x3486e4: 0x3e00008  jr          $ra
label_3486e8:
    if (ctx->pc == 0x3486E8u) {
        ctx->pc = 0x3486E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486E4u;
        // 0x3486e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486ECu;
        goto label_3486ec;
    }
    ctx->pc = 0x3486E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3486E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486E4u;
        // 0x3486e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3486ECu;
label_3486ec:
    // 0x3486ec: 0x0  nop
    ctx->pc = 0x3486ecu;
    // NOP
label_3486f0:
    // 0x3486f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3486f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3486f4:
    // 0x3486f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3486f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3486f8:
    // 0x3486f8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3486f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3486fc:
    // 0x3486fc: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3486fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_348700:
    // 0x348700: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x348700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_348704:
    // 0x348704: 0x40f809  jalr        $v0
label_348708:
    if (ctx->pc == 0x348708u) {
        ctx->pc = 0x348708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348704u;
        // 0x348708: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34870Cu;
        goto label_34870c;
    }
    ctx->pc = 0x348704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34870Cu);
        ctx->pc = 0x348708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348704u;
        // 0x348708: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348704u, 0x34870Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34870Cu;
label_34870c:
    // 0x34870c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_348710:
    // 0x348710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348714:
    // 0x348714: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348718:
    // 0x348718: 0x3e00008  jr          $ra
label_34871c:
    if (ctx->pc == 0x34871Cu) {
        ctx->pc = 0x34871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348718u;
        // 0x34871c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348720u;
        goto label_348720;
    }
    ctx->pc = 0x348718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348718u;
        // 0x34871c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348720u;
label_348720:
    // 0x348720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_348724:
    // 0x348724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348728:
    // 0x348728: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34872c:
    // 0x34872c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34872cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348730:
    // 0x348730: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348734:
    // 0x348734: 0x40f809  jalr        $v0
label_348738:
    if (ctx->pc == 0x348738u) {
        ctx->pc = 0x348738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348734u;
        // 0x348738: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34873Cu;
        goto label_34873c;
    }
    ctx->pc = 0x348734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34873Cu);
        ctx->pc = 0x348738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348734u;
        // 0x348738: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348734u, 0x34873Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34873Cu;
label_34873c:
    // 0x34873c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34873cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348740:
    // 0x348740: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348744:
    // 0x348744: 0x3e00008  jr          $ra
label_348748:
    if (ctx->pc == 0x348748u) {
        ctx->pc = 0x348748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348744u;
        // 0x348748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34874Cu;
        goto label_34874c;
    }
    ctx->pc = 0x348744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348744u;
        // 0x348748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34874Cu;
label_34874c:
    // 0x34874c: 0x0  nop
    ctx->pc = 0x34874cu;
    // NOP
label_348750:
    // 0x348750: 0x3e00008  jr          $ra
label_348754:
    if (ctx->pc == 0x348754u) {
        ctx->pc = 0x348754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348750u;
        // 0x348754: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348758u;
        goto label_348758;
    }
    ctx->pc = 0x348750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348750u;
        // 0x348754: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348758u;
label_348758:
    // 0x348758: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34875c:
    // 0x34875c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34875cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348760:
    // 0x348760: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348764:
    // 0x348764: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x348764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348768:
    // 0x348768: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34876c:
    // 0x34876c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34876cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348770:
    // 0x348770: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348774:
    // 0x348774: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348778:
    // 0x348778: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34877c:
    // 0x34877c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34877cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348780:
    // 0x348780: 0x40f809  jalr        $v0
label_348784:
    if (ctx->pc == 0x348784u) {
        ctx->pc = 0x348784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348780u;
        // 0x348784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348788u;
        goto label_348788;
    }
    ctx->pc = 0x348780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348788u);
        ctx->pc = 0x348784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348780u;
        // 0x348784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348780u, 0x348788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348788u;
label_348788:
    // 0x348788: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x348788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34878c:
    // 0x34878c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34878cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348790:
    // 0x348790: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_348794:
    if (ctx->pc == 0x348794u) {
        ctx->pc = 0x348794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348790u;
        // 0x348794: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348798u;
        goto label_348798;
    }
    ctx->pc = 0x348790u;
    {
        const bool branch_taken_0x348790 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x348794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348790u;
        // 0x348794: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348790) {
            ctx->pc = 0x3487B4u;
            goto label_3487b4;
        }
    }
    ctx->pc = 0x348798u;
label_348798:
    // 0x348798: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34879c:
    // 0x34879c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34879cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3487a0:
    // 0x3487a0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3487a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3487a4:
    // 0x3487a4: 0x40f809  jalr        $v0
label_3487a8:
    if (ctx->pc == 0x3487A8u) {
        ctx->pc = 0x3487A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487A4u;
        // 0x3487a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487ACu;
        goto label_3487ac;
    }
    ctx->pc = 0x3487A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3487ACu);
        ctx->pc = 0x3487A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487A4u;
        // 0x3487a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3487A4u, 0x3487ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3487ACu;
label_3487ac:
    // 0x3487ac: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3487acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3487b0:
    // 0x3487b0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3487b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3487b4:
    // 0x3487b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3487b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3487b8:
    // 0x3487b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3487b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3487bc:
    // 0x3487bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3487bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3487c0:
    // 0x3487c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3487c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3487c4:
    // 0x3487c4: 0x3e00008  jr          $ra
label_3487c8:
    if (ctx->pc == 0x3487C8u) {
        ctx->pc = 0x3487C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487C4u;
        // 0x3487c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487CCu;
        goto label_3487cc;
    }
    ctx->pc = 0x3487C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3487C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487C4u;
        // 0x3487c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3487C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3487CCu;
label_3487cc:
    // 0x3487cc: 0x0  nop
    ctx->pc = 0x3487ccu;
    // NOP
label_3487d0:
    // 0x3487d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3487d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3487d4:
    // 0x3487d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3487d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3487d8:
    // 0x3487d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3487d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3487dc:
    // 0x3487dc: 0xc115ad6  jal         func_456B58
label_3487e0:
    if (ctx->pc == 0x3487E0u) {
        ctx->pc = 0x3487E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487DCu;
        // 0x3487e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487E4u;
        goto label_3487e4;
    }
    ctx->pc = 0x3487DCu;
    SET_GPR_U32(ctx, 31, 0x3487E4u);
    ctx->pc = 0x3487E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3487DCu;
    // 0x3487e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3487DCu, 0x3487E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3487E4u;
label_3487e4:
    // 0x3487e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3487e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3487e8:
    // 0x3487e8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3487e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3487ec:
    // 0x3487ec: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3487ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3487f0:
    // 0x3487f0: 0xa0f809  jalr        $a1
label_3487f4:
    if (ctx->pc == 0x3487F4u) {
        ctx->pc = 0x3487F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487F0u;
        // 0x3487f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487F8u;
        goto label_3487f8;
    }
    ctx->pc = 0x3487F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3487F8u);
        ctx->pc = 0x3487F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487F0u;
        // 0x3487f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3487F0u, 0x3487F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3487F8u;
label_3487f8:
    // 0x3487f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3487f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3487fc:
    // 0x3487fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3487fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348800:
    // 0x348800: 0x24a5fbd8  addiu       $a1, $a1, -0x428
    ctx->pc = 0x348800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966232));
label_348804:
    // 0x348804: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348808:
    // 0x348808: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x348808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34880c:
    // 0x34880c: 0xc0f809  jalr        $a2
label_348810:
    if (ctx->pc == 0x348810u) {
        ctx->pc = 0x348810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34880Cu;
        // 0x348810: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348814u;
        goto label_348814;
    }
    ctx->pc = 0x34880Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x348814u);
        ctx->pc = 0x348810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34880Cu;
        // 0x348810: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34880Cu, 0x348814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348814u;
label_348814:
    // 0x348814: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x348814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348818:
    // 0x348818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34881c:
    // 0x34881c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34881cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348820:
    // 0x348820: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x348820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_348824:
    // 0x348824: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x348824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_348828:
    // 0x348828: 0xe0f809  jalr        $a3
label_34882c:
    if (ctx->pc == 0x34882Cu) {
        ctx->pc = 0x34882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348828u;
        // 0x34882c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348830u;
        goto label_348830;
    }
    ctx->pc = 0x348828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x348830u);
        ctx->pc = 0x34882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348828u;
        // 0x34882c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348828u, 0x348830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348830u;
label_348830:
    // 0x348830: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x348830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348834:
    // 0x348834: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348838:
    // 0x348838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34883c:
    // 0x34883c: 0x3e00008  jr          $ra
label_348840:
    if (ctx->pc == 0x348840u) {
        ctx->pc = 0x348840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34883Cu;
        // 0x348840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348844u;
        goto label_348844;
    }
    ctx->pc = 0x34883Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34883Cu;
        // 0x348840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34883Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348844u;
label_348844:
    // 0x348844: 0x0  nop
    ctx->pc = 0x348844u;
    // NOP
label_348848:
    // 0x348848: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34884c:
    // 0x34884c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348850:
    // 0x348850: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_348854:
    // 0x348854: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x348854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348858:
    // 0x348858: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34885c:
    // 0x34885c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34885cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348860:
    // 0x348860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348864:
    // 0x348864: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348868:
    // 0x348868: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_34886c:
    // 0x34886c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x34886cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348870:
    // 0x348870: 0x40f809  jalr        $v0
label_348874:
    if (ctx->pc == 0x348874u) {
        ctx->pc = 0x348874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348870u;
        // 0x348874: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348878u;
        goto label_348878;
    }
    ctx->pc = 0x348870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348878u);
        ctx->pc = 0x348874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348870u;
        // 0x348874: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348870u, 0x348878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348878u;
label_348878:
    // 0x348878: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_34887c:
    if (ctx->pc == 0x34887Cu) {
        ctx->pc = 0x34887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348878u;
        // 0x34887c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348880u;
        goto label_348880;
    }
    ctx->pc = 0x348878u;
    {
        const bool branch_taken_0x348878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348878u;
        // 0x34887c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348878) {
            ctx->pc = 0x3488DCu;
            goto label_3488dc;
        }
    }
    ctx->pc = 0x348880u;
label_348880:
    // 0x348880: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348884:
    // 0x348884: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_348888:
    // 0x348888: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x348888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34888c:
    // 0x34888c: 0x40f809  jalr        $v0
label_348890:
    if (ctx->pc == 0x348890u) {
        ctx->pc = 0x348890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34888Cu;
        // 0x348890: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348894u;
        goto label_348894;
    }
    ctx->pc = 0x34888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348894u);
        ctx->pc = 0x348890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34888Cu;
        // 0x348890: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34888Cu, 0x348894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348894u;
label_348894:
    // 0x348894: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x348894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348898:
    // 0x348898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x348898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34889c:
    // 0x34889c: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
label_3488a0:
    if (ctx->pc == 0x3488A0u) {
        ctx->pc = 0x3488A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34889Cu;
        // 0x3488a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488A4u;
        goto label_3488a4;
    }
    ctx->pc = 0x34889Cu;
    {
        const bool branch_taken_0x34889c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3488A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34889Cu;
        // 0x3488a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34889c) {
            ctx->pc = 0x3488DCu;
            goto label_3488dc;
        }
    }
    ctx->pc = 0x3488A4u;
label_3488a4:
    // 0x3488a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3488a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3488a8:
    // 0x3488a8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3488a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3488ac:
    // 0x3488ac: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3488acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3488b0:
    // 0x3488b0: 0x40f809  jalr        $v0
label_3488b4:
    if (ctx->pc == 0x3488B4u) {
        ctx->pc = 0x3488B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B0u;
        // 0x3488b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488B8u;
        goto label_3488b8;
    }
    ctx->pc = 0x3488B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3488B8u);
        ctx->pc = 0x3488B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B0u;
        // 0x3488b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3488B0u, 0x3488B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3488B8u;
label_3488b8:
    // 0x3488b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3488bc:
    if (ctx->pc == 0x3488BCu) {
        ctx->pc = 0x3488BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B8u;
        // 0x3488bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488C0u;
        goto label_3488c0;
    }
    ctx->pc = 0x3488B8u;
    {
        const bool branch_taken_0x3488b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3488BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B8u;
        // 0x3488bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3488b8) {
            ctx->pc = 0x3488DCu;
            goto label_3488dc;
        }
    }
    ctx->pc = 0x3488C0u;
label_3488c0:
    // 0x3488c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3488c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3488c4:
    // 0x3488c4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3488c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3488c8:
    // 0x3488c8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3488c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3488cc:
    // 0x3488cc: 0x40f809  jalr        $v0
label_3488d0:
    if (ctx->pc == 0x3488D0u) {
        ctx->pc = 0x3488D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488CCu;
        // 0x3488d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488D4u;
        goto label_3488d4;
    }
    ctx->pc = 0x3488CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3488D4u);
        ctx->pc = 0x3488D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488CCu;
        // 0x3488d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3488CCu, 0x3488D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3488D4u;
label_3488d4:
    // 0x3488d4: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3488d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3488d8:
    // 0x3488d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3488d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3488dc:
    // 0x3488dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3488dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3488e0:
    // 0x3488e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3488e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3488e4:
    // 0x3488e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3488e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3488e8:
    // 0x3488e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3488e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3488ec:
    // 0x3488ec: 0x3e00008  jr          $ra
label_3488f0:
    if (ctx->pc == 0x3488F0u) {
        ctx->pc = 0x3488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488ECu;
        // 0x3488f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488F4u;
        goto label_3488f4;
    }
    ctx->pc = 0x3488ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488ECu;
        // 0x3488f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3488ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3488F4u;
label_3488f4:
    // 0x3488f4: 0x0  nop
    ctx->pc = 0x3488f4u;
    // NOP
label_3488f8:
    // 0x3488f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3488f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3488fc:
    // 0x3488fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3488fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348900:
    // 0x348900: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_348904:
    // 0x348904: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x348904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_348908:
    // 0x348908: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x348908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34890c:
    // 0x34890c: 0x40f809  jalr        $v0
label_348910:
    if (ctx->pc == 0x348910u) {
        ctx->pc = 0x348910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34890Cu;
        // 0x348910: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348914u;
        goto label_348914;
    }
    ctx->pc = 0x34890Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348914u);
        ctx->pc = 0x348910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34890Cu;
        // 0x348910: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34890Cu, 0x348914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348914u;
label_348914:
    // 0x348914: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x348914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_348918:
    // 0x348918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34891c:
    // 0x34891c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x34891cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348920:
    // 0x348920: 0x3e00008  jr          $ra
label_348924:
    if (ctx->pc == 0x348924u) {
        ctx->pc = 0x348924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348920u;
        // 0x348924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348928u;
        goto label_348928;
    }
    ctx->pc = 0x348920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348920u;
        // 0x348924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348928u;
label_348928:
    // 0x348928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34892c:
    // 0x34892c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348930:
    // 0x348930: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_348934:
    // 0x348934: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348938:
    // 0x348938: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34893c:
    // 0x34893c: 0x40f809  jalr        $v0
label_348940:
    if (ctx->pc == 0x348940u) {
        ctx->pc = 0x348940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34893Cu;
        // 0x348940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348944u;
        goto label_348944;
    }
    ctx->pc = 0x34893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348944u);
        ctx->pc = 0x348940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34893Cu;
        // 0x348940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34893Cu, 0x348944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348944u;
label_348944:
    // 0x348944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348948:
    // 0x348948: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34894c:
    // 0x34894c: 0x3e00008  jr          $ra
label_348950:
    if (ctx->pc == 0x348950u) {
        ctx->pc = 0x348950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34894Cu;
        // 0x348950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348954u;
        goto label_348954;
    }
    ctx->pc = 0x34894Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34894Cu;
        // 0x348950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34894Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348954u;
label_348954:
    // 0x348954: 0x0  nop
    ctx->pc = 0x348954u;
    // NOP
label_348958:
    // 0x348958: 0x3e00008  jr          $ra
label_34895c:
    if (ctx->pc == 0x34895Cu) {
        ctx->pc = 0x34895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348958u;
        // 0x34895c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348960u;
        goto label_348960;
    }
    ctx->pc = 0x348958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348958u;
        // 0x34895c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348960u;
label_348960:
    // 0x348960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348964:
    // 0x348964: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348968:
    // 0x348968: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34896c:
    // 0x34896c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34896cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348970:
    // 0x348970: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348974:
    // 0x348974: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348978:
    // 0x348978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34897c:
    // 0x34897c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34897cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348980:
    // 0x348980: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348984:
    // 0x348984: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348988:
    // 0x348988: 0x40f809  jalr        $v0
label_34898c:
    if (ctx->pc == 0x34898Cu) {
        ctx->pc = 0x34898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348988u;
        // 0x34898c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348990u;
        goto label_348990;
    }
    ctx->pc = 0x348988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348990u);
        ctx->pc = 0x34898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348988u;
        // 0x34898c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348988u, 0x348990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348990u;
label_348990:
    // 0x348990: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_348994:
    if (ctx->pc == 0x348994u) {
        ctx->pc = 0x348994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348990u;
        // 0x348994: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348998u;
        goto label_348998;
    }
    ctx->pc = 0x348990u;
    {
        const bool branch_taken_0x348990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348990u;
        // 0x348994: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348990) {
            ctx->pc = 0x3489D8u;
            goto label_3489d8;
        }
    }
    ctx->pc = 0x348998u;
label_348998:
    // 0x348998: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34899c:
    // 0x34899c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34899cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3489a0:
    // 0x3489a0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3489a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3489a4:
    // 0x3489a4: 0x40f809  jalr        $v0
label_3489a8:
    if (ctx->pc == 0x3489A8u) {
        ctx->pc = 0x3489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489A4u;
        // 0x3489a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489ACu;
        goto label_3489ac;
    }
    ctx->pc = 0x3489A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3489ACu);
        ctx->pc = 0x3489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489A4u;
        // 0x3489a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3489A4u, 0x3489ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3489ACu;
label_3489ac:
    // 0x3489ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3489acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3489b0:
    // 0x3489b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3489b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3489b4:
    // 0x3489b4: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3489b8:
    if (ctx->pc == 0x3489B8u) {
        ctx->pc = 0x3489B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489B4u;
        // 0x3489b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489BCu;
        goto label_3489bc;
    }
    ctx->pc = 0x3489B4u;
    {
        const bool branch_taken_0x3489b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3489B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489B4u;
        // 0x3489b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3489b4) {
            ctx->pc = 0x3489D8u;
            goto label_3489d8;
        }
    }
    ctx->pc = 0x3489BCu;
label_3489bc:
    // 0x3489bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3489bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3489c0:
    // 0x3489c0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3489c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3489c4:
    // 0x3489c4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3489c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3489c8:
    // 0x3489c8: 0x40f809  jalr        $v0
label_3489cc:
    if (ctx->pc == 0x3489CCu) {
        ctx->pc = 0x3489CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489C8u;
        // 0x3489cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489D0u;
        goto label_3489d0;
    }
    ctx->pc = 0x3489C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3489D0u);
        ctx->pc = 0x3489CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489C8u;
        // 0x3489cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3489C8u, 0x3489D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3489D0u;
label_3489d0:
    // 0x3489d0: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3489d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3489d4:
    // 0x3489d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3489d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3489d8:
    // 0x3489d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3489d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3489dc:
    // 0x3489dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3489dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3489e0:
    // 0x3489e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3489e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3489e4:
    // 0x3489e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3489e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3489e8:
    // 0x3489e8: 0x3e00008  jr          $ra
label_3489ec:
    if (ctx->pc == 0x3489ECu) {
        ctx->pc = 0x3489ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489E8u;
        // 0x3489ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3489F0u;
        goto label_fallthrough_0x3489e8;
    }
    ctx->pc = 0x3489E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3489ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3489E8u;
        // 0x3489ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3489E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3489e8:
    ctx->pc = 0x3489F0u;
}
