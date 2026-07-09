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

// Function: FUN_00737da8
// Address: 0x737da8 - 0x738838
void FUN_00737da8_0x737da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00737da8_0x737da8");
#endif

    switch (ctx->pc) {
        case 0x737da8u: goto label_737da8;
        case 0x737dacu: goto label_737dac;
        case 0x737db0u: goto label_737db0;
        case 0x737db4u: goto label_737db4;
        case 0x737db8u: goto label_737db8;
        case 0x737dbcu: goto label_737dbc;
        case 0x737dc0u: goto label_737dc0;
        case 0x737dc4u: goto label_737dc4;
        case 0x737dc8u: goto label_737dc8;
        case 0x737dccu: goto label_737dcc;
        case 0x737dd0u: goto label_737dd0;
        case 0x737dd4u: goto label_737dd4;
        case 0x737dd8u: goto label_737dd8;
        case 0x737ddcu: goto label_737ddc;
        case 0x737de0u: goto label_737de0;
        case 0x737de4u: goto label_737de4;
        case 0x737de8u: goto label_737de8;
        case 0x737decu: goto label_737dec;
        case 0x737df0u: goto label_737df0;
        case 0x737df4u: goto label_737df4;
        case 0x737df8u: goto label_737df8;
        case 0x737dfcu: goto label_737dfc;
        case 0x737e00u: goto label_737e00;
        case 0x737e04u: goto label_737e04;
        case 0x737e08u: goto label_737e08;
        case 0x737e0cu: goto label_737e0c;
        case 0x737e10u: goto label_737e10;
        case 0x737e14u: goto label_737e14;
        case 0x737e18u: goto label_737e18;
        case 0x737e1cu: goto label_737e1c;
        case 0x737e20u: goto label_737e20;
        case 0x737e24u: goto label_737e24;
        case 0x737e28u: goto label_737e28;
        case 0x737e2cu: goto label_737e2c;
        case 0x737e30u: goto label_737e30;
        case 0x737e34u: goto label_737e34;
        case 0x737e38u: goto label_737e38;
        case 0x737e3cu: goto label_737e3c;
        case 0x737e40u: goto label_737e40;
        case 0x737e44u: goto label_737e44;
        case 0x737e48u: goto label_737e48;
        case 0x737e4cu: goto label_737e4c;
        case 0x737e50u: goto label_737e50;
        case 0x737e54u: goto label_737e54;
        case 0x737e58u: goto label_737e58;
        case 0x737e5cu: goto label_737e5c;
        case 0x737e60u: goto label_737e60;
        case 0x737e64u: goto label_737e64;
        case 0x737e68u: goto label_737e68;
        case 0x737e6cu: goto label_737e6c;
        case 0x737e70u: goto label_737e70;
        case 0x737e74u: goto label_737e74;
        case 0x737e78u: goto label_737e78;
        case 0x737e7cu: goto label_737e7c;
        case 0x737e80u: goto label_737e80;
        case 0x737e84u: goto label_737e84;
        case 0x737e88u: goto label_737e88;
        case 0x737e8cu: goto label_737e8c;
        case 0x737e90u: goto label_737e90;
        case 0x737e94u: goto label_737e94;
        case 0x737e98u: goto label_737e98;
        case 0x737e9cu: goto label_737e9c;
        case 0x737ea0u: goto label_737ea0;
        case 0x737ea4u: goto label_737ea4;
        case 0x737ea8u: goto label_737ea8;
        case 0x737eacu: goto label_737eac;
        case 0x737eb0u: goto label_737eb0;
        case 0x737eb4u: goto label_737eb4;
        case 0x737eb8u: goto label_737eb8;
        case 0x737ebcu: goto label_737ebc;
        case 0x737ec0u: goto label_737ec0;
        case 0x737ec4u: goto label_737ec4;
        case 0x737ec8u: goto label_737ec8;
        case 0x737eccu: goto label_737ecc;
        case 0x737ed0u: goto label_737ed0;
        case 0x737ed4u: goto label_737ed4;
        case 0x737ed8u: goto label_737ed8;
        case 0x737edcu: goto label_737edc;
        case 0x737ee0u: goto label_737ee0;
        case 0x737ee4u: goto label_737ee4;
        case 0x737ee8u: goto label_737ee8;
        case 0x737eecu: goto label_737eec;
        case 0x737ef0u: goto label_737ef0;
        case 0x737ef4u: goto label_737ef4;
        case 0x737ef8u: goto label_737ef8;
        case 0x737efcu: goto label_737efc;
        case 0x737f00u: goto label_737f00;
        case 0x737f04u: goto label_737f04;
        case 0x737f08u: goto label_737f08;
        case 0x737f0cu: goto label_737f0c;
        case 0x737f10u: goto label_737f10;
        case 0x737f14u: goto label_737f14;
        case 0x737f18u: goto label_737f18;
        case 0x737f1cu: goto label_737f1c;
        case 0x737f20u: goto label_737f20;
        case 0x737f24u: goto label_737f24;
        case 0x737f28u: goto label_737f28;
        case 0x737f2cu: goto label_737f2c;
        case 0x737f30u: goto label_737f30;
        case 0x737f34u: goto label_737f34;
        case 0x737f38u: goto label_737f38;
        case 0x737f3cu: goto label_737f3c;
        case 0x737f40u: goto label_737f40;
        case 0x737f44u: goto label_737f44;
        case 0x737f48u: goto label_737f48;
        case 0x737f4cu: goto label_737f4c;
        case 0x737f50u: goto label_737f50;
        case 0x737f54u: goto label_737f54;
        case 0x737f58u: goto label_737f58;
        case 0x737f5cu: goto label_737f5c;
        case 0x737f60u: goto label_737f60;
        case 0x737f64u: goto label_737f64;
        case 0x737f68u: goto label_737f68;
        case 0x737f6cu: goto label_737f6c;
        case 0x737f70u: goto label_737f70;
        case 0x737f74u: goto label_737f74;
        case 0x737f78u: goto label_737f78;
        case 0x737f7cu: goto label_737f7c;
        case 0x737f80u: goto label_737f80;
        case 0x737f84u: goto label_737f84;
        case 0x737f88u: goto label_737f88;
        case 0x737f8cu: goto label_737f8c;
        case 0x737f90u: goto label_737f90;
        case 0x737f94u: goto label_737f94;
        case 0x737f98u: goto label_737f98;
        case 0x737f9cu: goto label_737f9c;
        case 0x737fa0u: goto label_737fa0;
        case 0x737fa4u: goto label_737fa4;
        case 0x737fa8u: goto label_737fa8;
        case 0x737facu: goto label_737fac;
        case 0x737fb0u: goto label_737fb0;
        case 0x737fb4u: goto label_737fb4;
        case 0x737fb8u: goto label_737fb8;
        case 0x737fbcu: goto label_737fbc;
        case 0x737fc0u: goto label_737fc0;
        case 0x737fc4u: goto label_737fc4;
        case 0x737fc8u: goto label_737fc8;
        case 0x737fccu: goto label_737fcc;
        case 0x737fd0u: goto label_737fd0;
        case 0x737fd4u: goto label_737fd4;
        case 0x737fd8u: goto label_737fd8;
        case 0x737fdcu: goto label_737fdc;
        case 0x737fe0u: goto label_737fe0;
        case 0x737fe4u: goto label_737fe4;
        case 0x737fe8u: goto label_737fe8;
        case 0x737fecu: goto label_737fec;
        case 0x737ff0u: goto label_737ff0;
        case 0x737ff4u: goto label_737ff4;
        case 0x737ff8u: goto label_737ff8;
        case 0x737ffcu: goto label_737ffc;
        case 0x738000u: goto label_738000;
        case 0x738004u: goto label_738004;
        case 0x738008u: goto label_738008;
        case 0x73800cu: goto label_73800c;
        case 0x738010u: goto label_738010;
        case 0x738014u: goto label_738014;
        case 0x738018u: goto label_738018;
        case 0x73801cu: goto label_73801c;
        case 0x738020u: goto label_738020;
        case 0x738024u: goto label_738024;
        case 0x738028u: goto label_738028;
        case 0x73802cu: goto label_73802c;
        case 0x738030u: goto label_738030;
        case 0x738034u: goto label_738034;
        case 0x738038u: goto label_738038;
        case 0x73803cu: goto label_73803c;
        case 0x738040u: goto label_738040;
        case 0x738044u: goto label_738044;
        case 0x738048u: goto label_738048;
        case 0x73804cu: goto label_73804c;
        case 0x738050u: goto label_738050;
        case 0x738054u: goto label_738054;
        case 0x738058u: goto label_738058;
        case 0x73805cu: goto label_73805c;
        case 0x738060u: goto label_738060;
        case 0x738064u: goto label_738064;
        case 0x738068u: goto label_738068;
        case 0x73806cu: goto label_73806c;
        case 0x738070u: goto label_738070;
        case 0x738074u: goto label_738074;
        case 0x738078u: goto label_738078;
        case 0x73807cu: goto label_73807c;
        case 0x738080u: goto label_738080;
        case 0x738084u: goto label_738084;
        case 0x738088u: goto label_738088;
        case 0x73808cu: goto label_73808c;
        case 0x738090u: goto label_738090;
        case 0x738094u: goto label_738094;
        case 0x738098u: goto label_738098;
        case 0x73809cu: goto label_73809c;
        case 0x7380a0u: goto label_7380a0;
        case 0x7380a4u: goto label_7380a4;
        case 0x7380a8u: goto label_7380a8;
        case 0x7380acu: goto label_7380ac;
        case 0x7380b0u: goto label_7380b0;
        case 0x7380b4u: goto label_7380b4;
        case 0x7380b8u: goto label_7380b8;
        case 0x7380bcu: goto label_7380bc;
        case 0x7380c0u: goto label_7380c0;
        case 0x7380c4u: goto label_7380c4;
        case 0x7380c8u: goto label_7380c8;
        case 0x7380ccu: goto label_7380cc;
        case 0x7380d0u: goto label_7380d0;
        case 0x7380d4u: goto label_7380d4;
        case 0x7380d8u: goto label_7380d8;
        case 0x7380dcu: goto label_7380dc;
        case 0x7380e0u: goto label_7380e0;
        case 0x7380e4u: goto label_7380e4;
        case 0x7380e8u: goto label_7380e8;
        case 0x7380ecu: goto label_7380ec;
        case 0x7380f0u: goto label_7380f0;
        case 0x7380f4u: goto label_7380f4;
        case 0x7380f8u: goto label_7380f8;
        case 0x7380fcu: goto label_7380fc;
        case 0x738100u: goto label_738100;
        case 0x738104u: goto label_738104;
        case 0x738108u: goto label_738108;
        case 0x73810cu: goto label_73810c;
        case 0x738110u: goto label_738110;
        case 0x738114u: goto label_738114;
        case 0x738118u: goto label_738118;
        case 0x73811cu: goto label_73811c;
        case 0x738120u: goto label_738120;
        case 0x738124u: goto label_738124;
        case 0x738128u: goto label_738128;
        case 0x73812cu: goto label_73812c;
        case 0x738130u: goto label_738130;
        case 0x738134u: goto label_738134;
        case 0x738138u: goto label_738138;
        case 0x73813cu: goto label_73813c;
        case 0x738140u: goto label_738140;
        case 0x738144u: goto label_738144;
        case 0x738148u: goto label_738148;
        case 0x73814cu: goto label_73814c;
        case 0x738150u: goto label_738150;
        case 0x738154u: goto label_738154;
        case 0x738158u: goto label_738158;
        case 0x73815cu: goto label_73815c;
        case 0x738160u: goto label_738160;
        case 0x738164u: goto label_738164;
        case 0x738168u: goto label_738168;
        case 0x73816cu: goto label_73816c;
        case 0x738170u: goto label_738170;
        case 0x738174u: goto label_738174;
        case 0x738178u: goto label_738178;
        case 0x73817cu: goto label_73817c;
        case 0x738180u: goto label_738180;
        case 0x738184u: goto label_738184;
        case 0x738188u: goto label_738188;
        case 0x73818cu: goto label_73818c;
        case 0x738190u: goto label_738190;
        case 0x738194u: goto label_738194;
        case 0x738198u: goto label_738198;
        case 0x73819cu: goto label_73819c;
        case 0x7381a0u: goto label_7381a0;
        case 0x7381a4u: goto label_7381a4;
        case 0x7381a8u: goto label_7381a8;
        case 0x7381acu: goto label_7381ac;
        case 0x7381b0u: goto label_7381b0;
        case 0x7381b4u: goto label_7381b4;
        case 0x7381b8u: goto label_7381b8;
        case 0x7381bcu: goto label_7381bc;
        case 0x7381c0u: goto label_7381c0;
        case 0x7381c4u: goto label_7381c4;
        case 0x7381c8u: goto label_7381c8;
        case 0x7381ccu: goto label_7381cc;
        case 0x7381d0u: goto label_7381d0;
        case 0x7381d4u: goto label_7381d4;
        case 0x7381d8u: goto label_7381d8;
        case 0x7381dcu: goto label_7381dc;
        case 0x7381e0u: goto label_7381e0;
        case 0x7381e4u: goto label_7381e4;
        case 0x7381e8u: goto label_7381e8;
        case 0x7381ecu: goto label_7381ec;
        case 0x7381f0u: goto label_7381f0;
        case 0x7381f4u: goto label_7381f4;
        case 0x7381f8u: goto label_7381f8;
        case 0x7381fcu: goto label_7381fc;
        case 0x738200u: goto label_738200;
        case 0x738204u: goto label_738204;
        case 0x738208u: goto label_738208;
        case 0x73820cu: goto label_73820c;
        case 0x738210u: goto label_738210;
        case 0x738214u: goto label_738214;
        case 0x738218u: goto label_738218;
        case 0x73821cu: goto label_73821c;
        case 0x738220u: goto label_738220;
        case 0x738224u: goto label_738224;
        case 0x738228u: goto label_738228;
        case 0x73822cu: goto label_73822c;
        case 0x738230u: goto label_738230;
        case 0x738234u: goto label_738234;
        case 0x738238u: goto label_738238;
        case 0x73823cu: goto label_73823c;
        case 0x738240u: goto label_738240;
        case 0x738244u: goto label_738244;
        case 0x738248u: goto label_738248;
        case 0x73824cu: goto label_73824c;
        case 0x738250u: goto label_738250;
        case 0x738254u: goto label_738254;
        case 0x738258u: goto label_738258;
        case 0x73825cu: goto label_73825c;
        case 0x738260u: goto label_738260;
        case 0x738264u: goto label_738264;
        case 0x738268u: goto label_738268;
        case 0x73826cu: goto label_73826c;
        case 0x738270u: goto label_738270;
        case 0x738274u: goto label_738274;
        case 0x738278u: goto label_738278;
        case 0x73827cu: goto label_73827c;
        case 0x738280u: goto label_738280;
        case 0x738284u: goto label_738284;
        case 0x738288u: goto label_738288;
        case 0x73828cu: goto label_73828c;
        case 0x738290u: goto label_738290;
        case 0x738294u: goto label_738294;
        case 0x738298u: goto label_738298;
        case 0x73829cu: goto label_73829c;
        case 0x7382a0u: goto label_7382a0;
        case 0x7382a4u: goto label_7382a4;
        case 0x7382a8u: goto label_7382a8;
        case 0x7382acu: goto label_7382ac;
        case 0x7382b0u: goto label_7382b0;
        case 0x7382b4u: goto label_7382b4;
        case 0x7382b8u: goto label_7382b8;
        case 0x7382bcu: goto label_7382bc;
        case 0x7382c0u: goto label_7382c0;
        case 0x7382c4u: goto label_7382c4;
        case 0x7382c8u: goto label_7382c8;
        case 0x7382ccu: goto label_7382cc;
        case 0x7382d0u: goto label_7382d0;
        case 0x7382d4u: goto label_7382d4;
        case 0x7382d8u: goto label_7382d8;
        case 0x7382dcu: goto label_7382dc;
        case 0x7382e0u: goto label_7382e0;
        case 0x7382e4u: goto label_7382e4;
        case 0x7382e8u: goto label_7382e8;
        case 0x7382ecu: goto label_7382ec;
        case 0x7382f0u: goto label_7382f0;
        case 0x7382f4u: goto label_7382f4;
        case 0x7382f8u: goto label_7382f8;
        case 0x7382fcu: goto label_7382fc;
        case 0x738300u: goto label_738300;
        case 0x738304u: goto label_738304;
        case 0x738308u: goto label_738308;
        case 0x73830cu: goto label_73830c;
        case 0x738310u: goto label_738310;
        case 0x738314u: goto label_738314;
        case 0x738318u: goto label_738318;
        case 0x73831cu: goto label_73831c;
        case 0x738320u: goto label_738320;
        case 0x738324u: goto label_738324;
        case 0x738328u: goto label_738328;
        case 0x73832cu: goto label_73832c;
        case 0x738330u: goto label_738330;
        case 0x738334u: goto label_738334;
        case 0x738338u: goto label_738338;
        case 0x73833cu: goto label_73833c;
        case 0x738340u: goto label_738340;
        case 0x738344u: goto label_738344;
        case 0x738348u: goto label_738348;
        case 0x73834cu: goto label_73834c;
        case 0x738350u: goto label_738350;
        case 0x738354u: goto label_738354;
        case 0x738358u: goto label_738358;
        case 0x73835cu: goto label_73835c;
        case 0x738360u: goto label_738360;
        case 0x738364u: goto label_738364;
        case 0x738368u: goto label_738368;
        case 0x73836cu: goto label_73836c;
        case 0x738370u: goto label_738370;
        case 0x738374u: goto label_738374;
        case 0x738378u: goto label_738378;
        case 0x73837cu: goto label_73837c;
        case 0x738380u: goto label_738380;
        case 0x738384u: goto label_738384;
        case 0x738388u: goto label_738388;
        case 0x73838cu: goto label_73838c;
        case 0x738390u: goto label_738390;
        case 0x738394u: goto label_738394;
        case 0x738398u: goto label_738398;
        case 0x73839cu: goto label_73839c;
        case 0x7383a0u: goto label_7383a0;
        case 0x7383a4u: goto label_7383a4;
        case 0x7383a8u: goto label_7383a8;
        case 0x7383acu: goto label_7383ac;
        case 0x7383b0u: goto label_7383b0;
        case 0x7383b4u: goto label_7383b4;
        case 0x7383b8u: goto label_7383b8;
        case 0x7383bcu: goto label_7383bc;
        case 0x7383c0u: goto label_7383c0;
        case 0x7383c4u: goto label_7383c4;
        case 0x7383c8u: goto label_7383c8;
        case 0x7383ccu: goto label_7383cc;
        case 0x7383d0u: goto label_7383d0;
        case 0x7383d4u: goto label_7383d4;
        case 0x7383d8u: goto label_7383d8;
        case 0x7383dcu: goto label_7383dc;
        case 0x7383e0u: goto label_7383e0;
        case 0x7383e4u: goto label_7383e4;
        case 0x7383e8u: goto label_7383e8;
        case 0x7383ecu: goto label_7383ec;
        case 0x7383f0u: goto label_7383f0;
        case 0x7383f4u: goto label_7383f4;
        case 0x7383f8u: goto label_7383f8;
        case 0x7383fcu: goto label_7383fc;
        case 0x738400u: goto label_738400;
        case 0x738404u: goto label_738404;
        case 0x738408u: goto label_738408;
        case 0x73840cu: goto label_73840c;
        case 0x738410u: goto label_738410;
        case 0x738414u: goto label_738414;
        case 0x738418u: goto label_738418;
        case 0x73841cu: goto label_73841c;
        case 0x738420u: goto label_738420;
        case 0x738424u: goto label_738424;
        case 0x738428u: goto label_738428;
        case 0x73842cu: goto label_73842c;
        case 0x738430u: goto label_738430;
        case 0x738434u: goto label_738434;
        case 0x738438u: goto label_738438;
        case 0x73843cu: goto label_73843c;
        case 0x738440u: goto label_738440;
        case 0x738444u: goto label_738444;
        case 0x738448u: goto label_738448;
        case 0x73844cu: goto label_73844c;
        case 0x738450u: goto label_738450;
        case 0x738454u: goto label_738454;
        case 0x738458u: goto label_738458;
        case 0x73845cu: goto label_73845c;
        case 0x738460u: goto label_738460;
        case 0x738464u: goto label_738464;
        case 0x738468u: goto label_738468;
        case 0x73846cu: goto label_73846c;
        case 0x738470u: goto label_738470;
        case 0x738474u: goto label_738474;
        case 0x738478u: goto label_738478;
        case 0x73847cu: goto label_73847c;
        case 0x738480u: goto label_738480;
        case 0x738484u: goto label_738484;
        case 0x738488u: goto label_738488;
        case 0x73848cu: goto label_73848c;
        case 0x738490u: goto label_738490;
        case 0x738494u: goto label_738494;
        case 0x738498u: goto label_738498;
        case 0x73849cu: goto label_73849c;
        case 0x7384a0u: goto label_7384a0;
        case 0x7384a4u: goto label_7384a4;
        case 0x7384a8u: goto label_7384a8;
        case 0x7384acu: goto label_7384ac;
        case 0x7384b0u: goto label_7384b0;
        case 0x7384b4u: goto label_7384b4;
        case 0x7384b8u: goto label_7384b8;
        case 0x7384bcu: goto label_7384bc;
        case 0x7384c0u: goto label_7384c0;
        case 0x7384c4u: goto label_7384c4;
        case 0x7384c8u: goto label_7384c8;
        case 0x7384ccu: goto label_7384cc;
        case 0x7384d0u: goto label_7384d0;
        case 0x7384d4u: goto label_7384d4;
        case 0x7384d8u: goto label_7384d8;
        case 0x7384dcu: goto label_7384dc;
        case 0x7384e0u: goto label_7384e0;
        case 0x7384e4u: goto label_7384e4;
        case 0x7384e8u: goto label_7384e8;
        case 0x7384ecu: goto label_7384ec;
        case 0x7384f0u: goto label_7384f0;
        case 0x7384f4u: goto label_7384f4;
        case 0x7384f8u: goto label_7384f8;
        case 0x7384fcu: goto label_7384fc;
        case 0x738500u: goto label_738500;
        case 0x738504u: goto label_738504;
        case 0x738508u: goto label_738508;
        case 0x73850cu: goto label_73850c;
        case 0x738510u: goto label_738510;
        case 0x738514u: goto label_738514;
        case 0x738518u: goto label_738518;
        case 0x73851cu: goto label_73851c;
        case 0x738520u: goto label_738520;
        case 0x738524u: goto label_738524;
        case 0x738528u: goto label_738528;
        case 0x73852cu: goto label_73852c;
        case 0x738530u: goto label_738530;
        case 0x738534u: goto label_738534;
        case 0x738538u: goto label_738538;
        case 0x73853cu: goto label_73853c;
        case 0x738540u: goto label_738540;
        case 0x738544u: goto label_738544;
        case 0x738548u: goto label_738548;
        case 0x73854cu: goto label_73854c;
        case 0x738550u: goto label_738550;
        case 0x738554u: goto label_738554;
        case 0x738558u: goto label_738558;
        case 0x73855cu: goto label_73855c;
        case 0x738560u: goto label_738560;
        case 0x738564u: goto label_738564;
        case 0x738568u: goto label_738568;
        case 0x73856cu: goto label_73856c;
        case 0x738570u: goto label_738570;
        case 0x738574u: goto label_738574;
        case 0x738578u: goto label_738578;
        case 0x73857cu: goto label_73857c;
        case 0x738580u: goto label_738580;
        case 0x738584u: goto label_738584;
        case 0x738588u: goto label_738588;
        case 0x73858cu: goto label_73858c;
        case 0x738590u: goto label_738590;
        case 0x738594u: goto label_738594;
        case 0x738598u: goto label_738598;
        case 0x73859cu: goto label_73859c;
        case 0x7385a0u: goto label_7385a0;
        case 0x7385a4u: goto label_7385a4;
        case 0x7385a8u: goto label_7385a8;
        case 0x7385acu: goto label_7385ac;
        case 0x7385b0u: goto label_7385b0;
        case 0x7385b4u: goto label_7385b4;
        case 0x7385b8u: goto label_7385b8;
        case 0x7385bcu: goto label_7385bc;
        case 0x7385c0u: goto label_7385c0;
        case 0x7385c4u: goto label_7385c4;
        case 0x7385c8u: goto label_7385c8;
        case 0x7385ccu: goto label_7385cc;
        case 0x7385d0u: goto label_7385d0;
        case 0x7385d4u: goto label_7385d4;
        case 0x7385d8u: goto label_7385d8;
        case 0x7385dcu: goto label_7385dc;
        case 0x7385e0u: goto label_7385e0;
        case 0x7385e4u: goto label_7385e4;
        case 0x7385e8u: goto label_7385e8;
        case 0x7385ecu: goto label_7385ec;
        case 0x7385f0u: goto label_7385f0;
        case 0x7385f4u: goto label_7385f4;
        case 0x7385f8u: goto label_7385f8;
        case 0x7385fcu: goto label_7385fc;
        case 0x738600u: goto label_738600;
        case 0x738604u: goto label_738604;
        case 0x738608u: goto label_738608;
        case 0x73860cu: goto label_73860c;
        case 0x738610u: goto label_738610;
        case 0x738614u: goto label_738614;
        case 0x738618u: goto label_738618;
        case 0x73861cu: goto label_73861c;
        case 0x738620u: goto label_738620;
        case 0x738624u: goto label_738624;
        case 0x738628u: goto label_738628;
        case 0x73862cu: goto label_73862c;
        case 0x738630u: goto label_738630;
        case 0x738634u: goto label_738634;
        case 0x738638u: goto label_738638;
        case 0x73863cu: goto label_73863c;
        case 0x738640u: goto label_738640;
        case 0x738644u: goto label_738644;
        case 0x738648u: goto label_738648;
        case 0x73864cu: goto label_73864c;
        case 0x738650u: goto label_738650;
        case 0x738654u: goto label_738654;
        case 0x738658u: goto label_738658;
        case 0x73865cu: goto label_73865c;
        case 0x738660u: goto label_738660;
        case 0x738664u: goto label_738664;
        case 0x738668u: goto label_738668;
        case 0x73866cu: goto label_73866c;
        case 0x738670u: goto label_738670;
        case 0x738674u: goto label_738674;
        case 0x738678u: goto label_738678;
        case 0x73867cu: goto label_73867c;
        case 0x738680u: goto label_738680;
        case 0x738684u: goto label_738684;
        case 0x738688u: goto label_738688;
        case 0x73868cu: goto label_73868c;
        case 0x738690u: goto label_738690;
        case 0x738694u: goto label_738694;
        case 0x738698u: goto label_738698;
        case 0x73869cu: goto label_73869c;
        case 0x7386a0u: goto label_7386a0;
        case 0x7386a4u: goto label_7386a4;
        case 0x7386a8u: goto label_7386a8;
        case 0x7386acu: goto label_7386ac;
        case 0x7386b0u: goto label_7386b0;
        case 0x7386b4u: goto label_7386b4;
        case 0x7386b8u: goto label_7386b8;
        case 0x7386bcu: goto label_7386bc;
        case 0x7386c0u: goto label_7386c0;
        case 0x7386c4u: goto label_7386c4;
        case 0x7386c8u: goto label_7386c8;
        case 0x7386ccu: goto label_7386cc;
        case 0x7386d0u: goto label_7386d0;
        case 0x7386d4u: goto label_7386d4;
        case 0x7386d8u: goto label_7386d8;
        case 0x7386dcu: goto label_7386dc;
        case 0x7386e0u: goto label_7386e0;
        case 0x7386e4u: goto label_7386e4;
        case 0x7386e8u: goto label_7386e8;
        case 0x7386ecu: goto label_7386ec;
        case 0x7386f0u: goto label_7386f0;
        case 0x7386f4u: goto label_7386f4;
        case 0x7386f8u: goto label_7386f8;
        case 0x7386fcu: goto label_7386fc;
        case 0x738700u: goto label_738700;
        case 0x738704u: goto label_738704;
        case 0x738708u: goto label_738708;
        case 0x73870cu: goto label_73870c;
        case 0x738710u: goto label_738710;
        case 0x738714u: goto label_738714;
        case 0x738718u: goto label_738718;
        case 0x73871cu: goto label_73871c;
        case 0x738720u: goto label_738720;
        case 0x738724u: goto label_738724;
        case 0x738728u: goto label_738728;
        case 0x73872cu: goto label_73872c;
        case 0x738730u: goto label_738730;
        case 0x738734u: goto label_738734;
        case 0x738738u: goto label_738738;
        case 0x73873cu: goto label_73873c;
        case 0x738740u: goto label_738740;
        case 0x738744u: goto label_738744;
        case 0x738748u: goto label_738748;
        case 0x73874cu: goto label_73874c;
        case 0x738750u: goto label_738750;
        case 0x738754u: goto label_738754;
        case 0x738758u: goto label_738758;
        case 0x73875cu: goto label_73875c;
        case 0x738760u: goto label_738760;
        case 0x738764u: goto label_738764;
        case 0x738768u: goto label_738768;
        case 0x73876cu: goto label_73876c;
        case 0x738770u: goto label_738770;
        case 0x738774u: goto label_738774;
        case 0x738778u: goto label_738778;
        case 0x73877cu: goto label_73877c;
        case 0x738780u: goto label_738780;
        case 0x738784u: goto label_738784;
        case 0x738788u: goto label_738788;
        case 0x73878cu: goto label_73878c;
        case 0x738790u: goto label_738790;
        case 0x738794u: goto label_738794;
        case 0x738798u: goto label_738798;
        case 0x73879cu: goto label_73879c;
        case 0x7387a0u: goto label_7387a0;
        case 0x7387a4u: goto label_7387a4;
        case 0x7387a8u: goto label_7387a8;
        case 0x7387acu: goto label_7387ac;
        case 0x7387b0u: goto label_7387b0;
        case 0x7387b4u: goto label_7387b4;
        case 0x7387b8u: goto label_7387b8;
        case 0x7387bcu: goto label_7387bc;
        case 0x7387c0u: goto label_7387c0;
        case 0x7387c4u: goto label_7387c4;
        case 0x7387c8u: goto label_7387c8;
        case 0x7387ccu: goto label_7387cc;
        case 0x7387d0u: goto label_7387d0;
        case 0x7387d4u: goto label_7387d4;
        case 0x7387d8u: goto label_7387d8;
        case 0x7387dcu: goto label_7387dc;
        case 0x7387e0u: goto label_7387e0;
        case 0x7387e4u: goto label_7387e4;
        case 0x7387e8u: goto label_7387e8;
        case 0x7387ecu: goto label_7387ec;
        case 0x7387f0u: goto label_7387f0;
        case 0x7387f4u: goto label_7387f4;
        case 0x7387f8u: goto label_7387f8;
        case 0x7387fcu: goto label_7387fc;
        case 0x738800u: goto label_738800;
        case 0x738804u: goto label_738804;
        case 0x738808u: goto label_738808;
        case 0x73880cu: goto label_73880c;
        case 0x738810u: goto label_738810;
        case 0x738814u: goto label_738814;
        case 0x738818u: goto label_738818;
        case 0x73881cu: goto label_73881c;
        case 0x738820u: goto label_738820;
        case 0x738824u: goto label_738824;
        case 0x738828u: goto label_738828;
        case 0x73882cu: goto label_73882c;
        case 0x738830u: goto label_738830;
        case 0x738834u: goto label_738834;
        default: break;
    }

    ctx->pc = 0x737da8u;

label_737da8:
    // 0x737da8: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x737da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
label_737dac:
    // 0x737dac: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x737dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_737db0:
    // 0x737db0: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x737db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
label_737db4:
    // 0x737db4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x737db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_737db8:
    // 0x737db8: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x737db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
label_737dbc:
    // 0x737dbc: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x737dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
label_737dc0:
    // 0x737dc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x737dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_737dc4:
    // 0x737dc4: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x737dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
label_737dc8:
    // 0x737dc8: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x737dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
label_737dcc:
    // 0x737dcc: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x737dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
label_737dd0:
    // 0x737dd0: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x737dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
label_737dd4:
    // 0x737dd4: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x737dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
label_737dd8:
    // 0x737dd8: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x737dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
label_737ddc:
    // 0x737ddc: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x737ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
label_737de0:
    // 0x737de0: 0xc1cc1ec  jal         func_7307B0
label_737de4:
    if (ctx->pc == 0x737DE4u) {
        ctx->pc = 0x737DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737DE0u;
        // 0x737de4: 0xafa2012c  sw          $v0, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737DE8u;
        goto label_737de8;
    }
    ctx->pc = 0x737DE0u;
    SET_GPR_U32(ctx, 31, 0x737DE8u);
    ctx->pc = 0x737DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737DE0u;
    // 0x737de4: 0xafa2012c  sw          $v0, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7307B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7307B0u, 0x737DE0u, 0x737DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737DE8u;
label_737de8:
    // 0x737de8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x737de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_737dec:
    // 0x737dec: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x737decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_737df0:
    // 0x737df0: 0xc1cb282  jal         func_72CA08
label_737df4:
    if (ctx->pc == 0x737DF4u) {
        ctx->pc = 0x737DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737DF0u;
        // 0x737df4: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737DF8u;
        goto label_737df8;
    }
    ctx->pc = 0x737DF0u;
    SET_GPR_U32(ctx, 31, 0x737DF8u);
    ctx->pc = 0x737DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737DF0u;
    // 0x737df4: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CA08u, 0x737DF0u, 0x737DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737DF8u;
label_737df8:
    // 0x737df8: 0xc1ccbea  jal         func_732FA8
label_737dfc:
    if (ctx->pc == 0x737DFCu) {
        ctx->pc = 0x737E00u;
        goto label_737e00;
    }
    ctx->pc = 0x737DF8u;
    SET_GPR_U32(ctx, 31, 0x737E00u);
    ctx->pc = 0x732FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732FA8u, 0x737DF8u, 0x737E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E00u;
label_737e00:
    // 0x737e00: 0x27a40104  addiu       $a0, $sp, 0x104
    ctx->pc = 0x737e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_737e04:
    // 0x737e04: 0xc1cabe0  jal         func_72AF80
label_737e08:
    if (ctx->pc == 0x737E08u) {
        ctx->pc = 0x737E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E04u;
        // 0x737e08: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E0Cu;
        goto label_737e0c;
    }
    ctx->pc = 0x737E04u;
    SET_GPR_U32(ctx, 31, 0x737E0Cu);
    ctx->pc = 0x737E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E04u;
    // 0x737e08: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x737E04u, 0x737E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E0Cu;
label_737e0c:
    // 0x737e0c: 0xc1d054a  jal         func_741528
label_737e10:
    if (ctx->pc == 0x737E10u) {
        ctx->pc = 0x737E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E0Cu;
        // 0x737e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E14u;
        goto label_737e14;
    }
    ctx->pc = 0x737E0Cu;
    SET_GPR_U32(ctx, 31, 0x737E14u);
    ctx->pc = 0x737E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E0Cu;
    // 0x737e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741528u, 0x737E0Cu, 0x737E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E14u;
label_737e14:
    // 0x737e14: 0x9383cd34  lbu         $v1, -0x32CC($gp)
    ctx->pc = 0x737e14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954292)));
label_737e18:
    // 0x737e18: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_737e1c:
    if (ctx->pc == 0x737E1Cu) {
        ctx->pc = 0x737E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E18u;
        // 0x737e1c: 0xafa201a4  sw          $v0, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E20u;
        goto label_737e20;
    }
    ctx->pc = 0x737E18u;
    {
        const bool branch_taken_0x737e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x737E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E18u;
        // 0x737e1c: 0xafa201a4  sw          $v0, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737e18) {
            ctx->pc = 0x737E34u;
            goto label_737e34;
        }
    }
    ctx->pc = 0x737E20u;
label_737e20:
    // 0x737e20: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x737e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_737e24:
    // 0x737e24: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x737e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_737e28:
    // 0x737e28: 0xa380cd34  sb          $zero, -0x32CC($gp)
    ctx->pc = 0x737e28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954292), (uint8_t)GPR_U32(ctx, 0));
label_737e2c:
    // 0x737e2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x737e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_737e30:
    // 0x737e30: 0xafa301a4  sw          $v1, 0x1A4($sp)
    ctx->pc = 0x737e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 3));
label_737e34:
    // 0x737e34: 0x92240044  lbu         $a0, 0x44($s1)
    ctx->pc = 0x737e34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
label_737e38:
    // 0x737e38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x737e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_737e3c:
    // 0x737e3c: 0xafa501a8  sw          $a1, 0x1A8($sp)
    ctx->pc = 0x737e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 5));
label_737e40:
    // 0x737e40: 0xc1cc342  jal         func_730D08
label_737e44:
    if (ctx->pc == 0x737E44u) {
        ctx->pc = 0x737E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E40u;
        // 0x737e44: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E48u;
        goto label_737e48;
    }
    ctx->pc = 0x737E40u;
    SET_GPR_U32(ctx, 31, 0x737E48u);
    ctx->pc = 0x737E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E40u;
    // 0x737e44: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x730D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730D08u, 0x737E40u, 0x737E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E48u;
label_737e48:
    // 0x737e48: 0xc1cc404  jal         func_731010
label_737e4c:
    if (ctx->pc == 0x737E4Cu) {
        ctx->pc = 0x737E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E48u;
        // 0x737e4c: 0xafa20148  sw          $v0, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E50u;
        goto label_737e50;
    }
    ctx->pc = 0x737E48u;
    SET_GPR_U32(ctx, 31, 0x737E50u);
    ctx->pc = 0x737E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E48u;
    // 0x737e4c: 0xafa20148  sw          $v0, 0x148($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731010u, 0x737E48u, 0x737E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E50u;
label_737e50:
    // 0x737e50: 0xc1cbba0  jal         func_72EE80
label_737e54:
    if (ctx->pc == 0x737E54u) {
        ctx->pc = 0x737E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E50u;
        // 0x737e54: 0xafa2014c  sw          $v0, 0x14C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E58u;
        goto label_737e58;
    }
    ctx->pc = 0x737E50u;
    SET_GPR_U32(ctx, 31, 0x737E58u);
    ctx->pc = 0x737E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E50u;
    // 0x737e54: 0xafa2014c  sw          $v0, 0x14C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x737E50u, 0x737E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E58u;
label_737e58:
    // 0x737e58: 0xc1c3d60  jal         func_70F580
label_737e5c:
    if (ctx->pc == 0x737E5Cu) {
        ctx->pc = 0x737E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E58u;
        // 0x737e5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E60u;
        goto label_737e60;
    }
    ctx->pc = 0x737E58u;
    SET_GPR_U32(ctx, 31, 0x737E60u);
    ctx->pc = 0x737E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E58u;
    // 0x737e5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x737E58u, 0x737E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E60u;
label_737e60:
    // 0x737e60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_737e64:
    if (ctx->pc == 0x737E64u) {
        ctx->pc = 0x737E68u;
        goto label_737e68;
    }
    ctx->pc = 0x737E60u;
    {
        const bool branch_taken_0x737e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x737e60) {
            ctx->pc = 0x737E7Cu;
            goto label_737e7c;
        }
    }
    ctx->pc = 0x737E68u;
label_737e68:
    // 0x737e68: 0xc1c3d60  jal         func_70F580
label_737e6c:
    if (ctx->pc == 0x737E6Cu) {
        ctx->pc = 0x737E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E68u;
        // 0x737e6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E70u;
        goto label_737e70;
    }
    ctx->pc = 0x737E68u;
    SET_GPR_U32(ctx, 31, 0x737E70u);
    ctx->pc = 0x737E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E68u;
    // 0x737e6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x737E68u, 0x737E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E70u;
label_737e70:
    // 0x737e70: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_737e74:
    if (ctx->pc == 0x737E74u) {
        ctx->pc = 0x737E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E70u;
        // 0x737e74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E78u;
        goto label_737e78;
    }
    ctx->pc = 0x737E70u;
    {
        const bool branch_taken_0x737e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x737E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E70u;
        // 0x737e74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737e70) {
            ctx->pc = 0x737E7Cu;
            goto label_737e7c;
        }
    }
    ctx->pc = 0x737E78u;
label_737e78:
    // 0x737e78: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x737e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
label_737e7c:
    // 0x737e7c: 0xc1782b0  jal         func_5E0AC0
label_737e80:
    if (ctx->pc == 0x737E80u) {
        ctx->pc = 0x737E84u;
        goto label_737e84;
    }
    ctx->pc = 0x737E7Cu;
    SET_GPR_U32(ctx, 31, 0x737E84u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x737E7Cu, 0x737E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E84u;
label_737e84:
    // 0x737e84: 0xafa001a0  sw          $zero, 0x1A0($sp)
    ctx->pc = 0x737e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 0));
label_737e88:
    // 0x737e88: 0xc1c8b2c  jal         func_722CB0
label_737e8c:
    if (ctx->pc == 0x737E8Cu) {
        ctx->pc = 0x737E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E88u;
        // 0x737e8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E90u;
        goto label_737e90;
    }
    ctx->pc = 0x737E88u;
    SET_GPR_U32(ctx, 31, 0x737E90u);
    ctx->pc = 0x737E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E88u;
    // 0x737e8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x737E88u, 0x737E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E90u;
label_737e90:
    // 0x737e90: 0xc1782b0  jal         func_5E0AC0
label_737e94:
    if (ctx->pc == 0x737E94u) {
        ctx->pc = 0x737E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E90u;
        // 0x737e94: 0xafa20138  sw          $v0, 0x138($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737E98u;
        goto label_737e98;
    }
    ctx->pc = 0x737E90u;
    SET_GPR_U32(ctx, 31, 0x737E98u);
    ctx->pc = 0x737E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E90u;
    // 0x737e94: 0xafa20138  sw          $v0, 0x138($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x737E90u, 0x737E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737E98u;
label_737e98:
    // 0x737e98: 0xc1c8b24  jal         func_722C90
label_737e9c:
    if (ctx->pc == 0x737E9Cu) {
        ctx->pc = 0x737E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737E98u;
        // 0x737e9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737EA0u;
        goto label_737ea0;
    }
    ctx->pc = 0x737E98u;
    SET_GPR_U32(ctx, 31, 0x737EA0u);
    ctx->pc = 0x737E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737E98u;
    // 0x737e9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x737E98u, 0x737EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737EA0u;
label_737ea0:
    // 0x737ea0: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x737ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
label_737ea4:
    // 0x737ea4: 0xc1cf4cc  jal         func_73D330
label_737ea8:
    if (ctx->pc == 0x737EA8u) {
        ctx->pc = 0x737EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737EA4u;
        // 0x737ea8: 0x922400bc  lbu         $a0, 0xBC($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737EACu;
        goto label_737eac;
    }
    ctx->pc = 0x737EA4u;
    SET_GPR_U32(ctx, 31, 0x737EACu);
    ctx->pc = 0x737EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737EA4u;
    // 0x737ea8: 0x922400bc  lbu         $a0, 0xBC($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D330u, 0x737EA4u, 0x737EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737EACu;
label_737eac:
    // 0x737eac: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x737eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
label_737eb0:
    // 0x737eb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x737eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_737eb4:
    // 0x737eb4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x737eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_737eb8:
    // 0x737eb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x737eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_737ebc:
    // 0x737ebc: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x737ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
label_737ec0:
    // 0x737ec0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x737ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_737ec4:
    // 0x737ec4: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x737ec4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_737ec8:
    // 0x737ec8: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x737ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_737ecc:
    // 0x737ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x737eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737ed0:
    // 0x737ed0: 0xc1cae8e  jal         func_72BA38
label_737ed4:
    if (ctx->pc == 0x737ED4u) {
        ctx->pc = 0x737ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737ED0u;
        // 0x737ed4: 0xafa30150  sw          $v1, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737ED8u;
        goto label_737ed8;
    }
    ctx->pc = 0x737ED0u;
    SET_GPR_U32(ctx, 31, 0x737ED8u);
    ctx->pc = 0x737ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737ED0u;
    // 0x737ed4: 0xafa30150  sw          $v1, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x737ED0u, 0x737ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737ED8u;
label_737ed8:
    // 0x737ed8: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x737ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
label_737edc:
    // 0x737edc: 0xc1cc8ea  jal         func_7323A8
label_737ee0:
    if (ctx->pc == 0x737EE0u) {
        ctx->pc = 0x737EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737EDCu;
        // 0x737ee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737EE4u;
        goto label_737ee4;
    }
    ctx->pc = 0x737EDCu;
    SET_GPR_U32(ctx, 31, 0x737EE4u);
    ctx->pc = 0x737EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737EDCu;
    // 0x737ee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7323A8u, 0x737EDCu, 0x737EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737EE4u;
label_737ee4:
    // 0x737ee4: 0xc1c597c  jal         func_7165F0
label_737ee8:
    if (ctx->pc == 0x737EE8u) {
        ctx->pc = 0x737EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737EE4u;
        // 0x737ee8: 0xafa20158  sw          $v0, 0x158($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737EECu;
        goto label_737eec;
    }
    ctx->pc = 0x737EE4u;
    SET_GPR_U32(ctx, 31, 0x737EECu);
    ctx->pc = 0x737EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737EE4u;
    // 0x737ee8: 0xafa20158  sw          $v0, 0x158($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x737EE4u, 0x737EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737EECu;
label_737eec:
    // 0x737eec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x737eecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_737ef0:
    // 0x737ef0: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_737ef4:
    if (ctx->pc == 0x737EF4u) {
        ctx->pc = 0x737EF8u;
        goto label_737ef8;
    }
    ctx->pc = 0x737EF0u;
    {
        const bool branch_taken_0x737ef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x737ef0) {
            ctx->pc = 0x737F84u;
            goto label_737f84;
        }
    }
    ctx->pc = 0x737EF8u;
label_737ef8:
    // 0x737ef8: 0xc1c597c  jal         func_7165F0
label_737efc:
    if (ctx->pc == 0x737EFCu) {
        ctx->pc = 0x737F00u;
        goto label_737f00;
    }
    ctx->pc = 0x737EF8u;
    SET_GPR_U32(ctx, 31, 0x737F00u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x737EF8u, 0x737F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737F00u;
label_737f00:
    // 0x737f00: 0xc17819c  jal         func_5E0670
label_737f04:
    if (ctx->pc == 0x737F04u) {
        ctx->pc = 0x737F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F00u;
        // 0x737f04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F08u;
        goto label_737f08;
    }
    ctx->pc = 0x737F00u;
    SET_GPR_U32(ctx, 31, 0x737F08u);
    ctx->pc = 0x737F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737F00u;
    // 0x737f04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x737F00u, 0x737F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737F08u;
label_737f08:
    // 0x737f08: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x737f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_737f0c:
    // 0x737f0c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x737f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_737f10:
    // 0x737f10: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x737f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_737f14:
    // 0x737f14: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x737f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_737f18:
    // 0x737f18: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x737f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
label_737f1c:
    // 0x737f1c: 0xc6000090  lwc1        $f0, 0x90($s0)
    ctx->pc = 0x737f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_737f20:
    // 0x737f20: 0xc7a100e4  lwc1        $f1, 0xE4($sp)
    ctx->pc = 0x737f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_737f24:
    // 0x737f24: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x737f24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_737f28:
    // 0x737f28: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x737f28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_737f2c:
    // 0x737f2c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x737f2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_737f30:
    // 0x737f30: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x737f30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_737f34:
    // 0x737f34: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x737f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_737f38:
    // 0x737f38: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x737f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_737f3c:
    // 0x737f3c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x737f3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_737f40:
    // 0x737f40: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x737f40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_737f44:
    // 0x737f44: 0x439023  subu        $s2, $v0, $v1
    ctx->pc = 0x737f44u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_737f48:
    // 0x737f48: 0x1a40000e  blez        $s2, . + 4 + (0xE << 2)
label_737f4c:
    if (ctx->pc == 0x737F4Cu) {
        ctx->pc = 0x737F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F48u;
        // 0x737f4c: 0x2642fffb  addiu       $v0, $s2, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F50u;
        goto label_737f50;
    }
    ctx->pc = 0x737F48u;
    {
        const bool branch_taken_0x737f48 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x737F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F48u;
        // 0x737f4c: 0x2642fffb  addiu       $v0, $s2, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737f48) {
            ctx->pc = 0x737F84u;
            goto label_737f84;
        }
    }
    ctx->pc = 0x737F50u;
label_737f50:
    // 0x737f50: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x737f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_737f54:
    // 0x737f54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_737f58:
    if (ctx->pc == 0x737F58u) {
        ctx->pc = 0x737F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F54u;
        // 0x737f58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F5Cu;
        goto label_737f5c;
    }
    ctx->pc = 0x737F54u;
    {
        const bool branch_taken_0x737f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x737F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F54u;
        // 0x737f58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737f54) {
            ctx->pc = 0x737F64u;
            goto label_737f64;
        }
    }
    ctx->pc = 0x737F5Cu;
label_737f5c:
    // 0x737f5c: 0x10000009  b           . + 4 + (0x9 << 2)
label_737f60:
    if (ctx->pc == 0x737F60u) {
        ctx->pc = 0x737F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F5Cu;
        // 0x737f60: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F64u;
        goto label_737f64;
    }
    ctx->pc = 0x737F5Cu;
    {
        const bool branch_taken_0x737f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F5Cu;
        // 0x737f60: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737f5c) {
            ctx->pc = 0x737F84u;
            goto label_737f84;
        }
    }
    ctx->pc = 0x737F64u;
label_737f64:
    // 0x737f64: 0x2642fff4  addiu       $v0, $s2, -0xC
    ctx->pc = 0x737f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967284));
label_737f68:
    // 0x737f68: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x737f68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_737f6c:
    // 0x737f6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_737f70:
    if (ctx->pc == 0x737F70u) {
        ctx->pc = 0x737F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F6Cu;
        // 0x737f70: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F74u;
        goto label_737f74;
    }
    ctx->pc = 0x737F6Cu;
    {
        const bool branch_taken_0x737f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x737F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F6Cu;
        // 0x737f70: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737f6c) {
            ctx->pc = 0x737F7Cu;
            goto label_737f7c;
        }
    }
    ctx->pc = 0x737F74u;
label_737f74:
    // 0x737f74: 0x10000003  b           . + 4 + (0x3 << 2)
label_737f78:
    if (ctx->pc == 0x737F78u) {
        ctx->pc = 0x737F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F74u;
        // 0x737f78: 0xafa301a0  sw          $v1, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F7Cu;
        goto label_737f7c;
    }
    ctx->pc = 0x737F74u;
    {
        const bool branch_taken_0x737f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F74u;
        // 0x737f78: 0xafa301a0  sw          $v1, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737f74) {
            ctx->pc = 0x737F84u;
            goto label_737f84;
        }
    }
    ctx->pc = 0x737F7Cu;
label_737f7c:
    // 0x737f7c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x737f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_737f80:
    // 0x737f80: 0xafa401a0  sw          $a0, 0x1A0($sp)
    ctx->pc = 0x737f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 4));
label_737f84:
    // 0x737f84: 0xc1cb9dc  jal         func_72E770
label_737f88:
    if (ctx->pc == 0x737F88u) {
        ctx->pc = 0x737F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F84u;
        // 0x737f88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F8Cu;
        goto label_737f8c;
    }
    ctx->pc = 0x737F84u;
    SET_GPR_U32(ctx, 31, 0x737F8Cu);
    ctx->pc = 0x737F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737F84u;
    // 0x737f88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x737F84u, 0x737F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737F8Cu;
label_737f8c:
    // 0x737f8c: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x737f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
label_737f90:
    // 0x737f90: 0xc1cb9dc  jal         func_72E770
label_737f94:
    if (ctx->pc == 0x737F94u) {
        ctx->pc = 0x737F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F90u;
        // 0x737f94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737F98u;
        goto label_737f98;
    }
    ctx->pc = 0x737F90u;
    SET_GPR_U32(ctx, 31, 0x737F98u);
    ctx->pc = 0x737F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737F90u;
    // 0x737f94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x737F90u, 0x737F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737F98u;
label_737f98:
    // 0x737f98: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x737f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
label_737f9c:
    // 0x737f9c: 0xc14df20  jal         func_537C80
label_737fa0:
    if (ctx->pc == 0x737FA0u) {
        ctx->pc = 0x737FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737F9Cu;
        // 0x737fa0: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737FA4u;
        goto label_737fa4;
    }
    ctx->pc = 0x737F9Cu;
    SET_GPR_U32(ctx, 31, 0x737FA4u);
    ctx->pc = 0x737FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737F9Cu;
    // 0x737fa0: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737F9Cu, 0x737FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737FA4u;
label_737fa4:
    // 0x737fa4: 0xc1782b0  jal         func_5E0AC0
label_737fa8:
    if (ctx->pc == 0x737FA8u) {
        ctx->pc = 0x737FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737FA4u;
        // 0x737fa8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737FACu;
        goto label_737fac;
    }
    ctx->pc = 0x737FA4u;
    SET_GPR_U32(ctx, 31, 0x737FACu);
    ctx->pc = 0x737FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737FA4u;
    // 0x737fa8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x737FA4u, 0x737FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737FACu;
label_737fac:
    // 0x737fac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x737facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737fb0:
    // 0x737fb0: 0xc1c8d4c  jal         func_723530
label_737fb4:
    if (ctx->pc == 0x737FB4u) {
        ctx->pc = 0x737FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737FB0u;
        // 0x737fb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737FB8u;
        goto label_737fb8;
    }
    ctx->pc = 0x737FB0u;
    SET_GPR_U32(ctx, 31, 0x737FB8u);
    ctx->pc = 0x737FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737FB0u;
    // 0x737fb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x737FB0u, 0x737FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737FB8u;
label_737fb8:
    // 0x737fb8: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x737fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
label_737fbc:
    // 0x737fbc: 0xc1cca32  jal         func_7328C8
label_737fc0:
    if (ctx->pc == 0x737FC0u) {
        ctx->pc = 0x737FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737FBCu;
        // 0x737fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737FC4u;
        goto label_737fc4;
    }
    ctx->pc = 0x737FBCu;
    SET_GPR_U32(ctx, 31, 0x737FC4u);
    ctx->pc = 0x737FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737FBCu;
    // 0x737fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7328C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7328C8u, 0x737FBCu, 0x737FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737FC4u;
label_737fc4:
    // 0x737fc4: 0xc1cc428  jal         func_7310A0
label_737fc8:
    if (ctx->pc == 0x737FC8u) {
        ctx->pc = 0x737FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737FC4u;
        // 0x737fc8: 0xafa20164  sw          $v0, 0x164($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737FCCu;
        goto label_737fcc;
    }
    ctx->pc = 0x737FC4u;
    SET_GPR_U32(ctx, 31, 0x737FCCu);
    ctx->pc = 0x737FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737FC4u;
    // 0x737fc8: 0xafa20164  sw          $v0, 0x164($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7310A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7310A0u, 0x737FC4u, 0x737FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737FCCu;
label_737fcc:
    // 0x737fcc: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x737fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
label_737fd0:
    // 0x737fd0: 0xc1cc9c0  jal         func_732700
label_737fd4:
    if (ctx->pc == 0x737FD4u) {
        ctx->pc = 0x737FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737FD0u;
        // 0x737fd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737FD8u;
        goto label_737fd8;
    }
    ctx->pc = 0x737FD0u;
    SET_GPR_U32(ctx, 31, 0x737FD8u);
    ctx->pc = 0x737FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737FD0u;
    // 0x737fd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x732700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732700u, 0x737FD0u, 0x737FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737FD8u;
label_737fd8:
    // 0x737fd8: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x737fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
label_737fdc:
    // 0x737fdc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x737fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_737fe0:
    // 0x737fe0: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x737fe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
label_737fe4:
    // 0x737fe4: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
label_737fe8:
    if (ctx->pc == 0x737FE8u) {
        ctx->pc = 0x737FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737FE4u;
        // 0x737fe8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737FECu;
        goto label_737fec;
    }
    ctx->pc = 0x737FE4u;
    {
        const bool branch_taken_0x737fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x737FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737FE4u;
        // 0x737fe8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737fe4) {
            ctx->pc = 0x73806Cu;
            goto label_73806c;
        }
    }
    ctx->pc = 0x737FECu;
label_737fec:
    // 0x737fec: 0xc17819c  jal         func_5E0670
label_737ff0:
    if (ctx->pc == 0x737FF0u) {
        ctx->pc = 0x737FF4u;
        goto label_737ff4;
    }
    ctx->pc = 0x737FECu;
    SET_GPR_U32(ctx, 31, 0x737FF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x737FECu, 0x737FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737FF4u;
label_737ff4:
    // 0x737ff4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x737ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_737ff8:
    // 0x737ff8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x737ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_737ffc:
    // 0x737ffc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x737ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738000:
    // 0x738000: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x738000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_738004:
    // 0x738004: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x738004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
label_738008:
    // 0x738008: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x738008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73800c:
    // 0x73800c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x73800cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738010:
    // 0x738010: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x738010u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_738014:
    // 0x738014: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x738014u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_738018:
    // 0x738018: 0xc1781b0  jal         func_5E06C0
label_73801c:
    if (ctx->pc == 0x73801Cu) {
        ctx->pc = 0x73801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738018u;
        // 0x73801c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738020u;
        goto label_738020;
    }
    ctx->pc = 0x738018u;
    SET_GPR_U32(ctx, 31, 0x738020u);
    ctx->pc = 0x73801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738018u;
    // 0x73801c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738018u, 0x738020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738020u;
label_738020:
    // 0x738020: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738024:
    // 0x738024: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738028:
    // 0x738028: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73802c:
    // 0x73802c: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x73802cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
label_738030:
    // 0x738030: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x738030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
label_738034:
    // 0x738034: 0xc7a000f4  lwc1        $f0, 0xF4($sp)
    ctx->pc = 0x738034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738038:
    // 0x738038: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738038u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_73803c:
    // 0x73803c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x73803cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738040:
    // 0x738040: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738044:
    // 0x738044: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738044u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738048:
    // 0x738048: 0x2029023  subu        $s2, $s0, $v0
    ctx->pc = 0x738048u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_73804c:
    // 0x73804c: 0x1a400007  blez        $s2, . + 4 + (0x7 << 2)
label_738050:
    if (ctx->pc == 0x738050u) {
        ctx->pc = 0x738054u;
        goto label_738054;
    }
    ctx->pc = 0x73804Cu;
    {
        const bool branch_taken_0x73804c = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x73804c) {
            ctx->pc = 0x73806Cu;
            goto label_73806c;
        }
    }
    ctx->pc = 0x738054u;
label_738054:
    // 0x738054: 0xc1d03bc  jal         func_740EF0
label_738058:
    if (ctx->pc == 0x738058u) {
        ctx->pc = 0x73805Cu;
        goto label_73805c;
    }
    ctx->pc = 0x738054u;
    SET_GPR_U32(ctx, 31, 0x73805Cu);
    ctx->pc = 0x740EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740EF0u, 0x738054u, 0x73805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73805Cu;
label_73805c:
    // 0x73805c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_738060:
    if (ctx->pc == 0x738060u) {
        ctx->pc = 0x738064u;
        goto label_738064;
    }
    ctx->pc = 0x73805Cu;
    {
        const bool branch_taken_0x73805c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73805c) {
            ctx->pc = 0x73806Cu;
            goto label_73806c;
        }
    }
    ctx->pc = 0x738064u;
label_738064:
    // 0x738064: 0xc1c5ac4  jal         func_716B10
label_738068:
    if (ctx->pc == 0x738068u) {
        ctx->pc = 0x73806Cu;
        goto label_73806c;
    }
    ctx->pc = 0x738064u;
    SET_GPR_U32(ctx, 31, 0x73806Cu);
    ctx->pc = 0x716B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716B10u, 0x738064u, 0x73806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73806Cu;
label_73806c:
    // 0x73806c: 0x44926000  mtc1        $s2, $f12
    ctx->pc = 0x73806cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_738070:
    // 0x738070: 0x0  nop
    ctx->pc = 0x738070u;
    // NOP
label_738074:
    // 0x738074: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x738074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_738078:
    // 0x738078: 0x27a40108  addiu       $a0, $sp, 0x108
    ctx->pc = 0x738078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_73807c:
    // 0x73807c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73807cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738080:
    // 0x738080: 0xc1ca988  jal         func_72A620
label_738084:
    if (ctx->pc == 0x738084u) {
        ctx->pc = 0x738084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738080u;
        // 0x738084: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x738088u;
        goto label_738088;
    }
    ctx->pc = 0x738080u;
    SET_GPR_U32(ctx, 31, 0x738088u);
    ctx->pc = 0x738084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738080u;
    // 0x738084: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x738080u, 0x738088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738088u;
label_738088:
    // 0x738088: 0xc1cad00  jal         func_72B400
label_73808c:
    if (ctx->pc == 0x73808Cu) {
        ctx->pc = 0x73808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738088u;
        // 0x73808c: 0x27a4010c  addiu       $a0, $sp, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738090u;
        goto label_738090;
    }
    ctx->pc = 0x738088u;
    SET_GPR_U32(ctx, 31, 0x738090u);
    ctx->pc = 0x73808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738088u;
    // 0x73808c: 0x27a4010c  addiu       $a0, $sp, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x738088u, 0x738090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738090u;
label_738090:
    // 0x738090: 0x128001de  beqz        $s4, . + 4 + (0x1DE << 2)
label_738094:
    if (ctx->pc == 0x738094u) {
        ctx->pc = 0x738094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738090u;
        // 0x738094: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738098u;
        goto label_738098;
    }
    ctx->pc = 0x738090u;
    {
        const bool branch_taken_0x738090 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x738094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738090u;
        // 0x738094: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738090) {
            ctx->pc = 0x73880Cu;
            goto label_73880c;
        }
    }
    ctx->pc = 0x738098u;
label_738098:
    // 0x738098: 0xc1ca928  jal         func_72A4A0
label_73809c:
    if (ctx->pc == 0x73809Cu) {
        ctx->pc = 0x73809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738098u;
        // 0x73809c: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7380A0u;
        goto label_7380a0;
    }
    ctx->pc = 0x738098u;
    SET_GPR_U32(ctx, 31, 0x7380A0u);
    ctx->pc = 0x73809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738098u;
    // 0x73809c: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x738098u, 0x7380A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7380A0u;
label_7380a0:
    // 0x7380a0: 0xc1760e0  jal         func_5D8380
label_7380a4:
    if (ctx->pc == 0x7380A4u) {
        ctx->pc = 0x7380A8u;
        goto label_7380a8;
    }
    ctx->pc = 0x7380A0u;
    SET_GPR_U32(ctx, 31, 0x7380A8u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x7380A0u, 0x7380A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7380A8u;
label_7380a8:
    // 0x7380a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7380a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7380ac:
    // 0x7380ac: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_7380b0:
    if (ctx->pc == 0x7380B0u) {
        ctx->pc = 0x7380B4u;
        goto label_7380b4;
    }
    ctx->pc = 0x7380ACu;
    {
        const bool branch_taken_0x7380ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7380ac) {
            ctx->pc = 0x7380E4u;
            goto label_7380e4;
        }
    }
    ctx->pc = 0x7380B4u;
label_7380b4:
    // 0x7380b4: 0xc175730  jal         func_5D5CC0
label_7380b8:
    if (ctx->pc == 0x7380B8u) {
        ctx->pc = 0x7380BCu;
        goto label_7380bc;
    }
    ctx->pc = 0x7380B4u;
    SET_GPR_U32(ctx, 31, 0x7380BCu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7380B4u, 0x7380BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7380BCu;
label_7380bc:
    // 0x7380bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7380bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7380c0:
    // 0x7380c0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_7380c4:
    if (ctx->pc == 0x7380C4u) {
        ctx->pc = 0x7380C8u;
        goto label_7380c8;
    }
    ctx->pc = 0x7380C0u;
    {
        const bool branch_taken_0x7380c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7380c0) {
            ctx->pc = 0x7380E4u;
            goto label_7380e4;
        }
    }
    ctx->pc = 0x7380C8u;
label_7380c8:
    // 0x7380c8: 0xc175730  jal         func_5D5CC0
label_7380cc:
    if (ctx->pc == 0x7380CCu) {
        ctx->pc = 0x7380D0u;
        goto label_7380d0;
    }
    ctx->pc = 0x7380C8u;
    SET_GPR_U32(ctx, 31, 0x7380D0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7380C8u, 0x7380D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7380D0u;
label_7380d0:
    // 0x7380d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7380d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7380d4:
    // 0x7380d4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_7380d8:
    if (ctx->pc == 0x7380D8u) {
        ctx->pc = 0x7380D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7380D4u;
        // 0x7380d8: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7380DCu;
        goto label_7380dc;
    }
    ctx->pc = 0x7380D4u;
    {
        const bool branch_taken_0x7380d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7380D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7380D4u;
        // 0x7380d8: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7380d4) {
            ctx->pc = 0x7380E4u;
            goto label_7380e4;
        }
    }
    ctx->pc = 0x7380DCu;
label_7380dc:
    // 0x7380dc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x7380dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
label_7380e0:
    // 0x7380e0: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x7380e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
label_7380e4:
    // 0x7380e4: 0xc1cb93c  jal         func_72E4F0
label_7380e8:
    if (ctx->pc == 0x7380E8u) {
        ctx->pc = 0x7380E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7380E4u;
        // 0x7380e8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7380ECu;
        goto label_7380ec;
    }
    ctx->pc = 0x7380E4u;
    SET_GPR_U32(ctx, 31, 0x7380ECu);
    ctx->pc = 0x7380E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7380E4u;
    // 0x7380e8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E4F0u, 0x7380E4u, 0x7380ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7380ECu;
label_7380ec:
    // 0x7380ec: 0xc1ccbc6  jal         func_732F18
label_7380f0:
    if (ctx->pc == 0x7380F0u) {
        ctx->pc = 0x7380F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7380ECu;
        // 0x7380f0: 0xafa20170  sw          $v0, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7380F4u;
        goto label_7380f4;
    }
    ctx->pc = 0x7380ECu;
    SET_GPR_U32(ctx, 31, 0x7380F4u);
    ctx->pc = 0x7380F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7380ECu;
    // 0x7380f0: 0xafa20170  sw          $v0, 0x170($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x732F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732F18u, 0x7380ECu, 0x7380F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7380F4u;
label_7380f4:
    // 0x7380f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7380f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_7380f8:
    // 0x7380f8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7380f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_7380fc:
    // 0x7380fc: 0xc16c490  jal         func_5B1240
label_738100:
    if (ctx->pc == 0x738100u) {
        ctx->pc = 0x738100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7380FCu;
        // 0x738100: 0xafa20174  sw          $v0, 0x174($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738104u;
        goto label_738104;
    }
    ctx->pc = 0x7380FCu;
    SET_GPR_U32(ctx, 31, 0x738104u);
    ctx->pc = 0x738100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7380FCu;
    // 0x738100: 0xafa20174  sw          $v0, 0x174($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1240u, 0x7380FCu, 0x738104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738104u;
label_738104:
    // 0x738104: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x738104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
label_738108:
    // 0x738108: 0xc1ceb16  jal         func_73AC58
label_73810c:
    if (ctx->pc == 0x73810Cu) {
        ctx->pc = 0x73810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738108u;
        // 0x73810c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738110u;
        goto label_738110;
    }
    ctx->pc = 0x738108u;
    SET_GPR_U32(ctx, 31, 0x738110u);
    ctx->pc = 0x73810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738108u;
    // 0x73810c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73AC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AC58u, 0x738108u, 0x738110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738110u;
label_738110:
    // 0x738110: 0xc1cb40a  jal         func_72D028
label_738114:
    if (ctx->pc == 0x738114u) {
        ctx->pc = 0x738114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738110u;
        // 0x738114: 0xafa2017c  sw          $v0, 0x17C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738118u;
        goto label_738118;
    }
    ctx->pc = 0x738110u;
    SET_GPR_U32(ctx, 31, 0x738118u);
    ctx->pc = 0x738114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738110u;
    // 0x738114: 0xafa2017c  sw          $v0, 0x17C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D028u, 0x738110u, 0x738118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738118u;
label_738118:
    // 0x738118: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_73811c:
    if (ctx->pc == 0x73811Cu) {
        ctx->pc = 0x73811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738118u;
        // 0x73811c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738120u;
        goto label_738120;
    }
    ctx->pc = 0x738118u;
    {
        const bool branch_taken_0x738118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738118u;
        // 0x73811c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738118) {
            ctx->pc = 0x73812Cu;
            goto label_73812c;
        }
    }
    ctx->pc = 0x738120u;
label_738120:
    // 0x738120: 0x27a50114  addiu       $a1, $sp, 0x114
    ctx->pc = 0x738120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_738124:
    // 0x738124: 0xc1cb684  jal         func_72DA10
label_738128:
    if (ctx->pc == 0x738128u) {
        ctx->pc = 0x738128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738124u;
        // 0x738128: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73812Cu;
        goto label_73812c;
    }
    ctx->pc = 0x738124u;
    SET_GPR_U32(ctx, 31, 0x73812Cu);
    ctx->pc = 0x738128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738124u;
    // 0x738128: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72DA10u, 0x738124u, 0x73812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73812Cu;
label_73812c:
    // 0x73812c: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x73812cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_738130:
    // 0x738130: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x738130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_738134:
    // 0x738134: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x738134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_738138:
    // 0x738138: 0xc1cb27c  jal         func_72C9F0
label_73813c:
    if (ctx->pc == 0x73813Cu) {
        ctx->pc = 0x73813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738138u;
        // 0x73813c: 0x24160008  addiu       $s6, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738140u;
        goto label_738140;
    }
    ctx->pc = 0x738138u;
    SET_GPR_U32(ctx, 31, 0x738140u);
    ctx->pc = 0x73813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738138u;
    // 0x73813c: 0x24160008  addiu       $s6, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x738138u, 0x738140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738140u;
label_738140:
    // 0x738140: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x738140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_738144:
    // 0x738144: 0x2c432710  sltiu       $v1, $v0, 0x2710
    ctx->pc = 0x738144u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_738148:
    // 0x738148: 0x8e240078  lw          $a0, 0x78($s1)
    ctx->pc = 0x738148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_73814c:
    // 0x73814c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x73814cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_738150:
    // 0x738150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x738150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_738154:
    // 0x738154: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
label_738158:
    if (ctx->pc == 0x738158u) {
        ctx->pc = 0x738158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738154u;
        // 0x738158: 0xafa50130  sw          $a1, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73815Cu;
        goto label_73815c;
    }
    ctx->pc = 0x738154u;
    {
        const bool branch_taken_0x738154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x738158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738154u;
        // 0x738158: 0xafa50130  sw          $a1, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738154) {
            ctx->pc = 0x73817Cu;
            goto label_73817c;
        }
    }
    ctx->pc = 0x73815Cu;
label_73815c:
    // 0x73815c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_738160:
    if (ctx->pc == 0x738160u) {
        ctx->pc = 0x738160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73815Cu;
        // 0x738160: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738164u;
        goto label_738164;
    }
    ctx->pc = 0x73815Cu;
    {
        const bool branch_taken_0x73815c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x738160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73815Cu;
        // 0x738160: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73815c) {
            ctx->pc = 0x738188u;
            goto label_738188;
        }
    }
    ctx->pc = 0x738164u;
label_738164:
    // 0x738164: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_738168:
    if (ctx->pc == 0x738168u) {
        ctx->pc = 0x738168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738164u;
        // 0x738168: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73816Cu;
        goto label_73816c;
    }
    ctx->pc = 0x738164u;
    {
        const bool branch_taken_0x738164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x738168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738164u;
        // 0x738168: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738164) {
            ctx->pc = 0x738184u;
            goto label_738184;
        }
    }
    ctx->pc = 0x73816Cu;
label_73816c:
    // 0x73816c: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
label_738170:
    if (ctx->pc == 0x738170u) {
        ctx->pc = 0x738170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73816Cu;
        // 0x738170: 0x24160039  addiu       $s6, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738174u;
        goto label_738174;
    }
    ctx->pc = 0x73816Cu;
    {
        const bool branch_taken_0x73816c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x73816c) {
            ctx->pc = 0x738170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73816Cu;
            // 0x738170: 0x24160039  addiu       $s6, $zero, 0x39 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
            ctx->in_delay_slot = false;
            ctx->pc = 0x738188u;
            goto label_738188;
        }
    }
    ctx->pc = 0x738174u;
label_738174:
    // 0x738174: 0x10000004  b           . + 4 + (0x4 << 2)
label_738178:
    if (ctx->pc == 0x738178u) {
        ctx->pc = 0x73817Cu;
        goto label_73817c;
    }
    ctx->pc = 0x738174u;
    {
        const bool branch_taken_0x738174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x738174) {
            ctx->pc = 0x738188u;
            goto label_738188;
        }
    }
    ctx->pc = 0x73817Cu;
label_73817c:
    // 0x73817c: 0x10000002  b           . + 4 + (0x2 << 2)
label_738180:
    if (ctx->pc == 0x738180u) {
        ctx->pc = 0x738180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73817Cu;
        // 0x738180: 0x2416000a  addiu       $s6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738184u;
        goto label_738184;
    }
    ctx->pc = 0x73817Cu;
    {
        const bool branch_taken_0x73817c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73817Cu;
        // 0x738180: 0x2416000a  addiu       $s6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73817c) {
            ctx->pc = 0x738188u;
            goto label_738188;
        }
    }
    ctx->pc = 0x738184u;
label_738184:
    // 0x738184: 0x2416003c  addiu       $s6, $zero, 0x3C
    ctx->pc = 0x738184u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_738188:
    // 0x738188: 0xc1caf56  jal         func_72BD58
label_73818c:
    if (ctx->pc == 0x73818Cu) {
        ctx->pc = 0x73818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738188u;
        // 0x73818c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738190u;
        goto label_738190;
    }
    ctx->pc = 0x738188u;
    SET_GPR_U32(ctx, 31, 0x738190u);
    ctx->pc = 0x73818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738188u;
    // 0x73818c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x738188u, 0x738190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738190u;
label_738190:
    // 0x738190: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x738190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_738194:
    // 0x738194: 0xc1caf7a  jal         func_72BDE8
label_738198:
    if (ctx->pc == 0x738198u) {
        ctx->pc = 0x738198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738194u;
        // 0x738198: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73819Cu;
        goto label_73819c;
    }
    ctx->pc = 0x738194u;
    SET_GPR_U32(ctx, 31, 0x73819Cu);
    ctx->pc = 0x738198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738194u;
    // 0x738198: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x738194u, 0x73819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73819Cu;
label_73819c:
    // 0x73819c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x73819cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7381a0:
    // 0x7381a0: 0xc1cbd90  jal         func_72F640
label_7381a4:
    if (ctx->pc == 0x7381A4u) {
        ctx->pc = 0x7381A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381A0u;
        // 0x7381a4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7381A8u;
        goto label_7381a8;
    }
    ctx->pc = 0x7381A0u;
    SET_GPR_U32(ctx, 31, 0x7381A8u);
    ctx->pc = 0x7381A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381A0u;
    // 0x7381a4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F640u, 0x7381A0u, 0x7381A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381A8u;
label_7381a8:
    // 0x7381a8: 0x27b00118  addiu       $s0, $sp, 0x118
    ctx->pc = 0x7381a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
label_7381ac:
    // 0x7381ac: 0xc1782b0  jal         func_5E0AC0
label_7381b0:
    if (ctx->pc == 0x7381B0u) {
        ctx->pc = 0x7381B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381ACu;
        // 0x7381b0: 0xafa20180  sw          $v0, 0x180($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7381B4u;
        goto label_7381b4;
    }
    ctx->pc = 0x7381ACu;
    SET_GPR_U32(ctx, 31, 0x7381B4u);
    ctx->pc = 0x7381B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381ACu;
    // 0x7381b0: 0xafa20180  sw          $v0, 0x180($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7381ACu, 0x7381B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381B4u;
label_7381b4:
    // 0x7381b4: 0x8626000c  lh          $a2, 0xC($s1)
    ctx->pc = 0x7381b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_7381b8:
    // 0x7381b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7381b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7381bc:
    // 0x7381bc: 0xc1ca930  jal         func_72A4C0
label_7381c0:
    if (ctx->pc == 0x7381C0u) {
        ctx->pc = 0x7381C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381BCu;
        // 0x7381c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7381C4u;
        goto label_7381c4;
    }
    ctx->pc = 0x7381BCu;
    SET_GPR_U32(ctx, 31, 0x7381C4u);
    ctx->pc = 0x7381C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381BCu;
    // 0x7381c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x7381BCu, 0x7381C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381C4u;
label_7381c4:
    // 0x7381c4: 0xc1caace  jal         func_72AB38
label_7381c8:
    if (ctx->pc == 0x7381C8u) {
        ctx->pc = 0x7381CCu;
        goto label_7381cc;
    }
    ctx->pc = 0x7381C4u;
    SET_GPR_U32(ctx, 31, 0x7381CCu);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x7381C4u, 0x7381CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381CCu;
label_7381cc:
    // 0x7381cc: 0x27a4011c  addiu       $a0, $sp, 0x11C
    ctx->pc = 0x7381ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
label_7381d0:
    // 0x7381d0: 0xc1cab5e  jal         func_72AD78
label_7381d4:
    if (ctx->pc == 0x7381D4u) {
        ctx->pc = 0x7381D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381D0u;
        // 0x7381d4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7381D8u;
        goto label_7381d8;
    }
    ctx->pc = 0x7381D0u;
    SET_GPR_U32(ctx, 31, 0x7381D8u);
    ctx->pc = 0x7381D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381D0u;
    // 0x7381d4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x7381D0u, 0x7381D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381D8u;
label_7381d8:
    // 0x7381d8: 0xc1cab88  jal         func_72AE20
label_7381dc:
    if (ctx->pc == 0x7381DCu) {
        ctx->pc = 0x7381DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381D8u;
        // 0x7381dc: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7381E0u;
        goto label_7381e0;
    }
    ctx->pc = 0x7381D8u;
    SET_GPR_U32(ctx, 31, 0x7381E0u);
    ctx->pc = 0x7381DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381D8u;
    // 0x7381dc: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x7381D8u, 0x7381E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381E0u;
label_7381e0:
    // 0x7381e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7381e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7381e4:
    // 0x7381e4: 0xc1cc96c  jal         func_7325B0
label_7381e8:
    if (ctx->pc == 0x7381E8u) {
        ctx->pc = 0x7381E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381E4u;
        // 0x7381e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7381ECu;
        goto label_7381ec;
    }
    ctx->pc = 0x7381E4u;
    SET_GPR_U32(ctx, 31, 0x7381ECu);
    ctx->pc = 0x7381E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381E4u;
    // 0x7381e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7325B0u, 0x7381E4u, 0x7381ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381ECu;
label_7381ec:
    // 0x7381ec: 0xafa20184  sw          $v0, 0x184($sp)
    ctx->pc = 0x7381ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
label_7381f0:
    // 0x7381f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7381f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7381f4:
    // 0x7381f4: 0xc1cc96c  jal         func_7325B0
label_7381f8:
    if (ctx->pc == 0x7381F8u) {
        ctx->pc = 0x7381F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381F4u;
        // 0x7381f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7381FCu;
        goto label_7381fc;
    }
    ctx->pc = 0x7381F4u;
    SET_GPR_U32(ctx, 31, 0x7381FCu);
    ctx->pc = 0x7381F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381F4u;
    // 0x7381f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7325B0u, 0x7381F4u, 0x7381FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7381FCu;
label_7381fc:
    // 0x7381fc: 0xc1cbb26  jal         func_72EC98
label_738200:
    if (ctx->pc == 0x738200u) {
        ctx->pc = 0x738200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7381FCu;
        // 0x738200: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738204u;
        goto label_738204;
    }
    ctx->pc = 0x7381FCu;
    SET_GPR_U32(ctx, 31, 0x738204u);
    ctx->pc = 0x738200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7381FCu;
    // 0x738200: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EC98u, 0x7381FCu, 0x738204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738204u;
label_738204:
    // 0x738204: 0xc1cbb88  jal         func_72EE20
label_738208:
    if (ctx->pc == 0x738208u) {
        ctx->pc = 0x738208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738204u;
        // 0x738208: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73820Cu;
        goto label_73820c;
    }
    ctx->pc = 0x738204u;
    SET_GPR_U32(ctx, 31, 0x73820Cu);
    ctx->pc = 0x738208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738204u;
    // 0x738208: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE20u, 0x738204u, 0x73820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73820Cu;
label_73820c:
    // 0x73820c: 0xc1cbbe4  jal         func_72EF90
label_738210:
    if (ctx->pc == 0x738210u) {
        ctx->pc = 0x738210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73820Cu;
        // 0x738210: 0xafa20190  sw          $v0, 0x190($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738214u;
        goto label_738214;
    }
    ctx->pc = 0x73820Cu;
    SET_GPR_U32(ctx, 31, 0x738214u);
    ctx->pc = 0x738210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73820Cu;
    // 0x738210: 0xafa20190  sw          $v0, 0x190($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EF90u, 0x73820Cu, 0x738214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738214u;
label_738214:
    // 0x738214: 0xc1782c2  jal         func_5E0B08
label_738218:
    if (ctx->pc == 0x738218u) {
        ctx->pc = 0x738218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738214u;
        // 0x738218: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73821Cu;
        goto label_73821c;
    }
    ctx->pc = 0x738214u;
    SET_GPR_U32(ctx, 31, 0x73821Cu);
    ctx->pc = 0x738218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738214u;
    // 0x738218: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x738214u, 0x73821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73821Cu;
label_73821c:
    // 0x73821c: 0xc1cbf90  jal         func_72FE40
label_738220:
    if (ctx->pc == 0x738220u) {
        ctx->pc = 0x738220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73821Cu;
        // 0x738220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738224u;
        goto label_738224;
    }
    ctx->pc = 0x73821Cu;
    SET_GPR_U32(ctx, 31, 0x738224u);
    ctx->pc = 0x738220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73821Cu;
    // 0x738220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FE40u, 0x73821Cu, 0x738224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738224u;
label_738224:
    // 0x738224: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x738224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
label_738228:
    // 0x738228: 0xc1cdf50  jal         func_737D40
label_73822c:
    if (ctx->pc == 0x73822Cu) {
        ctx->pc = 0x73822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738228u;
        // 0x73822c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738230u;
        goto label_738230;
    }
    ctx->pc = 0x738228u;
    SET_GPR_U32(ctx, 31, 0x738230u);
    ctx->pc = 0x73822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738228u;
    // 0x73822c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x737D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x737D40u, 0x738228u, 0x738230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738230u;
label_738230:
    // 0x738230: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x738230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_738234:
    // 0x738234: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_738238:
    if (ctx->pc == 0x738238u) {
        ctx->pc = 0x738238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738234u;
        // 0x738238: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73823Cu;
        goto label_73823c;
    }
    ctx->pc = 0x738234u;
    {
        const bool branch_taken_0x738234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x738238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738234u;
        // 0x738238: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738234) {
            ctx->pc = 0x738264u;
            goto label_738264;
        }
    }
    ctx->pc = 0x73823Cu;
label_73823c:
    // 0x73823c: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x73823cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_738240:
    // 0x738240: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x738240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_738244:
    // 0x738244: 0xc14df20  jal         func_537C80
label_738248:
    if (ctx->pc == 0x738248u) {
        ctx->pc = 0x738248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738244u;
        // 0x738248: 0xafa2012c  sw          $v0, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73824Cu;
        goto label_73824c;
    }
    ctx->pc = 0x738244u;
    SET_GPR_U32(ctx, 31, 0x73824Cu);
    ctx->pc = 0x738248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738244u;
    // 0x738248: 0xafa2012c  sw          $v0, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x738244u, 0x73824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73824Cu;
label_73824c:
    // 0x73824c: 0xc1cb27c  jal         func_72C9F0
label_738250:
    if (ctx->pc == 0x738250u) {
        ctx->pc = 0x738250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73824Cu;
        // 0x738250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738254u;
        goto label_738254;
    }
    ctx->pc = 0x73824Cu;
    SET_GPR_U32(ctx, 31, 0x738254u);
    ctx->pc = 0x738250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73824Cu;
    // 0x738250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x73824Cu, 0x738254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738254u;
label_738254:
    // 0x738254: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x738254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_738258:
    // 0x738258: 0x2c432710  sltiu       $v1, $v0, 0x2710
    ctx->pc = 0x738258u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_73825c:
    // 0x73825c: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x73825cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_738260:
    // 0x738260: 0xafa4012c  sw          $a0, 0x12C($sp)
    ctx->pc = 0x738260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 4));
label_738264:
    // 0x738264: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x738264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_738268:
    // 0x738268: 0xc1cb26e  jal         func_72C9B8
label_73826c:
    if (ctx->pc == 0x73826Cu) {
        ctx->pc = 0x73826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738268u;
        // 0x73826c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738270u;
        goto label_738270;
    }
    ctx->pc = 0x738268u;
    SET_GPR_U32(ctx, 31, 0x738270u);
    ctx->pc = 0x73826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738268u;
    // 0x73826c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9B8u, 0x738268u, 0x738270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738270u;
label_738270:
    // 0x738270: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x738270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
label_738274:
    // 0x738274: 0xc1cafe0  jal         func_72BF80
label_738278:
    if (ctx->pc == 0x738278u) {
        ctx->pc = 0x738278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738274u;
        // 0x738278: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73827Cu;
        goto label_73827c;
    }
    ctx->pc = 0x738274u;
    SET_GPR_U32(ctx, 31, 0x73827Cu);
    ctx->pc = 0x738278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738274u;
    // 0x738278: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF80u, 0x738274u, 0x73827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73827Cu;
label_73827c:
    // 0x73827c: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x73827cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
label_738280:
    // 0x738280: 0x2a42ffec  slti        $v0, $s2, -0x14
    ctx->pc = 0x738280u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4294967276) ? 1 : 0);
label_738284:
    // 0x738284: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_738288:
    if (ctx->pc == 0x738288u) {
        ctx->pc = 0x738288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738284u;
        // 0x738288: 0x8fa5015c  lw          $a1, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73828Cu;
        goto label_73828c;
    }
    ctx->pc = 0x738284u;
    {
        const bool branch_taken_0x738284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x738288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738284u;
        // 0x738288: 0x8fa5015c  lw          $a1, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738284) {
            ctx->pc = 0x7382A4u;
            goto label_7382a4;
        }
    }
    ctx->pc = 0x73828Cu;
label_73828c:
    // 0x73828c: 0x922200bd  lbu         $v0, 0xBD($s1)
    ctx->pc = 0x73828cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
label_738290:
    // 0x738290: 0x26430015  addiu       $v1, $s2, 0x15
    ctx->pc = 0x738290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 21));
label_738294:
    // 0x738294: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x738294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
label_738298:
    // 0x738298: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x738298u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_73829c:
    // 0x73829c: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x73829cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
label_7382a0:
    // 0x7382a0: 0x8fa5015c  lw          $a1, 0x15C($sp)
    ctx->pc = 0x7382a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_7382a4:
    // 0x7382a4: 0x3c020c00  lui         $v0, 0xC00
    ctx->pc = 0x7382a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3072 << 16));
label_7382a8:
    // 0x7382a8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x7382a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_7382ac:
    // 0x7382ac: 0xc1c7f80  jal         func_71FE00
label_7382b0:
    if (ctx->pc == 0x7382B0u) {
        ctx->pc = 0x7382B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382ACu;
        // 0x7382b0: 0x2980b  movn        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7382B4u;
        goto label_7382b4;
    }
    ctx->pc = 0x7382ACu;
    SET_GPR_U32(ctx, 31, 0x7382B4u);
    ctx->pc = 0x7382B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7382ACu;
    // 0x7382b0: 0x2980b  movn        $s3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71FE00u, 0x7382ACu, 0x7382B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7382B4u;
label_7382b4:
    // 0x7382b4: 0xc178176  jal         func_5E05D8
label_7382b8:
    if (ctx->pc == 0x7382B8u) {
        ctx->pc = 0x7382B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382B4u;
        // 0x7382b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7382BCu;
        goto label_7382bc;
    }
    ctx->pc = 0x7382B4u;
    SET_GPR_U32(ctx, 31, 0x7382BCu);
    ctx->pc = 0x7382B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7382B4u;
    // 0x7382b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7382B4u, 0x7382BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7382BCu;
label_7382bc:
    // 0x7382bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7382bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7382c0:
    // 0x7382c0: 0x14430083  bne         $v0, $v1, . + 4 + (0x83 << 2)
label_7382c4:
    if (ctx->pc == 0x7382C4u) {
        ctx->pc = 0x7382C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382C0u;
        // 0x7382c4: 0x8e220074  lw          $v0, 0x74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7382C8u;
        goto label_7382c8;
    }
    ctx->pc = 0x7382C0u;
    {
        const bool branch_taken_0x7382c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7382C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382C0u;
        // 0x7382c4: 0x8e220074  lw          $v0, 0x74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7382c0) {
            ctx->pc = 0x7384D0u;
            goto label_7384d0;
        }
    }
    ctx->pc = 0x7382C8u;
label_7382c8:
    // 0x7382c8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7382c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_7382cc:
    // 0x7382cc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7382ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7382d0:
    // 0x7382d0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_7382d4:
    if (ctx->pc == 0x7382D4u) {
        ctx->pc = 0x7382D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382D0u;
        // 0x7382d4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7382D8u;
        goto label_7382d8;
    }
    ctx->pc = 0x7382D0u;
    {
        const bool branch_taken_0x7382d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7382D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382D0u;
        // 0x7382d4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7382d0) {
            ctx->pc = 0x7383A0u;
            goto label_7383a0;
        }
    }
    ctx->pc = 0x7382D8u;
label_7382d8:
    // 0x7382d8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7382d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7382dc:
    // 0x7382dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7382dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7382e0:
    // 0x7382e0: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_7382e4:
    if (ctx->pc == 0x7382E4u) {
        ctx->pc = 0x7382E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382E0u;
        // 0x7382e4: 0x8f83cd14  lw          $v1, -0x32EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7382E8u;
        goto label_7382e8;
    }
    ctx->pc = 0x7382E0u;
    {
        const bool branch_taken_0x7382e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7382E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382E0u;
        // 0x7382e4: 0x8f83cd14  lw          $v1, -0x32EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7382e0) {
            ctx->pc = 0x7383A4u;
            goto label_7383a4;
        }
    }
    ctx->pc = 0x7382E8u;
label_7382e8:
    // 0x7382e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7382e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7382ec:
    // 0x7382ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7382ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7382f0:
    // 0x7382f0: 0xc1e84ae  jal         func_7A12B8
label_7382f4:
    if (ctx->pc == 0x7382F4u) {
        ctx->pc = 0x7382F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7382F0u;
        // 0x7382f4: 0x2406013b  addiu       $a2, $zero, 0x13B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7382F8u;
        goto label_7382f8;
    }
    ctx->pc = 0x7382F0u;
    SET_GPR_U32(ctx, 31, 0x7382F8u);
    ctx->pc = 0x7382F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7382F0u;
    // 0x7382f4: 0x2406013b  addiu       $a2, $zero, 0x13B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7382F0u, 0x7382F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7382F8u;
label_7382f8:
    // 0x7382f8: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x7382f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_7382fc:
    // 0x7382fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7382fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_738300:
    // 0x738300: 0x8fac011c  lw          $t4, 0x11C($sp)
    ctx->pc = 0x738300u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_738304:
    // 0x738304: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x738304u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_738308:
    // 0x738308: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x738308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_73830c:
    // 0x73830c: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x73830cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_738310:
    // 0x738310: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x738310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_738314:
    // 0x738314: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x738314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_738318:
    // 0x738318: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x738318u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_73831c:
    // 0x73831c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x73831cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_738320:
    // 0x738320: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x738320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_738324:
    // 0x738324: 0x8fae0120  lw          $t6, 0x120($sp)
    ctx->pc = 0x738324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_738328:
    // 0x738328: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x738328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_73832c:
    // 0x73832c: 0x8fa3016c  lw          $v1, 0x16C($sp)
    ctx->pc = 0x73832cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_738330:
    // 0x738330: 0x8faa015c  lw          $t2, 0x15C($sp)
    ctx->pc = 0x738330u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_738334:
    // 0x738334: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x738334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_738338:
    // 0x738338: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x738338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_73833c:
    // 0x73833c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73833cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_738340:
    // 0x738340: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x738340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_738344:
    // 0x738344: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x738344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_738348:
    // 0x738348: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x738348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_73834c:
    // 0x73834c: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x73834cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_738350:
    // 0x738350: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x738350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_738354:
    // 0x738354: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x738354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_738358:
    // 0x738358: 0x8fa70118  lw          $a3, 0x118($sp)
    ctx->pc = 0x738358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_73835c:
    // 0x73835c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x73835cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_738360:
    // 0x738360: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x738360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_738364:
    // 0x738364: 0x8fa80108  lw          $t0, 0x108($sp)
    ctx->pc = 0x738364u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_738368:
    // 0x738368: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x738368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_73836c:
    // 0x73836c: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x73836cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_738370:
    // 0x738370: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x738370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
label_738374:
    // 0x738374: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x738374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_738378:
    // 0x738378: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x738378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_73837c:
    // 0x73837c: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x73837cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
label_738380:
    // 0x738380: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x738380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_738384:
    // 0x738384: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x738384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_738388:
    // 0x738388: 0xafbe0040  sw          $fp, 0x40($sp)
    ctx->pc = 0x738388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 30));
label_73838c:
    // 0x73838c: 0xafb60058  sw          $s6, 0x58($sp)
    ctx->pc = 0x73838cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 22));
label_738390:
    // 0x738390: 0x40f809  jalr        $v0
label_738394:
    if (ctx->pc == 0x738394u) {
        ctx->pc = 0x738394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738390u;
        // 0x738394: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738398u;
        goto label_738398;
    }
    ctx->pc = 0x738390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x738398u);
        ctx->pc = 0x738394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738390u;
        // 0x738394: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738390u, 0x738398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x738398u;
label_738398:
    // 0x738398: 0x100000fc  b           . + 4 + (0xFC << 2)
label_73839c:
    if (ctx->pc == 0x73839Cu) {
        ctx->pc = 0x73839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738398u;
        // 0x73839c: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7383A0u;
        goto label_7383a0;
    }
    ctx->pc = 0x738398u;
    {
        const bool branch_taken_0x738398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738398u;
        // 0x73839c: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738398) {
            ctx->pc = 0x73878Cu;
            goto label_73878c;
        }
    }
    ctx->pc = 0x7383A0u;
label_7383a0:
    // 0x7383a0: 0x8f83cd14  lw          $v1, -0x32EC($gp)
    ctx->pc = 0x7383a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954260)));
label_7383a4:
    // 0x7383a4: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x7383a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_7383a8:
    // 0x7383a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_7383ac:
    if (ctx->pc == 0x7383ACu) {
        ctx->pc = 0x7383ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7383A8u;
        // 0x7383ac: 0x8fa2011c  lw          $v0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7383B0u;
        goto label_7383b0;
    }
    ctx->pc = 0x7383A8u;
    {
        const bool branch_taken_0x7383a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7383ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7383A8u;
        // 0x7383ac: 0x8fa2011c  lw          $v0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7383a8) {
            ctx->pc = 0x7383B8u;
            goto label_7383b8;
        }
    }
    ctx->pc = 0x7383B0u;
label_7383b0:
    // 0x7383b0: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x7383b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_7383b4:
    // 0x7383b4: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x7383b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_7383b8:
    // 0x7383b8: 0x8f90cd14  lw          $s0, -0x32EC($gp)
    ctx->pc = 0x7383b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954260)));
label_7383bc:
    // 0x7383bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7383bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7383c0:
    // 0x7383c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7383c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7383c4:
    // 0x7383c4: 0xc1e84ae  jal         func_7A12B8
label_7383c8:
    if (ctx->pc == 0x7383C8u) {
        ctx->pc = 0x7383C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7383C4u;
        // 0x7383c8: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7383CCu;
        goto label_7383cc;
    }
    ctx->pc = 0x7383C4u;
    SET_GPR_U32(ctx, 31, 0x7383CCu);
    ctx->pc = 0x7383C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7383C4u;
    // 0x7383c8: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7383C4u, 0x7383CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7383CCu;
label_7383cc:
    // 0x7383cc: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x7383ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_7383d0:
    // 0x7383d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7383d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7383d4:
    // 0x7383d4: 0x8fac010c  lw          $t4, 0x10C($sp)
    ctx->pc = 0x7383d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_7383d8:
    // 0x7383d8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7383d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7383dc:
    // 0x7383dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7383dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7383e0:
    // 0x7383e0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7383e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7383e4:
    // 0x7383e4: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x7383e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_7383e8:
    // 0x7383e8: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x7383e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7383ec:
    // 0x7383ec: 0x8fad0120  lw          $t5, 0x120($sp)
    ctx->pc = 0x7383ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_7383f0:
    // 0x7383f0: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x7383f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_7383f4:
    // 0x7383f4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7383f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_7383f8:
    // 0x7383f8: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x7383f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_7383fc:
    // 0x7383fc: 0x8fae011c  lw          $t6, 0x11C($sp)
    ctx->pc = 0x7383fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_738400:
    // 0x738400: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x738400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_738404:
    // 0x738404: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x738404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_738408:
    // 0x738408: 0x8faf0104  lw          $t7, 0x104($sp)
    ctx->pc = 0x738408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_73840c:
    // 0x73840c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x73840cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_738410:
    // 0x738410: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x738410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_738414:
    // 0x738414: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x738414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_738418:
    // 0x738418: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x738418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73841c:
    // 0x73841c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x73841cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_738420:
    // 0x738420: 0x8fa3016c  lw          $v1, 0x16C($sp)
    ctx->pc = 0x738420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_738424:
    // 0x738424: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x738424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_738428:
    // 0x738428: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x738428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_73842c:
    // 0x73842c: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x73842cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_738430:
    // 0x738430: 0x8fa70108  lw          $a3, 0x108($sp)
    ctx->pc = 0x738430u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_738434:
    // 0x738434: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x738434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_738438:
    // 0x738438: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x738438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_73843c:
    // 0x73843c: 0x8fab0114  lw          $t3, 0x114($sp)
    ctx->pc = 0x73843cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_738440:
    // 0x738440: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x738440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_738444:
    // 0x738444: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x738444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_738448:
    // 0x738448: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x738448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
label_73844c:
    // 0x73844c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x73844cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_738450:
    // 0x738450: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x738450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_738454:
    // 0x738454: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x738454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
label_738458:
    // 0x738458: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x738458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_73845c:
    // 0x73845c: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x73845cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_738460:
    // 0x738460: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x738460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
label_738464:
    // 0x738464: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x738464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_738468:
    // 0x738468: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x738468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_73846c:
    // 0x73846c: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x73846cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_738470:
    // 0x738470: 0xafb20078  sw          $s2, 0x78($sp)
    ctx->pc = 0x738470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 18));
label_738474:
    // 0x738474: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x738474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_738478:
    // 0x738478: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x738478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_73847c:
    // 0x73847c: 0xafbe00b0  sw          $fp, 0xB0($sp)
    ctx->pc = 0x73847cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
label_738480:
    // 0x738480: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x738480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
label_738484:
    // 0x738484: 0x8fa301a8  lw          $v1, 0x1A8($sp)
    ctx->pc = 0x738484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_738488:
    // 0x738488: 0xafaf00b8  sw          $t7, 0xB8($sp)
    ctx->pc = 0x738488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 15));
label_73848c:
    // 0x73848c: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x73848cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_738490:
    // 0x738490: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x738490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_738494:
    // 0x738494: 0xafb000d0  sw          $s0, 0xD0($sp)
    ctx->pc = 0x738494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 16));
label_738498:
    // 0x738498: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x738498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_73849c:
    // 0x73849c: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x73849cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_7384a0:
    // 0x7384a0: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x7384a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
label_7384a4:
    // 0x7384a4: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x7384a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_7384a8:
    // 0x7384a8: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x7384a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_7384ac:
    // 0x7384ac: 0x8fa30168  lw          $v1, 0x168($sp)
    ctx->pc = 0x7384acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_7384b0:
    // 0x7384b0: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x7384b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
label_7384b4:
    // 0x7384b4: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x7384b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_7384b8:
    // 0x7384b8: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x7384b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
label_7384bc:
    // 0x7384bc: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x7384bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_7384c0:
    // 0x7384c0: 0x40f809  jalr        $v0
label_7384c4:
    if (ctx->pc == 0x7384C4u) {
        ctx->pc = 0x7384C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7384C0u;
        // 0x7384c4: 0xafa30098  sw          $v1, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7384C8u;
        goto label_7384c8;
    }
    ctx->pc = 0x7384C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7384C8u);
        ctx->pc = 0x7384C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7384C0u;
        // 0x7384c4: 0xafa30098  sw          $v1, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7384C0u, 0x7384C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7384C8u;
label_7384c8:
    // 0x7384c8: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_7384cc:
    if (ctx->pc == 0x7384CCu) {
        ctx->pc = 0x7384CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7384C8u;
        // 0x7384cc: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7384D0u;
        goto label_7384d0;
    }
    ctx->pc = 0x7384C8u;
    {
        const bool branch_taken_0x7384c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7384CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7384C8u;
        // 0x7384cc: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7384c8) {
            ctx->pc = 0x73878Cu;
            goto label_73878c;
        }
    }
    ctx->pc = 0x7384D0u;
label_7384d0:
    // 0x7384d0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7384d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_7384d4:
    // 0x7384d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7384d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7384d8:
    // 0x7384d8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_7384dc:
    if (ctx->pc == 0x7384DCu) {
        ctx->pc = 0x7384E0u;
        goto label_7384e0;
    }
    ctx->pc = 0x7384D8u;
    {
        const bool branch_taken_0x7384d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7384d8) {
            ctx->pc = 0x738588u;
            goto label_738588;
        }
    }
    ctx->pc = 0x7384E0u;
label_7384e0:
    // 0x7384e0: 0xc1782b0  jal         func_5E0AC0
label_7384e4:
    if (ctx->pc == 0x7384E4u) {
        ctx->pc = 0x7384E8u;
        goto label_7384e8;
    }
    ctx->pc = 0x7384E0u;
    SET_GPR_U32(ctx, 31, 0x7384E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7384E0u, 0x7384E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7384E8u;
label_7384e8:
    // 0x7384e8: 0xc16a4b4  jal         func_5A92D0
label_7384ec:
    if (ctx->pc == 0x7384ECu) {
        ctx->pc = 0x7384ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7384E8u;
        // 0x7384ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7384F0u;
        goto label_7384f0;
    }
    ctx->pc = 0x7384E8u;
    SET_GPR_U32(ctx, 31, 0x7384F0u);
    ctx->pc = 0x7384ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7384E8u;
    // 0x7384ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x7384E8u, 0x7384F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7384F0u;
label_7384f0:
    // 0x7384f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7384f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7384f4:
    // 0x7384f4: 0x244401fe  addiu       $a0, $v0, 0x1FE
    ctx->pc = 0x7384f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 510));
label_7384f8:
    // 0x7384f8: 0xc1eb932  jal         func_7AE4C8
label_7384fc:
    if (ctx->pc == 0x7384FCu) {
        ctx->pc = 0x7384FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7384F8u;
        // 0x7384fc: 0x24a59f58  addiu       $a1, $a1, -0x60A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738500u;
        goto label_738500;
    }
    ctx->pc = 0x7384F8u;
    SET_GPR_U32(ctx, 31, 0x738500u);
    ctx->pc = 0x7384FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7384F8u;
    // 0x7384fc: 0x24a59f58  addiu       $a1, $a1, -0x60A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7384F8u, 0x738500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738500u;
label_738500:
    // 0x738500: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x738500u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_738504:
    // 0x738504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x738504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738508:
    // 0x738508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x738508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73850c:
    // 0x73850c: 0xc1e84ae  jal         func_7A12B8
label_738510:
    if (ctx->pc == 0x738510u) {
        ctx->pc = 0x738510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73850Cu;
        // 0x738510: 0x2406013a  addiu       $a2, $zero, 0x13A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738514u;
        goto label_738514;
    }
    ctx->pc = 0x73850Cu;
    SET_GPR_U32(ctx, 31, 0x738514u);
    ctx->pc = 0x738510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73850Cu;
    // 0x738510: 0x2406013a  addiu       $a2, $zero, 0x13A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73850Cu, 0x738514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738514u;
label_738514:
    // 0x738514: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x738514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_738518:
    // 0x738518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x738518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73851c:
    // 0x73851c: 0x8fac011c  lw          $t4, 0x11C($sp)
    ctx->pc = 0x73851cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_738520:
    // 0x738520: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x738520u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_738524:
    // 0x738524: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x738524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_738528:
    // 0x738528: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x738528u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73852c:
    // 0x73852c: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x73852cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_738530:
    // 0x738530: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x738530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_738534:
    // 0x738534: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x738534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_738538:
    // 0x738538: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x738538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73853c:
    // 0x73853c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x73853cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_738540:
    // 0x738540: 0x8fa3016c  lw          $v1, 0x16C($sp)
    ctx->pc = 0x738540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_738544:
    // 0x738544: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x738544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_738548:
    // 0x738548: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x738548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_73854c:
    // 0x73854c: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x73854cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_738550:
    // 0x738550: 0x8fa70108  lw          $a3, 0x108($sp)
    ctx->pc = 0x738550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_738554:
    // 0x738554: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x738554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_738558:
    // 0x738558: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x738558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_73855c:
    // 0x73855c: 0x8faa0114  lw          $t2, 0x114($sp)
    ctx->pc = 0x73855cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_738560:
    // 0x738560: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x738560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_738564:
    // 0x738564: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x738564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_738568:
    // 0x738568: 0x8fab0118  lw          $t3, 0x118($sp)
    ctx->pc = 0x738568u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_73856c:
    // 0x73856c: 0xafb60020  sw          $s6, 0x20($sp)
    ctx->pc = 0x73856cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
label_738570:
    // 0x738570: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x738570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_738574:
    // 0x738574: 0xafbe0038  sw          $fp, 0x38($sp)
    ctx->pc = 0x738574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 30));
label_738578:
    // 0x738578: 0x40f809  jalr        $v0
label_73857c:
    if (ctx->pc == 0x73857Cu) {
        ctx->pc = 0x73857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738578u;
        // 0x73857c: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738580u;
        goto label_738580;
    }
    ctx->pc = 0x738578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x738580u);
        ctx->pc = 0x73857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738578u;
        // 0x73857c: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738578u, 0x738580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x738580u;
label_738580:
    // 0x738580: 0x10000082  b           . + 4 + (0x82 << 2)
label_738584:
    if (ctx->pc == 0x738584u) {
        ctx->pc = 0x738584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738580u;
        // 0x738584: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738588u;
        goto label_738588;
    }
    ctx->pc = 0x738580u;
    {
        const bool branch_taken_0x738580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738580u;
        // 0x738584: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738580) {
            ctx->pc = 0x73878Cu;
            goto label_73878c;
        }
    }
    ctx->pc = 0x738588u;
label_738588:
    // 0x738588: 0xc1cbbe4  jal         func_72EF90
label_73858c:
    if (ctx->pc == 0x73858Cu) {
        ctx->pc = 0x73858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738588u;
        // 0x73858c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738590u;
        goto label_738590;
    }
    ctx->pc = 0x738588u;
    SET_GPR_U32(ctx, 31, 0x738590u);
    ctx->pc = 0x73858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738588u;
    // 0x73858c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EF90u, 0x738588u, 0x738590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738590u;
label_738590:
    // 0x738590: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x738590u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_738594:
    // 0x738594: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x738594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_738598:
    // 0x738598: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_73859c:
    if (ctx->pc == 0x73859Cu) {
        ctx->pc = 0x7385A0u;
        goto label_7385a0;
    }
    ctx->pc = 0x738598u;
    {
        const bool branch_taken_0x738598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x738598) {
            ctx->pc = 0x7385C8u;
            goto label_7385c8;
        }
    }
    ctx->pc = 0x7385A0u;
label_7385a0:
    // 0x7385a0: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x7385a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_7385a4:
    // 0x7385a4: 0xc14df20  jal         func_537C80
label_7385a8:
    if (ctx->pc == 0x7385A8u) {
        ctx->pc = 0x7385A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7385A4u;
        // 0x7385a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7385ACu;
        goto label_7385ac;
    }
    ctx->pc = 0x7385A4u;
    SET_GPR_U32(ctx, 31, 0x7385ACu);
    ctx->pc = 0x7385A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7385A4u;
    // 0x7385a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7385A4u, 0x7385ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7385ACu;
label_7385ac:
    // 0x7385ac: 0xc1caf56  jal         func_72BD58
label_7385b0:
    if (ctx->pc == 0x7385B0u) {
        ctx->pc = 0x7385B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7385ACu;
        // 0x7385b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7385B4u;
        goto label_7385b4;
    }
    ctx->pc = 0x7385ACu;
    SET_GPR_U32(ctx, 31, 0x7385B4u);
    ctx->pc = 0x7385B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7385ACu;
    // 0x7385b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7385ACu, 0x7385B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7385B4u;
label_7385b4:
    // 0x7385b4: 0xc14df20  jal         func_537C80
label_7385b8:
    if (ctx->pc == 0x7385B8u) {
        ctx->pc = 0x7385B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7385B4u;
        // 0x7385b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7385BCu;
        goto label_7385bc;
    }
    ctx->pc = 0x7385B4u;
    SET_GPR_U32(ctx, 31, 0x7385BCu);
    ctx->pc = 0x7385B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7385B4u;
    // 0x7385b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7385B4u, 0x7385BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7385BCu;
label_7385bc:
    // 0x7385bc: 0xc1cc706  jal         func_731C18
label_7385c0:
    if (ctx->pc == 0x7385C0u) {
        ctx->pc = 0x7385C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7385BCu;
        // 0x7385c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7385C4u;
        goto label_7385c4;
    }
    ctx->pc = 0x7385BCu;
    SET_GPR_U32(ctx, 31, 0x7385C4u);
    ctx->pc = 0x7385C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7385BCu;
    // 0x7385c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731C18u, 0x7385BCu, 0x7385C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7385C4u;
label_7385c4:
    // 0x7385c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7385c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7385c8:
    // 0x7385c8: 0xc178176  jal         func_5E05D8
label_7385cc:
    if (ctx->pc == 0x7385CCu) {
        ctx->pc = 0x7385D0u;
        goto label_7385d0;
    }
    ctx->pc = 0x7385C8u;
    SET_GPR_U32(ctx, 31, 0x7385D0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7385C8u, 0x7385D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7385D0u;
label_7385d0:
    // 0x7385d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7385d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7385d4:
    // 0x7385d4: 0x14430027  bne         $v0, $v1, . + 4 + (0x27 << 2)
label_7385d8:
    if (ctx->pc == 0x7385D8u) {
        ctx->pc = 0x7385D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7385D4u;
        // 0x7385d8: 0x8f83cd14  lw          $v1, -0x32EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7385DCu;
        goto label_7385dc;
    }
    ctx->pc = 0x7385D4u;
    {
        const bool branch_taken_0x7385d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7385D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7385D4u;
        // 0x7385d8: 0x8f83cd14  lw          $v1, -0x32EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7385d4) {
            ctx->pc = 0x738674u;
            goto label_738674;
        }
    }
    ctx->pc = 0x7385DCu;
label_7385dc:
    // 0x7385dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7385dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7385e0:
    // 0x7385e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7385e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7385e4:
    // 0x7385e4: 0xc1e84ae  jal         func_7A12B8
label_7385e8:
    if (ctx->pc == 0x7385E8u) {
        ctx->pc = 0x7385E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7385E4u;
        // 0x7385e8: 0x24060159  addiu       $a2, $zero, 0x159 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 345));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7385ECu;
        goto label_7385ec;
    }
    ctx->pc = 0x7385E4u;
    SET_GPR_U32(ctx, 31, 0x7385ECu);
    ctx->pc = 0x7385E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7385E4u;
    // 0x7385e8: 0x24060159  addiu       $a2, $zero, 0x159 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 345));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7385E4u, 0x7385ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7385ECu;
label_7385ec:
    // 0x7385ec: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x7385ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_7385f0:
    // 0x7385f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7385f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7385f4:
    // 0x7385f4: 0x8fad0118  lw          $t5, 0x118($sp)
    ctx->pc = 0x7385f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_7385f8:
    // 0x7385f8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x7385f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7385fc:
    // 0x7385fc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7385fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_738600:
    // 0x738600: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x738600u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_738604:
    // 0x738604: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x738604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_738608:
    // 0x738608: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x738608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_73860c:
    // 0x73860c: 0x8fac010c  lw          $t4, 0x10C($sp)
    ctx->pc = 0x73860cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_738610:
    // 0x738610: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x738610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_738614:
    // 0x738614: 0x8fa30198  lw          $v1, 0x198($sp)
    ctx->pc = 0x738614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_738618:
    // 0x738618: 0x8fa9016c  lw          $t1, 0x16C($sp)
    ctx->pc = 0x738618u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_73861c:
    // 0x73861c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x73861cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_738620:
    // 0x738620: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x738620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_738624:
    // 0x738624: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x738624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_738628:
    // 0x738628: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x738628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73862c:
    // 0x73862c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x73862cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_738630:
    // 0x738630: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x738630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_738634:
    // 0x738634: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x738634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_738638:
    // 0x738638: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x738638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_73863c:
    // 0x73863c: 0x8fa301a8  lw          $v1, 0x1A8($sp)
    ctx->pc = 0x73863cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_738640:
    // 0x738640: 0x8fa7011c  lw          $a3, 0x11C($sp)
    ctx->pc = 0x738640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_738644:
    // 0x738644: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x738644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_738648:
    // 0x738648: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x738648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_73864c:
    // 0x73864c: 0x8fa80104  lw          $t0, 0x104($sp)
    ctx->pc = 0x73864cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_738650:
    // 0x738650: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x738650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
label_738654:
    // 0x738654: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x738654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
label_738658:
    // 0x738658: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x738658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_73865c:
    // 0x73865c: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x73865cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
label_738660:
    // 0x738660: 0xafb20038  sw          $s2, 0x38($sp)
    ctx->pc = 0x738660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
label_738664:
    // 0x738664: 0x40f809  jalr        $v0
label_738668:
    if (ctx->pc == 0x738668u) {
        ctx->pc = 0x738668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738664u;
        // 0x738668: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73866Cu;
        goto label_73866c;
    }
    ctx->pc = 0x738664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73866Cu);
        ctx->pc = 0x738668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738664u;
        // 0x738668: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738664u, 0x73866Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73866Cu;
label_73866c:
    // 0x73866c: 0x10000047  b           . + 4 + (0x47 << 2)
label_738670:
    if (ctx->pc == 0x738670u) {
        ctx->pc = 0x738670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73866Cu;
        // 0x738670: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738674u;
        goto label_738674;
    }
    ctx->pc = 0x73866Cu;
    {
        const bool branch_taken_0x73866c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73866Cu;
        // 0x738670: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73866c) {
            ctx->pc = 0x73878Cu;
            goto label_73878c;
        }
    }
    ctx->pc = 0x738674u;
label_738674:
    // 0x738674: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x738674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_738678:
    // 0x738678: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_73867c:
    if (ctx->pc == 0x73867Cu) {
        ctx->pc = 0x73867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738678u;
        // 0x73867c: 0x8fa2011c  lw          $v0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738680u;
        goto label_738680;
    }
    ctx->pc = 0x738678u;
    {
        const bool branch_taken_0x738678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738678u;
        // 0x73867c: 0x8fa2011c  lw          $v0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738678) {
            ctx->pc = 0x738688u;
            goto label_738688;
        }
    }
    ctx->pc = 0x738680u;
label_738680:
    // 0x738680: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x738680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_738684:
    // 0x738684: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x738684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_738688:
    // 0x738688: 0x8f90cd14  lw          $s0, -0x32EC($gp)
    ctx->pc = 0x738688u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954260)));
label_73868c:
    // 0x73868c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73868cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738690:
    // 0x738690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x738690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738694:
    // 0x738694: 0xc1e84ae  jal         func_7A12B8
label_738698:
    if (ctx->pc == 0x738698u) {
        ctx->pc = 0x738698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738694u;
        // 0x738698: 0x24060169  addiu       $a2, $zero, 0x169 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 361));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73869Cu;
        goto label_73869c;
    }
    ctx->pc = 0x738694u;
    SET_GPR_U32(ctx, 31, 0x73869Cu);
    ctx->pc = 0x738698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738694u;
    // 0x738698: 0x24060169  addiu       $a2, $zero, 0x169 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 361));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x738694u, 0x73869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73869Cu;
label_73869c:
    // 0x73869c: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x73869cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_7386a0:
    // 0x7386a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7386a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7386a4:
    // 0x7386a4: 0x8fac0114  lw          $t4, 0x114($sp)
    ctx->pc = 0x7386a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_7386a8:
    // 0x7386a8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7386a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7386ac:
    // 0x7386ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7386acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7386b0:
    // 0x7386b0: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x7386b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_7386b4:
    // 0x7386b4: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x7386b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_7386b8:
    // 0x7386b8: 0x8fad0120  lw          $t5, 0x120($sp)
    ctx->pc = 0x7386b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_7386bc:
    // 0x7386bc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7386bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_7386c0:
    // 0x7386c0: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x7386c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_7386c4:
    // 0x7386c4: 0x8fae0118  lw          $t6, 0x118($sp)
    ctx->pc = 0x7386c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_7386c8:
    // 0x7386c8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x7386c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_7386cc:
    // 0x7386cc: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x7386ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_7386d0:
    // 0x7386d0: 0x8faf010c  lw          $t7, 0x10C($sp)
    ctx->pc = 0x7386d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_7386d4:
    // 0x7386d4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x7386d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_7386d8:
    // 0x7386d8: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x7386d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_7386dc:
    // 0x7386dc: 0x8fa701a4  lw          $a3, 0x1A4($sp)
    ctx->pc = 0x7386dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_7386e0:
    // 0x7386e0: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x7386e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_7386e4:
    // 0x7386e4: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x7386e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_7386e8:
    // 0x7386e8: 0x8fab015c  lw          $t3, 0x15C($sp)
    ctx->pc = 0x7386e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_7386ec:
    // 0x7386ec: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x7386ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_7386f0:
    // 0x7386f0: 0x8fa3016c  lw          $v1, 0x16C($sp)
    ctx->pc = 0x7386f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_7386f4:
    // 0x7386f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7386f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7386f8:
    // 0x7386f8: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7386f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7386fc:
    // 0x7386fc: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x7386fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_738700:
    // 0x738700: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x738700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_738704:
    // 0x738704: 0x8fa8011c  lw          $t0, 0x11C($sp)
    ctx->pc = 0x738704u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_738708:
    // 0x738708: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x738708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_73870c:
    // 0x73870c: 0x8fa301a8  lw          $v1, 0x1A8($sp)
    ctx->pc = 0x73870cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_738710:
    // 0x738710: 0x8fa90110  lw          $t1, 0x110($sp)
    ctx->pc = 0x738710u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_738714:
    // 0x738714: 0x8faa0108  lw          $t2, 0x108($sp)
    ctx->pc = 0x738714u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_738718:
    // 0x738718: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x738718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_73871c:
    // 0x73871c: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x73871cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
label_738720:
    // 0x738720: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x738720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
label_738724:
    // 0x738724: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x738724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
label_738728:
    // 0x738728: 0xafb60038  sw          $s6, 0x38($sp)
    ctx->pc = 0x738728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 22));
label_73872c:
    // 0x73872c: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x73872cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_738730:
    // 0x738730: 0xafb30060  sw          $s3, 0x60($sp)
    ctx->pc = 0x738730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 19));
label_738734:
    // 0x738734: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x738734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_738738:
    // 0x738738: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x738738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_73873c:
    // 0x73873c: 0xafb70088  sw          $s7, 0x88($sp)
    ctx->pc = 0x73873cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 23));
label_738740:
    // 0x738740: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x738740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_738744:
    // 0x738744: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x738744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_738748:
    // 0x738748: 0xafae0090  sw          $t6, 0x90($sp)
    ctx->pc = 0x738748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 14));
label_73874c:
    // 0x73874c: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x73874cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
label_738750:
    // 0x738750: 0x8fa30168  lw          $v1, 0x168($sp)
    ctx->pc = 0x738750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_738754:
    // 0x738754: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x738754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
label_738758:
    // 0x738758: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x738758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_73875c:
    // 0x73875c: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x73875cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_738760:
    // 0x738760: 0xafb000d8  sw          $s0, 0xD8($sp)
    ctx->pc = 0x738760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 16));
label_738764:
    // 0x738764: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x738764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
label_738768:
    // 0x738768: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x738768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_73876c:
    // 0x73876c: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x73876cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
label_738770:
    // 0x738770: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x738770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_738774:
    // 0x738774: 0x8fa3019c  lw          $v1, 0x19C($sp)
    ctx->pc = 0x738774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_738778:
    // 0x738778: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x738778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
label_73877c:
    // 0x73877c: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x73877cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_738780:
    // 0x738780: 0x40f809  jalr        $v0
label_738784:
    if (ctx->pc == 0x738784u) {
        ctx->pc = 0x738784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738780u;
        // 0x738784: 0xafa300d0  sw          $v1, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738788u;
        goto label_738788;
    }
    ctx->pc = 0x738780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x738788u);
        ctx->pc = 0x738784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738780u;
        // 0x738784: 0xafa300d0  sw          $v1, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738780u, 0x738788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x738788u;
label_738788:
    // 0x738788: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x738788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_73878c:
    // 0x73878c: 0x2404270f  addiu       $a0, $zero, 0x270F
    ctx->pc = 0x73878cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_738790:
    // 0x738790: 0x2406403b  addiu       $a2, $zero, 0x403B
    ctx->pc = 0x738790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16443));
label_738794:
    // 0x738794: 0x2ca22710  sltiu       $v0, $a1, 0x2710
    ctx->pc = 0x738794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_738798:
    // 0x738798: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x738798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_73879c:
    // 0x73879c: 0x2ca32710  sltiu       $v1, $a1, 0x2710
    ctx->pc = 0x73879cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_7387a0:
    // 0x7387a0: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x7387a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_7387a4:
    // 0x7387a4: 0x82280a  movz        $a1, $a0, $v0
    ctx->pc = 0x7387a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
label_7387a8:
    // 0x7387a8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x7387a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_7387ac:
    // 0x7387ac: 0xafa5012c  sw          $a1, 0x12C($sp)
    ctx->pc = 0x7387acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 5));
label_7387b0:
    // 0x7387b0: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x7387b0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_7387b4:
    // 0x7387b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7387b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7387b8:
    // 0x7387b8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7387b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7387bc:
    // 0x7387bc: 0xc1e84ae  jal         func_7A12B8
label_7387c0:
    if (ctx->pc == 0x7387C0u) {
        ctx->pc = 0x7387C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7387BCu;
        // 0x7387c0: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7387C4u;
        goto label_7387c4;
    }
    ctx->pc = 0x7387BCu;
    SET_GPR_U32(ctx, 31, 0x7387C4u);
    ctx->pc = 0x7387C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7387BCu;
    // 0x7387c0: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7387BCu, 0x7387C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7387C4u;
label_7387c4:
    // 0x7387c4: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x7387c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_7387c8:
    // 0x7387c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7387c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7387cc:
    // 0x7387cc: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x7387ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_7387d0:
    // 0x7387d0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7387d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_7387d4:
    // 0x7387d4: 0x8fa5013c  lw          $a1, 0x13C($sp)
    ctx->pc = 0x7387d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_7387d8:
    // 0x7387d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7387d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7387dc:
    // 0x7387dc: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7387dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7387e0:
    // 0x7387e0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x7387e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_7387e4:
    // 0x7387e4: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x7387e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_7387e8:
    // 0x7387e8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x7387e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_7387ec:
    // 0x7387ec: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x7387ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_7387f0:
    // 0x7387f0: 0x8fa8012c  lw          $t0, 0x12C($sp)
    ctx->pc = 0x7387f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_7387f4:
    // 0x7387f4: 0x8fa90188  lw          $t1, 0x188($sp)
    ctx->pc = 0x7387f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_7387f8:
    // 0x7387f8: 0x8faa0130  lw          $t2, 0x130($sp)
    ctx->pc = 0x7387f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_7387fc:
    // 0x7387fc: 0x8fab0128  lw          $t3, 0x128($sp)
    ctx->pc = 0x7387fcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_738800:
    // 0x738800: 0x40f809  jalr        $v0
label_738804:
    if (ctx->pc == 0x738804u) {
        ctx->pc = 0x738804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738800u;
        // 0x738804: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738808u;
        goto label_738808;
    }
    ctx->pc = 0x738800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x738808u);
        ctx->pc = 0x738804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738800u;
        // 0x738804: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738800u, 0x738808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x738808u;
label_738808:
    // 0x738808: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x738808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_73880c:
    // 0x73880c: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x73880cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_738810:
    // 0x738810: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x738810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_738814:
    // 0x738814: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x738814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_738818:
    // 0x738818: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x738818u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_73881c:
    // 0x73881c: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x73881cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_738820:
    // 0x738820: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x738820u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_738824:
    // 0x738824: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x738824u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_738828:
    // 0x738828: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x738828u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_73882c:
    // 0x73882c: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x73882cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
label_738830:
    // 0x738830: 0x3e00008  jr          $ra
label_738834:
    if (ctx->pc == 0x738834u) {
        ctx->pc = 0x738834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738830u;
        // 0x738834: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738838u;
        goto label_fallthrough_0x738830;
    }
    ctx->pc = 0x738830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x738834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738830u;
        // 0x738834: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x738830:
    ctx->pc = 0x738838u;
}
