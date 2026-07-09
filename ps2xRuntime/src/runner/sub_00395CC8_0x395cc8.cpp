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

// Function: sub_00395CC8
// Address: 0x395cc8 - 0x3965c8
void sub_00395CC8_0x395cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395CC8_0x395cc8");
#endif

    switch (ctx->pc) {
        case 0x395cc8u: goto label_395cc8;
        case 0x395cccu: goto label_395ccc;
        case 0x395cd0u: goto label_395cd0;
        case 0x395cd4u: goto label_395cd4;
        case 0x395cd8u: goto label_395cd8;
        case 0x395cdcu: goto label_395cdc;
        case 0x395ce0u: goto label_395ce0;
        case 0x395ce4u: goto label_395ce4;
        case 0x395ce8u: goto label_395ce8;
        case 0x395cecu: goto label_395cec;
        case 0x395cf0u: goto label_395cf0;
        case 0x395cf4u: goto label_395cf4;
        case 0x395cf8u: goto label_395cf8;
        case 0x395cfcu: goto label_395cfc;
        case 0x395d00u: goto label_395d00;
        case 0x395d04u: goto label_395d04;
        case 0x395d08u: goto label_395d08;
        case 0x395d0cu: goto label_395d0c;
        case 0x395d10u: goto label_395d10;
        case 0x395d14u: goto label_395d14;
        case 0x395d18u: goto label_395d18;
        case 0x395d1cu: goto label_395d1c;
        case 0x395d20u: goto label_395d20;
        case 0x395d24u: goto label_395d24;
        case 0x395d28u: goto label_395d28;
        case 0x395d2cu: goto label_395d2c;
        case 0x395d30u: goto label_395d30;
        case 0x395d34u: goto label_395d34;
        case 0x395d38u: goto label_395d38;
        case 0x395d3cu: goto label_395d3c;
        case 0x395d40u: goto label_395d40;
        case 0x395d44u: goto label_395d44;
        case 0x395d48u: goto label_395d48;
        case 0x395d4cu: goto label_395d4c;
        case 0x395d50u: goto label_395d50;
        case 0x395d54u: goto label_395d54;
        case 0x395d58u: goto label_395d58;
        case 0x395d5cu: goto label_395d5c;
        case 0x395d60u: goto label_395d60;
        case 0x395d64u: goto label_395d64;
        case 0x395d68u: goto label_395d68;
        case 0x395d6cu: goto label_395d6c;
        case 0x395d70u: goto label_395d70;
        case 0x395d74u: goto label_395d74;
        case 0x395d78u: goto label_395d78;
        case 0x395d7cu: goto label_395d7c;
        case 0x395d80u: goto label_395d80;
        case 0x395d84u: goto label_395d84;
        case 0x395d88u: goto label_395d88;
        case 0x395d8cu: goto label_395d8c;
        case 0x395d90u: goto label_395d90;
        case 0x395d94u: goto label_395d94;
        case 0x395d98u: goto label_395d98;
        case 0x395d9cu: goto label_395d9c;
        case 0x395da0u: goto label_395da0;
        case 0x395da4u: goto label_395da4;
        case 0x395da8u: goto label_395da8;
        case 0x395dacu: goto label_395dac;
        case 0x395db0u: goto label_395db0;
        case 0x395db4u: goto label_395db4;
        case 0x395db8u: goto label_395db8;
        case 0x395dbcu: goto label_395dbc;
        case 0x395dc0u: goto label_395dc0;
        case 0x395dc4u: goto label_395dc4;
        case 0x395dc8u: goto label_395dc8;
        case 0x395dccu: goto label_395dcc;
        case 0x395dd0u: goto label_395dd0;
        case 0x395dd4u: goto label_395dd4;
        case 0x395dd8u: goto label_395dd8;
        case 0x395ddcu: goto label_395ddc;
        case 0x395de0u: goto label_395de0;
        case 0x395de4u: goto label_395de4;
        case 0x395de8u: goto label_395de8;
        case 0x395decu: goto label_395dec;
        case 0x395df0u: goto label_395df0;
        case 0x395df4u: goto label_395df4;
        case 0x395df8u: goto label_395df8;
        case 0x395dfcu: goto label_395dfc;
        case 0x395e00u: goto label_395e00;
        case 0x395e04u: goto label_395e04;
        case 0x395e08u: goto label_395e08;
        case 0x395e0cu: goto label_395e0c;
        case 0x395e10u: goto label_395e10;
        case 0x395e14u: goto label_395e14;
        case 0x395e18u: goto label_395e18;
        case 0x395e1cu: goto label_395e1c;
        case 0x395e20u: goto label_395e20;
        case 0x395e24u: goto label_395e24;
        case 0x395e28u: goto label_395e28;
        case 0x395e2cu: goto label_395e2c;
        case 0x395e30u: goto label_395e30;
        case 0x395e34u: goto label_395e34;
        case 0x395e38u: goto label_395e38;
        case 0x395e3cu: goto label_395e3c;
        case 0x395e40u: goto label_395e40;
        case 0x395e44u: goto label_395e44;
        case 0x395e48u: goto label_395e48;
        case 0x395e4cu: goto label_395e4c;
        case 0x395e50u: goto label_395e50;
        case 0x395e54u: goto label_395e54;
        case 0x395e58u: goto label_395e58;
        case 0x395e5cu: goto label_395e5c;
        case 0x395e60u: goto label_395e60;
        case 0x395e64u: goto label_395e64;
        case 0x395e68u: goto label_395e68;
        case 0x395e6cu: goto label_395e6c;
        case 0x395e70u: goto label_395e70;
        case 0x395e74u: goto label_395e74;
        case 0x395e78u: goto label_395e78;
        case 0x395e7cu: goto label_395e7c;
        case 0x395e80u: goto label_395e80;
        case 0x395e84u: goto label_395e84;
        case 0x395e88u: goto label_395e88;
        case 0x395e8cu: goto label_395e8c;
        case 0x395e90u: goto label_395e90;
        case 0x395e94u: goto label_395e94;
        case 0x395e98u: goto label_395e98;
        case 0x395e9cu: goto label_395e9c;
        case 0x395ea0u: goto label_395ea0;
        case 0x395ea4u: goto label_395ea4;
        case 0x395ea8u: goto label_395ea8;
        case 0x395eacu: goto label_395eac;
        case 0x395eb0u: goto label_395eb0;
        case 0x395eb4u: goto label_395eb4;
        case 0x395eb8u: goto label_395eb8;
        case 0x395ebcu: goto label_395ebc;
        case 0x395ec0u: goto label_395ec0;
        case 0x395ec4u: goto label_395ec4;
        case 0x395ec8u: goto label_395ec8;
        case 0x395eccu: goto label_395ecc;
        case 0x395ed0u: goto label_395ed0;
        case 0x395ed4u: goto label_395ed4;
        case 0x395ed8u: goto label_395ed8;
        case 0x395edcu: goto label_395edc;
        case 0x395ee0u: goto label_395ee0;
        case 0x395ee4u: goto label_395ee4;
        case 0x395ee8u: goto label_395ee8;
        case 0x395eecu: goto label_395eec;
        case 0x395ef0u: goto label_395ef0;
        case 0x395ef4u: goto label_395ef4;
        case 0x395ef8u: goto label_395ef8;
        case 0x395efcu: goto label_395efc;
        case 0x395f00u: goto label_395f00;
        case 0x395f04u: goto label_395f04;
        case 0x395f08u: goto label_395f08;
        case 0x395f0cu: goto label_395f0c;
        case 0x395f10u: goto label_395f10;
        case 0x395f14u: goto label_395f14;
        case 0x395f18u: goto label_395f18;
        case 0x395f1cu: goto label_395f1c;
        case 0x395f20u: goto label_395f20;
        case 0x395f24u: goto label_395f24;
        case 0x395f28u: goto label_395f28;
        case 0x395f2cu: goto label_395f2c;
        case 0x395f30u: goto label_395f30;
        case 0x395f34u: goto label_395f34;
        case 0x395f38u: goto label_395f38;
        case 0x395f3cu: goto label_395f3c;
        case 0x395f40u: goto label_395f40;
        case 0x395f44u: goto label_395f44;
        case 0x395f48u: goto label_395f48;
        case 0x395f4cu: goto label_395f4c;
        case 0x395f50u: goto label_395f50;
        case 0x395f54u: goto label_395f54;
        case 0x395f58u: goto label_395f58;
        case 0x395f5cu: goto label_395f5c;
        case 0x395f60u: goto label_395f60;
        case 0x395f64u: goto label_395f64;
        case 0x395f68u: goto label_395f68;
        case 0x395f6cu: goto label_395f6c;
        case 0x395f70u: goto label_395f70;
        case 0x395f74u: goto label_395f74;
        case 0x395f78u: goto label_395f78;
        case 0x395f7cu: goto label_395f7c;
        case 0x395f80u: goto label_395f80;
        case 0x395f84u: goto label_395f84;
        case 0x395f88u: goto label_395f88;
        case 0x395f8cu: goto label_395f8c;
        case 0x395f90u: goto label_395f90;
        case 0x395f94u: goto label_395f94;
        case 0x395f98u: goto label_395f98;
        case 0x395f9cu: goto label_395f9c;
        case 0x395fa0u: goto label_395fa0;
        case 0x395fa4u: goto label_395fa4;
        case 0x395fa8u: goto label_395fa8;
        case 0x395facu: goto label_395fac;
        case 0x395fb0u: goto label_395fb0;
        case 0x395fb4u: goto label_395fb4;
        case 0x395fb8u: goto label_395fb8;
        case 0x395fbcu: goto label_395fbc;
        case 0x395fc0u: goto label_395fc0;
        case 0x395fc4u: goto label_395fc4;
        case 0x395fc8u: goto label_395fc8;
        case 0x395fccu: goto label_395fcc;
        case 0x395fd0u: goto label_395fd0;
        case 0x395fd4u: goto label_395fd4;
        case 0x395fd8u: goto label_395fd8;
        case 0x395fdcu: goto label_395fdc;
        case 0x395fe0u: goto label_395fe0;
        case 0x395fe4u: goto label_395fe4;
        case 0x395fe8u: goto label_395fe8;
        case 0x395fecu: goto label_395fec;
        case 0x395ff0u: goto label_395ff0;
        case 0x395ff4u: goto label_395ff4;
        case 0x395ff8u: goto label_395ff8;
        case 0x395ffcu: goto label_395ffc;
        case 0x396000u: goto label_396000;
        case 0x396004u: goto label_396004;
        case 0x396008u: goto label_396008;
        case 0x39600cu: goto label_39600c;
        case 0x396010u: goto label_396010;
        case 0x396014u: goto label_396014;
        case 0x396018u: goto label_396018;
        case 0x39601cu: goto label_39601c;
        case 0x396020u: goto label_396020;
        case 0x396024u: goto label_396024;
        case 0x396028u: goto label_396028;
        case 0x39602cu: goto label_39602c;
        case 0x396030u: goto label_396030;
        case 0x396034u: goto label_396034;
        case 0x396038u: goto label_396038;
        case 0x39603cu: goto label_39603c;
        case 0x396040u: goto label_396040;
        case 0x396044u: goto label_396044;
        case 0x396048u: goto label_396048;
        case 0x39604cu: goto label_39604c;
        case 0x396050u: goto label_396050;
        case 0x396054u: goto label_396054;
        case 0x396058u: goto label_396058;
        case 0x39605cu: goto label_39605c;
        case 0x396060u: goto label_396060;
        case 0x396064u: goto label_396064;
        case 0x396068u: goto label_396068;
        case 0x39606cu: goto label_39606c;
        case 0x396070u: goto label_396070;
        case 0x396074u: goto label_396074;
        case 0x396078u: goto label_396078;
        case 0x39607cu: goto label_39607c;
        case 0x396080u: goto label_396080;
        case 0x396084u: goto label_396084;
        case 0x396088u: goto label_396088;
        case 0x39608cu: goto label_39608c;
        case 0x396090u: goto label_396090;
        case 0x396094u: goto label_396094;
        case 0x396098u: goto label_396098;
        case 0x39609cu: goto label_39609c;
        case 0x3960a0u: goto label_3960a0;
        case 0x3960a4u: goto label_3960a4;
        case 0x3960a8u: goto label_3960a8;
        case 0x3960acu: goto label_3960ac;
        case 0x3960b0u: goto label_3960b0;
        case 0x3960b4u: goto label_3960b4;
        case 0x3960b8u: goto label_3960b8;
        case 0x3960bcu: goto label_3960bc;
        case 0x3960c0u: goto label_3960c0;
        case 0x3960c4u: goto label_3960c4;
        case 0x3960c8u: goto label_3960c8;
        case 0x3960ccu: goto label_3960cc;
        case 0x3960d0u: goto label_3960d0;
        case 0x3960d4u: goto label_3960d4;
        case 0x3960d8u: goto label_3960d8;
        case 0x3960dcu: goto label_3960dc;
        case 0x3960e0u: goto label_3960e0;
        case 0x3960e4u: goto label_3960e4;
        case 0x3960e8u: goto label_3960e8;
        case 0x3960ecu: goto label_3960ec;
        case 0x3960f0u: goto label_3960f0;
        case 0x3960f4u: goto label_3960f4;
        case 0x3960f8u: goto label_3960f8;
        case 0x3960fcu: goto label_3960fc;
        case 0x396100u: goto label_396100;
        case 0x396104u: goto label_396104;
        case 0x396108u: goto label_396108;
        case 0x39610cu: goto label_39610c;
        case 0x396110u: goto label_396110;
        case 0x396114u: goto label_396114;
        case 0x396118u: goto label_396118;
        case 0x39611cu: goto label_39611c;
        case 0x396120u: goto label_396120;
        case 0x396124u: goto label_396124;
        case 0x396128u: goto label_396128;
        case 0x39612cu: goto label_39612c;
        case 0x396130u: goto label_396130;
        case 0x396134u: goto label_396134;
        case 0x396138u: goto label_396138;
        case 0x39613cu: goto label_39613c;
        case 0x396140u: goto label_396140;
        case 0x396144u: goto label_396144;
        case 0x396148u: goto label_396148;
        case 0x39614cu: goto label_39614c;
        case 0x396150u: goto label_396150;
        case 0x396154u: goto label_396154;
        case 0x396158u: goto label_396158;
        case 0x39615cu: goto label_39615c;
        case 0x396160u: goto label_396160;
        case 0x396164u: goto label_396164;
        case 0x396168u: goto label_396168;
        case 0x39616cu: goto label_39616c;
        case 0x396170u: goto label_396170;
        case 0x396174u: goto label_396174;
        case 0x396178u: goto label_396178;
        case 0x39617cu: goto label_39617c;
        case 0x396180u: goto label_396180;
        case 0x396184u: goto label_396184;
        case 0x396188u: goto label_396188;
        case 0x39618cu: goto label_39618c;
        case 0x396190u: goto label_396190;
        case 0x396194u: goto label_396194;
        case 0x396198u: goto label_396198;
        case 0x39619cu: goto label_39619c;
        case 0x3961a0u: goto label_3961a0;
        case 0x3961a4u: goto label_3961a4;
        case 0x3961a8u: goto label_3961a8;
        case 0x3961acu: goto label_3961ac;
        case 0x3961b0u: goto label_3961b0;
        case 0x3961b4u: goto label_3961b4;
        case 0x3961b8u: goto label_3961b8;
        case 0x3961bcu: goto label_3961bc;
        case 0x3961c0u: goto label_3961c0;
        case 0x3961c4u: goto label_3961c4;
        case 0x3961c8u: goto label_3961c8;
        case 0x3961ccu: goto label_3961cc;
        case 0x3961d0u: goto label_3961d0;
        case 0x3961d4u: goto label_3961d4;
        case 0x3961d8u: goto label_3961d8;
        case 0x3961dcu: goto label_3961dc;
        case 0x3961e0u: goto label_3961e0;
        case 0x3961e4u: goto label_3961e4;
        case 0x3961e8u: goto label_3961e8;
        case 0x3961ecu: goto label_3961ec;
        case 0x3961f0u: goto label_3961f0;
        case 0x3961f4u: goto label_3961f4;
        case 0x3961f8u: goto label_3961f8;
        case 0x3961fcu: goto label_3961fc;
        case 0x396200u: goto label_396200;
        case 0x396204u: goto label_396204;
        case 0x396208u: goto label_396208;
        case 0x39620cu: goto label_39620c;
        case 0x396210u: goto label_396210;
        case 0x396214u: goto label_396214;
        case 0x396218u: goto label_396218;
        case 0x39621cu: goto label_39621c;
        case 0x396220u: goto label_396220;
        case 0x396224u: goto label_396224;
        case 0x396228u: goto label_396228;
        case 0x39622cu: goto label_39622c;
        case 0x396230u: goto label_396230;
        case 0x396234u: goto label_396234;
        case 0x396238u: goto label_396238;
        case 0x39623cu: goto label_39623c;
        case 0x396240u: goto label_396240;
        case 0x396244u: goto label_396244;
        case 0x396248u: goto label_396248;
        case 0x39624cu: goto label_39624c;
        case 0x396250u: goto label_396250;
        case 0x396254u: goto label_396254;
        case 0x396258u: goto label_396258;
        case 0x39625cu: goto label_39625c;
        case 0x396260u: goto label_396260;
        case 0x396264u: goto label_396264;
        case 0x396268u: goto label_396268;
        case 0x39626cu: goto label_39626c;
        case 0x396270u: goto label_396270;
        case 0x396274u: goto label_396274;
        case 0x396278u: goto label_396278;
        case 0x39627cu: goto label_39627c;
        case 0x396280u: goto label_396280;
        case 0x396284u: goto label_396284;
        case 0x396288u: goto label_396288;
        case 0x39628cu: goto label_39628c;
        case 0x396290u: goto label_396290;
        case 0x396294u: goto label_396294;
        case 0x396298u: goto label_396298;
        case 0x39629cu: goto label_39629c;
        case 0x3962a0u: goto label_3962a0;
        case 0x3962a4u: goto label_3962a4;
        case 0x3962a8u: goto label_3962a8;
        case 0x3962acu: goto label_3962ac;
        case 0x3962b0u: goto label_3962b0;
        case 0x3962b4u: goto label_3962b4;
        case 0x3962b8u: goto label_3962b8;
        case 0x3962bcu: goto label_3962bc;
        case 0x3962c0u: goto label_3962c0;
        case 0x3962c4u: goto label_3962c4;
        case 0x3962c8u: goto label_3962c8;
        case 0x3962ccu: goto label_3962cc;
        case 0x3962d0u: goto label_3962d0;
        case 0x3962d4u: goto label_3962d4;
        case 0x3962d8u: goto label_3962d8;
        case 0x3962dcu: goto label_3962dc;
        case 0x3962e0u: goto label_3962e0;
        case 0x3962e4u: goto label_3962e4;
        case 0x3962e8u: goto label_3962e8;
        case 0x3962ecu: goto label_3962ec;
        case 0x3962f0u: goto label_3962f0;
        case 0x3962f4u: goto label_3962f4;
        case 0x3962f8u: goto label_3962f8;
        case 0x3962fcu: goto label_3962fc;
        case 0x396300u: goto label_396300;
        case 0x396304u: goto label_396304;
        case 0x396308u: goto label_396308;
        case 0x39630cu: goto label_39630c;
        case 0x396310u: goto label_396310;
        case 0x396314u: goto label_396314;
        case 0x396318u: goto label_396318;
        case 0x39631cu: goto label_39631c;
        case 0x396320u: goto label_396320;
        case 0x396324u: goto label_396324;
        case 0x396328u: goto label_396328;
        case 0x39632cu: goto label_39632c;
        case 0x396330u: goto label_396330;
        case 0x396334u: goto label_396334;
        case 0x396338u: goto label_396338;
        case 0x39633cu: goto label_39633c;
        case 0x396340u: goto label_396340;
        case 0x396344u: goto label_396344;
        case 0x396348u: goto label_396348;
        case 0x39634cu: goto label_39634c;
        case 0x396350u: goto label_396350;
        case 0x396354u: goto label_396354;
        case 0x396358u: goto label_396358;
        case 0x39635cu: goto label_39635c;
        case 0x396360u: goto label_396360;
        case 0x396364u: goto label_396364;
        case 0x396368u: goto label_396368;
        case 0x39636cu: goto label_39636c;
        case 0x396370u: goto label_396370;
        case 0x396374u: goto label_396374;
        case 0x396378u: goto label_396378;
        case 0x39637cu: goto label_39637c;
        case 0x396380u: goto label_396380;
        case 0x396384u: goto label_396384;
        case 0x396388u: goto label_396388;
        case 0x39638cu: goto label_39638c;
        case 0x396390u: goto label_396390;
        case 0x396394u: goto label_396394;
        case 0x396398u: goto label_396398;
        case 0x39639cu: goto label_39639c;
        case 0x3963a0u: goto label_3963a0;
        case 0x3963a4u: goto label_3963a4;
        case 0x3963a8u: goto label_3963a8;
        case 0x3963acu: goto label_3963ac;
        case 0x3963b0u: goto label_3963b0;
        case 0x3963b4u: goto label_3963b4;
        case 0x3963b8u: goto label_3963b8;
        case 0x3963bcu: goto label_3963bc;
        case 0x3963c0u: goto label_3963c0;
        case 0x3963c4u: goto label_3963c4;
        case 0x3963c8u: goto label_3963c8;
        case 0x3963ccu: goto label_3963cc;
        case 0x3963d0u: goto label_3963d0;
        case 0x3963d4u: goto label_3963d4;
        case 0x3963d8u: goto label_3963d8;
        case 0x3963dcu: goto label_3963dc;
        case 0x3963e0u: goto label_3963e0;
        case 0x3963e4u: goto label_3963e4;
        case 0x3963e8u: goto label_3963e8;
        case 0x3963ecu: goto label_3963ec;
        case 0x3963f0u: goto label_3963f0;
        case 0x3963f4u: goto label_3963f4;
        case 0x3963f8u: goto label_3963f8;
        case 0x3963fcu: goto label_3963fc;
        case 0x396400u: goto label_396400;
        case 0x396404u: goto label_396404;
        case 0x396408u: goto label_396408;
        case 0x39640cu: goto label_39640c;
        case 0x396410u: goto label_396410;
        case 0x396414u: goto label_396414;
        case 0x396418u: goto label_396418;
        case 0x39641cu: goto label_39641c;
        case 0x396420u: goto label_396420;
        case 0x396424u: goto label_396424;
        case 0x396428u: goto label_396428;
        case 0x39642cu: goto label_39642c;
        case 0x396430u: goto label_396430;
        case 0x396434u: goto label_396434;
        case 0x396438u: goto label_396438;
        case 0x39643cu: goto label_39643c;
        case 0x396440u: goto label_396440;
        case 0x396444u: goto label_396444;
        case 0x396448u: goto label_396448;
        case 0x39644cu: goto label_39644c;
        case 0x396450u: goto label_396450;
        case 0x396454u: goto label_396454;
        case 0x396458u: goto label_396458;
        case 0x39645cu: goto label_39645c;
        case 0x396460u: goto label_396460;
        case 0x396464u: goto label_396464;
        case 0x396468u: goto label_396468;
        case 0x39646cu: goto label_39646c;
        case 0x396470u: goto label_396470;
        case 0x396474u: goto label_396474;
        case 0x396478u: goto label_396478;
        case 0x39647cu: goto label_39647c;
        case 0x396480u: goto label_396480;
        case 0x396484u: goto label_396484;
        case 0x396488u: goto label_396488;
        case 0x39648cu: goto label_39648c;
        case 0x396490u: goto label_396490;
        case 0x396494u: goto label_396494;
        case 0x396498u: goto label_396498;
        case 0x39649cu: goto label_39649c;
        case 0x3964a0u: goto label_3964a0;
        case 0x3964a4u: goto label_3964a4;
        case 0x3964a8u: goto label_3964a8;
        case 0x3964acu: goto label_3964ac;
        case 0x3964b0u: goto label_3964b0;
        case 0x3964b4u: goto label_3964b4;
        case 0x3964b8u: goto label_3964b8;
        case 0x3964bcu: goto label_3964bc;
        case 0x3964c0u: goto label_3964c0;
        case 0x3964c4u: goto label_3964c4;
        case 0x3964c8u: goto label_3964c8;
        case 0x3964ccu: goto label_3964cc;
        case 0x3964d0u: goto label_3964d0;
        case 0x3964d4u: goto label_3964d4;
        case 0x3964d8u: goto label_3964d8;
        case 0x3964dcu: goto label_3964dc;
        case 0x3964e0u: goto label_3964e0;
        case 0x3964e4u: goto label_3964e4;
        case 0x3964e8u: goto label_3964e8;
        case 0x3964ecu: goto label_3964ec;
        case 0x3964f0u: goto label_3964f0;
        case 0x3964f4u: goto label_3964f4;
        case 0x3964f8u: goto label_3964f8;
        case 0x3964fcu: goto label_3964fc;
        case 0x396500u: goto label_396500;
        case 0x396504u: goto label_396504;
        case 0x396508u: goto label_396508;
        case 0x39650cu: goto label_39650c;
        case 0x396510u: goto label_396510;
        case 0x396514u: goto label_396514;
        case 0x396518u: goto label_396518;
        case 0x39651cu: goto label_39651c;
        case 0x396520u: goto label_396520;
        case 0x396524u: goto label_396524;
        case 0x396528u: goto label_396528;
        case 0x39652cu: goto label_39652c;
        case 0x396530u: goto label_396530;
        case 0x396534u: goto label_396534;
        case 0x396538u: goto label_396538;
        case 0x39653cu: goto label_39653c;
        case 0x396540u: goto label_396540;
        case 0x396544u: goto label_396544;
        case 0x396548u: goto label_396548;
        case 0x39654cu: goto label_39654c;
        case 0x396550u: goto label_396550;
        case 0x396554u: goto label_396554;
        case 0x396558u: goto label_396558;
        case 0x39655cu: goto label_39655c;
        case 0x396560u: goto label_396560;
        case 0x396564u: goto label_396564;
        case 0x396568u: goto label_396568;
        case 0x39656cu: goto label_39656c;
        case 0x396570u: goto label_396570;
        case 0x396574u: goto label_396574;
        case 0x396578u: goto label_396578;
        case 0x39657cu: goto label_39657c;
        case 0x396580u: goto label_396580;
        case 0x396584u: goto label_396584;
        case 0x396588u: goto label_396588;
        case 0x39658cu: goto label_39658c;
        case 0x396590u: goto label_396590;
        case 0x396594u: goto label_396594;
        case 0x396598u: goto label_396598;
        case 0x39659cu: goto label_39659c;
        case 0x3965a0u: goto label_3965a0;
        case 0x3965a4u: goto label_3965a4;
        case 0x3965a8u: goto label_3965a8;
        case 0x3965acu: goto label_3965ac;
        case 0x3965b0u: goto label_3965b0;
        case 0x3965b4u: goto label_3965b4;
        case 0x3965b8u: goto label_3965b8;
        case 0x3965bcu: goto label_3965bc;
        case 0x3965c0u: goto label_3965c0;
        case 0x3965c4u: goto label_3965c4;
        default: break;
    }

    ctx->pc = 0x395cc8u;

label_395cc8:
    // 0x395cc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x395cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_395ccc:
    // 0x395ccc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x395cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_395cd0:
    // 0x395cd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x395cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_395cd4:
    // 0x395cd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395cd8:
    // 0x395cd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x395cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_395cdc:
    // 0x395cdc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x395cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_395ce0:
    // 0x395ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395ce4:
    // 0x395ce4: 0xc0df54c  jal         func_37D530
label_395ce8:
    if (ctx->pc == 0x395CE8u) {
        ctx->pc = 0x395CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395CE4u;
        // 0x395ce8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395CECu;
        goto label_395cec;
    }
    ctx->pc = 0x395CE4u;
    SET_GPR_U32(ctx, 31, 0x395CECu);
    ctx->pc = 0x395CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395CE4u;
    // 0x395ce8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395CE4u, 0x395CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395CECu;
label_395cec:
    // 0x395cec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395cf0:
    // 0x395cf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x395cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_395cf4:
    // 0x395cf4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x395cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_395cf8:
    // 0x395cf8: 0xa0f809  jalr        $a1
label_395cfc:
    if (ctx->pc == 0x395CFCu) {
        ctx->pc = 0x395CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395CF8u;
        // 0x395cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D00u;
        goto label_395d00;
    }
    ctx->pc = 0x395CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395D00u);
        ctx->pc = 0x395CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395CF8u;
        // 0x395cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395CF8u, 0x395D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395D00u;
label_395d00:
    // 0x395d00: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395d04:
    // 0x395d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395d08:
    // 0x395d08: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x395d08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_395d0c:
    // 0x395d0c: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x395d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_395d10:
    // 0x395d10: 0xc0f809  jalr        $a2
label_395d14:
    if (ctx->pc == 0x395D14u) {
        ctx->pc = 0x395D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D10u;
        // 0x395d14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D18u;
        goto label_395d18;
    }
    ctx->pc = 0x395D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395D18u);
        ctx->pc = 0x395D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D10u;
        // 0x395d14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395D10u, 0x395D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395D18u;
label_395d18:
    // 0x395d18: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_395d1c:
    if (ctx->pc == 0x395D1Cu) {
        ctx->pc = 0x395D20u;
        goto label_395d20;
    }
    ctx->pc = 0x395D18u;
    {
        const bool branch_taken_0x395d18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x395d18) {
            ctx->pc = 0x395D30u;
            goto label_395d30;
        }
    }
    ctx->pc = 0x395D20u;
label_395d20:
    // 0x395d20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_395d24:
    if (ctx->pc == 0x395D24u) {
        ctx->pc = 0x395D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D20u;
        // 0x395d24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D28u;
        goto label_395d28;
    }
    ctx->pc = 0x395D20u;
    {
        const bool branch_taken_0x395d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D20u;
        // 0x395d24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395d20) {
            ctx->pc = 0x395D2Cu;
            goto label_395d2c;
        }
    }
    ctx->pc = 0x395D28u;
label_395d28:
    // 0x395d28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x395d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_395d2c:
    // 0x395d2c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x395d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_395d30:
    // 0x395d30: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
label_395d34:
    if (ctx->pc == 0x395D34u) {
        ctx->pc = 0x395D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D30u;
        // 0x395d34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D38u;
        goto label_395d38;
    }
    ctx->pc = 0x395D30u;
    {
        const bool branch_taken_0x395d30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x395D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D30u;
        // 0x395d34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395d30) {
            ctx->pc = 0x395D5Cu;
            goto label_395d5c;
        }
    }
    ctx->pc = 0x395D38u;
label_395d38:
    // 0x395d38: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_395d3c:
    if (ctx->pc == 0x395D3Cu) {
        ctx->pc = 0x395D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D38u;
        // 0x395d3c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D40u;
        goto label_395d40;
    }
    ctx->pc = 0x395D38u;
    {
        const bool branch_taken_0x395d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x395d38) {
            ctx->pc = 0x395D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395D38u;
            // 0x395d3c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395D50u;
            goto label_395d50;
        }
    }
    ctx->pc = 0x395D40u;
label_395d40:
    // 0x395d40: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x395d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_395d44:
    // 0x395d44: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_395d48:
    if (ctx->pc == 0x395D48u) {
        ctx->pc = 0x395D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D44u;
        // 0x395d48: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D4Cu;
        goto label_395d4c;
    }
    ctx->pc = 0x395D44u;
    {
        const bool branch_taken_0x395d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x395d44) {
            ctx->pc = 0x395D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395D44u;
            // 0x395d48: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395D5Cu;
            goto label_395d5c;
        }
    }
    ctx->pc = 0x395D4Cu;
label_395d4c:
    // 0x395d4c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x395d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_395d50:
    // 0x395d50: 0x24420708  addiu       $v0, $v0, 0x708
    ctx->pc = 0x395d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395d54:
    // 0x395d54: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x395d54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_395d58:
    // 0x395d58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x395d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_395d5c:
    // 0x395d5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x395d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395d60:
    // 0x395d60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x395d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395d64:
    // 0x395d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395d68:
    // 0x395d68: 0x3e00008  jr          $ra
label_395d6c:
    if (ctx->pc == 0x395D6Cu) {
        ctx->pc = 0x395D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D68u;
        // 0x395d6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D70u;
        goto label_395d70;
    }
    ctx->pc = 0x395D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D68u;
        // 0x395d6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395D70u;
label_395d70:
    // 0x395d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x395d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_395d74:
    // 0x395d74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x395d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_395d78:
    // 0x395d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395d7c:
    // 0x395d7c: 0xc0df54c  jal         func_37D530
label_395d80:
    if (ctx->pc == 0x395D80u) {
        ctx->pc = 0x395D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D7Cu;
        // 0x395d80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D84u;
        goto label_395d84;
    }
    ctx->pc = 0x395D7Cu;
    SET_GPR_U32(ctx, 31, 0x395D84u);
    ctx->pc = 0x395D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395D7Cu;
    // 0x395d80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395D7Cu, 0x395D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395D84u;
label_395d84:
    // 0x395d84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395d88:
    // 0x395d88: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395d8c:
    // 0x395d8c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395d90:
    // 0x395d90: 0xa0f809  jalr        $a1
label_395d94:
    if (ctx->pc == 0x395D94u) {
        ctx->pc = 0x395D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D90u;
        // 0x395d94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D98u;
        goto label_395d98;
    }
    ctx->pc = 0x395D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395D98u);
        ctx->pc = 0x395D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D90u;
        // 0x395d94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395D90u, 0x395D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395D98u;
label_395d98:
    // 0x395d98: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395d9c:
    // 0x395d9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395da0:
    // 0x395da0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395da4:
    // 0x395da4: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395da4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395da8:
    // 0x395da8: 0xc0f809  jalr        $a2
label_395dac:
    if (ctx->pc == 0x395DACu) {
        ctx->pc = 0x395DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DA8u;
        // 0x395dac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DB0u;
        goto label_395db0;
    }
    ctx->pc = 0x395DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395DB0u);
        ctx->pc = 0x395DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DA8u;
        // 0x395dac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DA8u, 0x395DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395DB0u;
label_395db0:
    // 0x395db0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x395db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_395db4:
    // 0x395db4: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_395db8:
    if (ctx->pc == 0x395DB8u) {
        ctx->pc = 0x395DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DB4u;
        // 0x395db8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DBCu;
        goto label_395dbc;
    }
    ctx->pc = 0x395DB4u;
    {
        const bool branch_taken_0x395db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x395DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DB4u;
        // 0x395db8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395db4) {
            ctx->pc = 0x395DF0u;
            goto label_395df0;
        }
    }
    ctx->pc = 0x395DBCu;
label_395dbc:
    // 0x395dbc: 0xc115ad6  jal         func_456B58
label_395dc0:
    if (ctx->pc == 0x395DC0u) {
        ctx->pc = 0x395DC4u;
        goto label_395dc4;
    }
    ctx->pc = 0x395DBCu;
    SET_GPR_U32(ctx, 31, 0x395DC4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395DBCu, 0x395DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395DC4u;
label_395dc4:
    // 0x395dc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395dc8:
    // 0x395dc8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x395dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_395dcc:
    // 0x395dcc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x395dccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_395dd0:
    // 0x395dd0: 0xa0f809  jalr        $a1
label_395dd4:
    if (ctx->pc == 0x395DD4u) {
        ctx->pc = 0x395DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DD0u;
        // 0x395dd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DD8u;
        goto label_395dd8;
    }
    ctx->pc = 0x395DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395DD8u);
        ctx->pc = 0x395DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DD0u;
        // 0x395dd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DD0u, 0x395DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395DD8u;
label_395dd8:
    // 0x395dd8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395ddc:
    // 0x395ddc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x395ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_395de0:
    // 0x395de0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x395de0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_395de4:
    // 0x395de4: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x395de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_395de8:
    // 0x395de8: 0xc0f809  jalr        $a2
label_395dec:
    if (ctx->pc == 0x395DECu) {
        ctx->pc = 0x395DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DE8u;
        // 0x395dec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DF0u;
        goto label_395df0;
    }
    ctx->pc = 0x395DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395DF0u);
        ctx->pc = 0x395DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DE8u;
        // 0x395dec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DE8u, 0x395DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395DF0u;
label_395df0:
    // 0x395df0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x395df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395df4:
    // 0x395df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395df8:
    // 0x395df8: 0x3e00008  jr          $ra
label_395dfc:
    if (ctx->pc == 0x395DFCu) {
        ctx->pc = 0x395DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DF8u;
        // 0x395dfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E00u;
        goto label_395e00;
    }
    ctx->pc = 0x395DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DF8u;
        // 0x395dfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395E00u;
label_395e00:
    // 0x395e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x395e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_395e04:
    // 0x395e04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x395e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_395e08:
    // 0x395e08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x395e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_395e0c:
    // 0x395e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395e10:
    // 0x395e10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x395e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_395e14:
    // 0x395e14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x395e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_395e18:
    // 0x395e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395e1c:
    // 0x395e1c: 0xc0df54c  jal         func_37D530
label_395e20:
    if (ctx->pc == 0x395E20u) {
        ctx->pc = 0x395E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E1Cu;
        // 0x395e20: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E24u;
        goto label_395e24;
    }
    ctx->pc = 0x395E1Cu;
    SET_GPR_U32(ctx, 31, 0x395E24u);
    ctx->pc = 0x395E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395E1Cu;
    // 0x395e20: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395E1Cu, 0x395E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395E24u;
label_395e24:
    // 0x395e24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395e28:
    // 0x395e28: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395e28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395e2c:
    // 0x395e2c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395e30:
    // 0x395e30: 0xa0f809  jalr        $a1
label_395e34:
    if (ctx->pc == 0x395E34u) {
        ctx->pc = 0x395E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E30u;
        // 0x395e34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E38u;
        goto label_395e38;
    }
    ctx->pc = 0x395E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395E38u);
        ctx->pc = 0x395E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E30u;
        // 0x395e34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395E30u, 0x395E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395E38u;
label_395e38:
    // 0x395e38: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395e3c:
    // 0x395e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395e40:
    // 0x395e40: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395e40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395e44:
    // 0x395e44: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395e48:
    // 0x395e48: 0xc0f809  jalr        $a2
label_395e4c:
    if (ctx->pc == 0x395E4Cu) {
        ctx->pc = 0x395E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E48u;
        // 0x395e4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E50u;
        goto label_395e50;
    }
    ctx->pc = 0x395E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395E50u);
        ctx->pc = 0x395E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E48u;
        // 0x395e4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395E48u, 0x395E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395E50u;
label_395e50:
    // 0x395e50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_395e54:
    if (ctx->pc == 0x395E54u) {
        ctx->pc = 0x395E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E50u;
        // 0x395e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E58u;
        goto label_395e58;
    }
    ctx->pc = 0x395E50u;
    {
        const bool branch_taken_0x395e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E50u;
        // 0x395e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395e50) {
            ctx->pc = 0x395E7Cu;
            goto label_395e7c;
        }
    }
    ctx->pc = 0x395E58u;
label_395e58:
    // 0x395e58: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x395e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_395e5c:
    // 0x395e5c: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_395e60:
    if (ctx->pc == 0x395E60u) {
        ctx->pc = 0x395E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E5Cu;
        // 0x395e60: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E64u;
        goto label_395e64;
    }
    ctx->pc = 0x395E5Cu;
    {
        const bool branch_taken_0x395e5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x395E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E5Cu;
        // 0x395e60: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395e5c) {
            ctx->pc = 0x395E6Cu;
            goto label_395e6c;
        }
    }
    ctx->pc = 0x395E64u;
label_395e64:
    // 0x395e64: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x395e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395e68:
    // 0x395e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x395e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395e6c:
    // 0x395e6c: 0xc117104  jal         func_45C410
label_395e70:
    if (ctx->pc == 0x395E70u) {
        ctx->pc = 0x395E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E6Cu;
        // 0x395e70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E74u;
        goto label_395e74;
    }
    ctx->pc = 0x395E6Cu;
    SET_GPR_U32(ctx, 31, 0x395E74u);
    ctx->pc = 0x395E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395E6Cu;
    // 0x395e70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x395E6Cu, 0x395E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395E74u;
label_395e74:
    // 0x395e74: 0x10000005  b           . + 4 + (0x5 << 2)
label_395e78:
    if (ctx->pc == 0x395E78u) {
        ctx->pc = 0x395E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E74u;
        // 0x395e78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E7Cu;
        goto label_395e7c;
    }
    ctx->pc = 0x395E74u;
    {
        const bool branch_taken_0x395e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E74u;
        // 0x395e78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395e74) {
            ctx->pc = 0x395E8Cu;
            goto label_395e8c;
        }
    }
    ctx->pc = 0x395E7Cu;
label_395e7c:
    // 0x395e7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395e80:
    // 0x395e80: 0xc117104  jal         func_45C410
label_395e84:
    if (ctx->pc == 0x395E84u) {
        ctx->pc = 0x395E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E80u;
        // 0x395e84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E88u;
        goto label_395e88;
    }
    ctx->pc = 0x395E80u;
    SET_GPR_U32(ctx, 31, 0x395E88u);
    ctx->pc = 0x395E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395E80u;
    // 0x395e84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x395E80u, 0x395E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395E88u;
label_395e88:
    // 0x395e88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x395e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_395e8c:
    // 0x395e8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x395e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395e90:
    // 0x395e90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x395e90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395e94:
    // 0x395e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395e98:
    // 0x395e98: 0x3e00008  jr          $ra
label_395e9c:
    if (ctx->pc == 0x395E9Cu) {
        ctx->pc = 0x395E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E98u;
        // 0x395e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EA0u;
        goto label_395ea0;
    }
    ctx->pc = 0x395E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E98u;
        // 0x395e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395EA0u;
label_395ea0:
    // 0x395ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x395ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_395ea4:
    // 0x395ea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x395ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_395ea8:
    // 0x395ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395eac:
    // 0x395eac: 0xc0df54c  jal         func_37D530
label_395eb0:
    if (ctx->pc == 0x395EB0u) {
        ctx->pc = 0x395EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EACu;
        // 0x395eb0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EB4u;
        goto label_395eb4;
    }
    ctx->pc = 0x395EACu;
    SET_GPR_U32(ctx, 31, 0x395EB4u);
    ctx->pc = 0x395EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395EACu;
    // 0x395eb0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395EACu, 0x395EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395EB4u;
label_395eb4:
    // 0x395eb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395eb8:
    // 0x395eb8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395eb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395ebc:
    // 0x395ebc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395ec0:
    // 0x395ec0: 0xa0f809  jalr        $a1
label_395ec4:
    if (ctx->pc == 0x395EC4u) {
        ctx->pc = 0x395EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EC0u;
        // 0x395ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EC8u;
        goto label_395ec8;
    }
    ctx->pc = 0x395EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395EC8u);
        ctx->pc = 0x395EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EC0u;
        // 0x395ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395EC0u, 0x395EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395EC8u;
label_395ec8:
    // 0x395ec8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395ecc:
    // 0x395ecc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395ed0:
    // 0x395ed0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395ed0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395ed4:
    // 0x395ed4: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395ed8:
    // 0x395ed8: 0xc0f809  jalr        $a2
label_395edc:
    if (ctx->pc == 0x395EDCu) {
        ctx->pc = 0x395EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395ED8u;
        // 0x395edc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EE0u;
        goto label_395ee0;
    }
    ctx->pc = 0x395ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395EE0u);
        ctx->pc = 0x395EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395ED8u;
        // 0x395edc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395ED8u, 0x395EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395EE0u;
label_395ee0:
    // 0x395ee0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_395ee4:
    if (ctx->pc == 0x395EE4u) {
        ctx->pc = 0x395EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EE0u;
        // 0x395ee4: 0x8c420028  lw          $v0, 0x28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EE8u;
        goto label_395ee8;
    }
    ctx->pc = 0x395EE0u;
    {
        const bool branch_taken_0x395ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x395ee0) {
            ctx->pc = 0x395EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395EE0u;
            // 0x395ee4: 0x8c420028  lw          $v0, 0x28($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395EECu;
            goto label_395eec;
        }
    }
    ctx->pc = 0x395EE8u;
label_395ee8:
    // 0x395ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x395ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_395eec:
    // 0x395eec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x395eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395ef0:
    // 0x395ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395ef4:
    // 0x395ef4: 0x3e00008  jr          $ra
label_395ef8:
    if (ctx->pc == 0x395EF8u) {
        ctx->pc = 0x395EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EF4u;
        // 0x395ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EFCu;
        goto label_395efc;
    }
    ctx->pc = 0x395EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EF4u;
        // 0x395ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395EFCu;
label_395efc:
    // 0x395efc: 0x0  nop
    ctx->pc = 0x395efcu;
    // NOP
label_395f00:
    // 0x395f00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x395f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_395f04:
    // 0x395f04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x395f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_395f08:
    // 0x395f08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x395f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_395f0c:
    // 0x395f0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395f10:
    // 0x395f10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x395f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_395f14:
    // 0x395f14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x395f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_395f18:
    // 0x395f18: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x395f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_395f1c:
    // 0x395f1c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x395f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395f20:
    // 0x395f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395f24:
    // 0x395f24: 0xc0df54c  jal         func_37D530
label_395f28:
    if (ctx->pc == 0x395F28u) {
        ctx->pc = 0x395F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F24u;
        // 0x395f28: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F2Cu;
        goto label_395f2c;
    }
    ctx->pc = 0x395F24u;
    SET_GPR_U32(ctx, 31, 0x395F2Cu);
    ctx->pc = 0x395F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F24u;
    // 0x395f28: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395F24u, 0x395F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F2Cu;
label_395f2c:
    // 0x395f2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395f30:
    // 0x395f30: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395f30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395f34:
    // 0x395f34: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395f38:
    // 0x395f38: 0xa0f809  jalr        $a1
label_395f3c:
    if (ctx->pc == 0x395F3Cu) {
        ctx->pc = 0x395F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F38u;
        // 0x395f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F40u;
        goto label_395f40;
    }
    ctx->pc = 0x395F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395F40u);
        ctx->pc = 0x395F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F38u;
        // 0x395f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395F38u, 0x395F40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395F40u;
label_395f40:
    // 0x395f40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395f44:
    // 0x395f44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395f48:
    // 0x395f48: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395f4c:
    // 0x395f4c: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395f50:
    // 0x395f50: 0xc0f809  jalr        $a2
label_395f54:
    if (ctx->pc == 0x395F54u) {
        ctx->pc = 0x395F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F50u;
        // 0x395f54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F58u;
        goto label_395f58;
    }
    ctx->pc = 0x395F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395F58u);
        ctx->pc = 0x395F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F50u;
        // 0x395f54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395F50u, 0x395F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395F58u;
label_395f58:
    // 0x395f58: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_395f5c:
    if (ctx->pc == 0x395F5Cu) {
        ctx->pc = 0x395F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F58u;
        // 0x395f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F60u;
        goto label_395f60;
    }
    ctx->pc = 0x395F58u;
    {
        const bool branch_taken_0x395f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F58u;
        // 0x395f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395f58) {
            ctx->pc = 0x395F9Cu;
            goto label_395f9c;
        }
    }
    ctx->pc = 0x395F60u;
label_395f60:
    // 0x395f60: 0xc0e087e  jal         func_3821F8
label_395f64:
    if (ctx->pc == 0x395F64u) {
        ctx->pc = 0x395F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F60u;
        // 0x395f64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F68u;
        goto label_395f68;
    }
    ctx->pc = 0x395F60u;
    SET_GPR_U32(ctx, 31, 0x395F68u);
    ctx->pc = 0x395F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F60u;
    // 0x395f64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x395F60u, 0x395F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F68u;
label_395f68:
    // 0x395f68: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_395f6c:
    if (ctx->pc == 0x395F6Cu) {
        ctx->pc = 0x395F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F68u;
        // 0x395f6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F70u;
        goto label_395f70;
    }
    ctx->pc = 0x395F68u;
    {
        const bool branch_taken_0x395f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x395f68) {
            ctx->pc = 0x395F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395F68u;
            // 0x395f6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395FA0u;
            goto label_395fa0;
        }
    }
    ctx->pc = 0x395F70u;
label_395f70:
    // 0x395f70: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x395f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_395f74:
    // 0x395f74: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_395f78:
    if (ctx->pc == 0x395F78u) {
        ctx->pc = 0x395F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F74u;
        // 0x395f78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F7Cu;
        goto label_395f7c;
    }
    ctx->pc = 0x395F74u;
    {
        const bool branch_taken_0x395f74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x395F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F74u;
        // 0x395f78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395f74) {
            ctx->pc = 0x395F84u;
            goto label_395f84;
        }
    }
    ctx->pc = 0x395F7Cu;
label_395f7c:
    // 0x395f7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x395f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_395f80:
    // 0x395f80: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x395f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395f84:
    // 0x395f84: 0xc117104  jal         func_45C410
label_395f88:
    if (ctx->pc == 0x395F88u) {
        ctx->pc = 0x395F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F84u;
        // 0x395f88: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F8Cu;
        goto label_395f8c;
    }
    ctx->pc = 0x395F84u;
    SET_GPR_U32(ctx, 31, 0x395F8Cu);
    ctx->pc = 0x395F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F84u;
    // 0x395f88: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x395F84u, 0x395F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F8Cu;
label_395f8c:
    // 0x395f8c: 0xc1eb99e  jal         func_7AE678
label_395f90:
    if (ctx->pc == 0x395F90u) {
        ctx->pc = 0x395F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F8Cu;
        // 0x395f90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F94u;
        goto label_395f94;
    }
    ctx->pc = 0x395F8Cu;
    SET_GPR_U32(ctx, 31, 0x395F94u);
    ctx->pc = 0x395F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F8Cu;
    // 0x395f90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x395F8Cu, 0x395F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F94u;
label_395f94:
    // 0x395f94: 0x10000003  b           . + 4 + (0x3 << 2)
label_395f98:
    if (ctx->pc == 0x395F98u) {
        ctx->pc = 0x395F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F94u;
        // 0x395f98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F9Cu;
        goto label_395f9c;
    }
    ctx->pc = 0x395F94u;
    {
        const bool branch_taken_0x395f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F94u;
        // 0x395f98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395f94) {
            ctx->pc = 0x395FA4u;
            goto label_395fa4;
        }
    }
    ctx->pc = 0x395F9Cu;
label_395f9c:
    // 0x395f9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x395f9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395fa0:
    // 0x395fa0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x395fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_395fa4:
    // 0x395fa4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x395fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_395fa8:
    // 0x395fa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x395fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395fac:
    // 0x395fac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x395facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395fb0:
    // 0x395fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395fb4:
    // 0x395fb4: 0x3e00008  jr          $ra
label_395fb8:
    if (ctx->pc == 0x395FB8u) {
        ctx->pc = 0x395FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FB4u;
        // 0x395fb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395FBCu;
        goto label_395fbc;
    }
    ctx->pc = 0x395FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FB4u;
        // 0x395fb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395FBCu;
label_395fbc:
    // 0x395fbc: 0x0  nop
    ctx->pc = 0x395fbcu;
    // NOP
label_395fc0:
    // 0x395fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x395fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_395fc4:
    // 0x395fc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x395fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_395fc8:
    // 0x395fc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x395fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_395fcc:
    // 0x395fcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395fd0:
    // 0x395fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395fd4:
    // 0x395fd4: 0xc0df54c  jal         func_37D530
label_395fd8:
    if (ctx->pc == 0x395FD8u) {
        ctx->pc = 0x395FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FD4u;
        // 0x395fd8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395FDCu;
        goto label_395fdc;
    }
    ctx->pc = 0x395FD4u;
    SET_GPR_U32(ctx, 31, 0x395FDCu);
    ctx->pc = 0x395FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395FD4u;
    // 0x395fd8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395FD4u, 0x395FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395FDCu;
label_395fdc:
    // 0x395fdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395fe0:
    // 0x395fe0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395fe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395fe4:
    // 0x395fe4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395fe8:
    // 0x395fe8: 0xa0f809  jalr        $a1
label_395fec:
    if (ctx->pc == 0x395FECu) {
        ctx->pc = 0x395FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FE8u;
        // 0x395fec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395FF0u;
        goto label_395ff0;
    }
    ctx->pc = 0x395FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395FF0u);
        ctx->pc = 0x395FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FE8u;
        // 0x395fec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395FE8u, 0x395FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395FF0u;
label_395ff0:
    // 0x395ff0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395ff4:
    // 0x395ff4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395ff8:
    // 0x395ff8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395ff8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395ffc:
    // 0x395ffc: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_396000:
    // 0x396000: 0xc0f809  jalr        $a2
label_396004:
    if (ctx->pc == 0x396004u) {
        ctx->pc = 0x396004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396000u;
        // 0x396004: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396008u;
        goto label_396008;
    }
    ctx->pc = 0x396000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396008u);
        ctx->pc = 0x396004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396000u;
        // 0x396004: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396000u, 0x396008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396008u;
label_396008:
    // 0x396008: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39600c:
    if (ctx->pc == 0x39600Cu) {
        ctx->pc = 0x39600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396008u;
        // 0x39600c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396010u;
        goto label_396010;
    }
    ctx->pc = 0x396008u;
    {
        const bool branch_taken_0x396008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396008u;
        // 0x39600c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396008) {
            ctx->pc = 0x396028u;
            goto label_396028;
        }
    }
    ctx->pc = 0x396010u;
label_396010:
    // 0x396010: 0xc0e087e  jal         func_3821F8
label_396014:
    if (ctx->pc == 0x396014u) {
        ctx->pc = 0x396014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396010u;
        // 0x396014: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396018u;
        goto label_396018;
    }
    ctx->pc = 0x396010u;
    SET_GPR_U32(ctx, 31, 0x396018u);
    ctx->pc = 0x396014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396010u;
    // 0x396014: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x396010u, 0x396018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396018u;
label_396018:
    // 0x396018: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_39601c:
    if (ctx->pc == 0x39601Cu) {
        ctx->pc = 0x39601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396018u;
        // 0x39601c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396020u;
        goto label_396020;
    }
    ctx->pc = 0x396018u;
    {
        const bool branch_taken_0x396018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x396018) {
            ctx->pc = 0x39601Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396018u;
            // 0x39601c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39602Cu;
            goto label_39602c;
        }
    }
    ctx->pc = 0x396020u;
label_396020:
    // 0x396020: 0x10000002  b           . + 4 + (0x2 << 2)
label_396024:
    if (ctx->pc == 0x396024u) {
        ctx->pc = 0x396024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396020u;
        // 0x396024: 0x8c420020  lw          $v0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396028u;
        goto label_396028;
    }
    ctx->pc = 0x396020u;
    {
        const bool branch_taken_0x396020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x396024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396020u;
        // 0x396024: 0x8c420020  lw          $v0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396020) {
            ctx->pc = 0x39602Cu;
            goto label_39602c;
        }
    }
    ctx->pc = 0x396028u;
label_396028:
    // 0x396028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x396028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39602c:
    // 0x39602c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39602cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396030:
    // 0x396030: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396034:
    // 0x396034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396038:
    // 0x396038: 0x3e00008  jr          $ra
label_39603c:
    if (ctx->pc == 0x39603Cu) {
        ctx->pc = 0x39603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396038u;
        // 0x39603c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396040u;
        goto label_396040;
    }
    ctx->pc = 0x396038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396038u;
        // 0x39603c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396040u;
label_396040:
    // 0x396040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_396044:
    // 0x396044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_396048:
    // 0x396048: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39604c:
    // 0x39604c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39604cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396050:
    // 0x396050: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_396054:
    // 0x396054: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x396054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_396058:
    // 0x396058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39605c:
    // 0x39605c: 0xc0df54c  jal         func_37D530
label_396060:
    if (ctx->pc == 0x396060u) {
        ctx->pc = 0x396060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39605Cu;
        // 0x396060: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396064u;
        goto label_396064;
    }
    ctx->pc = 0x39605Cu;
    SET_GPR_U32(ctx, 31, 0x396064u);
    ctx->pc = 0x396060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39605Cu;
    // 0x396060: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x39605Cu, 0x396064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396064u;
label_396064:
    // 0x396064: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396068:
    // 0x396068: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39606c:
    // 0x39606c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39606cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396070:
    // 0x396070: 0xa0f809  jalr        $a1
label_396074:
    if (ctx->pc == 0x396074u) {
        ctx->pc = 0x396074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396070u;
        // 0x396074: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396078u;
        goto label_396078;
    }
    ctx->pc = 0x396070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396078u);
        ctx->pc = 0x396074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396070u;
        // 0x396074: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396070u, 0x396078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396078u;
label_396078:
    // 0x396078: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x396078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39607c:
    // 0x39607c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39607cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396080:
    // 0x396080: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x396080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_396084:
    // 0x396084: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x396084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_396088:
    // 0x396088: 0xc0f809  jalr        $a2
label_39608c:
    if (ctx->pc == 0x39608Cu) {
        ctx->pc = 0x39608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396088u;
        // 0x39608c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396090u;
        goto label_396090;
    }
    ctx->pc = 0x396088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396090u);
        ctx->pc = 0x39608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396088u;
        // 0x39608c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396088u, 0x396090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396090u;
label_396090:
    // 0x396090: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_396094:
    if (ctx->pc == 0x396094u) {
        ctx->pc = 0x396094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396090u;
        // 0x396094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396098u;
        goto label_396098;
    }
    ctx->pc = 0x396090u;
    {
        const bool branch_taken_0x396090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396090u;
        // 0x396094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396090) {
            ctx->pc = 0x3960B8u;
            goto label_3960b8;
        }
    }
    ctx->pc = 0x396098u;
label_396098:
    // 0x396098: 0xc0e087e  jal         func_3821F8
label_39609c:
    if (ctx->pc == 0x39609Cu) {
        ctx->pc = 0x39609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396098u;
        // 0x39609c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960A0u;
        goto label_3960a0;
    }
    ctx->pc = 0x396098u;
    SET_GPR_U32(ctx, 31, 0x3960A0u);
    ctx->pc = 0x39609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396098u;
    // 0x39609c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x396098u, 0x3960A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3960A0u;
label_3960a0:
    // 0x3960a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3960a4:
    if (ctx->pc == 0x3960A4u) {
        ctx->pc = 0x3960A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960A0u;
        // 0x3960a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960A8u;
        goto label_3960a8;
    }
    ctx->pc = 0x3960A0u;
    {
        const bool branch_taken_0x3960a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3960A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960A0u;
        // 0x3960a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3960a0) {
            ctx->pc = 0x3960B8u;
            goto label_3960b8;
        }
    }
    ctx->pc = 0x3960A8u;
label_3960a8:
    // 0x3960a8: 0xc0e07a6  jal         func_381E98
label_3960ac:
    if (ctx->pc == 0x3960ACu) {
        ctx->pc = 0x3960ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960A8u;
        // 0x3960ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960B0u;
        goto label_3960b0;
    }
    ctx->pc = 0x3960A8u;
    SET_GPR_U32(ctx, 31, 0x3960B0u);
    ctx->pc = 0x3960ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3960A8u;
    // 0x3960ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381E98u, 0x3960A8u, 0x3960B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3960B0u;
label_3960b0:
    // 0x3960b0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3960b4:
    if (ctx->pc == 0x3960B4u) {
        ctx->pc = 0x3960B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960B0u;
        // 0x3960b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960B8u;
        goto label_3960b8;
    }
    ctx->pc = 0x3960B0u;
    {
        const bool branch_taken_0x3960b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3960B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960B0u;
        // 0x3960b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3960b0) {
            ctx->pc = 0x3960C0u;
            goto label_3960c0;
        }
    }
    ctx->pc = 0x3960B8u;
label_3960b8:
    // 0x3960b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3960b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3960bc:
    // 0x3960bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3960bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3960c0:
    // 0x3960c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3960c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3960c4:
    // 0x3960c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3960c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3960c8:
    // 0x3960c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3960c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3960cc:
    // 0x3960cc: 0x3e00008  jr          $ra
label_3960d0:
    if (ctx->pc == 0x3960D0u) {
        ctx->pc = 0x3960D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960CCu;
        // 0x3960d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960D4u;
        goto label_3960d4;
    }
    ctx->pc = 0x3960CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3960D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960CCu;
        // 0x3960d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3960CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3960D4u;
label_3960d4:
    // 0x3960d4: 0x0  nop
    ctx->pc = 0x3960d4u;
    // NOP
label_3960d8:
    // 0x3960d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3960d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3960dc:
    // 0x3960dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3960dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3960e0:
    // 0x3960e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3960e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3960e4:
    // 0x3960e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3960e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3960e8:
    // 0x3960e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3960e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3960ec:
    // 0x3960ec: 0xc0df54c  jal         func_37D530
label_3960f0:
    if (ctx->pc == 0x3960F0u) {
        ctx->pc = 0x3960F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960ECu;
        // 0x3960f0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960F4u;
        goto label_3960f4;
    }
    ctx->pc = 0x3960ECu;
    SET_GPR_U32(ctx, 31, 0x3960F4u);
    ctx->pc = 0x3960F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3960ECu;
    // 0x3960f0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3960ECu, 0x3960F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3960F4u;
label_3960f4:
    // 0x3960f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3960f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3960f8:
    // 0x3960f8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3960f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3960fc:
    // 0x3960fc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3960fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396100:
    // 0x396100: 0xa0f809  jalr        $a1
label_396104:
    if (ctx->pc == 0x396104u) {
        ctx->pc = 0x396104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396100u;
        // 0x396104: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396108u;
        goto label_396108;
    }
    ctx->pc = 0x396100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396108u);
        ctx->pc = 0x396104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396100u;
        // 0x396104: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396100u, 0x396108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396108u;
label_396108:
    // 0x396108: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x396108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39610c:
    // 0x39610c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39610cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396110:
    // 0x396110: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x396110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_396114:
    // 0x396114: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x396114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_396118:
    // 0x396118: 0xc0f809  jalr        $a2
label_39611c:
    if (ctx->pc == 0x39611Cu) {
        ctx->pc = 0x39611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396118u;
        // 0x39611c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396120u;
        goto label_396120;
    }
    ctx->pc = 0x396118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396120u);
        ctx->pc = 0x39611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396118u;
        // 0x39611c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396118u, 0x396120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396120u;
label_396120:
    // 0x396120: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_396124:
    if (ctx->pc == 0x396124u) {
        ctx->pc = 0x396124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396120u;
        // 0x396124: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396128u;
        goto label_396128;
    }
    ctx->pc = 0x396120u;
    {
        const bool branch_taken_0x396120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396120u;
        // 0x396124: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396120) {
            ctx->pc = 0x396140u;
            goto label_396140;
        }
    }
    ctx->pc = 0x396128u;
label_396128:
    // 0x396128: 0xc0e087e  jal         func_3821F8
label_39612c:
    if (ctx->pc == 0x39612Cu) {
        ctx->pc = 0x39612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396128u;
        // 0x39612c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396130u;
        goto label_396130;
    }
    ctx->pc = 0x396128u;
    SET_GPR_U32(ctx, 31, 0x396130u);
    ctx->pc = 0x39612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396128u;
    // 0x39612c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x396128u, 0x396130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396130u;
label_396130:
    // 0x396130: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_396134:
    if (ctx->pc == 0x396134u) {
        ctx->pc = 0x396134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396130u;
        // 0x396134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396138u;
        goto label_396138;
    }
    ctx->pc = 0x396130u;
    {
        const bool branch_taken_0x396130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x396130) {
            ctx->pc = 0x396134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396130u;
            // 0x396134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396144u;
            goto label_396144;
        }
    }
    ctx->pc = 0x396138u;
label_396138:
    // 0x396138: 0x10000002  b           . + 4 + (0x2 << 2)
label_39613c:
    if (ctx->pc == 0x39613Cu) {
        ctx->pc = 0x39613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396138u;
        // 0x39613c: 0x8c420034  lw          $v0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396140u;
        goto label_396140;
    }
    ctx->pc = 0x396138u;
    {
        const bool branch_taken_0x396138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396138u;
        // 0x39613c: 0x8c420034  lw          $v0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396138) {
            ctx->pc = 0x396144u;
            goto label_396144;
        }
    }
    ctx->pc = 0x396140u;
label_396140:
    // 0x396140: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x396140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_396144:
    // 0x396144: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x396144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396148:
    // 0x396148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39614c:
    // 0x39614c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39614cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396150:
    // 0x396150: 0x3e00008  jr          $ra
label_396154:
    if (ctx->pc == 0x396154u) {
        ctx->pc = 0x396154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396150u;
        // 0x396154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396158u;
        goto label_396158;
    }
    ctx->pc = 0x396150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396150u;
        // 0x396154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396158u;
label_396158:
    // 0x396158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x396158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39615c:
    // 0x39615c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39615cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_396160:
    // 0x396160: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x396160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_396164:
    // 0x396164: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x396164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396168:
    // 0x396168: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x396168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_39616c:
    // 0x39616c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x39616cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_396170:
    // 0x396170: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x396170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_396174:
    // 0x396174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396178:
    // 0x396178: 0xc0df54c  jal         func_37D530
label_39617c:
    if (ctx->pc == 0x39617Cu) {
        ctx->pc = 0x39617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396178u;
        // 0x39617c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396180u;
        goto label_396180;
    }
    ctx->pc = 0x396178u;
    SET_GPR_U32(ctx, 31, 0x396180u);
    ctx->pc = 0x39617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396178u;
    // 0x39617c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x396178u, 0x396180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396180u;
label_396180:
    // 0x396180: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396184:
    // 0x396184: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_396188:
    // 0x396188: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x396188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39618c:
    // 0x39618c: 0xa0f809  jalr        $a1
label_396190:
    if (ctx->pc == 0x396190u) {
        ctx->pc = 0x396190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39618Cu;
        // 0x396190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396194u;
        goto label_396194;
    }
    ctx->pc = 0x39618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396194u);
        ctx->pc = 0x396190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39618Cu;
        // 0x396190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39618Cu, 0x396194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396194u;
label_396194:
    // 0x396194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x396194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396198:
    // 0x396198: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x396198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39619c:
    // 0x39619c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39619cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3961a0:
    // 0x3961a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3961a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3961a4:
    // 0x3961a4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3961a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3961a8:
    // 0x3961a8: 0x40f809  jalr        $v0
label_3961ac:
    if (ctx->pc == 0x3961ACu) {
        ctx->pc = 0x3961ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961A8u;
        // 0x3961ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961B0u;
        goto label_3961b0;
    }
    ctx->pc = 0x3961A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3961B0u);
        ctx->pc = 0x3961ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961A8u;
        // 0x3961ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3961A8u, 0x3961B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3961B0u;
label_3961b0:
    // 0x3961b0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_3961b4:
    if (ctx->pc == 0x3961B4u) {
        ctx->pc = 0x3961B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961B0u;
        // 0x3961b4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961B8u;
        goto label_3961b8;
    }
    ctx->pc = 0x3961B0u;
    {
        const bool branch_taken_0x3961b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3961b0) {
            ctx->pc = 0x3961B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3961B0u;
            // 0x3961b4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396204u;
            goto label_396204;
        }
    }
    ctx->pc = 0x3961B8u;
label_3961b8:
    // 0x3961b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3961b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3961bc:
    // 0x3961bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3961bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3961c0:
    // 0x3961c0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3961c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3961c4:
    // 0x3961c4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3961c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3961c8:
    // 0x3961c8: 0x40f809  jalr        $v0
label_3961cc:
    if (ctx->pc == 0x3961CCu) {
        ctx->pc = 0x3961CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961C8u;
        // 0x3961cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961D0u;
        goto label_3961d0;
    }
    ctx->pc = 0x3961C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3961D0u);
        ctx->pc = 0x3961CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961C8u;
        // 0x3961cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3961C8u, 0x3961D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3961D0u;
label_3961d0:
    // 0x3961d0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3961d4:
    if (ctx->pc == 0x3961D4u) {
        ctx->pc = 0x3961D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961D0u;
        // 0x3961d4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961D8u;
        goto label_3961d8;
    }
    ctx->pc = 0x3961D0u;
    {
        const bool branch_taken_0x3961d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3961d0) {
            ctx->pc = 0x3961D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3961D0u;
            // 0x3961d4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3961E4u;
            goto label_3961e4;
        }
    }
    ctx->pc = 0x3961D8u;
label_3961d8:
    // 0x3961d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3961d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3961dc:
    // 0x3961dc: 0x10000005  b           . + 4 + (0x5 << 2)
label_3961e0:
    if (ctx->pc == 0x3961E0u) {
        ctx->pc = 0x3961E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961DCu;
        // 0x3961e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961E4u;
        goto label_3961e4;
    }
    ctx->pc = 0x3961DCu;
    {
        const bool branch_taken_0x3961dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3961E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961DCu;
        // 0x3961e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3961dc) {
            ctx->pc = 0x3961F4u;
            goto label_3961f4;
        }
    }
    ctx->pc = 0x3961E4u;
label_3961e4:
    // 0x3961e4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3961e8:
    if (ctx->pc == 0x3961E8u) {
        ctx->pc = 0x3961E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961E4u;
        // 0x3961e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961ECu;
        goto label_3961ec;
    }
    ctx->pc = 0x3961E4u;
    {
        const bool branch_taken_0x3961e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3961E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961E4u;
        // 0x3961e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3961e4) {
            ctx->pc = 0x3961F4u;
            goto label_3961f4;
        }
    }
    ctx->pc = 0x3961ECu;
label_3961ec:
    // 0x3961ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3961ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3961f0:
    // 0x3961f0: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x3961f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3961f4:
    // 0x3961f4: 0xc117104  jal         func_45C410
label_3961f8:
    if (ctx->pc == 0x3961F8u) {
        ctx->pc = 0x3961F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961F4u;
        // 0x3961f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961FCu;
        goto label_3961fc;
    }
    ctx->pc = 0x3961F4u;
    SET_GPR_U32(ctx, 31, 0x3961FCu);
    ctx->pc = 0x3961F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3961F4u;
    // 0x3961f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3961F4u, 0x3961FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3961FCu;
label_3961fc:
    // 0x3961fc: 0x10000008  b           . + 4 + (0x8 << 2)
label_396200:
    if (ctx->pc == 0x396200u) {
        ctx->pc = 0x396200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961FCu;
        // 0x396200: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396204u;
        goto label_396204;
    }
    ctx->pc = 0x3961FCu;
    {
        const bool branch_taken_0x3961fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x396200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961FCu;
        // 0x396200: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3961fc) {
            ctx->pc = 0x396220u;
            goto label_396220;
        }
    }
    ctx->pc = 0x396204u;
label_396204:
    // 0x396204: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_396208:
    if (ctx->pc == 0x396208u) {
        ctx->pc = 0x396208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396204u;
        // 0x396208: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39620Cu;
        goto label_39620c;
    }
    ctx->pc = 0x396204u;
    {
        const bool branch_taken_0x396204 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x396208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396204u;
        // 0x396208: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396204) {
            ctx->pc = 0x396214u;
            goto label_396214;
        }
    }
    ctx->pc = 0x39620Cu;
label_39620c:
    // 0x39620c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x39620cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_396210:
    // 0x396210: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x396210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_396214:
    // 0x396214: 0xc117104  jal         func_45C410
label_396218:
    if (ctx->pc == 0x396218u) {
        ctx->pc = 0x396218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396214u;
        // 0x396218: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39621Cu;
        goto label_39621c;
    }
    ctx->pc = 0x396214u;
    SET_GPR_U32(ctx, 31, 0x39621Cu);
    ctx->pc = 0x396218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396214u;
    // 0x396218: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x396214u, 0x39621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39621Cu;
label_39621c:
    // 0x39621c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39621cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396220:
    // 0x396220: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x396220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396224:
    // 0x396224: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x396224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396228:
    // 0x396228: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x396228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39622c:
    // 0x39622c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39622cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396230:
    // 0x396230: 0x3e00008  jr          $ra
label_396234:
    if (ctx->pc == 0x396234u) {
        ctx->pc = 0x396234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396230u;
        // 0x396234: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396238u;
        goto label_396238;
    }
    ctx->pc = 0x396230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396230u;
        // 0x396234: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396238u;
label_396238:
    // 0x396238: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x396238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39623c:
    // 0x39623c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39623cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_396240:
    // 0x396240: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x396240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_396244:
    // 0x396244: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x396244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396248:
    // 0x396248: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x396248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_39624c:
    // 0x39624c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x39624cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_396250:
    // 0x396250: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x396250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_396254:
    // 0x396254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396258:
    // 0x396258: 0xc0df54c  jal         func_37D530
label_39625c:
    if (ctx->pc == 0x39625Cu) {
        ctx->pc = 0x39625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396258u;
        // 0x39625c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396260u;
        goto label_396260;
    }
    ctx->pc = 0x396258u;
    SET_GPR_U32(ctx, 31, 0x396260u);
    ctx->pc = 0x39625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396258u;
    // 0x39625c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x396258u, 0x396260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396260u;
label_396260:
    // 0x396260: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396264:
    // 0x396264: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_396268:
    // 0x396268: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x396268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39626c:
    // 0x39626c: 0xa0f809  jalr        $a1
label_396270:
    if (ctx->pc == 0x396270u) {
        ctx->pc = 0x396270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39626Cu;
        // 0x396270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396274u;
        goto label_396274;
    }
    ctx->pc = 0x39626Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396274u);
        ctx->pc = 0x396270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39626Cu;
        // 0x396270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39626Cu, 0x396274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396274u;
label_396274:
    // 0x396274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x396274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396278:
    // 0x396278: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x396278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39627c:
    // 0x39627c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39627cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_396280:
    // 0x396280: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x396280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_396284:
    // 0x396284: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x396284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_396288:
    // 0x396288: 0x40f809  jalr        $v0
label_39628c:
    if (ctx->pc == 0x39628Cu) {
        ctx->pc = 0x39628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396288u;
        // 0x39628c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396290u;
        goto label_396290;
    }
    ctx->pc = 0x396288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396290u);
        ctx->pc = 0x39628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396288u;
        // 0x39628c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396288u, 0x396290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396290u;
label_396290:
    // 0x396290: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_396294:
    if (ctx->pc == 0x396294u) {
        ctx->pc = 0x396294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396290u;
        // 0x396294: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396298u;
        goto label_396298;
    }
    ctx->pc = 0x396290u;
    {
        const bool branch_taken_0x396290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x396290) {
            ctx->pc = 0x396294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396290u;
            // 0x396294: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3962E4u;
            goto label_3962e4;
        }
    }
    ctx->pc = 0x396298u;
label_396298:
    // 0x396298: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x396298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39629c:
    // 0x39629c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39629cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3962a0:
    // 0x3962a0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3962a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3962a4:
    // 0x3962a4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3962a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3962a8:
    // 0x3962a8: 0x40f809  jalr        $v0
label_3962ac:
    if (ctx->pc == 0x3962ACu) {
        ctx->pc = 0x3962ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962A8u;
        // 0x3962ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962B0u;
        goto label_3962b0;
    }
    ctx->pc = 0x3962A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3962B0u);
        ctx->pc = 0x3962ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962A8u;
        // 0x3962ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3962A8u, 0x3962B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3962B0u;
label_3962b0:
    // 0x3962b0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3962b4:
    if (ctx->pc == 0x3962B4u) {
        ctx->pc = 0x3962B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962B0u;
        // 0x3962b4: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962B8u;
        goto label_3962b8;
    }
    ctx->pc = 0x3962B0u;
    {
        const bool branch_taken_0x3962b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3962b0) {
            ctx->pc = 0x3962B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3962B0u;
            // 0x3962b4: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3962C4u;
            goto label_3962c4;
        }
    }
    ctx->pc = 0x3962B8u;
label_3962b8:
    // 0x3962b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3962b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3962bc:
    // 0x3962bc: 0x10000005  b           . + 4 + (0x5 << 2)
label_3962c0:
    if (ctx->pc == 0x3962C0u) {
        ctx->pc = 0x3962C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962BCu;
        // 0x3962c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962C4u;
        goto label_3962c4;
    }
    ctx->pc = 0x3962BCu;
    {
        const bool branch_taken_0x3962bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3962C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962BCu;
        // 0x3962c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962bc) {
            ctx->pc = 0x3962D4u;
            goto label_3962d4;
        }
    }
    ctx->pc = 0x3962C4u;
label_3962c4:
    // 0x3962c4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3962c8:
    if (ctx->pc == 0x3962C8u) {
        ctx->pc = 0x3962C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962C4u;
        // 0x3962c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962CCu;
        goto label_3962cc;
    }
    ctx->pc = 0x3962C4u;
    {
        const bool branch_taken_0x3962c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3962C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962C4u;
        // 0x3962c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962c4) {
            ctx->pc = 0x3962D4u;
            goto label_3962d4;
        }
    }
    ctx->pc = 0x3962CCu;
label_3962cc:
    // 0x3962cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3962ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3962d0:
    // 0x3962d0: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x3962d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3962d4:
    // 0x3962d4: 0xc117104  jal         func_45C410
label_3962d8:
    if (ctx->pc == 0x3962D8u) {
        ctx->pc = 0x3962D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962D4u;
        // 0x3962d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962DCu;
        goto label_3962dc;
    }
    ctx->pc = 0x3962D4u;
    SET_GPR_U32(ctx, 31, 0x3962DCu);
    ctx->pc = 0x3962D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3962D4u;
    // 0x3962d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3962D4u, 0x3962DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3962DCu;
label_3962dc:
    // 0x3962dc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3962e0:
    if (ctx->pc == 0x3962E0u) {
        ctx->pc = 0x3962E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962DCu;
        // 0x3962e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962E4u;
        goto label_3962e4;
    }
    ctx->pc = 0x3962DCu;
    {
        const bool branch_taken_0x3962dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3962E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962DCu;
        // 0x3962e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962dc) {
            ctx->pc = 0x396300u;
            goto label_396300;
        }
    }
    ctx->pc = 0x3962E4u;
label_3962e4:
    // 0x3962e4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3962e8:
    if (ctx->pc == 0x3962E8u) {
        ctx->pc = 0x3962E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962E4u;
        // 0x3962e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962ECu;
        goto label_3962ec;
    }
    ctx->pc = 0x3962E4u;
    {
        const bool branch_taken_0x3962e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3962E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962E4u;
        // 0x3962e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962e4) {
            ctx->pc = 0x3962F4u;
            goto label_3962f4;
        }
    }
    ctx->pc = 0x3962ECu;
label_3962ec:
    // 0x3962ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3962ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3962f0:
    // 0x3962f0: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x3962f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3962f4:
    // 0x3962f4: 0xc117104  jal         func_45C410
label_3962f8:
    if (ctx->pc == 0x3962F8u) {
        ctx->pc = 0x3962F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962F4u;
        // 0x3962f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962FCu;
        goto label_3962fc;
    }
    ctx->pc = 0x3962F4u;
    SET_GPR_U32(ctx, 31, 0x3962FCu);
    ctx->pc = 0x3962F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3962F4u;
    // 0x3962f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3962F4u, 0x3962FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3962FCu;
label_3962fc:
    // 0x3962fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3962fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396300:
    // 0x396300: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x396300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396304:
    // 0x396304: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x396304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396308:
    // 0x396308: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x396308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39630c:
    // 0x39630c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39630cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396310:
    // 0x396310: 0x3e00008  jr          $ra
label_396314:
    if (ctx->pc == 0x396314u) {
        ctx->pc = 0x396314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396310u;
        // 0x396314: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396318u;
        goto label_396318;
    }
    ctx->pc = 0x396310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396310u;
        // 0x396314: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396318u;
label_396318:
    // 0x396318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x396318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39631c:
    // 0x39631c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39631cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_396320:
    // 0x396320: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396324:
    // 0x396324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396328:
    // 0x396328: 0x8f8528c0  lw          $a1, 0x28C0($gp)
    ctx->pc = 0x396328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10432)));
label_39632c:
    // 0x39632c: 0xc1eb932  jal         func_7AE4C8
label_396330:
    if (ctx->pc == 0x396330u) {
        ctx->pc = 0x396330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39632Cu;
        // 0x396330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396334u;
        goto label_396334;
    }
    ctx->pc = 0x39632Cu;
    SET_GPR_U32(ctx, 31, 0x396334u);
    ctx->pc = 0x396330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39632Cu;
    // 0x396330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39632Cu, 0x396334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396334u;
label_396334:
    // 0x396334: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_396338:
    if (ctx->pc == 0x396338u) {
        ctx->pc = 0x396338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396334u;
        // 0x396338: 0x8f8528d8  lw          $a1, 0x28D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39633Cu;
        goto label_39633c;
    }
    ctx->pc = 0x396334u;
    {
        const bool branch_taken_0x396334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396334u;
        // 0x396338: 0x8f8528d8  lw          $a1, 0x28D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396334) {
            ctx->pc = 0x39634Cu;
            goto label_39634c;
        }
    }
    ctx->pc = 0x39633Cu;
label_39633c:
    // 0x39633c: 0xc1eb932  jal         func_7AE4C8
label_396340:
    if (ctx->pc == 0x396340u) {
        ctx->pc = 0x396340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39633Cu;
        // 0x396340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396344u;
        goto label_396344;
    }
    ctx->pc = 0x39633Cu;
    SET_GPR_U32(ctx, 31, 0x396344u);
    ctx->pc = 0x396340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39633Cu;
    // 0x396340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39633Cu, 0x396344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396344u;
label_396344:
    // 0x396344: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_396348:
    if (ctx->pc == 0x396348u) {
        ctx->pc = 0x396348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396344u;
        // 0x396348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39634Cu;
        goto label_39634c;
    }
    ctx->pc = 0x396344u;
    {
        const bool branch_taken_0x396344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x396348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396344u;
        // 0x396348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396344) {
            ctx->pc = 0x396350u;
            goto label_396350;
        }
    }
    ctx->pc = 0x39634Cu;
label_39634c:
    // 0x39634c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x39634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_396350:
    // 0x396350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x396350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396354:
    // 0x396354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396358:
    // 0x396358: 0x3e00008  jr          $ra
label_39635c:
    if (ctx->pc == 0x39635Cu) {
        ctx->pc = 0x39635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396358u;
        // 0x39635c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396360u;
        goto label_396360;
    }
    ctx->pc = 0x396358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396358u;
        // 0x39635c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396360u;
label_396360:
    // 0x396360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x396360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_396364:
    // 0x396364: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x396364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_396368:
    // 0x396368: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_39636c:
    // 0x39636c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39636cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396370:
    // 0x396370: 0x8f852848  lw          $a1, 0x2848($gp)
    ctx->pc = 0x396370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10312)));
label_396374:
    // 0x396374: 0xc1eb932  jal         func_7AE4C8
label_396378:
    if (ctx->pc == 0x396378u) {
        ctx->pc = 0x396378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396374u;
        // 0x396378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39637Cu;
        goto label_39637c;
    }
    ctx->pc = 0x396374u;
    SET_GPR_U32(ctx, 31, 0x39637Cu);
    ctx->pc = 0x396378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396374u;
    // 0x396378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x396374u, 0x39637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39637Cu;
label_39637c:
    // 0x39637c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_396380:
    if (ctx->pc == 0x396380u) {
        ctx->pc = 0x396380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39637Cu;
        // 0x396380: 0x8f85284c  lw          $a1, 0x284C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396384u;
        goto label_396384;
    }
    ctx->pc = 0x39637Cu;
    {
        const bool branch_taken_0x39637c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39637Cu;
        // 0x396380: 0x8f85284c  lw          $a1, 0x284C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39637c) {
            ctx->pc = 0x396394u;
            goto label_396394;
        }
    }
    ctx->pc = 0x396384u;
label_396384:
    // 0x396384: 0xc1eb932  jal         func_7AE4C8
label_396388:
    if (ctx->pc == 0x396388u) {
        ctx->pc = 0x396388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396384u;
        // 0x396388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39638Cu;
        goto label_39638c;
    }
    ctx->pc = 0x396384u;
    SET_GPR_U32(ctx, 31, 0x39638Cu);
    ctx->pc = 0x396388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396384u;
    // 0x396388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x396384u, 0x39638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39638Cu;
label_39638c:
    // 0x39638c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_396390:
    if (ctx->pc == 0x396390u) {
        ctx->pc = 0x396390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39638Cu;
        // 0x396390: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396394u;
        goto label_396394;
    }
    ctx->pc = 0x39638Cu;
    {
        const bool branch_taken_0x39638c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x396390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39638Cu;
        // 0x396390: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39638c) {
            ctx->pc = 0x396398u;
            goto label_396398;
        }
    }
    ctx->pc = 0x396394u;
label_396394:
    // 0x396394: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x396394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_396398:
    // 0x396398: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x396398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39639c:
    // 0x39639c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39639cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3963a0:
    // 0x3963a0: 0x3e00008  jr          $ra
label_3963a4:
    if (ctx->pc == 0x3963A4u) {
        ctx->pc = 0x3963A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963A0u;
        // 0x3963a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3963A8u;
        goto label_3963a8;
    }
    ctx->pc = 0x3963A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3963A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963A0u;
        // 0x3963a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3963A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3963A8u;
label_3963a8:
    // 0x3963a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3963a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3963ac:
    // 0x3963ac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3963acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3963b0:
    // 0x3963b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3963b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3963b4:
    // 0x3963b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3963b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3963b8:
    // 0x3963b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3963b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3963bc:
    // 0x3963bc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3963bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3963c0:
    // 0x3963c0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3963c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3963c4:
    // 0x3963c4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3963c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3963c8:
    // 0x3963c8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3963c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3963cc:
    // 0x3963cc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3963ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3963d0:
    // 0x3963d0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3963d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3963d4:
    // 0x3963d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3963d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3963d8:
    // 0x3963d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3963d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3963dc:
    // 0x3963dc: 0xc0df54c  jal         func_37D530
label_3963e0:
    if (ctx->pc == 0x3963E0u) {
        ctx->pc = 0x3963E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963DCu;
        // 0x3963e0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3963E4u;
        goto label_3963e4;
    }
    ctx->pc = 0x3963DCu;
    SET_GPR_U32(ctx, 31, 0x3963E4u);
    ctx->pc = 0x3963E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3963DCu;
    // 0x3963e0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3963DCu, 0x3963E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3963E4u;
label_3963e4:
    // 0x3963e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3963e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3963e8:
    // 0x3963e8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3963e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3963ec:
    // 0x3963ec: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3963ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3963f0:
    // 0x3963f0: 0xa0f809  jalr        $a1
label_3963f4:
    if (ctx->pc == 0x3963F4u) {
        ctx->pc = 0x3963F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963F0u;
        // 0x3963f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3963F8u;
        goto label_3963f8;
    }
    ctx->pc = 0x3963F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3963F8u);
        ctx->pc = 0x3963F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963F0u;
        // 0x3963f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3963F0u, 0x3963F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3963F8u;
label_3963f8:
    // 0x3963f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3963f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3963fc:
    // 0x3963fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3963fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396400:
    // 0x396400: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_396404:
    // 0x396404: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x396404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396408:
    // 0x396408: 0xc0f809  jalr        $a2
label_39640c:
    if (ctx->pc == 0x39640Cu) {
        ctx->pc = 0x39640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396408u;
        // 0x39640c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396410u;
        goto label_396410;
    }
    ctx->pc = 0x396408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396410u);
        ctx->pc = 0x39640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396408u;
        // 0x39640c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396408u, 0x396410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396410u;
label_396410:
    // 0x396410: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x396410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396414:
    // 0x396414: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_396418:
    if (ctx->pc == 0x396418u) {
        ctx->pc = 0x396418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396414u;
        // 0x396418: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39641Cu;
        goto label_39641c;
    }
    ctx->pc = 0x396414u;
    {
        const bool branch_taken_0x396414 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x396418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396414u;
        // 0x396418: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396414) {
            ctx->pc = 0x39645Cu;
            goto label_39645c;
        }
    }
    ctx->pc = 0x39641Cu;
label_39641c:
    // 0x39641c: 0x8e320028  lw          $s2, 0x28($s1)
    ctx->pc = 0x39641cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_396420:
    // 0x396420: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x396420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_396424:
    // 0x396424: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_396428:
    if (ctx->pc == 0x396428u) {
        ctx->pc = 0x396428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396424u;
        // 0x396428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39642Cu;
        goto label_39642c;
    }
    ctx->pc = 0x396424u;
    {
        const bool branch_taken_0x396424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396424u;
        // 0x396428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396424) {
            ctx->pc = 0x39645Cu;
            goto label_39645c;
        }
    }
    ctx->pc = 0x39642Cu;
label_39642c:
    // 0x39642c: 0xc0e05dc  jal         func_381770
label_396430:
    if (ctx->pc == 0x396430u) {
        ctx->pc = 0x396430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39642Cu;
        // 0x396430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396434u;
        goto label_396434;
    }
    ctx->pc = 0x39642Cu;
    SET_GPR_U32(ctx, 31, 0x396434u);
    ctx->pc = 0x396430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39642Cu;
    // 0x396430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381770u, 0x39642Cu, 0x396434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396434u;
label_396434:
    // 0x396434: 0x5455fffa  bnel        $v0, $s5, . + 4 + (-0x6 << 2)
label_396438:
    if (ctx->pc == 0x396438u) {
        ctx->pc = 0x396438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396434u;
        // 0x396438: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39643Cu;
        goto label_39643c;
    }
    ctx->pc = 0x396434u;
    {
        const bool branch_taken_0x396434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x396434) {
            ctx->pc = 0x396438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396434u;
            // 0x396438: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_396420;
        }
    }
    ctx->pc = 0x39643Cu;
label_39643c:
    // 0x39643c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39643cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_396440:
    // 0x396440: 0xc0e05e4  jal         func_381790
label_396444:
    if (ctx->pc == 0x396444u) {
        ctx->pc = 0x396444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396440u;
        // 0x396444: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396448u;
        goto label_396448;
    }
    ctx->pc = 0x396440u;
    SET_GPR_U32(ctx, 31, 0x396448u);
    ctx->pc = 0x396444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396440u;
    // 0x396444: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381790u, 0x396440u, 0x396448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396448u;
label_396448:
    // 0x396448: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x396448u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39644c:
    // 0x39644c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39644cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396450:
    // 0x396450: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x396450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_396454:
    // 0x396454: 0xc117104  jal         func_45C410
label_396458:
    if (ctx->pc == 0x396458u) {
        ctx->pc = 0x396458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396454u;
        // 0x396458: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39645Cu;
        goto label_39645c;
    }
    ctx->pc = 0x396454u;
    SET_GPR_U32(ctx, 31, 0x39645Cu);
    ctx->pc = 0x396458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396454u;
    // 0x396458: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x396454u, 0x39645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39645Cu;
label_39645c:
    // 0x39645c: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_396460:
    if (ctx->pc == 0x396460u) {
        ctx->pc = 0x396460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39645Cu;
        // 0x396460: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396464u;
        goto label_396464;
    }
    ctx->pc = 0x39645Cu;
    {
        const bool branch_taken_0x39645c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x396460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39645Cu;
        // 0x396460: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39645c) {
            ctx->pc = 0x396480u;
            goto label_396480;
        }
    }
    ctx->pc = 0x396464u;
label_396464:
    // 0x396464: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x396464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_396468:
    // 0x396468: 0x24c60bb8  addiu       $a2, $a2, 0xBB8
    ctx->pc = 0x396468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
label_39646c:
    // 0x39646c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x39646cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_396470:
    // 0x396470: 0xc1170f4  jal         func_45C3D0
label_396474:
    if (ctx->pc == 0x396474u) {
        ctx->pc = 0x396474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396470u;
        // 0x396474: 0x2665ffff  addiu       $a1, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396478u;
        goto label_396478;
    }
    ctx->pc = 0x396470u;
    SET_GPR_U32(ctx, 31, 0x396478u);
    ctx->pc = 0x396474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396470u;
    // 0x396474: 0x2665ffff  addiu       $a1, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x396470u, 0x396478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396478u;
label_396478:
    // 0x396478: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x396478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_39647c:
    // 0x39647c: 0xa060ffff  sb          $zero, -0x1($v1)
    ctx->pc = 0x39647cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_396480:
    // 0x396480: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x396480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_396484:
    // 0x396484: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x396484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_396488:
    // 0x396488: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x396488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39648c:
    // 0x39648c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x39648cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396490:
    // 0x396490: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x396490u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396494:
    // 0x396494: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x396494u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396498:
    // 0x396498: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x396498u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39649c:
    // 0x39649c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39649cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3964a0:
    // 0x3964a0: 0x3e00008  jr          $ra
label_3964a4:
    if (ctx->pc == 0x3964A4u) {
        ctx->pc = 0x3964A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964A0u;
        // 0x3964a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3964A8u;
        goto label_3964a8;
    }
    ctx->pc = 0x3964A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3964A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964A0u;
        // 0x3964a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3964A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3964A8u;
label_3964a8:
    // 0x3964a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3964a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3964ac:
    // 0x3964ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3964acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3964b0:
    // 0x3964b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3964b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3964b4:
    // 0x3964b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3964b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3964b8:
    // 0x3964b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3964b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3964bc:
    // 0x3964bc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3964bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3964c0:
    // 0x3964c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3964c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3964c4:
    // 0x3964c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3964c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3964c8:
    // 0x3964c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3964c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3964cc:
    // 0x3964cc: 0xc0df54c  jal         func_37D530
label_3964d0:
    if (ctx->pc == 0x3964D0u) {
        ctx->pc = 0x3964D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964CCu;
        // 0x3964d0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3964D4u;
        goto label_3964d4;
    }
    ctx->pc = 0x3964CCu;
    SET_GPR_U32(ctx, 31, 0x3964D4u);
    ctx->pc = 0x3964D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3964CCu;
    // 0x3964d0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3964CCu, 0x3964D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3964D4u;
label_3964d4:
    // 0x3964d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3964d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3964d8:
    // 0x3964d8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3964d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3964dc:
    // 0x3964dc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3964dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3964e0:
    // 0x3964e0: 0xa0f809  jalr        $a1
label_3964e4:
    if (ctx->pc == 0x3964E4u) {
        ctx->pc = 0x3964E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964E0u;
        // 0x3964e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3964E8u;
        goto label_3964e8;
    }
    ctx->pc = 0x3964E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3964E8u);
        ctx->pc = 0x3964E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964E0u;
        // 0x3964e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3964E0u, 0x3964E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3964E8u;
label_3964e8:
    // 0x3964e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3964e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3964ec:
    // 0x3964ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3964ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3964f0:
    // 0x3964f0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3964f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3964f4:
    // 0x3964f4: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3964f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3964f8:
    // 0x3964f8: 0xc0f809  jalr        $a2
label_3964fc:
    if (ctx->pc == 0x3964FCu) {
        ctx->pc = 0x3964FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964F8u;
        // 0x3964fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396500u;
        goto label_396500;
    }
    ctx->pc = 0x3964F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396500u);
        ctx->pc = 0x3964FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964F8u;
        // 0x3964fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3964F8u, 0x396500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396500u;
label_396500:
    // 0x396500: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_396504:
    if (ctx->pc == 0x396504u) {
        ctx->pc = 0x396504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396500u;
        // 0x396504: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396508u;
        goto label_396508;
    }
    ctx->pc = 0x396500u;
    {
        const bool branch_taken_0x396500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396500u;
        // 0x396504: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396500) {
            ctx->pc = 0x396520u;
            goto label_396520;
        }
    }
    ctx->pc = 0x396508u;
label_396508:
    // 0x396508: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x396508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39650c:
    // 0x39650c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x39650cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_396510:
    // 0x396510: 0xc0e06a6  jal         func_381A98
label_396514:
    if (ctx->pc == 0x396514u) {
        ctx->pc = 0x396514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396510u;
        // 0x396514: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396518u;
        goto label_396518;
    }
    ctx->pc = 0x396510u;
    SET_GPR_U32(ctx, 31, 0x396518u);
    ctx->pc = 0x396514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396510u;
    // 0x396514: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381A98u, 0x396510u, 0x396518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396518u;
label_396518:
    // 0x396518: 0x10000006  b           . + 4 + (0x6 << 2)
label_39651c:
    if (ctx->pc == 0x39651Cu) {
        ctx->pc = 0x39651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396518u;
        // 0x39651c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396520u;
        goto label_396520;
    }
    ctx->pc = 0x396518u;
    {
        const bool branch_taken_0x396518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396518u;
        // 0x39651c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396518) {
            ctx->pc = 0x396534u;
            goto label_396534;
        }
    }
    ctx->pc = 0x396520u;
label_396520:
    // 0x396520: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_396524:
    // 0x396524: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x396524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_396528:
    // 0x396528: 0xc117104  jal         func_45C410
label_39652c:
    if (ctx->pc == 0x39652Cu) {
        ctx->pc = 0x39652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396528u;
        // 0x39652c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396530u;
        goto label_396530;
    }
    ctx->pc = 0x396528u;
    SET_GPR_U32(ctx, 31, 0x396530u);
    ctx->pc = 0x39652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396528u;
    // 0x39652c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x396528u, 0x396530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396530u;
label_396530:
    // 0x396530: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x396530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396534:
    // 0x396534: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x396534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396538:
    // 0x396538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x396538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39653c:
    // 0x39653c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x39653cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396540:
    // 0x396540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396544:
    // 0x396544: 0x3e00008  jr          $ra
label_396548:
    if (ctx->pc == 0x396548u) {
        ctx->pc = 0x396548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396544u;
        // 0x396548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39654Cu;
        goto label_39654c;
    }
    ctx->pc = 0x396544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396544u;
        // 0x396548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39654Cu;
label_39654c:
    // 0x39654c: 0x0  nop
    ctx->pc = 0x39654cu;
    // NOP
label_396550:
    // 0x396550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x396550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_396554:
    // 0x396554: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x396554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_396558:
    // 0x396558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39655c:
    // 0x39655c: 0xc0df54c  jal         func_37D530
label_396560:
    if (ctx->pc == 0x396560u) {
        ctx->pc = 0x396560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39655Cu;
        // 0x396560: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396564u;
        goto label_396564;
    }
    ctx->pc = 0x39655Cu;
    SET_GPR_U32(ctx, 31, 0x396564u);
    ctx->pc = 0x396560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39655Cu;
    // 0x396560: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x39655Cu, 0x396564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396564u;
label_396564:
    // 0x396564: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396568:
    // 0x396568: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39656c:
    // 0x39656c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39656cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396570:
    // 0x396570: 0xa0f809  jalr        $a1
label_396574:
    if (ctx->pc == 0x396574u) {
        ctx->pc = 0x396574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396570u;
        // 0x396574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396578u;
        goto label_396578;
    }
    ctx->pc = 0x396570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396578u);
        ctx->pc = 0x396574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396570u;
        // 0x396574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396570u, 0x396578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396578u;
label_396578:
    // 0x396578: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x396578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39657c:
    // 0x39657c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39657cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396580:
    // 0x396580: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x396580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_396584:
    // 0x396584: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x396584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_396588:
    // 0x396588: 0xc0f809  jalr        $a2
label_39658c:
    if (ctx->pc == 0x39658Cu) {
        ctx->pc = 0x39658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396588u;
        // 0x39658c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396590u;
        goto label_396590;
    }
    ctx->pc = 0x396588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396590u);
        ctx->pc = 0x39658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396588u;
        // 0x39658c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396588u, 0x396590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396590u;
label_396590:
    // 0x396590: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_396594:
    if (ctx->pc == 0x396594u) {
        ctx->pc = 0x396594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396590u;
        // 0x396594: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396598u;
        goto label_396598;
    }
    ctx->pc = 0x396590u;
    {
        const bool branch_taken_0x396590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x396590) {
            ctx->pc = 0x396594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396590u;
            // 0x396594: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3965B0u;
            goto label_3965b0;
        }
    }
    ctx->pc = 0x396598u;
label_396598:
    // 0x396598: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x396598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_39659c:
    // 0x39659c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3965a0:
    if (ctx->pc == 0x3965A0u) {
        ctx->pc = 0x3965A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39659Cu;
        // 0x3965a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3965A4u;
        goto label_3965a4;
    }
    ctx->pc = 0x39659Cu;
    {
        const bool branch_taken_0x39659c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3965A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39659Cu;
        // 0x3965a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39659c) {
            ctx->pc = 0x3965B8u;
            goto label_3965b8;
        }
    }
    ctx->pc = 0x3965A4u;
label_3965a4:
    // 0x3965a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3965a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3965a8:
    // 0x3965a8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3965ac:
    if (ctx->pc == 0x3965ACu) {
        ctx->pc = 0x3965ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965A8u;
        // 0x3965ac: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3965B0u;
        goto label_3965b0;
    }
    ctx->pc = 0x3965A8u;
    {
        const bool branch_taken_0x3965a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3965ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965A8u;
        // 0x3965ac: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3965a8) {
            ctx->pc = 0x3965B8u;
            goto label_3965b8;
        }
    }
    ctx->pc = 0x3965B0u;
label_3965b0:
    // 0x3965b0: 0x24420708  addiu       $v0, $v0, 0x708
    ctx->pc = 0x3965b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3965b4:
    // 0x3965b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3965b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3965b8:
    // 0x3965b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3965b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3965bc:
    // 0x3965bc: 0x3e00008  jr          $ra
label_3965c0:
    if (ctx->pc == 0x3965C0u) {
        ctx->pc = 0x3965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965BCu;
        // 0x3965c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3965C4u;
        goto label_3965c4;
    }
    ctx->pc = 0x3965BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965BCu;
        // 0x3965c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3965BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3965C4u;
label_3965c4:
    // 0x3965c4: 0x0  nop
    ctx->pc = 0x3965c4u;
    // NOP
}
