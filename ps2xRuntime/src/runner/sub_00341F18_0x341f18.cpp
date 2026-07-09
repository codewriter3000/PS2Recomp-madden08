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

// Function: sub_00341F18
// Address: 0x341f18 - 0x342ab8
void sub_00341F18_0x341f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00341F18_0x341f18");
#endif

    switch (ctx->pc) {
        case 0x341f18u: goto label_341f18;
        case 0x341f1cu: goto label_341f1c;
        case 0x341f20u: goto label_341f20;
        case 0x341f24u: goto label_341f24;
        case 0x341f28u: goto label_341f28;
        case 0x341f2cu: goto label_341f2c;
        case 0x341f30u: goto label_341f30;
        case 0x341f34u: goto label_341f34;
        case 0x341f38u: goto label_341f38;
        case 0x341f3cu: goto label_341f3c;
        case 0x341f40u: goto label_341f40;
        case 0x341f44u: goto label_341f44;
        case 0x341f48u: goto label_341f48;
        case 0x341f4cu: goto label_341f4c;
        case 0x341f50u: goto label_341f50;
        case 0x341f54u: goto label_341f54;
        case 0x341f58u: goto label_341f58;
        case 0x341f5cu: goto label_341f5c;
        case 0x341f60u: goto label_341f60;
        case 0x341f64u: goto label_341f64;
        case 0x341f68u: goto label_341f68;
        case 0x341f6cu: goto label_341f6c;
        case 0x341f70u: goto label_341f70;
        case 0x341f74u: goto label_341f74;
        case 0x341f78u: goto label_341f78;
        case 0x341f7cu: goto label_341f7c;
        case 0x341f80u: goto label_341f80;
        case 0x341f84u: goto label_341f84;
        case 0x341f88u: goto label_341f88;
        case 0x341f8cu: goto label_341f8c;
        case 0x341f90u: goto label_341f90;
        case 0x341f94u: goto label_341f94;
        case 0x341f98u: goto label_341f98;
        case 0x341f9cu: goto label_341f9c;
        case 0x341fa0u: goto label_341fa0;
        case 0x341fa4u: goto label_341fa4;
        case 0x341fa8u: goto label_341fa8;
        case 0x341facu: goto label_341fac;
        case 0x341fb0u: goto label_341fb0;
        case 0x341fb4u: goto label_341fb4;
        case 0x341fb8u: goto label_341fb8;
        case 0x341fbcu: goto label_341fbc;
        case 0x341fc0u: goto label_341fc0;
        case 0x341fc4u: goto label_341fc4;
        case 0x341fc8u: goto label_341fc8;
        case 0x341fccu: goto label_341fcc;
        case 0x341fd0u: goto label_341fd0;
        case 0x341fd4u: goto label_341fd4;
        case 0x341fd8u: goto label_341fd8;
        case 0x341fdcu: goto label_341fdc;
        case 0x341fe0u: goto label_341fe0;
        case 0x341fe4u: goto label_341fe4;
        case 0x341fe8u: goto label_341fe8;
        case 0x341fecu: goto label_341fec;
        case 0x341ff0u: goto label_341ff0;
        case 0x341ff4u: goto label_341ff4;
        case 0x341ff8u: goto label_341ff8;
        case 0x341ffcu: goto label_341ffc;
        case 0x342000u: goto label_342000;
        case 0x342004u: goto label_342004;
        case 0x342008u: goto label_342008;
        case 0x34200cu: goto label_34200c;
        case 0x342010u: goto label_342010;
        case 0x342014u: goto label_342014;
        case 0x342018u: goto label_342018;
        case 0x34201cu: goto label_34201c;
        case 0x342020u: goto label_342020;
        case 0x342024u: goto label_342024;
        case 0x342028u: goto label_342028;
        case 0x34202cu: goto label_34202c;
        case 0x342030u: goto label_342030;
        case 0x342034u: goto label_342034;
        case 0x342038u: goto label_342038;
        case 0x34203cu: goto label_34203c;
        case 0x342040u: goto label_342040;
        case 0x342044u: goto label_342044;
        case 0x342048u: goto label_342048;
        case 0x34204cu: goto label_34204c;
        case 0x342050u: goto label_342050;
        case 0x342054u: goto label_342054;
        case 0x342058u: goto label_342058;
        case 0x34205cu: goto label_34205c;
        case 0x342060u: goto label_342060;
        case 0x342064u: goto label_342064;
        case 0x342068u: goto label_342068;
        case 0x34206cu: goto label_34206c;
        case 0x342070u: goto label_342070;
        case 0x342074u: goto label_342074;
        case 0x342078u: goto label_342078;
        case 0x34207cu: goto label_34207c;
        case 0x342080u: goto label_342080;
        case 0x342084u: goto label_342084;
        case 0x342088u: goto label_342088;
        case 0x34208cu: goto label_34208c;
        case 0x342090u: goto label_342090;
        case 0x342094u: goto label_342094;
        case 0x342098u: goto label_342098;
        case 0x34209cu: goto label_34209c;
        case 0x3420a0u: goto label_3420a0;
        case 0x3420a4u: goto label_3420a4;
        case 0x3420a8u: goto label_3420a8;
        case 0x3420acu: goto label_3420ac;
        case 0x3420b0u: goto label_3420b0;
        case 0x3420b4u: goto label_3420b4;
        case 0x3420b8u: goto label_3420b8;
        case 0x3420bcu: goto label_3420bc;
        case 0x3420c0u: goto label_3420c0;
        case 0x3420c4u: goto label_3420c4;
        case 0x3420c8u: goto label_3420c8;
        case 0x3420ccu: goto label_3420cc;
        case 0x3420d0u: goto label_3420d0;
        case 0x3420d4u: goto label_3420d4;
        case 0x3420d8u: goto label_3420d8;
        case 0x3420dcu: goto label_3420dc;
        case 0x3420e0u: goto label_3420e0;
        case 0x3420e4u: goto label_3420e4;
        case 0x3420e8u: goto label_3420e8;
        case 0x3420ecu: goto label_3420ec;
        case 0x3420f0u: goto label_3420f0;
        case 0x3420f4u: goto label_3420f4;
        case 0x3420f8u: goto label_3420f8;
        case 0x3420fcu: goto label_3420fc;
        case 0x342100u: goto label_342100;
        case 0x342104u: goto label_342104;
        case 0x342108u: goto label_342108;
        case 0x34210cu: goto label_34210c;
        case 0x342110u: goto label_342110;
        case 0x342114u: goto label_342114;
        case 0x342118u: goto label_342118;
        case 0x34211cu: goto label_34211c;
        case 0x342120u: goto label_342120;
        case 0x342124u: goto label_342124;
        case 0x342128u: goto label_342128;
        case 0x34212cu: goto label_34212c;
        case 0x342130u: goto label_342130;
        case 0x342134u: goto label_342134;
        case 0x342138u: goto label_342138;
        case 0x34213cu: goto label_34213c;
        case 0x342140u: goto label_342140;
        case 0x342144u: goto label_342144;
        case 0x342148u: goto label_342148;
        case 0x34214cu: goto label_34214c;
        case 0x342150u: goto label_342150;
        case 0x342154u: goto label_342154;
        case 0x342158u: goto label_342158;
        case 0x34215cu: goto label_34215c;
        case 0x342160u: goto label_342160;
        case 0x342164u: goto label_342164;
        case 0x342168u: goto label_342168;
        case 0x34216cu: goto label_34216c;
        case 0x342170u: goto label_342170;
        case 0x342174u: goto label_342174;
        case 0x342178u: goto label_342178;
        case 0x34217cu: goto label_34217c;
        case 0x342180u: goto label_342180;
        case 0x342184u: goto label_342184;
        case 0x342188u: goto label_342188;
        case 0x34218cu: goto label_34218c;
        case 0x342190u: goto label_342190;
        case 0x342194u: goto label_342194;
        case 0x342198u: goto label_342198;
        case 0x34219cu: goto label_34219c;
        case 0x3421a0u: goto label_3421a0;
        case 0x3421a4u: goto label_3421a4;
        case 0x3421a8u: goto label_3421a8;
        case 0x3421acu: goto label_3421ac;
        case 0x3421b0u: goto label_3421b0;
        case 0x3421b4u: goto label_3421b4;
        case 0x3421b8u: goto label_3421b8;
        case 0x3421bcu: goto label_3421bc;
        case 0x3421c0u: goto label_3421c0;
        case 0x3421c4u: goto label_3421c4;
        case 0x3421c8u: goto label_3421c8;
        case 0x3421ccu: goto label_3421cc;
        case 0x3421d0u: goto label_3421d0;
        case 0x3421d4u: goto label_3421d4;
        case 0x3421d8u: goto label_3421d8;
        case 0x3421dcu: goto label_3421dc;
        case 0x3421e0u: goto label_3421e0;
        case 0x3421e4u: goto label_3421e4;
        case 0x3421e8u: goto label_3421e8;
        case 0x3421ecu: goto label_3421ec;
        case 0x3421f0u: goto label_3421f0;
        case 0x3421f4u: goto label_3421f4;
        case 0x3421f8u: goto label_3421f8;
        case 0x3421fcu: goto label_3421fc;
        case 0x342200u: goto label_342200;
        case 0x342204u: goto label_342204;
        case 0x342208u: goto label_342208;
        case 0x34220cu: goto label_34220c;
        case 0x342210u: goto label_342210;
        case 0x342214u: goto label_342214;
        case 0x342218u: goto label_342218;
        case 0x34221cu: goto label_34221c;
        case 0x342220u: goto label_342220;
        case 0x342224u: goto label_342224;
        case 0x342228u: goto label_342228;
        case 0x34222cu: goto label_34222c;
        case 0x342230u: goto label_342230;
        case 0x342234u: goto label_342234;
        case 0x342238u: goto label_342238;
        case 0x34223cu: goto label_34223c;
        case 0x342240u: goto label_342240;
        case 0x342244u: goto label_342244;
        case 0x342248u: goto label_342248;
        case 0x34224cu: goto label_34224c;
        case 0x342250u: goto label_342250;
        case 0x342254u: goto label_342254;
        case 0x342258u: goto label_342258;
        case 0x34225cu: goto label_34225c;
        case 0x342260u: goto label_342260;
        case 0x342264u: goto label_342264;
        case 0x342268u: goto label_342268;
        case 0x34226cu: goto label_34226c;
        case 0x342270u: goto label_342270;
        case 0x342274u: goto label_342274;
        case 0x342278u: goto label_342278;
        case 0x34227cu: goto label_34227c;
        case 0x342280u: goto label_342280;
        case 0x342284u: goto label_342284;
        case 0x342288u: goto label_342288;
        case 0x34228cu: goto label_34228c;
        case 0x342290u: goto label_342290;
        case 0x342294u: goto label_342294;
        case 0x342298u: goto label_342298;
        case 0x34229cu: goto label_34229c;
        case 0x3422a0u: goto label_3422a0;
        case 0x3422a4u: goto label_3422a4;
        case 0x3422a8u: goto label_3422a8;
        case 0x3422acu: goto label_3422ac;
        case 0x3422b0u: goto label_3422b0;
        case 0x3422b4u: goto label_3422b4;
        case 0x3422b8u: goto label_3422b8;
        case 0x3422bcu: goto label_3422bc;
        case 0x3422c0u: goto label_3422c0;
        case 0x3422c4u: goto label_3422c4;
        case 0x3422c8u: goto label_3422c8;
        case 0x3422ccu: goto label_3422cc;
        case 0x3422d0u: goto label_3422d0;
        case 0x3422d4u: goto label_3422d4;
        case 0x3422d8u: goto label_3422d8;
        case 0x3422dcu: goto label_3422dc;
        case 0x3422e0u: goto label_3422e0;
        case 0x3422e4u: goto label_3422e4;
        case 0x3422e8u: goto label_3422e8;
        case 0x3422ecu: goto label_3422ec;
        case 0x3422f0u: goto label_3422f0;
        case 0x3422f4u: goto label_3422f4;
        case 0x3422f8u: goto label_3422f8;
        case 0x3422fcu: goto label_3422fc;
        case 0x342300u: goto label_342300;
        case 0x342304u: goto label_342304;
        case 0x342308u: goto label_342308;
        case 0x34230cu: goto label_34230c;
        case 0x342310u: goto label_342310;
        case 0x342314u: goto label_342314;
        case 0x342318u: goto label_342318;
        case 0x34231cu: goto label_34231c;
        case 0x342320u: goto label_342320;
        case 0x342324u: goto label_342324;
        case 0x342328u: goto label_342328;
        case 0x34232cu: goto label_34232c;
        case 0x342330u: goto label_342330;
        case 0x342334u: goto label_342334;
        case 0x342338u: goto label_342338;
        case 0x34233cu: goto label_34233c;
        case 0x342340u: goto label_342340;
        case 0x342344u: goto label_342344;
        case 0x342348u: goto label_342348;
        case 0x34234cu: goto label_34234c;
        case 0x342350u: goto label_342350;
        case 0x342354u: goto label_342354;
        case 0x342358u: goto label_342358;
        case 0x34235cu: goto label_34235c;
        case 0x342360u: goto label_342360;
        case 0x342364u: goto label_342364;
        case 0x342368u: goto label_342368;
        case 0x34236cu: goto label_34236c;
        case 0x342370u: goto label_342370;
        case 0x342374u: goto label_342374;
        case 0x342378u: goto label_342378;
        case 0x34237cu: goto label_34237c;
        case 0x342380u: goto label_342380;
        case 0x342384u: goto label_342384;
        case 0x342388u: goto label_342388;
        case 0x34238cu: goto label_34238c;
        case 0x342390u: goto label_342390;
        case 0x342394u: goto label_342394;
        case 0x342398u: goto label_342398;
        case 0x34239cu: goto label_34239c;
        case 0x3423a0u: goto label_3423a0;
        case 0x3423a4u: goto label_3423a4;
        case 0x3423a8u: goto label_3423a8;
        case 0x3423acu: goto label_3423ac;
        case 0x3423b0u: goto label_3423b0;
        case 0x3423b4u: goto label_3423b4;
        case 0x3423b8u: goto label_3423b8;
        case 0x3423bcu: goto label_3423bc;
        case 0x3423c0u: goto label_3423c0;
        case 0x3423c4u: goto label_3423c4;
        case 0x3423c8u: goto label_3423c8;
        case 0x3423ccu: goto label_3423cc;
        case 0x3423d0u: goto label_3423d0;
        case 0x3423d4u: goto label_3423d4;
        case 0x3423d8u: goto label_3423d8;
        case 0x3423dcu: goto label_3423dc;
        case 0x3423e0u: goto label_3423e0;
        case 0x3423e4u: goto label_3423e4;
        case 0x3423e8u: goto label_3423e8;
        case 0x3423ecu: goto label_3423ec;
        case 0x3423f0u: goto label_3423f0;
        case 0x3423f4u: goto label_3423f4;
        case 0x3423f8u: goto label_3423f8;
        case 0x3423fcu: goto label_3423fc;
        case 0x342400u: goto label_342400;
        case 0x342404u: goto label_342404;
        case 0x342408u: goto label_342408;
        case 0x34240cu: goto label_34240c;
        case 0x342410u: goto label_342410;
        case 0x342414u: goto label_342414;
        case 0x342418u: goto label_342418;
        case 0x34241cu: goto label_34241c;
        case 0x342420u: goto label_342420;
        case 0x342424u: goto label_342424;
        case 0x342428u: goto label_342428;
        case 0x34242cu: goto label_34242c;
        case 0x342430u: goto label_342430;
        case 0x342434u: goto label_342434;
        case 0x342438u: goto label_342438;
        case 0x34243cu: goto label_34243c;
        case 0x342440u: goto label_342440;
        case 0x342444u: goto label_342444;
        case 0x342448u: goto label_342448;
        case 0x34244cu: goto label_34244c;
        case 0x342450u: goto label_342450;
        case 0x342454u: goto label_342454;
        case 0x342458u: goto label_342458;
        case 0x34245cu: goto label_34245c;
        case 0x342460u: goto label_342460;
        case 0x342464u: goto label_342464;
        case 0x342468u: goto label_342468;
        case 0x34246cu: goto label_34246c;
        case 0x342470u: goto label_342470;
        case 0x342474u: goto label_342474;
        case 0x342478u: goto label_342478;
        case 0x34247cu: goto label_34247c;
        case 0x342480u: goto label_342480;
        case 0x342484u: goto label_342484;
        case 0x342488u: goto label_342488;
        case 0x34248cu: goto label_34248c;
        case 0x342490u: goto label_342490;
        case 0x342494u: goto label_342494;
        case 0x342498u: goto label_342498;
        case 0x34249cu: goto label_34249c;
        case 0x3424a0u: goto label_3424a0;
        case 0x3424a4u: goto label_3424a4;
        case 0x3424a8u: goto label_3424a8;
        case 0x3424acu: goto label_3424ac;
        case 0x3424b0u: goto label_3424b0;
        case 0x3424b4u: goto label_3424b4;
        case 0x3424b8u: goto label_3424b8;
        case 0x3424bcu: goto label_3424bc;
        case 0x3424c0u: goto label_3424c0;
        case 0x3424c4u: goto label_3424c4;
        case 0x3424c8u: goto label_3424c8;
        case 0x3424ccu: goto label_3424cc;
        case 0x3424d0u: goto label_3424d0;
        case 0x3424d4u: goto label_3424d4;
        case 0x3424d8u: goto label_3424d8;
        case 0x3424dcu: goto label_3424dc;
        case 0x3424e0u: goto label_3424e0;
        case 0x3424e4u: goto label_3424e4;
        case 0x3424e8u: goto label_3424e8;
        case 0x3424ecu: goto label_3424ec;
        case 0x3424f0u: goto label_3424f0;
        case 0x3424f4u: goto label_3424f4;
        case 0x3424f8u: goto label_3424f8;
        case 0x3424fcu: goto label_3424fc;
        case 0x342500u: goto label_342500;
        case 0x342504u: goto label_342504;
        case 0x342508u: goto label_342508;
        case 0x34250cu: goto label_34250c;
        case 0x342510u: goto label_342510;
        case 0x342514u: goto label_342514;
        case 0x342518u: goto label_342518;
        case 0x34251cu: goto label_34251c;
        case 0x342520u: goto label_342520;
        case 0x342524u: goto label_342524;
        case 0x342528u: goto label_342528;
        case 0x34252cu: goto label_34252c;
        case 0x342530u: goto label_342530;
        case 0x342534u: goto label_342534;
        case 0x342538u: goto label_342538;
        case 0x34253cu: goto label_34253c;
        case 0x342540u: goto label_342540;
        case 0x342544u: goto label_342544;
        case 0x342548u: goto label_342548;
        case 0x34254cu: goto label_34254c;
        case 0x342550u: goto label_342550;
        case 0x342554u: goto label_342554;
        case 0x342558u: goto label_342558;
        case 0x34255cu: goto label_34255c;
        case 0x342560u: goto label_342560;
        case 0x342564u: goto label_342564;
        case 0x342568u: goto label_342568;
        case 0x34256cu: goto label_34256c;
        case 0x342570u: goto label_342570;
        case 0x342574u: goto label_342574;
        case 0x342578u: goto label_342578;
        case 0x34257cu: goto label_34257c;
        case 0x342580u: goto label_342580;
        case 0x342584u: goto label_342584;
        case 0x342588u: goto label_342588;
        case 0x34258cu: goto label_34258c;
        case 0x342590u: goto label_342590;
        case 0x342594u: goto label_342594;
        case 0x342598u: goto label_342598;
        case 0x34259cu: goto label_34259c;
        case 0x3425a0u: goto label_3425a0;
        case 0x3425a4u: goto label_3425a4;
        case 0x3425a8u: goto label_3425a8;
        case 0x3425acu: goto label_3425ac;
        case 0x3425b0u: goto label_3425b0;
        case 0x3425b4u: goto label_3425b4;
        case 0x3425b8u: goto label_3425b8;
        case 0x3425bcu: goto label_3425bc;
        case 0x3425c0u: goto label_3425c0;
        case 0x3425c4u: goto label_3425c4;
        case 0x3425c8u: goto label_3425c8;
        case 0x3425ccu: goto label_3425cc;
        case 0x3425d0u: goto label_3425d0;
        case 0x3425d4u: goto label_3425d4;
        case 0x3425d8u: goto label_3425d8;
        case 0x3425dcu: goto label_3425dc;
        case 0x3425e0u: goto label_3425e0;
        case 0x3425e4u: goto label_3425e4;
        case 0x3425e8u: goto label_3425e8;
        case 0x3425ecu: goto label_3425ec;
        case 0x3425f0u: goto label_3425f0;
        case 0x3425f4u: goto label_3425f4;
        case 0x3425f8u: goto label_3425f8;
        case 0x3425fcu: goto label_3425fc;
        case 0x342600u: goto label_342600;
        case 0x342604u: goto label_342604;
        case 0x342608u: goto label_342608;
        case 0x34260cu: goto label_34260c;
        case 0x342610u: goto label_342610;
        case 0x342614u: goto label_342614;
        case 0x342618u: goto label_342618;
        case 0x34261cu: goto label_34261c;
        case 0x342620u: goto label_342620;
        case 0x342624u: goto label_342624;
        case 0x342628u: goto label_342628;
        case 0x34262cu: goto label_34262c;
        case 0x342630u: goto label_342630;
        case 0x342634u: goto label_342634;
        case 0x342638u: goto label_342638;
        case 0x34263cu: goto label_34263c;
        case 0x342640u: goto label_342640;
        case 0x342644u: goto label_342644;
        case 0x342648u: goto label_342648;
        case 0x34264cu: goto label_34264c;
        case 0x342650u: goto label_342650;
        case 0x342654u: goto label_342654;
        case 0x342658u: goto label_342658;
        case 0x34265cu: goto label_34265c;
        case 0x342660u: goto label_342660;
        case 0x342664u: goto label_342664;
        case 0x342668u: goto label_342668;
        case 0x34266cu: goto label_34266c;
        case 0x342670u: goto label_342670;
        case 0x342674u: goto label_342674;
        case 0x342678u: goto label_342678;
        case 0x34267cu: goto label_34267c;
        case 0x342680u: goto label_342680;
        case 0x342684u: goto label_342684;
        case 0x342688u: goto label_342688;
        case 0x34268cu: goto label_34268c;
        case 0x342690u: goto label_342690;
        case 0x342694u: goto label_342694;
        case 0x342698u: goto label_342698;
        case 0x34269cu: goto label_34269c;
        case 0x3426a0u: goto label_3426a0;
        case 0x3426a4u: goto label_3426a4;
        case 0x3426a8u: goto label_3426a8;
        case 0x3426acu: goto label_3426ac;
        case 0x3426b0u: goto label_3426b0;
        case 0x3426b4u: goto label_3426b4;
        case 0x3426b8u: goto label_3426b8;
        case 0x3426bcu: goto label_3426bc;
        case 0x3426c0u: goto label_3426c0;
        case 0x3426c4u: goto label_3426c4;
        case 0x3426c8u: goto label_3426c8;
        case 0x3426ccu: goto label_3426cc;
        case 0x3426d0u: goto label_3426d0;
        case 0x3426d4u: goto label_3426d4;
        case 0x3426d8u: goto label_3426d8;
        case 0x3426dcu: goto label_3426dc;
        case 0x3426e0u: goto label_3426e0;
        case 0x3426e4u: goto label_3426e4;
        case 0x3426e8u: goto label_3426e8;
        case 0x3426ecu: goto label_3426ec;
        case 0x3426f0u: goto label_3426f0;
        case 0x3426f4u: goto label_3426f4;
        case 0x3426f8u: goto label_3426f8;
        case 0x3426fcu: goto label_3426fc;
        case 0x342700u: goto label_342700;
        case 0x342704u: goto label_342704;
        case 0x342708u: goto label_342708;
        case 0x34270cu: goto label_34270c;
        case 0x342710u: goto label_342710;
        case 0x342714u: goto label_342714;
        case 0x342718u: goto label_342718;
        case 0x34271cu: goto label_34271c;
        case 0x342720u: goto label_342720;
        case 0x342724u: goto label_342724;
        case 0x342728u: goto label_342728;
        case 0x34272cu: goto label_34272c;
        case 0x342730u: goto label_342730;
        case 0x342734u: goto label_342734;
        case 0x342738u: goto label_342738;
        case 0x34273cu: goto label_34273c;
        case 0x342740u: goto label_342740;
        case 0x342744u: goto label_342744;
        case 0x342748u: goto label_342748;
        case 0x34274cu: goto label_34274c;
        case 0x342750u: goto label_342750;
        case 0x342754u: goto label_342754;
        case 0x342758u: goto label_342758;
        case 0x34275cu: goto label_34275c;
        case 0x342760u: goto label_342760;
        case 0x342764u: goto label_342764;
        case 0x342768u: goto label_342768;
        case 0x34276cu: goto label_34276c;
        case 0x342770u: goto label_342770;
        case 0x342774u: goto label_342774;
        case 0x342778u: goto label_342778;
        case 0x34277cu: goto label_34277c;
        case 0x342780u: goto label_342780;
        case 0x342784u: goto label_342784;
        case 0x342788u: goto label_342788;
        case 0x34278cu: goto label_34278c;
        case 0x342790u: goto label_342790;
        case 0x342794u: goto label_342794;
        case 0x342798u: goto label_342798;
        case 0x34279cu: goto label_34279c;
        case 0x3427a0u: goto label_3427a0;
        case 0x3427a4u: goto label_3427a4;
        case 0x3427a8u: goto label_3427a8;
        case 0x3427acu: goto label_3427ac;
        case 0x3427b0u: goto label_3427b0;
        case 0x3427b4u: goto label_3427b4;
        case 0x3427b8u: goto label_3427b8;
        case 0x3427bcu: goto label_3427bc;
        case 0x3427c0u: goto label_3427c0;
        case 0x3427c4u: goto label_3427c4;
        case 0x3427c8u: goto label_3427c8;
        case 0x3427ccu: goto label_3427cc;
        case 0x3427d0u: goto label_3427d0;
        case 0x3427d4u: goto label_3427d4;
        case 0x3427d8u: goto label_3427d8;
        case 0x3427dcu: goto label_3427dc;
        case 0x3427e0u: goto label_3427e0;
        case 0x3427e4u: goto label_3427e4;
        case 0x3427e8u: goto label_3427e8;
        case 0x3427ecu: goto label_3427ec;
        case 0x3427f0u: goto label_3427f0;
        case 0x3427f4u: goto label_3427f4;
        case 0x3427f8u: goto label_3427f8;
        case 0x3427fcu: goto label_3427fc;
        case 0x342800u: goto label_342800;
        case 0x342804u: goto label_342804;
        case 0x342808u: goto label_342808;
        case 0x34280cu: goto label_34280c;
        case 0x342810u: goto label_342810;
        case 0x342814u: goto label_342814;
        case 0x342818u: goto label_342818;
        case 0x34281cu: goto label_34281c;
        case 0x342820u: goto label_342820;
        case 0x342824u: goto label_342824;
        case 0x342828u: goto label_342828;
        case 0x34282cu: goto label_34282c;
        case 0x342830u: goto label_342830;
        case 0x342834u: goto label_342834;
        case 0x342838u: goto label_342838;
        case 0x34283cu: goto label_34283c;
        case 0x342840u: goto label_342840;
        case 0x342844u: goto label_342844;
        case 0x342848u: goto label_342848;
        case 0x34284cu: goto label_34284c;
        case 0x342850u: goto label_342850;
        case 0x342854u: goto label_342854;
        case 0x342858u: goto label_342858;
        case 0x34285cu: goto label_34285c;
        case 0x342860u: goto label_342860;
        case 0x342864u: goto label_342864;
        case 0x342868u: goto label_342868;
        case 0x34286cu: goto label_34286c;
        case 0x342870u: goto label_342870;
        case 0x342874u: goto label_342874;
        case 0x342878u: goto label_342878;
        case 0x34287cu: goto label_34287c;
        case 0x342880u: goto label_342880;
        case 0x342884u: goto label_342884;
        case 0x342888u: goto label_342888;
        case 0x34288cu: goto label_34288c;
        case 0x342890u: goto label_342890;
        case 0x342894u: goto label_342894;
        case 0x342898u: goto label_342898;
        case 0x34289cu: goto label_34289c;
        case 0x3428a0u: goto label_3428a0;
        case 0x3428a4u: goto label_3428a4;
        case 0x3428a8u: goto label_3428a8;
        case 0x3428acu: goto label_3428ac;
        case 0x3428b0u: goto label_3428b0;
        case 0x3428b4u: goto label_3428b4;
        case 0x3428b8u: goto label_3428b8;
        case 0x3428bcu: goto label_3428bc;
        case 0x3428c0u: goto label_3428c0;
        case 0x3428c4u: goto label_3428c4;
        case 0x3428c8u: goto label_3428c8;
        case 0x3428ccu: goto label_3428cc;
        case 0x3428d0u: goto label_3428d0;
        case 0x3428d4u: goto label_3428d4;
        case 0x3428d8u: goto label_3428d8;
        case 0x3428dcu: goto label_3428dc;
        case 0x3428e0u: goto label_3428e0;
        case 0x3428e4u: goto label_3428e4;
        case 0x3428e8u: goto label_3428e8;
        case 0x3428ecu: goto label_3428ec;
        case 0x3428f0u: goto label_3428f0;
        case 0x3428f4u: goto label_3428f4;
        case 0x3428f8u: goto label_3428f8;
        case 0x3428fcu: goto label_3428fc;
        case 0x342900u: goto label_342900;
        case 0x342904u: goto label_342904;
        case 0x342908u: goto label_342908;
        case 0x34290cu: goto label_34290c;
        case 0x342910u: goto label_342910;
        case 0x342914u: goto label_342914;
        case 0x342918u: goto label_342918;
        case 0x34291cu: goto label_34291c;
        case 0x342920u: goto label_342920;
        case 0x342924u: goto label_342924;
        case 0x342928u: goto label_342928;
        case 0x34292cu: goto label_34292c;
        case 0x342930u: goto label_342930;
        case 0x342934u: goto label_342934;
        case 0x342938u: goto label_342938;
        case 0x34293cu: goto label_34293c;
        case 0x342940u: goto label_342940;
        case 0x342944u: goto label_342944;
        case 0x342948u: goto label_342948;
        case 0x34294cu: goto label_34294c;
        case 0x342950u: goto label_342950;
        case 0x342954u: goto label_342954;
        case 0x342958u: goto label_342958;
        case 0x34295cu: goto label_34295c;
        case 0x342960u: goto label_342960;
        case 0x342964u: goto label_342964;
        case 0x342968u: goto label_342968;
        case 0x34296cu: goto label_34296c;
        case 0x342970u: goto label_342970;
        case 0x342974u: goto label_342974;
        case 0x342978u: goto label_342978;
        case 0x34297cu: goto label_34297c;
        case 0x342980u: goto label_342980;
        case 0x342984u: goto label_342984;
        case 0x342988u: goto label_342988;
        case 0x34298cu: goto label_34298c;
        case 0x342990u: goto label_342990;
        case 0x342994u: goto label_342994;
        case 0x342998u: goto label_342998;
        case 0x34299cu: goto label_34299c;
        case 0x3429a0u: goto label_3429a0;
        case 0x3429a4u: goto label_3429a4;
        case 0x3429a8u: goto label_3429a8;
        case 0x3429acu: goto label_3429ac;
        case 0x3429b0u: goto label_3429b0;
        case 0x3429b4u: goto label_3429b4;
        case 0x3429b8u: goto label_3429b8;
        case 0x3429bcu: goto label_3429bc;
        case 0x3429c0u: goto label_3429c0;
        case 0x3429c4u: goto label_3429c4;
        case 0x3429c8u: goto label_3429c8;
        case 0x3429ccu: goto label_3429cc;
        case 0x3429d0u: goto label_3429d0;
        case 0x3429d4u: goto label_3429d4;
        case 0x3429d8u: goto label_3429d8;
        case 0x3429dcu: goto label_3429dc;
        case 0x3429e0u: goto label_3429e0;
        case 0x3429e4u: goto label_3429e4;
        case 0x3429e8u: goto label_3429e8;
        case 0x3429ecu: goto label_3429ec;
        case 0x3429f0u: goto label_3429f0;
        case 0x3429f4u: goto label_3429f4;
        case 0x3429f8u: goto label_3429f8;
        case 0x3429fcu: goto label_3429fc;
        case 0x342a00u: goto label_342a00;
        case 0x342a04u: goto label_342a04;
        case 0x342a08u: goto label_342a08;
        case 0x342a0cu: goto label_342a0c;
        case 0x342a10u: goto label_342a10;
        case 0x342a14u: goto label_342a14;
        case 0x342a18u: goto label_342a18;
        case 0x342a1cu: goto label_342a1c;
        case 0x342a20u: goto label_342a20;
        case 0x342a24u: goto label_342a24;
        case 0x342a28u: goto label_342a28;
        case 0x342a2cu: goto label_342a2c;
        case 0x342a30u: goto label_342a30;
        case 0x342a34u: goto label_342a34;
        case 0x342a38u: goto label_342a38;
        case 0x342a3cu: goto label_342a3c;
        case 0x342a40u: goto label_342a40;
        case 0x342a44u: goto label_342a44;
        case 0x342a48u: goto label_342a48;
        case 0x342a4cu: goto label_342a4c;
        case 0x342a50u: goto label_342a50;
        case 0x342a54u: goto label_342a54;
        case 0x342a58u: goto label_342a58;
        case 0x342a5cu: goto label_342a5c;
        case 0x342a60u: goto label_342a60;
        case 0x342a64u: goto label_342a64;
        case 0x342a68u: goto label_342a68;
        case 0x342a6cu: goto label_342a6c;
        case 0x342a70u: goto label_342a70;
        case 0x342a74u: goto label_342a74;
        case 0x342a78u: goto label_342a78;
        case 0x342a7cu: goto label_342a7c;
        case 0x342a80u: goto label_342a80;
        case 0x342a84u: goto label_342a84;
        case 0x342a88u: goto label_342a88;
        case 0x342a8cu: goto label_342a8c;
        case 0x342a90u: goto label_342a90;
        case 0x342a94u: goto label_342a94;
        case 0x342a98u: goto label_342a98;
        case 0x342a9cu: goto label_342a9c;
        case 0x342aa0u: goto label_342aa0;
        case 0x342aa4u: goto label_342aa4;
        case 0x342aa8u: goto label_342aa8;
        case 0x342aacu: goto label_342aac;
        case 0x342ab0u: goto label_342ab0;
        case 0x342ab4u: goto label_342ab4;
        default: break;
    }

    ctx->pc = 0x341f18u;

label_341f18:
    // 0x341f18: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x341f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_341f1c:
    // 0x341f1c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x341f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_341f20:
    // 0x341f20: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x341f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_341f24:
    // 0x341f24: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x341f24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_341f28:
    // 0x341f28: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x341f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_341f2c:
    // 0x341f2c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x341f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_341f30:
    // 0x341f30: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x341f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_341f34:
    // 0x341f34: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x341f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_341f38:
    // 0x341f38: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x341f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_341f3c:
    // 0x341f3c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x341f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_341f40:
    // 0x341f40: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x341f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_341f44:
    // 0x341f44: 0x8ec20f28  lw          $v0, 0xF28($s6)
    ctx->pc = 0x341f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3880)));
label_341f48:
    // 0x341f48: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_341f4c:
    if (ctx->pc == 0x341F4Cu) {
        ctx->pc = 0x341F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F48u;
        // 0x341f4c: 0x26c40f28  addiu       $a0, $s6, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341F50u;
        goto label_341f50;
    }
    ctx->pc = 0x341F48u;
    {
        const bool branch_taken_0x341f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F48u;
        // 0x341f4c: 0x26c40f28  addiu       $a0, $s6, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f48) {
            ctx->pc = 0x341F68u;
            goto label_341f68;
        }
    }
    ctx->pc = 0x341F50u;
label_341f50:
    // 0x341f50: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x341f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_341f54:
    // 0x341f54: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x341f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_341f58:
    // 0x341f58: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x341f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_341f5c:
    // 0x341f5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_341f60:
    if (ctx->pc == 0x341F60u) {
        ctx->pc = 0x341F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F5Cu;
        // 0x341f60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341F64u;
        goto label_341f64;
    }
    ctx->pc = 0x341F5Cu;
    {
        const bool branch_taken_0x341f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F5Cu;
        // 0x341f60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f5c) {
            ctx->pc = 0x341F6Cu;
            goto label_341f6c;
        }
    }
    ctx->pc = 0x341F64u;
label_341f64:
    // 0x341f64: 0xaec00f28  sw          $zero, 0xF28($s6)
    ctx->pc = 0x341f64u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 0));
label_341f68:
    // 0x341f68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341f6c:
    // 0x341f6c: 0x104002c6  beqz        $v0, . + 4 + (0x2C6 << 2)
label_341f70:
    if (ctx->pc == 0x341F70u) {
        ctx->pc = 0x341F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F6Cu;
        // 0x341f70: 0x26c20520  addiu       $v0, $s6, 0x520 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341F74u;
        goto label_341f74;
    }
    ctx->pc = 0x341F6Cu;
    {
        const bool branch_taken_0x341f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F6Cu;
        // 0x341f70: 0x26c20520  addiu       $v0, $s6, 0x520 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f6c) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x341F74u;
label_341f74:
    // 0x341f74: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x341f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_341f78:
    // 0x341f78: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x341f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_341f7c:
    // 0x341f7c: 0x1083007d  beq         $a0, $v1, . + 4 + (0x7D << 2)
label_341f80:
    if (ctx->pc == 0x341F80u) {
        ctx->pc = 0x341F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F7Cu;
        // 0x341f80: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341F84u;
        goto label_341f84;
    }
    ctx->pc = 0x341F7Cu;
    {
        const bool branch_taken_0x341f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x341F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F7Cu;
        // 0x341f80: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f7c) {
            ctx->pc = 0x342174u;
            goto label_342174;
        }
    }
    ctx->pc = 0x341F84u;
label_341f84:
    // 0x341f84: 0x28820013  slti        $v0, $a0, 0x13
    ctx->pc = 0x341f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
label_341f88:
    // 0x341f88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_341f8c:
    if (ctx->pc == 0x341F8Cu) {
        ctx->pc = 0x341F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F88u;
        // 0x341f8c: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341F90u;
        goto label_341f90;
    }
    ctx->pc = 0x341F88u;
    {
        const bool branch_taken_0x341f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F88u;
        // 0x341f8c: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f88) {
            ctx->pc = 0x341FA8u;
            goto label_341fa8;
        }
    }
    ctx->pc = 0x341F90u;
label_341f90:
    // 0x341f90: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
label_341f94:
    if (ctx->pc == 0x341F94u) {
        ctx->pc = 0x341F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F90u;
        // 0x341f94: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341F98u;
        goto label_341f98;
    }
    ctx->pc = 0x341F90u;
    {
        const bool branch_taken_0x341f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x341F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F90u;
        // 0x341f94: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f90) {
            ctx->pc = 0x341FDCu;
            goto label_341fdc;
        }
    }
    ctx->pc = 0x341F98u;
label_341f98:
    // 0x341f98: 0x108200e0  beq         $a0, $v0, . + 4 + (0xE0 << 2)
label_341f9c:
    if (ctx->pc == 0x341F9Cu) {
        ctx->pc = 0x341F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F98u;
        // 0x341f9c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FA0u;
        goto label_341fa0;
    }
    ctx->pc = 0x341F98u;
    {
        const bool branch_taken_0x341f98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x341F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F98u;
        // 0x341f9c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f98) {
            ctx->pc = 0x34231Cu;
            goto label_34231c;
        }
    }
    ctx->pc = 0x341FA0u;
label_341fa0:
    // 0x341fa0: 0x100002bb  b           . + 4 + (0x2BB << 2)
label_341fa4:
    if (ctx->pc == 0x341FA4u) {
        ctx->pc = 0x341FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FA0u;
        // 0x341fa4: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FA8u;
        goto label_341fa8;
    }
    ctx->pc = 0x341FA0u;
    {
        const bool branch_taken_0x341fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FA0u;
        // 0x341fa4: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341fa0) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x341FA8u;
label_341fa8:
    // 0x341fa8: 0x10820134  beq         $a0, $v0, . + 4 + (0x134 << 2)
label_341fac:
    if (ctx->pc == 0x341FACu) {
        ctx->pc = 0x341FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FA8u;
        // 0x341fac: 0x28820058  slti        $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FB0u;
        goto label_341fb0;
    }
    ctx->pc = 0x341FA8u;
    {
        const bool branch_taken_0x341fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x341FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FA8u;
        // 0x341fac: 0x28820058  slti        $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x341fa8) {
            ctx->pc = 0x34247Cu;
            goto label_34247c;
        }
    }
    ctx->pc = 0x341FB0u;
label_341fb0:
    // 0x341fb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_341fb4:
    if (ctx->pc == 0x341FB4u) {
        ctx->pc = 0x341FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FB0u;
        // 0x341fb4: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FB8u;
        goto label_341fb8;
    }
    ctx->pc = 0x341FB0u;
    {
        const bool branch_taken_0x341fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FB0u;
        // 0x341fb4: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341fb0) {
            ctx->pc = 0x341FC8u;
            goto label_341fc8;
        }
    }
    ctx->pc = 0x341FB8u;
label_341fb8:
    // 0x341fb8: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
label_341fbc:
    if (ctx->pc == 0x341FBCu) {
        ctx->pc = 0x341FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FB8u;
        // 0x341fbc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FC0u;
        goto label_341fc0;
    }
    ctx->pc = 0x341FB8u;
    {
        const bool branch_taken_0x341fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x341FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FB8u;
        // 0x341fbc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341fb8) {
            ctx->pc = 0x342060u;
            goto label_342060;
        }
    }
    ctx->pc = 0x341FC0u;
label_341fc0:
    // 0x341fc0: 0x100002b3  b           . + 4 + (0x2B3 << 2)
label_341fc4:
    if (ctx->pc == 0x341FC4u) {
        ctx->pc = 0x341FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FC0u;
        // 0x341fc4: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FC8u;
        goto label_341fc8;
    }
    ctx->pc = 0x341FC0u;
    {
        const bool branch_taken_0x341fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FC0u;
        // 0x341fc4: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341fc0) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x341FC8u;
label_341fc8:
    // 0x341fc8: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x341fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_341fcc:
    // 0x341fcc: 0x108201a9  beq         $a0, $v0, . + 4 + (0x1A9 << 2)
label_341fd0:
    if (ctx->pc == 0x341FD0u) {
        ctx->pc = 0x341FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FCCu;
        // 0x341fd0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FD4u;
        goto label_341fd4;
    }
    ctx->pc = 0x341FCCu;
    {
        const bool branch_taken_0x341fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x341FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FCCu;
        // 0x341fd0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341fcc) {
            ctx->pc = 0x342674u;
            goto label_342674;
        }
    }
    ctx->pc = 0x341FD4u;
label_341fd4:
    // 0x341fd4: 0x100002ae  b           . + 4 + (0x2AE << 2)
label_341fd8:
    if (ctx->pc == 0x341FD8u) {
        ctx->pc = 0x341FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FD4u;
        // 0x341fd8: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341FDCu;
        goto label_341fdc;
    }
    ctx->pc = 0x341FD4u;
    {
        const bool branch_taken_0x341fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341FD4u;
        // 0x341fd8: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341fd4) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x341FDCu;
label_341fdc:
    // 0x341fdc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x341fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_341fe0:
    // 0x341fe0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x341fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_341fe4:
    // 0x341fe4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x341fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_341fe8:
    // 0x341fe8: 0xaec30538  sw          $v1, 0x538($s6)
    ctx->pc = 0x341fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 3));
label_341fec:
    // 0x341fec: 0xaec2053c  sw          $v0, 0x53C($s6)
    ctx->pc = 0x341fecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
label_341ff0:
    // 0x341ff0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341ff4:
    // 0x341ff4: 0xaec00550  sw          $zero, 0x550($s6)
    ctx->pc = 0x341ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1360), GPR_U32(ctx, 0));
label_341ff8:
    // 0x341ff8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341ffc:
    // 0x341ffc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x341ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342000:
    // 0x342000: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x342000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342004:
    // 0x342004: 0x8ac20537  lwl         $v0, 0x537($s6)
    ctx->pc = 0x342004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_342008:
    // 0x342008: 0x9ac20534  lwr         $v0, 0x534($s6)
    ctx->pc = 0x342008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_34200c:
    // 0x34200c: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x34200cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342010:
    // 0x342010: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x342010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342014:
    // 0x342014: 0xc0ce996  jal         func_33A658
label_342018:
    if (ctx->pc == 0x342018u) {
        ctx->pc = 0x342018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342014u;
        // 0x342018: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34201Cu;
        goto label_34201c;
    }
    ctx->pc = 0x342014u;
    SET_GPR_U32(ctx, 31, 0x34201Cu);
    ctx->pc = 0x342018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342014u;
    // 0x342018: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x342014u, 0x34201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34201Cu;
label_34201c:
    // 0x34201c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x34201cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342020:
    // 0x342020: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x342020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_342024:
    // 0x342024: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_342028:
    if (ctx->pc == 0x342028u) {
        ctx->pc = 0x342028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342024u;
        // 0x342028: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34202Cu;
        goto label_34202c;
    }
    ctx->pc = 0x342024u;
    {
        const bool branch_taken_0x342024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342024u;
        // 0x342028: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342024) {
            ctx->pc = 0x342050u;
            goto label_342050;
        }
    }
    ctx->pc = 0x34202Cu;
label_34202c:
    // 0x34202c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34202cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_342030:
    // 0x342030: 0x2442e1b0  addiu       $v0, $v0, -0x1E50
    ctx->pc = 0x342030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959536));
label_342034:
    // 0x342034: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x342034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_342038:
    // 0x342038: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x342038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_34203c:
    // 0x34203c: 0x800008  jr          $a0
label_342040:
    if (ctx->pc == 0x342040u) {
        ctx->pc = 0x342044u;
        goto label_342044;
    }
    ctx->pc = 0x34203Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x342044u: goto label_342044;
            case 0x342050u: goto label_342050;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34203Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x342044u;
label_342044:
    // 0x342044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x342044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342048:
    // 0x342048: 0x10000002  b           . + 4 + (0x2 << 2)
label_34204c:
    if (ctx->pc == 0x34204Cu) {
        ctx->pc = 0x34204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342048u;
        // 0x34204c: 0xaec20554  sw          $v0, 0x554($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1364), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342050u;
        goto label_342050;
    }
    ctx->pc = 0x342048u;
    {
        const bool branch_taken_0x342048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342048u;
        // 0x34204c: 0xaec20554  sw          $v0, 0x554($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1364), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342048) {
            ctx->pc = 0x342054u;
            goto label_342054;
        }
    }
    ctx->pc = 0x342050u;
label_342050:
    // 0x342050: 0xaec00554  sw          $zero, 0x554($s6)
    ctx->pc = 0x342050u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1364), GPR_U32(ctx, 0));
label_342054:
    // 0x342054: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x342054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_342058:
    // 0x342058: 0xaee0000c  sw          $zero, 0xC($s7)
    ctx->pc = 0x342058u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
label_34205c:
    // 0x34205c: 0xaee20008  sw          $v0, 0x8($s7)
    ctx->pc = 0x34205cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
label_342060:
    // 0x342060: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x342060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_342064:
    // 0x342064: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_342068:
    if (ctx->pc == 0x342068u) {
        ctx->pc = 0x342068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342064u;
        // 0x342068: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34206Cu;
        goto label_34206c;
    }
    ctx->pc = 0x342064u;
    {
        const bool branch_taken_0x342064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342064u;
        // 0x342068: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342064) {
            ctx->pc = 0x34207Cu;
            goto label_34207c;
        }
    }
    ctx->pc = 0x34206Cu;
label_34206c:
    // 0x34206c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_342070:
    if (ctx->pc == 0x342070u) {
        ctx->pc = 0x342070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34206Cu;
        // 0x342070: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342074u;
        goto label_342074;
    }
    ctx->pc = 0x34206Cu;
    {
        const bool branch_taken_0x34206c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34206Cu;
        // 0x342070: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34206c) {
            ctx->pc = 0x3420CCu;
            goto label_3420cc;
        }
    }
    ctx->pc = 0x342074u;
label_342074:
    // 0x342074: 0x10000286  b           . + 4 + (0x286 << 2)
label_342078:
    if (ctx->pc == 0x342078u) {
        ctx->pc = 0x342078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342074u;
        // 0x342078: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34207Cu;
        goto label_34207c;
    }
    ctx->pc = 0x342074u;
    {
        const bool branch_taken_0x342074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342074u;
        // 0x342078: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342074) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x34207Cu;
label_34207c:
    // 0x34207c: 0x26d00df4  addiu       $s0, $s6, 0xDF4
    ctx->pc = 0x34207cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_342080:
    // 0x342080: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x342080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_342084:
    // 0x342084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342088:
    // 0x342088: 0xc1eb53a  jal         func_7AD4E8
label_34208c:
    if (ctx->pc == 0x34208Cu) {
        ctx->pc = 0x34208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342088u;
        // 0x34208c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342090u;
        goto label_342090;
    }
    ctx->pc = 0x342088u;
    SET_GPR_U32(ctx, 31, 0x342090u);
    ctx->pc = 0x34208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342088u;
    // 0x34208c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342088u, 0x342090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342090u;
label_342090:
    // 0x342090: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x342090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_342094:
    // 0x342094: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x342094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_342098:
    // 0x342098: 0xaec30df4  sw          $v1, 0xDF4($s6)
    ctx->pc = 0x342098u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 3));
label_34209c:
    // 0x34209c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x34209cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_3420a0:
    // 0x3420a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3420a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3420a4:
    // 0x3420a4: 0xc0ce344  jal         func_338D10
label_3420a8:
    if (ctx->pc == 0x3420A8u) {
        ctx->pc = 0x3420A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420A4u;
        // 0x3420a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3420ACu;
        goto label_3420ac;
    }
    ctx->pc = 0x3420A4u;
    SET_GPR_U32(ctx, 31, 0x3420ACu);
    ctx->pc = 0x3420A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3420A4u;
    // 0x3420a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x3420A4u, 0x3420ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3420ACu;
label_3420ac:
    // 0x3420ac: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3420acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_3420b0:
    // 0x3420b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3420b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3420b4:
    // 0x3420b4: 0xc0ce29c  jal         func_338A70
label_3420b8:
    if (ctx->pc == 0x3420B8u) {
        ctx->pc = 0x3420B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420B4u;
        // 0x3420b8: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3420BCu;
        goto label_3420bc;
    }
    ctx->pc = 0x3420B4u;
    SET_GPR_U32(ctx, 31, 0x3420BCu);
    ctx->pc = 0x3420B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3420B4u;
    // 0x3420b8: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x3420B4u, 0x3420BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3420BCu;
label_3420bc:
    // 0x3420bc: 0xaec00df0  sw          $zero, 0xDF0($s6)
    ctx->pc = 0x3420bcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
label_3420c0:
    // 0x3420c0: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x3420c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_3420c4:
    // 0x3420c4: 0x10000270  b           . + 4 + (0x270 << 2)
label_3420c8:
    if (ctx->pc == 0x3420C8u) {
        ctx->pc = 0x3420C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420C4u;
        // 0x3420c8: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3420CCu;
        goto label_3420cc;
    }
    ctx->pc = 0x3420C4u;
    {
        const bool branch_taken_0x3420c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3420C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420C4u;
        // 0x3420c8: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3420c4) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x3420CCu;
label_3420cc:
    // 0x3420cc: 0x8ac20537  lwl         $v0, 0x537($s6)
    ctx->pc = 0x3420ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_3420d0:
    // 0x3420d0: 0x9ac20534  lwr         $v0, 0x534($s6)
    ctx->pc = 0x3420d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_3420d4:
    // 0x3420d4: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x3420d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3420d8:
    // 0x3420d8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x3420d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3420dc:
    // 0x3420dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3420dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3420e0:
    // 0x3420e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3420e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3420e4:
    // 0x3420e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3420e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3420e8:
    // 0x3420e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3420e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3420ec:
    // 0x3420ec: 0xc0ce996  jal         func_33A658
label_3420f0:
    if (ctx->pc == 0x3420F0u) {
        ctx->pc = 0x3420F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420ECu;
        // 0x3420f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3420F4u;
        goto label_3420f4;
    }
    ctx->pc = 0x3420ECu;
    SET_GPR_U32(ctx, 31, 0x3420F4u);
    ctx->pc = 0x3420F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3420ECu;
    // 0x3420f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x3420ECu, 0x3420F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3420F4u;
label_3420f4:
    // 0x3420f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3420f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3420f8:
    // 0x3420f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3420f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3420fc:
    // 0x3420fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_342100:
    if (ctx->pc == 0x342100u) {
        ctx->pc = 0x342100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420FCu;
        // 0x342100: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342104u;
        goto label_342104;
    }
    ctx->pc = 0x3420FCu;
    {
        const bool branch_taken_0x3420fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420FCu;
        // 0x342100: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3420fc) {
            ctx->pc = 0x342114u;
            goto label_342114;
        }
    }
    ctx->pc = 0x342104u;
label_342104:
    // 0x342104: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_342108:
    if (ctx->pc == 0x342108u) {
        ctx->pc = 0x342108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342104u;
        // 0x342108: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34210Cu;
        goto label_34210c;
    }
    ctx->pc = 0x342104u;
    {
        const bool branch_taken_0x342104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342104u;
        // 0x342108: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342104) {
            ctx->pc = 0x342128u;
            goto label_342128;
        }
    }
    ctx->pc = 0x34210Cu;
label_34210c:
    // 0x34210c: 0x10000008  b           . + 4 + (0x8 << 2)
label_342110:
    if (ctx->pc == 0x342110u) {
        ctx->pc = 0x342110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34210Cu;
        // 0x342110: 0x8ec30df0  lw          $v1, 0xDF0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3568)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342114u;
        goto label_342114;
    }
    ctx->pc = 0x34210Cu;
    {
        const bool branch_taken_0x34210c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34210Cu;
        // 0x342110: 0x8ec30df0  lw          $v1, 0xDF0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34210c) {
            ctx->pc = 0x342130u;
            goto label_342130;
        }
    }
    ctx->pc = 0x342114u;
label_342114:
    // 0x342114: 0x8ec20554  lw          $v0, 0x554($s6)
    ctx->pc = 0x342114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1364)));
label_342118:
    // 0x342118: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_34211c:
    if (ctx->pc == 0x34211Cu) {
        ctx->pc = 0x34211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342118u;
        // 0x34211c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342120u;
        goto label_342120;
    }
    ctx->pc = 0x342118u;
    {
        const bool branch_taken_0x342118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342118u;
        // 0x34211c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342118) {
            ctx->pc = 0x342128u;
            goto label_342128;
        }
    }
    ctx->pc = 0x342120u;
label_342120:
    // 0x342120: 0x10000002  b           . + 4 + (0x2 << 2)
label_342124:
    if (ctx->pc == 0x342124u) {
        ctx->pc = 0x342124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342120u;
        // 0x342124: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342128u;
        goto label_342128;
    }
    ctx->pc = 0x342120u;
    {
        const bool branch_taken_0x342120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342120u;
        // 0x342124: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342120) {
            ctx->pc = 0x34212Cu;
            goto label_34212c;
        }
    }
    ctx->pc = 0x342128u;
label_342128:
    // 0x342128: 0xaec2053c  sw          $v0, 0x53C($s6)
    ctx->pc = 0x342128u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
label_34212c:
    // 0x34212c: 0x8ec30df0  lw          $v1, 0xDF0($s6)
    ctx->pc = 0x34212cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3568)));
label_342130:
    // 0x342130: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x342130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_342134:
    // 0x342134: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_342138:
    if (ctx->pc == 0x342138u) {
        ctx->pc = 0x342138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342134u;
        // 0x342138: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34213Cu;
        goto label_34213c;
    }
    ctx->pc = 0x342134u;
    {
        const bool branch_taken_0x342134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342134u;
        // 0x342138: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342134) {
            ctx->pc = 0x34214Cu;
            goto label_34214c;
        }
    }
    ctx->pc = 0x34213Cu;
label_34213c:
    // 0x34213c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_342140:
    if (ctx->pc == 0x342140u) {
        ctx->pc = 0x342140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34213Cu;
        // 0x342140: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342144u;
        goto label_342144;
    }
    ctx->pc = 0x34213Cu;
    {
        const bool branch_taken_0x34213c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34213Cu;
        // 0x342140: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34213c) {
            ctx->pc = 0x34216Cu;
            goto label_34216c;
        }
    }
    ctx->pc = 0x342144u;
label_342144:
    // 0x342144: 0x10000252  b           . + 4 + (0x252 << 2)
label_342148:
    if (ctx->pc == 0x342148u) {
        ctx->pc = 0x342148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342144u;
        // 0x342148: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34214Cu;
        goto label_34214c;
    }
    ctx->pc = 0x342144u;
    {
        const bool branch_taken_0x342144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342144u;
        // 0x342148: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342144) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x34214Cu;
label_34214c:
    // 0x34214c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_342150:
    // 0x342150: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x342150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_342154:
    // 0x342154: 0x8ec4053c  lw          $a0, 0x53C($s6)
    ctx->pc = 0x342154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_342158:
    // 0x342158: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x342158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_34215c:
    // 0x34215c: 0x14830141  bne         $a0, $v1, . + 4 + (0x141 << 2)
label_342160:
    if (ctx->pc == 0x342160u) {
        ctx->pc = 0x342160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34215Cu;
        // 0x342160: 0xaec20538  sw          $v0, 0x538($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342164u;
        goto label_342164;
    }
    ctx->pc = 0x34215Cu;
    {
        const bool branch_taken_0x34215c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x342160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34215Cu;
        // 0x342160: 0xaec20538  sw          $v0, 0x538($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34215c) {
            ctx->pc = 0x342664u;
            goto label_342664;
        }
    }
    ctx->pc = 0x342164u;
label_342164:
    // 0x342164: 0x1000013f  b           . + 4 + (0x13F << 2)
label_342168:
    if (ctx->pc == 0x342168u) {
        ctx->pc = 0x342168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342164u;
        // 0x342168: 0xaec0053c  sw          $zero, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34216Cu;
        goto label_34216c;
    }
    ctx->pc = 0x342164u;
    {
        const bool branch_taken_0x342164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342164u;
        // 0x342168: 0xaec0053c  sw          $zero, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342164) {
            ctx->pc = 0x342664u;
            goto label_342664;
        }
    }
    ctx->pc = 0x34216Cu;
label_34216c:
    // 0x34216c: 0x1000013e  b           . + 4 + (0x13E << 2)
label_342170:
    if (ctx->pc == 0x342170u) {
        ctx->pc = 0x342170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34216Cu;
        // 0x342170: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342174u;
        goto label_342174;
    }
    ctx->pc = 0x34216Cu;
    {
        const bool branch_taken_0x34216c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34216Cu;
        // 0x342170: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34216c) {
            ctx->pc = 0x342668u;
            goto label_342668;
        }
    }
    ctx->pc = 0x342174u;
label_342174:
    // 0x342174: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x342174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_342178:
    // 0x342178: 0x10640031  beq         $v1, $a0, . + 4 + (0x31 << 2)
label_34217c:
    if (ctx->pc == 0x34217Cu) {
        ctx->pc = 0x34217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342178u;
        // 0x34217c: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x342180u;
        goto label_342180;
    }
    ctx->pc = 0x342178u;
    {
        const bool branch_taken_0x342178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x34217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342178u;
        // 0x34217c: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x342178) {
            ctx->pc = 0x342240u;
            goto label_342240;
        }
    }
    ctx->pc = 0x342180u;
label_342180:
    // 0x342180: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_342184:
    if (ctx->pc == 0x342184u) {
        ctx->pc = 0x342184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342180u;
        // 0x342184: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342188u;
        goto label_342188;
    }
    ctx->pc = 0x342180u;
    {
        const bool branch_taken_0x342180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342180) {
            ctx->pc = 0x342184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342180u;
            // 0x342184: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342198u;
            goto label_342198;
        }
    }
    ctx->pc = 0x342188u;
label_342188:
    // 0x342188: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_34218c:
    if (ctx->pc == 0x34218Cu) {
        ctx->pc = 0x34218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342188u;
        // 0x34218c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342190u;
        goto label_342190;
    }
    ctx->pc = 0x342188u;
    {
        const bool branch_taken_0x342188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342188u;
        // 0x34218c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342188) {
            ctx->pc = 0x3421A8u;
            goto label_3421a8;
        }
    }
    ctx->pc = 0x342190u;
label_342190:
    // 0x342190: 0x1000023f  b           . + 4 + (0x23F << 2)
label_342194:
    if (ctx->pc == 0x342194u) {
        ctx->pc = 0x342194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342190u;
        // 0x342194: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342198u;
        goto label_342198;
    }
    ctx->pc = 0x342190u;
    {
        const bool branch_taken_0x342190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342190u;
        // 0x342194: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342190) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x342198u;
label_342198:
    // 0x342198: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
label_34219c:
    if (ctx->pc == 0x34219Cu) {
        ctx->pc = 0x34219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342198u;
        // 0x34219c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421A0u;
        goto label_3421a0;
    }
    ctx->pc = 0x342198u;
    {
        const bool branch_taken_0x342198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342198u;
        // 0x34219c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342198) {
            ctx->pc = 0x3422D4u;
            goto label_3422d4;
        }
    }
    ctx->pc = 0x3421A0u;
label_3421a0:
    // 0x3421a0: 0x1000023b  b           . + 4 + (0x23B << 2)
label_3421a4:
    if (ctx->pc == 0x3421A4u) {
        ctx->pc = 0x3421A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421A0u;
        // 0x3421a4: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421A8u;
        goto label_3421a8;
    }
    ctx->pc = 0x3421A0u;
    {
        const bool branch_taken_0x3421a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3421A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421A0u;
        // 0x3421a4: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3421a0) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x3421A8u;
label_3421a8:
    // 0x3421a8: 0xaec00558  sw          $zero, 0x558($s6)
    ctx->pc = 0x3421a8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1368), GPR_U32(ctx, 0));
label_3421ac:
    // 0x3421ac: 0xaee4000c  sw          $a0, 0xC($s7)
    ctx->pc = 0x3421acu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 4));
label_3421b0:
    // 0x3421b0: 0x8ec20f44  lw          $v0, 0xF44($s6)
    ctx->pc = 0x3421b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3908)));
label_3421b4:
    // 0x3421b4: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
label_3421b8:
    if (ctx->pc == 0x3421B8u) {
        ctx->pc = 0x3421B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421B4u;
        // 0x3421b8: 0x8ec3053c  lw          $v1, 0x53C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421BCu;
        goto label_3421bc;
    }
    ctx->pc = 0x3421B4u;
    {
        const bool branch_taken_0x3421b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3421b4) {
            ctx->pc = 0x3421B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3421B4u;
            // 0x3421b8: 0x8ec3053c  lw          $v1, 0x53C($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342244u;
            goto label_342244;
        }
    }
    ctx->pc = 0x3421BCu;
label_3421bc:
    // 0x3421bc: 0x8ac20537  lwl         $v0, 0x537($s6)
    ctx->pc = 0x3421bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_3421c0:
    // 0x3421c0: 0x9ac20534  lwr         $v0, 0x534($s6)
    ctx->pc = 0x3421c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_3421c4:
    // 0x3421c4: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x3421c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3421c8:
    // 0x3421c8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x3421c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3421cc:
    // 0x3421cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3421ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3421d0:
    // 0x3421d0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3421d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3421d4:
    // 0x3421d4: 0xc0ce858  jal         func_33A160
label_3421d8:
    if (ctx->pc == 0x3421D8u) {
        ctx->pc = 0x3421D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421D4u;
        // 0x3421d8: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421DCu;
        goto label_3421dc;
    }
    ctx->pc = 0x3421D4u;
    SET_GPR_U32(ctx, 31, 0x3421DCu);
    ctx->pc = 0x3421D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3421D4u;
    // 0x3421d8: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x3421D4u, 0x3421DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3421DCu;
label_3421dc:
    // 0x3421dc: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x3421dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_3421e0:
    // 0x3421e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3421e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3421e4:
    // 0x3421e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3421e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3421e8:
    // 0x3421e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3421e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3421ec:
    // 0x3421ec: 0xc1eb53a  jal         func_7AD4E8
label_3421f0:
    if (ctx->pc == 0x3421F0u) {
        ctx->pc = 0x3421F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421ECu;
        // 0x3421f0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421F4u;
        goto label_3421f4;
    }
    ctx->pc = 0x3421ECu;
    SET_GPR_U32(ctx, 31, 0x3421F4u);
    ctx->pc = 0x3421F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3421ECu;
    // 0x3421f0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3421ECu, 0x3421F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3421F4u;
label_3421f4:
    // 0x3421f4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x3421f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3421f8:
    // 0x3421f8: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x3421f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_3421fc:
    // 0x3421fc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3421fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_342200:
    // 0x342200: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x342200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342204:
    // 0x342204: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342208:
    // 0x342208: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x342208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34220c:
    // 0x34220c: 0xc0ce344  jal         func_338D10
label_342210:
    if (ctx->pc == 0x342210u) {
        ctx->pc = 0x342210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34220Cu;
        // 0x342210: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342214u;
        goto label_342214;
    }
    ctx->pc = 0x34220Cu;
    SET_GPR_U32(ctx, 31, 0x342214u);
    ctx->pc = 0x342210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34220Cu;
    // 0x342210: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x34220Cu, 0x342214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342214u;
label_342214:
    // 0x342214: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x342214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_342218:
    // 0x342218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34221c:
    // 0x34221c: 0xc0ce29c  jal         func_338A70
label_342220:
    if (ctx->pc == 0x342220u) {
        ctx->pc = 0x342220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34221Cu;
        // 0x342220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342224u;
        goto label_342224;
    }
    ctx->pc = 0x34221Cu;
    SET_GPR_U32(ctx, 31, 0x342224u);
    ctx->pc = 0x342220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34221Cu;
    // 0x342220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x34221Cu, 0x342224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342224u;
label_342224:
    // 0x342224: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x342224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342228:
    // 0x342228: 0x26c40f28  addiu       $a0, $s6, 0xF28
    ctx->pc = 0x342228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
label_34222c:
    // 0x34222c: 0xaec30f28  sw          $v1, 0xF28($s6)
    ctx->pc = 0x34222cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 3));
label_342230:
    // 0x342230: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x342230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_342234:
    // 0x342234: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x342234u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_342238:
    // 0x342238: 0x10000213  b           . + 4 + (0x213 << 2)
label_34223c:
    if (ctx->pc == 0x34223Cu) {
        ctx->pc = 0x34223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342238u;
        // 0x34223c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342240u;
        goto label_342240;
    }
    ctx->pc = 0x342238u;
    {
        const bool branch_taken_0x342238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342238u;
        // 0x34223c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342238) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x342240u;
label_342240:
    // 0x342240: 0x8ec3053c  lw          $v1, 0x53C($s6)
    ctx->pc = 0x342240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_342244:
    // 0x342244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x342244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342248:
    // 0x342248: 0x106200da  beq         $v1, $v0, . + 4 + (0xDA << 2)
label_34224c:
    if (ctx->pc == 0x34224Cu) {
        ctx->pc = 0x34224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342248u;
        // 0x34224c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342250u;
        goto label_342250;
    }
    ctx->pc = 0x342248u;
    {
        const bool branch_taken_0x342248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342248u;
        // 0x34224c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342248) {
            ctx->pc = 0x3425B4u;
            goto label_3425b4;
        }
    }
    ctx->pc = 0x342250u;
label_342250:
    // 0x342250: 0x106200d8  beq         $v1, $v0, . + 4 + (0xD8 << 2)
label_342254:
    if (ctx->pc == 0x342254u) {
        ctx->pc = 0x342254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342250u;
        // 0x342254: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342258u;
        goto label_342258;
    }
    ctx->pc = 0x342250u;
    {
        const bool branch_taken_0x342250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342250u;
        // 0x342254: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342250) {
            ctx->pc = 0x3425B4u;
            goto label_3425b4;
        }
    }
    ctx->pc = 0x342258u;
label_342258:
    // 0x342258: 0x106200d6  beq         $v1, $v0, . + 4 + (0xD6 << 2)
label_34225c:
    if (ctx->pc == 0x34225Cu) {
        ctx->pc = 0x34225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342258u;
        // 0x34225c: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342260u;
        goto label_342260;
    }
    ctx->pc = 0x342258u;
    {
        const bool branch_taken_0x342258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342258u;
        // 0x34225c: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342258) {
            ctx->pc = 0x3425B4u;
            goto label_3425b4;
        }
    }
    ctx->pc = 0x342260u;
label_342260:
    // 0x342260: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x342260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_342264:
    // 0x342264: 0xaee3000c  sw          $v1, 0xC($s7)
    ctx->pc = 0x342264u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 3));
label_342268:
    // 0x342268: 0x26c206a8  addiu       $v0, $s6, 0x6A8
    ctx->pc = 0x342268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1704));
label_34226c:
    // 0x34226c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x34226cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_342270:
    // 0x342270: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x342270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_342274:
    // 0x342274: 0x8ac80537  lwl         $t0, 0x537($s6)
    ctx->pc = 0x342274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_342278:
    // 0x342278: 0x9ac80534  lwr         $t0, 0x534($s6)
    ctx->pc = 0x342278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_34227c:
    // 0x34227c: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x34227cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342280:
    // 0x342280: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x342280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342284:
    // 0x342284: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x342284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_342288:
    // 0x342288: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x342288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_34228c:
    // 0x34228c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34228cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342290:
    // 0x342290: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x342290u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_342294:
    // 0x342294: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x342294u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_342298:
    // 0x342298: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x342298u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_34229c:
    // 0x34229c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x34229cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_3422a0:
    // 0x3422a0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3422a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_3422a4:
    // 0x3422a4: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x3422a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_3422a8:
    // 0x3422a8: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x3422a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_3422ac:
    // 0x3422ac: 0xaac706bf  swl         $a3, 0x6BF($s6)
    ctx->pc = 0x3422acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3422b0:
    // 0x3422b0: 0xbac706bc  swr         $a3, 0x6BC($s6)
    ctx->pc = 0x3422b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3422b4:
    // 0x3422b4: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x3422b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_3422b8:
    // 0x3422b8: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x3422b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_3422bc:
    // 0x3422bc: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x3422bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_3422c0:
    // 0x3422c0: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x3422c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_3422c4:
    // 0x3422c4: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x3422c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_3422c8:
    // 0x3422c8: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x3422c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_3422cc:
    // 0x3422cc: 0x10000058  b           . + 4 + (0x58 << 2)
label_3422d0:
    if (ctx->pc == 0x3422D0u) {
        ctx->pc = 0x3422D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422CCu;
        // 0x3422d0: 0x8ec606a8  lw          $a2, 0x6A8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422D4u;
        goto label_3422d4;
    }
    ctx->pc = 0x3422CCu;
    {
        const bool branch_taken_0x3422cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3422D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422CCu;
        // 0x3422d0: 0x8ec606a8  lw          $a2, 0x6A8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3422cc) {
            ctx->pc = 0x342430u;
            goto label_342430;
        }
    }
    ctx->pc = 0x3422D4u;
label_3422d4:
    // 0x3422d4: 0x8ec306c4  lw          $v1, 0x6C4($s6)
    ctx->pc = 0x3422d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1732)));
label_3422d8:
    // 0x3422d8: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x3422d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_3422dc:
    // 0x3422dc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3422e0:
    if (ctx->pc == 0x3422E0u) {
        ctx->pc = 0x3422E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422DCu;
        // 0x3422e0: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422E4u;
        goto label_3422e4;
    }
    ctx->pc = 0x3422DCu;
    {
        const bool branch_taken_0x3422dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3422E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422DCu;
        // 0x3422e0: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3422dc) {
            ctx->pc = 0x3422F8u;
            goto label_3422f8;
        }
    }
    ctx->pc = 0x3422E4u;
label_3422e4:
    // 0x3422e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3422e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3422e8:
    // 0x3422e8: 0x106200b2  beq         $v1, $v0, . + 4 + (0xB2 << 2)
label_3422ec:
    if (ctx->pc == 0x3422ECu) {
        ctx->pc = 0x3422ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422E8u;
        // 0x3422ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422F0u;
        goto label_3422f0;
    }
    ctx->pc = 0x3422E8u;
    {
        const bool branch_taken_0x3422e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3422ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422E8u;
        // 0x3422ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3422e8) {
            ctx->pc = 0x3425B4u;
            goto label_3425b4;
        }
    }
    ctx->pc = 0x3422F0u;
label_3422f0:
    // 0x3422f0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3422f4:
    if (ctx->pc == 0x3422F4u) {
        ctx->pc = 0x3422F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422F0u;
        // 0x3422f4: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422F8u;
        goto label_3422f8;
    }
    ctx->pc = 0x3422F0u;
    {
        const bool branch_taken_0x3422f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3422F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422F0u;
        // 0x3422f4: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3422f0) {
            ctx->pc = 0x342314u;
            goto label_342314;
        }
    }
    ctx->pc = 0x3422F8u;
label_3422f8:
    // 0x3422f8: 0x106000db  beqz        $v1, . + 4 + (0xDB << 2)
label_3422fc:
    if (ctx->pc == 0x3422FCu) {
        ctx->pc = 0x3422FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422F8u;
        // 0x3422fc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342300u;
        goto label_342300;
    }
    ctx->pc = 0x3422F8u;
    {
        const bool branch_taken_0x3422f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3422FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422F8u;
        // 0x3422fc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3422f8) {
            ctx->pc = 0x342668u;
            goto label_342668;
        }
    }
    ctx->pc = 0x342300u;
label_342300:
    // 0x342300: 0x8ec20554  lw          $v0, 0x554($s6)
    ctx->pc = 0x342300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1364)));
label_342304:
    // 0x342304: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
label_342308:
    if (ctx->pc == 0x342308u) {
        ctx->pc = 0x342308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342304u;
        // 0x342308: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34230Cu;
        goto label_34230c;
    }
    ctx->pc = 0x342304u;
    {
        const bool branch_taken_0x342304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342304u;
        // 0x342308: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342304) {
            ctx->pc = 0x3425B4u;
            goto label_3425b4;
        }
    }
    ctx->pc = 0x34230Cu;
label_34230c:
    // 0x34230c: 0x100000a9  b           . + 4 + (0xA9 << 2)
label_342310:
    if (ctx->pc == 0x342310u) {
        ctx->pc = 0x342310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34230Cu;
        // 0x342310: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342314u;
        goto label_342314;
    }
    ctx->pc = 0x34230Cu;
    {
        const bool branch_taken_0x34230c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34230Cu;
        // 0x342310: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34230c) {
            ctx->pc = 0x3425B4u;
            goto label_3425b4;
        }
    }
    ctx->pc = 0x342314u;
label_342314:
    // 0x342314: 0x100000a9  b           . + 4 + (0xA9 << 2)
label_342318:
    if (ctx->pc == 0x342318u) {
        ctx->pc = 0x342318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342314u;
        // 0x342318: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34231Cu;
        goto label_34231c;
    }
    ctx->pc = 0x342314u;
    {
        const bool branch_taken_0x342314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342314u;
        // 0x342318: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342314) {
            ctx->pc = 0x3425BCu;
            goto label_3425bc;
        }
    }
    ctx->pc = 0x34231Cu;
label_34231c:
    // 0x34231c: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x34231cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_342320:
    // 0x342320: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_342324:
    if (ctx->pc == 0x342324u) {
        ctx->pc = 0x342324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342320u;
        // 0x342324: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342328u;
        goto label_342328;
    }
    ctx->pc = 0x342320u;
    {
        const bool branch_taken_0x342320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342320u;
        // 0x342324: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342320) {
            ctx->pc = 0x342338u;
            goto label_342338;
        }
    }
    ctx->pc = 0x342328u;
label_342328:
    // 0x342328: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
label_34232c:
    if (ctx->pc == 0x34232Cu) {
        ctx->pc = 0x34232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342328u;
        // 0x34232c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342330u;
        goto label_342330;
    }
    ctx->pc = 0x342328u;
    {
        const bool branch_taken_0x342328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342328u;
        // 0x34232c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342328) {
            ctx->pc = 0x34244Cu;
            goto label_34244c;
        }
    }
    ctx->pc = 0x342330u;
label_342330:
    // 0x342330: 0x100001d7  b           . + 4 + (0x1D7 << 2)
label_342334:
    if (ctx->pc == 0x342334u) {
        ctx->pc = 0x342334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342330u;
        // 0x342334: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342338u;
        goto label_342338;
    }
    ctx->pc = 0x342330u;
    {
        const bool branch_taken_0x342330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342330u;
        // 0x342334: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342330) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x342338u;
label_342338:
    // 0x342338: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x342338u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34233c:
    // 0x34233c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34233cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_342340:
    // 0x342340: 0xaed50558  sw          $s5, 0x558($s6)
    ctx->pc = 0x342340u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1368), GPR_U32(ctx, 21));
label_342344:
    // 0x342344: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x342344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_342348:
    // 0x342348: 0x26d10df4  addiu       $s1, $s6, 0xDF4
    ctx->pc = 0x342348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_34234c:
    // 0x34234c: 0x2413001b  addiu       $s3, $zero, 0x1B
    ctx->pc = 0x34234cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_342350:
    // 0x342350: 0x8ac20537  lwl         $v0, 0x537($s6)
    ctx->pc = 0x342350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_342354:
    // 0x342354: 0x9ac20534  lwr         $v0, 0x534($s6)
    ctx->pc = 0x342354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_342358:
    // 0x342358: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x342358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34235c:
    // 0x34235c: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x34235cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342360:
    // 0x342360: 0xc0ce858  jal         func_33A160
label_342364:
    if (ctx->pc == 0x342364u) {
        ctx->pc = 0x342364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342360u;
        // 0x342364: 0x24140020  addiu       $s4, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342368u;
        goto label_342368;
    }
    ctx->pc = 0x342360u;
    SET_GPR_U32(ctx, 31, 0x342368u);
    ctx->pc = 0x342364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342360u;
    // 0x342364: 0x24140020  addiu       $s4, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x342360u, 0x342368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342368u;
label_342368:
    // 0x342368: 0x26d0072c  addiu       $s0, $s6, 0x72C
    ctx->pc = 0x342368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 1836));
label_34236c:
    // 0x34236c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34236cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342370:
    // 0x342370: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x342370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342374:
    // 0x342374: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x342374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_342378:
    // 0x342378: 0xc1eb53a  jal         func_7AD4E8
label_34237c:
    if (ctx->pc == 0x34237Cu) {
        ctx->pc = 0x34237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342378u;
        // 0x34237c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342380u;
        goto label_342380;
    }
    ctx->pc = 0x342378u;
    SET_GPR_U32(ctx, 31, 0x342380u);
    ctx->pc = 0x34237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342378u;
    // 0x34237c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342378u, 0x342380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342380u;
label_342380:
    // 0x342380: 0xaed30df4  sw          $s3, 0xDF4($s6)
    ctx->pc = 0x342380u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 19));
label_342384:
    // 0x342384: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x342384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342388:
    // 0x342388: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x342388u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
label_34238c:
    // 0x34238c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34238cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342390:
    // 0x342390: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342394:
    // 0x342394: 0xc0ce344  jal         func_338D10
label_342398:
    if (ctx->pc == 0x342398u) {
        ctx->pc = 0x342398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342394u;
        // 0x342398: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34239Cu;
        goto label_34239c;
    }
    ctx->pc = 0x342394u;
    SET_GPR_U32(ctx, 31, 0x34239Cu);
    ctx->pc = 0x342398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342394u;
    // 0x342398: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x342394u, 0x34239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34239Cu;
label_34239c:
    // 0x34239c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x34239cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_3423a0:
    // 0x3423a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3423a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3423a4:
    // 0x3423a4: 0xc0ce29c  jal         func_338A70
label_3423a8:
    if (ctx->pc == 0x3423A8u) {
        ctx->pc = 0x3423A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423A4u;
        // 0x3423a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3423ACu;
        goto label_3423ac;
    }
    ctx->pc = 0x3423A4u;
    SET_GPR_U32(ctx, 31, 0x3423ACu);
    ctx->pc = 0x3423A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3423A4u;
    // 0x3423a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x3423A4u, 0x3423ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3423ACu;
label_3423ac:
    // 0x3423ac: 0xaed50f28  sw          $s5, 0xF28($s6)
    ctx->pc = 0x3423acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 21));
label_3423b0:
    // 0x3423b0: 0x26c30f28  addiu       $v1, $s6, 0xF28
    ctx->pc = 0x3423b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
label_3423b4:
    // 0x3423b4: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x3423b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_3423b8:
    // 0x3423b8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x3423b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_3423bc:
    // 0x3423bc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3423bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3423c0:
    // 0x3423c0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3423c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3423c4:
    // 0x3423c4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x3423c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_3423c8:
    // 0x3423c8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x3423c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3423cc:
    // 0x3423cc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x3423ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3423d0:
    // 0x3423d0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x3423d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_3423d4:
    // 0x3423d4: 0x26c40750  addiu       $a0, $s6, 0x750
    ctx->pc = 0x3423d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 1872));
label_3423d8:
    // 0x3423d8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3423d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3423dc:
    // 0x3423dc: 0xaee5000c  sw          $a1, 0xC($s7)
    ctx->pc = 0x3423dcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 5));
label_3423e0:
    // 0x3423e0: 0x8ec2054c  lw          $v0, 0x54C($s6)
    ctx->pc = 0x3423e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1356)));
label_3423e4:
    // 0x3423e4: 0x8ac90537  lwl         $t1, 0x537($s6)
    ctx->pc = 0x3423e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_3423e8:
    // 0x3423e8: 0x9ac90534  lwr         $t1, 0x534($s6)
    ctx->pc = 0x3423e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_3423ec:
    // 0x3423ec: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x3423ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3423f0:
    // 0x3423f0: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x3423f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3423f4:
    // 0x3423f4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3423f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3423f8:
    // 0x3423f8: 0xae080018  sw          $t0, 0x18($s0)
    ctx->pc = 0x3423f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 8));
label_3423fc:
    // 0x3423fc: 0xae07001c  sw          $a3, 0x1C($s0)
    ctx->pc = 0x3423fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 7));
label_342400:
    // 0x342400: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x342400u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_342404:
    // 0x342404: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x342404u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_342408:
    // 0x342408: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x342408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_34240c:
    // 0x34240c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x34240cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_342410:
    // 0x342410: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x342410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_342414:
    // 0x342414: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x342414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_342418:
    // 0x342418: 0xaac70743  swl         $a3, 0x743($s6)
    ctx->pc = 0x342418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1859); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34241c:
    // 0x34241c: 0xbac70740  swr         $a3, 0x740($s6)
    ctx->pc = 0x34241cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1856); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342420:
    // 0x342420: 0xc1eb8e2  jal         func_7AE388
label_342424:
    if (ctx->pc == 0x342424u) {
        ctx->pc = 0x342424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342420u;
        // 0x342424: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342428u;
        goto label_342428;
    }
    ctx->pc = 0x342420u;
    SET_GPR_U32(ctx, 31, 0x342428u);
    ctx->pc = 0x342424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342420u;
    // 0x342424: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x342420u, 0x342428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342428u;
label_342428:
    // 0x342428: 0x8ec6072c  lw          $a2, 0x72C($s6)
    ctx->pc = 0x342428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1836)));
label_34242c:
    // 0x34242c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34242cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342430:
    // 0x342430: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x342430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_342434:
    // 0x342434: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x342434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_342438:
    // 0x342438: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x342438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34243c:
    // 0x34243c: 0x60f809  jalr        $v1
label_342440:
    if (ctx->pc == 0x342440u) {
        ctx->pc = 0x342440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34243Cu;
        // 0x342440: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342444u;
        goto label_342444;
    }
    ctx->pc = 0x34243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x342444u);
        ctx->pc = 0x342440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34243Cu;
        // 0x342440: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34243Cu, 0x342444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x342444u;
label_342444:
    // 0x342444: 0x10000191  b           . + 4 + (0x191 << 2)
label_342448:
    if (ctx->pc == 0x342448u) {
        ctx->pc = 0x342448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342444u;
        // 0x342448: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34244Cu;
        goto label_34244c;
    }
    ctx->pc = 0x342444u;
    {
        const bool branch_taken_0x342444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342444u;
        // 0x342448: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342444) {
            ctx->pc = 0x342A8Cu;
            goto label_342a8c;
        }
    }
    ctx->pc = 0x34244Cu;
label_34244c:
    // 0x34244c: 0x8ec20748  lw          $v0, 0x748($s6)
    ctx->pc = 0x34244cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1864)));
label_342450:
    // 0x342450: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_342454:
    if (ctx->pc == 0x342454u) {
        ctx->pc = 0x342454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342450u;
        // 0x342454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342458u;
        goto label_342458;
    }
    ctx->pc = 0x342450u;
    {
        const bool branch_taken_0x342450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x342454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342450u;
        // 0x342454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342450) {
            ctx->pc = 0x342460u;
            goto label_342460;
        }
    }
    ctx->pc = 0x342458u;
label_342458:
    // 0x342458: 0x10000083  b           . + 4 + (0x83 << 2)
label_34245c:
    if (ctx->pc == 0x34245Cu) {
        ctx->pc = 0x34245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342458u;
        // 0x34245c: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342460u;
        goto label_342460;
    }
    ctx->pc = 0x342458u;
    {
        const bool branch_taken_0x342458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342458u;
        // 0x34245c: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342458) {
            ctx->pc = 0x342668u;
            goto label_342668;
        }
    }
    ctx->pc = 0x342460u;
label_342460:
    // 0x342460: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x342460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_342464:
    // 0x342464: 0xaec3053c  sw          $v1, 0x53C($s6)
    ctx->pc = 0x342464u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
label_342468:
    // 0x342468: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x342468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_34246c:
    // 0x34246c: 0xaec20538  sw          $v0, 0x538($s6)
    ctx->pc = 0x34246cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 2));
label_342470:
    // 0x342470: 0xaee40008  sw          $a0, 0x8($s7)
    ctx->pc = 0x342470u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 4));
label_342474:
    // 0x342474: 0x10000184  b           . + 4 + (0x184 << 2)
label_342478:
    if (ctx->pc == 0x342478u) {
        ctx->pc = 0x342478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342474u;
        // 0x342478: 0xaee0000c  sw          $zero, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34247Cu;
        goto label_34247c;
    }
    ctx->pc = 0x342474u;
    {
        const bool branch_taken_0x342474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342474u;
        // 0x342478: 0xaee0000c  sw          $zero, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342474) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x34247Cu;
label_34247c:
    // 0x34247c: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x34247cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_342480:
    // 0x342480: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x342480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_342484:
    // 0x342484: 0x10700032  beq         $v1, $s0, . + 4 + (0x32 << 2)
label_342488:
    if (ctx->pc == 0x342488u) {
        ctx->pc = 0x342488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342484u;
        // 0x342488: 0x2862000e  slti        $v0, $v1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34248Cu;
        goto label_34248c;
    }
    ctx->pc = 0x342484u;
    {
        const bool branch_taken_0x342484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x342488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342484u;
        // 0x342488: 0x2862000e  slti        $v0, $v1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x342484) {
            ctx->pc = 0x342550u;
            goto label_342550;
        }
    }
    ctx->pc = 0x34248Cu;
label_34248c:
    // 0x34248c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_342490:
    if (ctx->pc == 0x342490u) {
        ctx->pc = 0x342490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34248Cu;
        // 0x342490: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342494u;
        goto label_342494;
    }
    ctx->pc = 0x34248Cu;
    {
        const bool branch_taken_0x34248c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34248Cu;
        // 0x342490: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34248c) {
            ctx->pc = 0x3424ACu;
            goto label_3424ac;
        }
    }
    ctx->pc = 0x342494u;
label_342494:
    // 0x342494: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_342498:
    if (ctx->pc == 0x342498u) {
        ctx->pc = 0x342498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342494u;
        // 0x342498: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34249Cu;
        goto label_34249c;
    }
    ctx->pc = 0x342494u;
    {
        const bool branch_taken_0x342494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342494u;
        // 0x342498: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342494) {
            ctx->pc = 0x3424C4u;
            goto label_3424c4;
        }
    }
    ctx->pc = 0x34249Cu;
label_34249c:
    // 0x34249c: 0x5062001c  beql        $v1, $v0, . + 4 + (0x1C << 2)
label_3424a0:
    if (ctx->pc == 0x3424A0u) {
        ctx->pc = 0x3424A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34249Cu;
        // 0x3424a0: 0x96c40534  lhu         $a0, 0x534($s6) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1332)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424A4u;
        goto label_3424a4;
    }
    ctx->pc = 0x34249Cu;
    {
        const bool branch_taken_0x34249c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34249c) {
            ctx->pc = 0x3424A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34249Cu;
            // 0x3424a0: 0x96c40534  lhu         $a0, 0x534($s6) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1332)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342510u;
            goto label_342510;
        }
    }
    ctx->pc = 0x3424A4u;
label_3424a4:
    // 0x3424a4: 0x10000179  b           . + 4 + (0x179 << 2)
label_3424a8:
    if (ctx->pc == 0x3424A8u) {
        ctx->pc = 0x3424A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424A4u;
        // 0x3424a8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424ACu;
        goto label_3424ac;
    }
    ctx->pc = 0x3424A4u;
    {
        const bool branch_taken_0x3424a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3424A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424A4u;
        // 0x3424a8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3424a4) {
            ctx->pc = 0x342A8Cu;
            goto label_342a8c;
        }
    }
    ctx->pc = 0x3424ACu;
label_3424ac:
    // 0x3424ac: 0x1062005a  beq         $v1, $v0, . + 4 + (0x5A << 2)
label_3424b0:
    if (ctx->pc == 0x3424B0u) {
        ctx->pc = 0x3424B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424ACu;
        // 0x3424b0: 0x2402005b  addiu       $v0, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424B4u;
        goto label_3424b4;
    }
    ctx->pc = 0x3424ACu;
    {
        const bool branch_taken_0x3424ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3424B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424ACu;
        // 0x3424b0: 0x2402005b  addiu       $v0, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3424ac) {
            ctx->pc = 0x342618u;
            goto label_342618;
        }
    }
    ctx->pc = 0x3424B4u;
label_3424b4:
    // 0x3424b4: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
label_3424b8:
    if (ctx->pc == 0x3424B8u) {
        ctx->pc = 0x3424B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424B4u;
        // 0x3424b8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424BCu;
        goto label_3424bc;
    }
    ctx->pc = 0x3424B4u;
    {
        const bool branch_taken_0x3424b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3424B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424B4u;
        // 0x3424b8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3424b4) {
            ctx->pc = 0x342644u;
            goto label_342644;
        }
    }
    ctx->pc = 0x3424BCu;
label_3424bc:
    // 0x3424bc: 0x10000174  b           . + 4 + (0x174 << 2)
label_3424c0:
    if (ctx->pc == 0x3424C0u) {
        ctx->pc = 0x3424C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424BCu;
        // 0x3424c0: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424C4u;
        goto label_3424c4;
    }
    ctx->pc = 0x3424BCu;
    {
        const bool branch_taken_0x3424bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3424C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424BCu;
        // 0x3424c0: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3424bc) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x3424C4u;
label_3424c4:
    // 0x3424c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3424c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3424c8:
    // 0x3424c8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x3424c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3424cc:
    // 0x3424cc: 0x8c4534f4  lw          $a1, 0x34F4($v0)
    ctx->pc = 0x3424ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13556)));
label_3424d0:
    // 0x3424d0: 0x8ec40544  lw          $a0, 0x544($s6)
    ctx->pc = 0x3424d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1348)));
label_3424d4:
    // 0x3424d4: 0xc1eb932  jal         func_7AE4C8
label_3424d8:
    if (ctx->pc == 0x3424D8u) {
        ctx->pc = 0x3424D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424D4u;
        // 0x3424d8: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424DCu;
        goto label_3424dc;
    }
    ctx->pc = 0x3424D4u;
    SET_GPR_U32(ctx, 31, 0x3424DCu);
    ctx->pc = 0x3424D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3424D4u;
    // 0x3424d8: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3424D4u, 0x3424DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3424DCu;
label_3424dc:
    // 0x3424dc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_3424e0:
    if (ctx->pc == 0x3424E0u) {
        ctx->pc = 0x3424E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424DCu;
        // 0x3424e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424E4u;
        goto label_3424e4;
    }
    ctx->pc = 0x3424DCu;
    {
        const bool branch_taken_0x3424dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3424E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424DCu;
        // 0x3424e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3424dc) {
            ctx->pc = 0x3424E8u;
            goto label_3424e8;
        }
    }
    ctx->pc = 0x3424E4u;
label_3424e4:
    // 0x3424e4: 0xaec20550  sw          $v0, 0x550($s6)
    ctx->pc = 0x3424e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1360), GPR_U32(ctx, 2));
label_3424e8:
    // 0x3424e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3424e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3424ec:
    // 0x3424ec: 0x96c40534  lhu         $a0, 0x534($s6)
    ctx->pc = 0x3424ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1332)));
label_3424f0:
    // 0x3424f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3424f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3424f4:
    // 0x3424f4: 0x96c50536  lhu         $a1, 0x536($s6)
    ctx->pc = 0x3424f4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1334)));
label_3424f8:
    // 0x3424f8: 0x8ec60544  lw          $a2, 0x544($s6)
    ctx->pc = 0x3424f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1348)));
label_3424fc:
    // 0x3424fc: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x3424fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_342500:
    // 0x342500: 0xaec00f40  sw          $zero, 0xF40($s6)
    ctx->pc = 0x342500u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3904), GPR_U32(ctx, 0));
label_342504:
    // 0x342504: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x342504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_342508:
    // 0x342508: 0x10000009  b           . + 4 + (0x9 << 2)
label_34250c:
    if (ctx->pc == 0x34250Cu) {
        ctx->pc = 0x34250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342508u;
        // 0x34250c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342510u;
        goto label_342510;
    }
    ctx->pc = 0x342508u;
    {
        const bool branch_taken_0x342508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342508u;
        // 0x34250c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342508) {
            ctx->pc = 0x342530u;
            goto label_342530;
        }
    }
    ctx->pc = 0x342510u;
label_342510:
    // 0x342510: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x342510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_342514:
    // 0x342514: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x342514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_342518:
    // 0x342518: 0x96c50536  lhu         $a1, 0x536($s6)
    ctx->pc = 0x342518u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1334)));
label_34251c:
    // 0x34251c: 0x8ec60544  lw          $a2, 0x544($s6)
    ctx->pc = 0x34251cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1348)));
label_342520:
    // 0x342520: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x342520u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_342524:
    // 0x342524: 0xaec00f40  sw          $zero, 0xF40($s6)
    ctx->pc = 0x342524u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3904), GPR_U32(ctx, 0));
label_342528:
    // 0x342528: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x342528u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_34252c:
    // 0x34252c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x34252cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342530:
    // 0x342530: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x342530u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342534:
    // 0x342534: 0xc209d98  jal         func_827660
label_342538:
    if (ctx->pc == 0x342538u) {
        ctx->pc = 0x342538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342534u;
        // 0x342538: 0xaec20f3c  sw          $v0, 0xF3C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34253Cu;
        goto label_34253c;
    }
    ctx->pc = 0x342534u;
    SET_GPR_U32(ctx, 31, 0x34253Cu);
    ctx->pc = 0x342538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342534u;
    // 0x342538: 0xaec20f3c  sw          $v0, 0xF3C($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x342534u, 0x34253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34253Cu;
label_34253c:
    // 0x34253c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x34253cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_342540:
    // 0x342540: 0xc0ce8fc  jal         func_33A3F0
label_342544:
    if (ctx->pc == 0x342544u) {
        ctx->pc = 0x342544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342540u;
        // 0x342544: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342548u;
        goto label_342548;
    }
    ctx->pc = 0x342540u;
    SET_GPR_U32(ctx, 31, 0x342548u);
    ctx->pc = 0x342544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342540u;
    // 0x342544: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x342540u, 0x342548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342548u;
label_342548:
    // 0x342548: 0x1000014f  b           . + 4 + (0x14F << 2)
label_34254c:
    if (ctx->pc == 0x34254Cu) {
        ctx->pc = 0x34254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342548u;
        // 0x34254c: 0xaef0000c  sw          $s0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342550u;
        goto label_342550;
    }
    ctx->pc = 0x342548u;
    {
        const bool branch_taken_0x342548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342548u;
        // 0x34254c: 0xaef0000c  sw          $s0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342548) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x342550u;
label_342550:
    // 0x342550: 0x8ec20f40  lw          $v0, 0xF40($s6)
    ctx->pc = 0x342550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3904)));
label_342554:
    // 0x342554: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
label_342558:
    if (ctx->pc == 0x342558u) {
        ctx->pc = 0x342558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342554u;
        // 0x342558: 0xaec0053c  sw          $zero, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34255Cu;
        goto label_34255c;
    }
    ctx->pc = 0x342554u;
    {
        const bool branch_taken_0x342554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342554) {
            ctx->pc = 0x342558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342554u;
            // 0x342558: 0xaec0053c  sw          $zero, 0x53C($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3425CCu;
            goto label_3425cc;
        }
    }
    ctx->pc = 0x34255Cu;
label_34255c:
    // 0x34255c: 0x8ec20550  lw          $v0, 0x550($s6)
    ctx->pc = 0x34255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1360)));
label_342560:
    // 0x342560: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_342564:
    if (ctx->pc == 0x342564u) {
        ctx->pc = 0x342564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342560u;
        // 0x342564: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342568u;
        goto label_342568;
    }
    ctx->pc = 0x342560u;
    {
        const bool branch_taken_0x342560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342560u;
        // 0x342564: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342560) {
            ctx->pc = 0x3425B4u;
            goto label_3425b4;
        }
    }
    ctx->pc = 0x342568u;
label_342568:
    // 0x342568: 0x8ec2054c  lw          $v0, 0x54C($s6)
    ctx->pc = 0x342568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1356)));
label_34256c:
    // 0x34256c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34256cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342570:
    // 0x342570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342574:
    // 0x342574: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x342574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342578:
    // 0x342578: 0xc1eb8be  jal         func_7AE2F8
label_34257c:
    if (ctx->pc == 0x34257Cu) {
        ctx->pc = 0x34257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342578u;
        // 0x34257c: 0x24a5dc68  addiu       $a1, $a1, -0x2398 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342580u;
        goto label_342580;
    }
    ctx->pc = 0x342578u;
    SET_GPR_U32(ctx, 31, 0x342580u);
    ctx->pc = 0x34257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342578u;
    // 0x34257c: 0x24a5dc68  addiu       $a1, $a1, -0x2398 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x342578u, 0x342580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342580u;
label_342580:
    // 0x342580: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x342580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_342584:
    // 0x342584: 0x96c40534  lhu         $a0, 0x534($s6)
    ctx->pc = 0x342584u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1332)));
label_342588:
    // 0x342588: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x342588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_34258c:
    // 0x34258c: 0x96c50536  lhu         $a1, 0x536($s6)
    ctx->pc = 0x34258cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1334)));
label_342590:
    // 0x342590: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x342590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342594:
    // 0x342594: 0xc209e94  jal         func_827A50
label_342598:
    if (ctx->pc == 0x342598u) {
        ctx->pc = 0x342598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342594u;
        // 0x342598: 0xaec30f3c  sw          $v1, 0xF3C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34259Cu;
        goto label_34259c;
    }
    ctx->pc = 0x342594u;
    SET_GPR_U32(ctx, 31, 0x34259Cu);
    ctx->pc = 0x342598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342594u;
    // 0x342598: 0xaec30f3c  sw          $v1, 0xF3C($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827A50u, 0x342594u, 0x34259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34259Cu;
label_34259c:
    // 0x34259c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34259cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3425a0:
    // 0x3425a0: 0xc0ce8fc  jal         func_33A3F0
label_3425a4:
    if (ctx->pc == 0x3425A4u) {
        ctx->pc = 0x3425A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425A0u;
        // 0x3425a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3425A8u;
        goto label_3425a8;
    }
    ctx->pc = 0x3425A0u;
    SET_GPR_U32(ctx, 31, 0x3425A8u);
    ctx->pc = 0x3425A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3425A0u;
    // 0x3425a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x3425A0u, 0x3425A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3425A8u;
label_3425a8:
    // 0x3425a8: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x3425a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_3425ac:
    // 0x3425ac: 0x10000136  b           . + 4 + (0x136 << 2)
label_3425b0:
    if (ctx->pc == 0x3425B0u) {
        ctx->pc = 0x3425B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425ACu;
        // 0x3425b0: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3425B4u;
        goto label_3425b4;
    }
    ctx->pc = 0x3425ACu;
    {
        const bool branch_taken_0x3425ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3425B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425ACu;
        // 0x3425b0: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3425ac) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x3425B4u;
label_3425b4:
    // 0x3425b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3425b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3425b8:
    // 0x3425b8: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x3425b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3425bc:
    // 0x3425bc: 0xaec20538  sw          $v0, 0x538($s6)
    ctx->pc = 0x3425bcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 2));
label_3425c0:
    // 0x3425c0: 0xaee30008  sw          $v1, 0x8($s7)
    ctx->pc = 0x3425c0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 3));
label_3425c4:
    // 0x3425c4: 0x10000130  b           . + 4 + (0x130 << 2)
label_3425c8:
    if (ctx->pc == 0x3425C8u) {
        ctx->pc = 0x3425C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425C4u;
        // 0x3425c8: 0xaee0000c  sw          $zero, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3425CCu;
        goto label_3425cc;
    }
    ctx->pc = 0x3425C4u;
    {
        const bool branch_taken_0x3425c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3425C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425C4u;
        // 0x3425c8: 0xaee0000c  sw          $zero, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3425c4) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x3425CCu;
label_3425cc:
    // 0x3425cc: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x3425ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_3425d0:
    // 0x3425d0: 0x24633400  addiu       $v1, $v1, 0x3400
    ctx->pc = 0x3425d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13312));
label_3425d4:
    // 0x3425d4: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x3425d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
label_3425d8:
    // 0x3425d8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x3425d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_3425dc:
    // 0x3425dc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_3425e0:
    if (ctx->pc == 0x3425E0u) {
        ctx->pc = 0x3425E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425DCu;
        // 0x3425e0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3425E4u;
        goto label_3425e4;
    }
    ctx->pc = 0x3425DCu;
    {
        const bool branch_taken_0x3425dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3425E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425DCu;
        // 0x3425e0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3425dc) {
            ctx->pc = 0x34263Cu;
            goto label_34263c;
        }
    }
    ctx->pc = 0x3425E4u;
label_3425e4:
    // 0x3425e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3425e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3425e8:
    // 0x3425e8: 0x96c40534  lhu         $a0, 0x534($s6)
    ctx->pc = 0x3425e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1332)));
label_3425ec:
    // 0x3425ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3425ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3425f0:
    // 0x3425f0: 0x96c50536  lhu         $a1, 0x536($s6)
    ctx->pc = 0x3425f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1334)));
label_3425f4:
    // 0x3425f4: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x3425f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_3425f8:
    // 0x3425f8: 0xc209e94  jal         func_827A50
label_3425fc:
    if (ctx->pc == 0x3425FCu) {
        ctx->pc = 0x3425FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425F8u;
        // 0x3425fc: 0xaec20f3c  sw          $v0, 0xF3C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342600u;
        goto label_342600;
    }
    ctx->pc = 0x3425F8u;
    SET_GPR_U32(ctx, 31, 0x342600u);
    ctx->pc = 0x3425FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3425F8u;
    // 0x3425fc: 0xaec20f3c  sw          $v0, 0xF3C($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827A50u, 0x3425F8u, 0x342600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342600u;
label_342600:
    // 0x342600: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x342600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342604:
    // 0x342604: 0xc0ce8fc  jal         func_33A3F0
label_342608:
    if (ctx->pc == 0x342608u) {
        ctx->pc = 0x342608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342604u;
        // 0x342608: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34260Cu;
        goto label_34260c;
    }
    ctx->pc = 0x342604u;
    SET_GPR_U32(ctx, 31, 0x34260Cu);
    ctx->pc = 0x342608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342604u;
    // 0x342608: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x342604u, 0x34260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34260Cu;
label_34260c:
    // 0x34260c: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x34260cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_342610:
    // 0x342610: 0x1000011d  b           . + 4 + (0x11D << 2)
label_342614:
    if (ctx->pc == 0x342614u) {
        ctx->pc = 0x342614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342610u;
        // 0x342614: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342618u;
        goto label_342618;
    }
    ctx->pc = 0x342610u;
    {
        const bool branch_taken_0x342610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342610u;
        // 0x342614: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342610) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x342618u;
label_342618:
    // 0x342618: 0x8ec30f3c  lw          $v1, 0xF3C($s6)
    ctx->pc = 0x342618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3900)));
label_34261c:
    // 0x34261c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_342620:
    if (ctx->pc == 0x342620u) {
        ctx->pc = 0x342620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34261Cu;
        // 0x342620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342624u;
        goto label_342624;
    }
    ctx->pc = 0x34261Cu;
    {
        const bool branch_taken_0x34261c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x342620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34261Cu;
        // 0x342620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34261c) {
            ctx->pc = 0x342630u;
            goto label_342630;
        }
    }
    ctx->pc = 0x342624u;
label_342624:
    // 0x342624: 0xaec0053c  sw          $zero, 0x53C($s6)
    ctx->pc = 0x342624u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 0));
label_342628:
    // 0x342628: 0x10000003  b           . + 4 + (0x3 << 2)
label_34262c:
    if (ctx->pc == 0x34262Cu) {
        ctx->pc = 0x34262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342628u;
        // 0x34262c: 0xaec00538  sw          $zero, 0x538($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342630u;
        goto label_342630;
    }
    ctx->pc = 0x342628u;
    {
        const bool branch_taken_0x342628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342628u;
        // 0x34262c: 0xaec00538  sw          $zero, 0x538($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342628) {
            ctx->pc = 0x342638u;
            goto label_342638;
        }
    }
    ctx->pc = 0x342630u;
label_342630:
    // 0x342630: 0xaec3053c  sw          $v1, 0x53C($s6)
    ctx->pc = 0x342630u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
label_342634:
    // 0x342634: 0xaec20538  sw          $v0, 0x538($s6)
    ctx->pc = 0x342634u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 2));
label_342638:
    // 0x342638: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x342638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_34263c:
    // 0x34263c: 0x10000112  b           . + 4 + (0x112 << 2)
label_342640:
    if (ctx->pc == 0x342640u) {
        ctx->pc = 0x342640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34263Cu;
        // 0x342640: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342644u;
        goto label_342644;
    }
    ctx->pc = 0x34263Cu;
    {
        const bool branch_taken_0x34263c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34263Cu;
        // 0x342640: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34263c) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x342644u;
label_342644:
    // 0x342644: 0x8ec30f3c  lw          $v1, 0xF3C($s6)
    ctx->pc = 0x342644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3900)));
label_342648:
    // 0x342648: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_34264c:
    if (ctx->pc == 0x34264Cu) {
        ctx->pc = 0x34264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342648u;
        // 0x34264c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342650u;
        goto label_342650;
    }
    ctx->pc = 0x342648u;
    {
        const bool branch_taken_0x342648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342648u;
        // 0x34264c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342648) {
            ctx->pc = 0x34265Cu;
            goto label_34265c;
        }
    }
    ctx->pc = 0x342650u;
label_342650:
    // 0x342650: 0xaec0053c  sw          $zero, 0x53C($s6)
    ctx->pc = 0x342650u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 0));
label_342654:
    // 0x342654: 0x10000003  b           . + 4 + (0x3 << 2)
label_342658:
    if (ctx->pc == 0x342658u) {
        ctx->pc = 0x342658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342654u;
        // 0x342658: 0xaec00538  sw          $zero, 0x538($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34265Cu;
        goto label_34265c;
    }
    ctx->pc = 0x342654u;
    {
        const bool branch_taken_0x342654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342654u;
        // 0x342658: 0xaec00538  sw          $zero, 0x538($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342654) {
            ctx->pc = 0x342664u;
            goto label_342664;
        }
    }
    ctx->pc = 0x34265Cu;
label_34265c:
    // 0x34265c: 0xaec3053c  sw          $v1, 0x53C($s6)
    ctx->pc = 0x34265cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
label_342660:
    // 0x342660: 0xaec20538  sw          $v0, 0x538($s6)
    ctx->pc = 0x342660u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1336), GPR_U32(ctx, 2));
label_342664:
    // 0x342664: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x342664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_342668:
    // 0x342668: 0xaee0000c  sw          $zero, 0xC($s7)
    ctx->pc = 0x342668u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
label_34266c:
    // 0x34266c: 0x10000106  b           . + 4 + (0x106 << 2)
label_342670:
    if (ctx->pc == 0x342670u) {
        ctx->pc = 0x342670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34266Cu;
        // 0x342670: 0xaee20008  sw          $v0, 0x8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342674u;
        goto label_342674;
    }
    ctx->pc = 0x34266Cu;
    {
        const bool branch_taken_0x34266c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34266Cu;
        // 0x342670: 0xaee20008  sw          $v0, 0x8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34266c) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x342674u;
label_342674:
    // 0x342674: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x342674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_342678:
    // 0x342678: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x342678u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34267c:
    // 0x34267c: 0x107300ca  beq         $v1, $s3, . + 4 + (0xCA << 2)
label_342680:
    if (ctx->pc == 0x342680u) {
        ctx->pc = 0x342680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34267Cu;
        // 0x342680: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x342684u;
        goto label_342684;
    }
    ctx->pc = 0x34267Cu;
    {
        const bool branch_taken_0x34267c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x342680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34267Cu;
        // 0x342680: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34267c) {
            ctx->pc = 0x3429A8u;
            goto label_3429a8;
        }
    }
    ctx->pc = 0x342684u;
label_342684:
    // 0x342684: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_342688:
    if (ctx->pc == 0x342688u) {
        ctx->pc = 0x342688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342684u;
        // 0x342688: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34268Cu;
        goto label_34268c;
    }
    ctx->pc = 0x342684u;
    {
        const bool branch_taken_0x342684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342684) {
            ctx->pc = 0x342688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342684u;
            // 0x342688: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34269Cu;
            goto label_34269c;
        }
    }
    ctx->pc = 0x34268Cu;
label_34268c:
    // 0x34268c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_342690:
    if (ctx->pc == 0x342690u) {
        ctx->pc = 0x342690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34268Cu;
        // 0x342690: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342694u;
        goto label_342694;
    }
    ctx->pc = 0x34268Cu;
    {
        const bool branch_taken_0x34268c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34268Cu;
        // 0x342690: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34268c) {
            ctx->pc = 0x3426ACu;
            goto label_3426ac;
        }
    }
    ctx->pc = 0x342694u;
label_342694:
    // 0x342694: 0x100000fe  b           . + 4 + (0xFE << 2)
label_342698:
    if (ctx->pc == 0x342698u) {
        ctx->pc = 0x342698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342694u;
        // 0x342698: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34269Cu;
        goto label_34269c;
    }
    ctx->pc = 0x342694u;
    {
        const bool branch_taken_0x342694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342694u;
        // 0x342698: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342694) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x34269Cu;
label_34269c:
    // 0x34269c: 0x106200c9  beq         $v1, $v0, . + 4 + (0xC9 << 2)
label_3426a0:
    if (ctx->pc == 0x3426A0u) {
        ctx->pc = 0x3426A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34269Cu;
        // 0x3426a0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426A4u;
        goto label_3426a4;
    }
    ctx->pc = 0x34269Cu;
    {
        const bool branch_taken_0x34269c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3426A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34269Cu;
        // 0x3426a0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34269c) {
            ctx->pc = 0x3429C4u;
            goto label_3429c4;
        }
    }
    ctx->pc = 0x3426A4u;
label_3426a4:
    // 0x3426a4: 0x100000fa  b           . + 4 + (0xFA << 2)
label_3426a8:
    if (ctx->pc == 0x3426A8u) {
        ctx->pc = 0x3426A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426A4u;
        // 0x3426a8: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426ACu;
        goto label_3426ac;
    }
    ctx->pc = 0x3426A4u;
    {
        const bool branch_taken_0x3426a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3426A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426A4u;
        // 0x3426a8: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3426a4) {
            ctx->pc = 0x342A90u;
            goto label_342a90;
        }
    }
    ctx->pc = 0x3426ACu;
label_3426ac:
    // 0x3426ac: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x3426acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_3426b0:
    // 0x3426b0: 0xaee2000c  sw          $v0, 0xC($s7)
    ctx->pc = 0x3426b0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
label_3426b4:
    // 0x3426b4: 0x8ec30538  lw          $v1, 0x538($s6)
    ctx->pc = 0x3426b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1336)));
label_3426b8:
    // 0x3426b8: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_3426bc:
    if (ctx->pc == 0x3426BCu) {
        ctx->pc = 0x3426BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426B8u;
        // 0x3426bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426C0u;
        goto label_3426c0;
    }
    ctx->pc = 0x3426B8u;
    {
        const bool branch_taken_0x3426b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3426BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426B8u;
        // 0x3426bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3426b8) {
            ctx->pc = 0x342708u;
            goto label_342708;
        }
    }
    ctx->pc = 0x3426C0u;
label_3426c0:
    // 0x3426c0: 0x26d00df4  addiu       $s0, $s6, 0xDF4
    ctx->pc = 0x3426c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_3426c4:
    // 0x3426c4: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x3426c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_3426c8:
    // 0x3426c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3426c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3426cc:
    // 0x3426cc: 0xc1eb53a  jal         func_7AD4E8
label_3426d0:
    if (ctx->pc == 0x3426D0u) {
        ctx->pc = 0x3426D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426CCu;
        // 0x3426d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426D4u;
        goto label_3426d4;
    }
    ctx->pc = 0x3426CCu;
    SET_GPR_U32(ctx, 31, 0x3426D4u);
    ctx->pc = 0x3426D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3426CCu;
    // 0x3426d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3426CCu, 0x3426D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3426D4u;
label_3426d4:
    // 0x3426d4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x3426d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_3426d8:
    // 0x3426d8: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x3426d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_3426dc:
    // 0x3426dc: 0xaec30df4  sw          $v1, 0xDF4($s6)
    ctx->pc = 0x3426dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 3));
label_3426e0:
    // 0x3426e0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x3426e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_3426e4:
    // 0x3426e4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3426e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3426e8:
    // 0x3426e8: 0xc0ce344  jal         func_338D10
label_3426ec:
    if (ctx->pc == 0x3426ECu) {
        ctx->pc = 0x3426ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426E8u;
        // 0x3426ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426F0u;
        goto label_3426f0;
    }
    ctx->pc = 0x3426E8u;
    SET_GPR_U32(ctx, 31, 0x3426F0u);
    ctx->pc = 0x3426ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3426E8u;
    // 0x3426ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x3426E8u, 0x3426F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3426F0u;
label_3426f0:
    // 0x3426f0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3426f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_3426f4:
    // 0x3426f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3426f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3426f8:
    // 0x3426f8: 0xc0ce29c  jal         func_338A70
label_3426fc:
    if (ctx->pc == 0x3426FCu) {
        ctx->pc = 0x3426FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426F8u;
        // 0x3426fc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342700u;
        goto label_342700;
    }
    ctx->pc = 0x3426F8u;
    SET_GPR_U32(ctx, 31, 0x342700u);
    ctx->pc = 0x3426FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3426F8u;
    // 0x3426fc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x3426F8u, 0x342700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342700u;
label_342700:
    // 0x342700: 0x10000024  b           . + 4 + (0x24 << 2)
label_342704:
    if (ctx->pc == 0x342704u) {
        ctx->pc = 0x342704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342700u;
        // 0x342704: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342708u;
        goto label_342708;
    }
    ctx->pc = 0x342700u;
    {
        const bool branch_taken_0x342700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342700u;
        // 0x342704: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342700) {
            ctx->pc = 0x342794u;
            goto label_342794;
        }
    }
    ctx->pc = 0x342708u;
label_342708:
    // 0x342708: 0x106200e0  beq         $v1, $v0, . + 4 + (0xE0 << 2)
label_34270c:
    if (ctx->pc == 0x34270Cu) {
        ctx->pc = 0x34270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342708u;
        // 0x34270c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342710u;
        goto label_342710;
    }
    ctx->pc = 0x342708u;
    {
        const bool branch_taken_0x342708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342708u;
        // 0x34270c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342708) {
            ctx->pc = 0x342A8Cu;
            goto label_342a8c;
        }
    }
    ctx->pc = 0x342710u;
label_342710:
    // 0x342710: 0x8ec20558  lw          $v0, 0x558($s6)
    ctx->pc = 0x342710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1368)));
label_342714:
    // 0x342714: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_342718:
    if (ctx->pc == 0x342718u) {
        ctx->pc = 0x342718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342714u;
        // 0x342718: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34271Cu;
        goto label_34271c;
    }
    ctx->pc = 0x342714u;
    {
        const bool branch_taken_0x342714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342714u;
        // 0x342718: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342714) {
            ctx->pc = 0x34279Cu;
            goto label_34279c;
        }
    }
    ctx->pc = 0x34271Cu;
label_34271c:
    // 0x34271c: 0x8ac20537  lwl         $v0, 0x537($s6)
    ctx->pc = 0x34271cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_342720:
    // 0x342720: 0x9ac20534  lwr         $v0, 0x534($s6)
    ctx->pc = 0x342720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_342724:
    // 0x342724: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x342724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342728:
    // 0x342728: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x342728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_34272c:
    // 0x34272c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x34272cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_342730:
    // 0x342730: 0xc0ce858  jal         func_33A160
label_342734:
    if (ctx->pc == 0x342734u) {
        ctx->pc = 0x342734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342730u;
        // 0x342734: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342738u;
        goto label_342738;
    }
    ctx->pc = 0x342730u;
    SET_GPR_U32(ctx, 31, 0x342738u);
    ctx->pc = 0x342734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342730u;
    // 0x342734: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x342730u, 0x342738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342738u;
label_342738:
    // 0x342738: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x342738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_34273c:
    // 0x34273c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34273cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342740:
    // 0x342740: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x342740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342744:
    // 0x342744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342748:
    // 0x342748: 0xc1eb53a  jal         func_7AD4E8
label_34274c:
    if (ctx->pc == 0x34274Cu) {
        ctx->pc = 0x34274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342748u;
        // 0x34274c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342750u;
        goto label_342750;
    }
    ctx->pc = 0x342748u;
    SET_GPR_U32(ctx, 31, 0x342750u);
    ctx->pc = 0x34274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342748u;
    // 0x34274c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342748u, 0x342750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342750u;
label_342750:
    // 0x342750: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x342750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_342754:
    // 0x342754: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x342754u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_342758:
    // 0x342758: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x342758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_34275c:
    // 0x34275c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34275cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342760:
    // 0x342760: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342764:
    // 0x342764: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x342764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342768:
    // 0x342768: 0xc0ce344  jal         func_338D10
label_34276c:
    if (ctx->pc == 0x34276Cu) {
        ctx->pc = 0x34276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342768u;
        // 0x34276c: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342770u;
        goto label_342770;
    }
    ctx->pc = 0x342768u;
    SET_GPR_U32(ctx, 31, 0x342770u);
    ctx->pc = 0x34276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342768u;
    // 0x34276c: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x342768u, 0x342770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342770u;
label_342770:
    // 0x342770: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x342770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_342774:
    // 0x342774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342778:
    // 0x342778: 0xc0ce29c  jal         func_338A70
label_34277c:
    if (ctx->pc == 0x34277Cu) {
        ctx->pc = 0x34277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342778u;
        // 0x34277c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342780u;
        goto label_342780;
    }
    ctx->pc = 0x342778u;
    SET_GPR_U32(ctx, 31, 0x342780u);
    ctx->pc = 0x34277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342778u;
    // 0x34277c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x342778u, 0x342780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342780u;
label_342780:
    // 0x342780: 0x8ec20538  lw          $v0, 0x538($s6)
    ctx->pc = 0x342780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1336)));
label_342784:
    // 0x342784: 0x8ec3053c  lw          $v1, 0x53C($s6)
    ctx->pc = 0x342784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_342788:
    // 0x342788: 0xaec20df8  sw          $v0, 0xDF8($s6)
    ctx->pc = 0x342788u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3576), GPR_U32(ctx, 2));
label_34278c:
    // 0x34278c: 0xaec30dfc  sw          $v1, 0xDFC($s6)
    ctx->pc = 0x34278cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3580), GPR_U32(ctx, 3));
label_342790:
    // 0x342790: 0xaec00df0  sw          $zero, 0xDF0($s6)
    ctx->pc = 0x342790u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
label_342794:
    // 0x342794: 0x100000bc  b           . + 4 + (0xBC << 2)
label_342798:
    if (ctx->pc == 0x342798u) {
        ctx->pc = 0x342798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342794u;
        // 0x342798: 0xaef3000c  sw          $s3, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34279Cu;
        goto label_34279c;
    }
    ctx->pc = 0x342794u;
    {
        const bool branch_taken_0x342794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342794u;
        // 0x342798: 0xaef3000c  sw          $s3, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342794) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x34279Cu;
label_34279c:
    // 0x34279c: 0x8ec3053c  lw          $v1, 0x53C($s6)
    ctx->pc = 0x34279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_3427a0:
    // 0x3427a0: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x3427a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_3427a4:
    // 0x3427a4: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_3427a8:
    if (ctx->pc == 0x3427A8u) {
        ctx->pc = 0x3427A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3427A4u;
        // 0x3427a8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3427ACu;
        goto label_3427ac;
    }
    ctx->pc = 0x3427A4u;
    {
        const bool branch_taken_0x3427a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3427A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3427A4u;
        // 0x3427a8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3427a4) {
            ctx->pc = 0x342920u;
            goto label_342920;
        }
    }
    ctx->pc = 0x3427ACu;
label_3427ac:
    // 0x3427ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3427acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3427b0:
    // 0x3427b0: 0x2442e1d0  addiu       $v0, $v0, -0x1E30
    ctx->pc = 0x3427b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959568));
label_3427b4:
    // 0x3427b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3427b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3427b8:
    // 0x3427b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3427b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3427bc:
    // 0x3427bc: 0x800008  jr          $a0
label_3427c0:
    if (ctx->pc == 0x3427C0u) {
        ctx->pc = 0x3427C4u;
        goto label_3427c4;
    }
    ctx->pc = 0x3427BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3427C4u: goto label_3427c4;
            case 0x342838u: goto label_342838;
            case 0x3428ACu: goto label_3428ac;
            case 0x342920u: goto label_342920;
            case 0x342A88u: goto label_342a88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3427BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3427C4u;
label_3427c4:
    // 0x3427c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3427c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3427c8:
    // 0x3427c8: 0x8ac80537  lwl         $t0, 0x537($s6)
    ctx->pc = 0x3427c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_3427cc:
    // 0x3427cc: 0x9ac80534  lwr         $t0, 0x534($s6)
    ctx->pc = 0x3427ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_3427d0:
    // 0x3427d0: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x3427d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3427d4:
    // 0x3427d4: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x3427d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3427d8:
    // 0x3427d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3427d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3427dc:
    // 0x3427dc: 0xc0ce858  jal         func_33A160
label_3427e0:
    if (ctx->pc == 0x3427E0u) {
        ctx->pc = 0x3427E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3427DCu;
        // 0x3427e0: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3427E4u;
        goto label_3427e4;
    }
    ctx->pc = 0x3427DCu;
    SET_GPR_U32(ctx, 31, 0x3427E4u);
    ctx->pc = 0x3427E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3427DCu;
    // 0x3427e0: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x3427DCu, 0x3427E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3427E4u;
label_3427e4:
    // 0x3427e4: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x3427e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_3427e8:
    // 0x3427e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3427e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3427ec:
    // 0x3427ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3427ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3427f0:
    // 0x3427f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3427f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3427f4:
    // 0x3427f4: 0xc1eb53a  jal         func_7AD4E8
label_3427f8:
    if (ctx->pc == 0x3427F8u) {
        ctx->pc = 0x3427F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3427F4u;
        // 0x3427f8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3427FCu;
        goto label_3427fc;
    }
    ctx->pc = 0x3427F4u;
    SET_GPR_U32(ctx, 31, 0x3427FCu);
    ctx->pc = 0x3427F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3427F4u;
    // 0x3427f8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3427F4u, 0x3427FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3427FCu;
label_3427fc:
    // 0x3427fc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x3427fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_342800:
    // 0x342800: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x342800u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_342804:
    // 0x342804: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x342804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_342808:
    // 0x342808: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x342808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34280c:
    // 0x34280c: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x34280cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342810:
    // 0x342810: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x342810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342814:
    // 0x342814: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x342814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_342818:
    // 0x342818: 0xc0ce344  jal         func_338D10
label_34281c:
    if (ctx->pc == 0x34281Cu) {
        ctx->pc = 0x34281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342818u;
        // 0x34281c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342820u;
        goto label_342820;
    }
    ctx->pc = 0x342818u;
    SET_GPR_U32(ctx, 31, 0x342820u);
    ctx->pc = 0x34281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342818u;
    // 0x34281c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x342818u, 0x342820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342820u;
label_342820:
    // 0x342820: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x342820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_342824:
    // 0x342824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342828:
    // 0x342828: 0xc0ce29c  jal         func_338A70
label_34282c:
    if (ctx->pc == 0x34282Cu) {
        ctx->pc = 0x34282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342828u;
        // 0x34282c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342830u;
        goto label_342830;
    }
    ctx->pc = 0x342828u;
    SET_GPR_U32(ctx, 31, 0x342830u);
    ctx->pc = 0x34282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342828u;
    // 0x34282c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x342828u, 0x342830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342830u;
label_342830:
    // 0x342830: 0x1000005b  b           . + 4 + (0x5B << 2)
label_342834:
    if (ctx->pc == 0x342834u) {
        ctx->pc = 0x342834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342830u;
        // 0x342834: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342838u;
        goto label_342838;
    }
    ctx->pc = 0x342830u;
    {
        const bool branch_taken_0x342830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342830u;
        // 0x342834: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342830) {
            ctx->pc = 0x3429A0u;
            goto label_3429a0;
        }
    }
    ctx->pc = 0x342838u;
label_342838:
    // 0x342838: 0x8ac30537  lwl         $v1, 0x537($s6)
    ctx->pc = 0x342838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_34283c:
    // 0x34283c: 0x9ac30534  lwr         $v1, 0x534($s6)
    ctx->pc = 0x34283cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_342840:
    // 0x342840: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x342840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342844:
    // 0x342844: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x342844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342848:
    // 0x342848: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x342848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34284c:
    // 0x34284c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x34284cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_342850:
    // 0x342850: 0xc0ce858  jal         func_33A160
label_342854:
    if (ctx->pc == 0x342854u) {
        ctx->pc = 0x342854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342850u;
        // 0x342854: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342858u;
        goto label_342858;
    }
    ctx->pc = 0x342850u;
    SET_GPR_U32(ctx, 31, 0x342858u);
    ctx->pc = 0x342854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342850u;
    // 0x342854: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x342850u, 0x342858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342858u;
label_342858:
    // 0x342858: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x342858u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_34285c:
    // 0x34285c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34285cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342860:
    // 0x342860: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x342860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342864:
    // 0x342864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342868:
    // 0x342868: 0xc1eb53a  jal         func_7AD4E8
label_34286c:
    if (ctx->pc == 0x34286Cu) {
        ctx->pc = 0x34286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342868u;
        // 0x34286c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342870u;
        goto label_342870;
    }
    ctx->pc = 0x342868u;
    SET_GPR_U32(ctx, 31, 0x342870u);
    ctx->pc = 0x34286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342868u;
    // 0x34286c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342868u, 0x342870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342870u;
label_342870:
    // 0x342870: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x342870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_342874:
    // 0x342874: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x342874u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_342878:
    // 0x342878: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x342878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_34287c:
    // 0x34287c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34287cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342880:
    // 0x342880: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342884:
    // 0x342884: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x342884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342888:
    // 0x342888: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x342888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_34288c:
    // 0x34288c: 0xc0ce344  jal         func_338D10
label_342890:
    if (ctx->pc == 0x342890u) {
        ctx->pc = 0x342890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34288Cu;
        // 0x342890: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342894u;
        goto label_342894;
    }
    ctx->pc = 0x34288Cu;
    SET_GPR_U32(ctx, 31, 0x342894u);
    ctx->pc = 0x342890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34288Cu;
    // 0x342890: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x34288Cu, 0x342894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342894u;
label_342894:
    // 0x342894: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x342894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_342898:
    // 0x342898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34289c:
    // 0x34289c: 0xc0ce29c  jal         func_338A70
label_3428a0:
    if (ctx->pc == 0x3428A0u) {
        ctx->pc = 0x3428A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34289Cu;
        // 0x3428a0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3428A4u;
        goto label_3428a4;
    }
    ctx->pc = 0x34289Cu;
    SET_GPR_U32(ctx, 31, 0x3428A4u);
    ctx->pc = 0x3428A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34289Cu;
    // 0x3428a0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x34289Cu, 0x3428A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3428A4u;
label_3428a4:
    // 0x3428a4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3428a8:
    if (ctx->pc == 0x3428A8u) {
        ctx->pc = 0x3428A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3428A4u;
        // 0x3428a8: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3428ACu;
        goto label_3428ac;
    }
    ctx->pc = 0x3428A4u;
    {
        const bool branch_taken_0x3428a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3428A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3428A4u;
        // 0x3428a8: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3428a4) {
            ctx->pc = 0x3429A0u;
            goto label_3429a0;
        }
    }
    ctx->pc = 0x3428ACu;
label_3428ac:
    // 0x3428ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3428acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3428b0:
    // 0x3428b0: 0x8ac90537  lwl         $t1, 0x537($s6)
    ctx->pc = 0x3428b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_3428b4:
    // 0x3428b4: 0x9ac90534  lwr         $t1, 0x534($s6)
    ctx->pc = 0x3428b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_3428b8:
    // 0x3428b8: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x3428b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3428bc:
    // 0x3428bc: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x3428bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3428c0:
    // 0x3428c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3428c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3428c4:
    // 0x3428c4: 0xc0ce858  jal         func_33A160
label_3428c8:
    if (ctx->pc == 0x3428C8u) {
        ctx->pc = 0x3428C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3428C4u;
        // 0x3428c8: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3428CCu;
        goto label_3428cc;
    }
    ctx->pc = 0x3428C4u;
    SET_GPR_U32(ctx, 31, 0x3428CCu);
    ctx->pc = 0x3428C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3428C4u;
    // 0x3428c8: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x3428C4u, 0x3428CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3428CCu;
label_3428cc:
    // 0x3428cc: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x3428ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_3428d0:
    // 0x3428d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3428d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3428d4:
    // 0x3428d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3428d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3428d8:
    // 0x3428d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3428d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3428dc:
    // 0x3428dc: 0xc1eb53a  jal         func_7AD4E8
label_3428e0:
    if (ctx->pc == 0x3428E0u) {
        ctx->pc = 0x3428E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3428DCu;
        // 0x3428e0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3428E4u;
        goto label_3428e4;
    }
    ctx->pc = 0x3428DCu;
    SET_GPR_U32(ctx, 31, 0x3428E4u);
    ctx->pc = 0x3428E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3428DCu;
    // 0x3428e0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3428DCu, 0x3428E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3428E4u;
label_3428e4:
    // 0x3428e4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x3428e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3428e8:
    // 0x3428e8: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x3428e8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_3428ec:
    // 0x3428ec: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3428ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_3428f0:
    // 0x3428f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3428f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3428f4:
    // 0x3428f4: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x3428f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_3428f8:
    // 0x3428f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3428f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3428fc:
    // 0x3428fc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x3428fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_342900:
    // 0x342900: 0xc0ce344  jal         func_338D10
label_342904:
    if (ctx->pc == 0x342904u) {
        ctx->pc = 0x342904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342900u;
        // 0x342904: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342908u;
        goto label_342908;
    }
    ctx->pc = 0x342900u;
    SET_GPR_U32(ctx, 31, 0x342908u);
    ctx->pc = 0x342904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342900u;
    // 0x342904: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x342900u, 0x342908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342908u;
label_342908:
    // 0x342908: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x342908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_34290c:
    // 0x34290c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342910:
    // 0x342910: 0xc0ce29c  jal         func_338A70
label_342914:
    if (ctx->pc == 0x342914u) {
        ctx->pc = 0x342914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342910u;
        // 0x342914: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342918u;
        goto label_342918;
    }
    ctx->pc = 0x342910u;
    SET_GPR_U32(ctx, 31, 0x342918u);
    ctx->pc = 0x342914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342910u;
    // 0x342914: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x342910u, 0x342918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342918u;
label_342918:
    // 0x342918: 0x10000021  b           . + 4 + (0x21 << 2)
label_34291c:
    if (ctx->pc == 0x34291Cu) {
        ctx->pc = 0x34291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342918u;
        // 0x34291c: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342920u;
        goto label_342920;
    }
    ctx->pc = 0x342918u;
    {
        const bool branch_taken_0x342918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342918u;
        // 0x34291c: 0xaec00df0  sw          $zero, 0xDF0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342918) {
            ctx->pc = 0x3429A0u;
            goto label_3429a0;
        }
    }
    ctx->pc = 0x342920u;
label_342920:
    // 0x342920: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x342920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_342924:
    // 0x342924: 0x8ac60537  lwl         $a2, 0x537($s6)
    ctx->pc = 0x342924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_342928:
    // 0x342928: 0x9ac60534  lwr         $a2, 0x534($s6)
    ctx->pc = 0x342928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_34292c:
    // 0x34292c: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x34292cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342930:
    // 0x342930: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x342930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342934:
    // 0x342934: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x342934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_342938:
    // 0x342938: 0xc0ce858  jal         func_33A160
label_34293c:
    if (ctx->pc == 0x34293Cu) {
        ctx->pc = 0x34293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342938u;
        // 0x34293c: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342940u;
        goto label_342940;
    }
    ctx->pc = 0x342938u;
    SET_GPR_U32(ctx, 31, 0x342940u);
    ctx->pc = 0x34293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342938u;
    // 0x34293c: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x342938u, 0x342940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342940u;
label_342940:
    // 0x342940: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x342940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_342944:
    // 0x342944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342948:
    // 0x342948: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x342948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34294c:
    // 0x34294c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34294cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342950:
    // 0x342950: 0xc1eb53a  jal         func_7AD4E8
label_342954:
    if (ctx->pc == 0x342954u) {
        ctx->pc = 0x342954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342950u;
        // 0x342954: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342958u;
        goto label_342958;
    }
    ctx->pc = 0x342950u;
    SET_GPR_U32(ctx, 31, 0x342958u);
    ctx->pc = 0x342954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342950u;
    // 0x342954: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342950u, 0x342958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342958u;
label_342958:
    // 0x342958: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x342958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_34295c:
    // 0x34295c: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x34295cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_342960:
    // 0x342960: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x342960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_342964:
    // 0x342964: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x342964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342968:
    // 0x342968: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_34296c:
    // 0x34296c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34296cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342970:
    // 0x342970: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x342970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_342974:
    // 0x342974: 0xc0ce344  jal         func_338D10
label_342978:
    if (ctx->pc == 0x342978u) {
        ctx->pc = 0x342978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342974u;
        // 0x342978: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34297Cu;
        goto label_34297c;
    }
    ctx->pc = 0x342974u;
    SET_GPR_U32(ctx, 31, 0x34297Cu);
    ctx->pc = 0x342978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342974u;
    // 0x342978: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x342974u, 0x34297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34297Cu;
label_34297c:
    // 0x34297c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x34297cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_342980:
    // 0x342980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342984:
    // 0x342984: 0xc0ce29c  jal         func_338A70
label_342988:
    if (ctx->pc == 0x342988u) {
        ctx->pc = 0x342988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342984u;
        // 0x342988: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34298Cu;
        goto label_34298c;
    }
    ctx->pc = 0x342984u;
    SET_GPR_U32(ctx, 31, 0x34298Cu);
    ctx->pc = 0x342988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342984u;
    // 0x342988: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x342984u, 0x34298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34298Cu;
label_34298c:
    // 0x34298c: 0x8ec20538  lw          $v0, 0x538($s6)
    ctx->pc = 0x34298cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1336)));
label_342990:
    // 0x342990: 0x8ec3053c  lw          $v1, 0x53C($s6)
    ctx->pc = 0x342990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_342994:
    // 0x342994: 0xaec20df8  sw          $v0, 0xDF8($s6)
    ctx->pc = 0x342994u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3576), GPR_U32(ctx, 2));
label_342998:
    // 0x342998: 0xaec30dfc  sw          $v1, 0xDFC($s6)
    ctx->pc = 0x342998u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3580), GPR_U32(ctx, 3));
label_34299c:
    // 0x34299c: 0xaec00df0  sw          $zero, 0xDF0($s6)
    ctx->pc = 0x34299cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
label_3429a0:
    // 0x3429a0: 0x10000039  b           . + 4 + (0x39 << 2)
label_3429a4:
    if (ctx->pc == 0x3429A4u) {
        ctx->pc = 0x3429A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429A0u;
        // 0x3429a4: 0xaef1000c  sw          $s1, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3429A8u;
        goto label_3429a8;
    }
    ctx->pc = 0x3429A0u;
    {
        const bool branch_taken_0x3429a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3429A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429A0u;
        // 0x3429a4: 0xaef1000c  sw          $s1, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3429a0) {
            ctx->pc = 0x342A88u;
            goto label_342a88;
        }
    }
    ctx->pc = 0x3429A8u;
label_3429a8:
    // 0x3429a8: 0x8ec30df0  lw          $v1, 0xDF0($s6)
    ctx->pc = 0x3429a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3568)));
label_3429ac:
    // 0x3429ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3429acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3429b0:
    // 0x3429b0: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
label_3429b4:
    if (ctx->pc == 0x3429B4u) {
        ctx->pc = 0x3429B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429B0u;
        // 0x3429b4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3429B8u;
        goto label_3429b8;
    }
    ctx->pc = 0x3429B0u;
    {
        const bool branch_taken_0x3429b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3429B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429B0u;
        // 0x3429b4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3429b0) {
            ctx->pc = 0x342A8Cu;
            goto label_342a8c;
        }
    }
    ctx->pc = 0x3429B8u;
label_3429b8:
    // 0x3429b8: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x3429b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_3429bc:
    // 0x3429bc: 0x10000033  b           . + 4 + (0x33 << 2)
label_3429c0:
    if (ctx->pc == 0x3429C0u) {
        ctx->pc = 0x3429C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429BCu;
        // 0x3429c0: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3429C4u;
        goto label_3429c4;
    }
    ctx->pc = 0x3429BCu;
    {
        const bool branch_taken_0x3429bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3429C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429BCu;
        // 0x3429c0: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3429bc) {
            ctx->pc = 0x342A8Cu;
            goto label_342a8c;
        }
    }
    ctx->pc = 0x3429C4u;
label_3429c4:
    // 0x3429c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3429c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3429c8:
    // 0x3429c8: 0x8aca0537  lwl         $t2, 0x537($s6)
    ctx->pc = 0x3429c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_3429cc:
    // 0x3429cc: 0x9aca0534  lwr         $t2, 0x534($s6)
    ctx->pc = 0x3429ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_3429d0:
    // 0x3429d0: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x3429d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3429d4:
    // 0x3429d4: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x3429d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3429d8:
    // 0x3429d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3429d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3429dc:
    // 0x3429dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3429dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3429e0:
    // 0x3429e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3429e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3429e4:
    // 0x3429e4: 0xc0ce996  jal         func_33A658
label_3429e8:
    if (ctx->pc == 0x3429E8u) {
        ctx->pc = 0x3429E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429E4u;
        // 0x3429e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3429ECu;
        goto label_3429ec;
    }
    ctx->pc = 0x3429E4u;
    SET_GPR_U32(ctx, 31, 0x3429ECu);
    ctx->pc = 0x3429E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3429E4u;
    // 0x3429e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x3429E4u, 0x3429ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3429ECu;
label_3429ec:
    // 0x3429ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3429ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3429f0:
    // 0x3429f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3429f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3429f4:
    // 0x3429f4: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_3429f8:
    if (ctx->pc == 0x3429F8u) {
        ctx->pc = 0x3429F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429F4u;
        // 0x3429f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3429FCu;
        goto label_3429fc;
    }
    ctx->pc = 0x3429F4u;
    {
        const bool branch_taken_0x3429f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3429F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3429F4u;
        // 0x3429f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3429f4) {
            ctx->pc = 0x342A04u;
            goto label_342a04;
        }
    }
    ctx->pc = 0x3429FCu;
label_3429fc:
    // 0x3429fc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_342a00:
    if (ctx->pc == 0x342A00u) {
        ctx->pc = 0x342A04u;
        goto label_342a04;
    }
    ctx->pc = 0x3429FCu;
    {
        const bool branch_taken_0x3429fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3429fc) {
            ctx->pc = 0x342A18u;
            goto label_342a18;
        }
    }
    ctx->pc = 0x342A04u;
label_342a04:
    // 0x342a04: 0x8ec2053c  lw          $v0, 0x53C($s6)
    ctx->pc = 0x342a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_342a08:
    // 0x342a08: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
label_342a0c:
    if (ctx->pc == 0x342A0Cu) {
        ctx->pc = 0x342A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A08u;
        // 0x342a0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342A10u;
        goto label_342a10;
    }
    ctx->pc = 0x342A08u;
    {
        const bool branch_taken_0x342a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x342A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A08u;
        // 0x342a0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342a08) {
            ctx->pc = 0x342A18u;
            goto label_342a18;
        }
    }
    ctx->pc = 0x342A10u;
label_342a10:
    // 0x342a10: 0x1000000b  b           . + 4 + (0xB << 2)
label_342a14:
    if (ctx->pc == 0x342A14u) {
        ctx->pc = 0x342A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A10u;
        // 0x342a14: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342A18u;
        goto label_342a18;
    }
    ctx->pc = 0x342A10u;
    {
        const bool branch_taken_0x342a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A10u;
        // 0x342a14: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342a10) {
            ctx->pc = 0x342A40u;
            goto label_342a40;
        }
    }
    ctx->pc = 0x342A18u;
label_342a18:
    // 0x342a18: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_342a1c:
    if (ctx->pc == 0x342A1Cu) {
        ctx->pc = 0x342A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A18u;
        // 0x342a1c: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342A20u;
        goto label_342a20;
    }
    ctx->pc = 0x342A18u;
    {
        const bool branch_taken_0x342a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x342a18) {
            ctx->pc = 0x342A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342A18u;
            // 0x342a1c: 0xaec3053c  sw          $v1, 0x53C($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342A40u;
            goto label_342a40;
        }
    }
    ctx->pc = 0x342A20u;
label_342a20:
    // 0x342a20: 0x8ec3053c  lw          $v1, 0x53C($s6)
    ctx->pc = 0x342a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_342a24:
    // 0x342a24: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x342a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_342a28:
    // 0x342a28: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_342a2c:
    if (ctx->pc == 0x342A2Cu) {
        ctx->pc = 0x342A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A28u;
        // 0x342a2c: 0x8ec300fc  lw          $v1, 0xFC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342A30u;
        goto label_342a30;
    }
    ctx->pc = 0x342A28u;
    {
        const bool branch_taken_0x342a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x342a28) {
            ctx->pc = 0x342A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342A28u;
            // 0x342a2c: 0x8ec300fc  lw          $v1, 0xFC($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342A3Cu;
            goto label_342a3c;
        }
    }
    ctx->pc = 0x342A30u;
label_342a30:
    // 0x342a30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x342a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_342a34:
    // 0x342a34: 0x10000002  b           . + 4 + (0x2 << 2)
label_342a38:
    if (ctx->pc == 0x342A38u) {
        ctx->pc = 0x342A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A34u;
        // 0x342a38: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342A3Cu;
        goto label_342a3c;
    }
    ctx->pc = 0x342A34u;
    {
        const bool branch_taken_0x342a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A34u;
        // 0x342a38: 0xaec2053c  sw          $v0, 0x53C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342a34) {
            ctx->pc = 0x342A40u;
            goto label_342a40;
        }
    }
    ctx->pc = 0x342A3Cu;
label_342a3c:
    // 0x342a3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x342a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_342a40:
    // 0x342a40: 0x26d00df4  addiu       $s0, $s6, 0xDF4
    ctx->pc = 0x342a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_342a44:
    // 0x342a44: 0x8ed20538  lw          $s2, 0x538($s6)
    ctx->pc = 0x342a44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1336)));
label_342a48:
    // 0x342a48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342a4c:
    // 0x342a4c: 0x8ed1053c  lw          $s1, 0x53C($s6)
    ctx->pc = 0x342a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1340)));
label_342a50:
    // 0x342a50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342a54:
    // 0x342a54: 0xc1eb53a  jal         func_7AD4E8
label_342a58:
    if (ctx->pc == 0x342A58u) {
        ctx->pc = 0x342A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A54u;
        // 0x342a58: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342A5Cu;
        goto label_342a5c;
    }
    ctx->pc = 0x342A54u;
    SET_GPR_U32(ctx, 31, 0x342A5Cu);
    ctx->pc = 0x342A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342A54u;
    // 0x342a58: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342A54u, 0x342A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342A5Cu;
label_342a5c:
    // 0x342a5c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x342a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_342a60:
    // 0x342a60: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x342a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_342a64:
    // 0x342a64: 0xaec30df4  sw          $v1, 0xDF4($s6)
    ctx->pc = 0x342a64u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 3));
label_342a68:
    // 0x342a68: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x342a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_342a6c:
    // 0x342a6c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x342a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_342a70:
    // 0x342a70: 0x8ec60520  lw          $a2, 0x520($s6)
    ctx->pc = 0x342a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1312)));
label_342a74:
    // 0x342a74: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x342a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_342a78:
    // 0x342a78: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x342a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_342a7c:
    // 0x342a7c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x342a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_342a80:
    // 0x342a80: 0x60f809  jalr        $v1
label_342a84:
    if (ctx->pc == 0x342A84u) {
        ctx->pc = 0x342A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A80u;
        // 0x342a84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342A88u;
        goto label_342a88;
    }
    ctx->pc = 0x342A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x342A88u);
        ctx->pc = 0x342A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342A80u;
        // 0x342a84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342A80u, 0x342A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x342A88u;
label_342a88:
    // 0x342a88: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x342a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_342a8c:
    // 0x342a8c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x342a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_342a90:
    // 0x342a90: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x342a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_342a94:
    // 0x342a94: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x342a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_342a98:
    // 0x342a98: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x342a98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_342a9c:
    // 0x342a9c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x342a9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_342aa0:
    // 0x342aa0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x342aa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_342aa4:
    // 0x342aa4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x342aa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_342aa8:
    // 0x342aa8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x342aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_342aac:
    // 0x342aac: 0x3e00008  jr          $ra
label_342ab0:
    if (ctx->pc == 0x342AB0u) {
        ctx->pc = 0x342AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342AACu;
        // 0x342ab0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342AB4u;
        goto label_342ab4;
    }
    ctx->pc = 0x342AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342AACu;
        // 0x342ab0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342AB4u;
label_342ab4:
    // 0x342ab4: 0x0  nop
    ctx->pc = 0x342ab4u;
    // NOP
}
