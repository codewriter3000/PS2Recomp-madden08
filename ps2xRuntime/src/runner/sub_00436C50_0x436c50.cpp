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

// Function: sub_00436C50
// Address: 0x436c50 - 0x437960
void sub_00436C50_0x436c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00436C50_0x436c50");
#endif

    switch (ctx->pc) {
        case 0x436c50u: goto label_436c50;
        case 0x436c54u: goto label_436c54;
        case 0x436c58u: goto label_436c58;
        case 0x436c5cu: goto label_436c5c;
        case 0x436c60u: goto label_436c60;
        case 0x436c64u: goto label_436c64;
        case 0x436c68u: goto label_436c68;
        case 0x436c6cu: goto label_436c6c;
        case 0x436c70u: goto label_436c70;
        case 0x436c74u: goto label_436c74;
        case 0x436c78u: goto label_436c78;
        case 0x436c7cu: goto label_436c7c;
        case 0x436c80u: goto label_436c80;
        case 0x436c84u: goto label_436c84;
        case 0x436c88u: goto label_436c88;
        case 0x436c8cu: goto label_436c8c;
        case 0x436c90u: goto label_436c90;
        case 0x436c94u: goto label_436c94;
        case 0x436c98u: goto label_436c98;
        case 0x436c9cu: goto label_436c9c;
        case 0x436ca0u: goto label_436ca0;
        case 0x436ca4u: goto label_436ca4;
        case 0x436ca8u: goto label_436ca8;
        case 0x436cacu: goto label_436cac;
        case 0x436cb0u: goto label_436cb0;
        case 0x436cb4u: goto label_436cb4;
        case 0x436cb8u: goto label_436cb8;
        case 0x436cbcu: goto label_436cbc;
        case 0x436cc0u: goto label_436cc0;
        case 0x436cc4u: goto label_436cc4;
        case 0x436cc8u: goto label_436cc8;
        case 0x436cccu: goto label_436ccc;
        case 0x436cd0u: goto label_436cd0;
        case 0x436cd4u: goto label_436cd4;
        case 0x436cd8u: goto label_436cd8;
        case 0x436cdcu: goto label_436cdc;
        case 0x436ce0u: goto label_436ce0;
        case 0x436ce4u: goto label_436ce4;
        case 0x436ce8u: goto label_436ce8;
        case 0x436cecu: goto label_436cec;
        case 0x436cf0u: goto label_436cf0;
        case 0x436cf4u: goto label_436cf4;
        case 0x436cf8u: goto label_436cf8;
        case 0x436cfcu: goto label_436cfc;
        case 0x436d00u: goto label_436d00;
        case 0x436d04u: goto label_436d04;
        case 0x436d08u: goto label_436d08;
        case 0x436d0cu: goto label_436d0c;
        case 0x436d10u: goto label_436d10;
        case 0x436d14u: goto label_436d14;
        case 0x436d18u: goto label_436d18;
        case 0x436d1cu: goto label_436d1c;
        case 0x436d20u: goto label_436d20;
        case 0x436d24u: goto label_436d24;
        case 0x436d28u: goto label_436d28;
        case 0x436d2cu: goto label_436d2c;
        case 0x436d30u: goto label_436d30;
        case 0x436d34u: goto label_436d34;
        case 0x436d38u: goto label_436d38;
        case 0x436d3cu: goto label_436d3c;
        case 0x436d40u: goto label_436d40;
        case 0x436d44u: goto label_436d44;
        case 0x436d48u: goto label_436d48;
        case 0x436d4cu: goto label_436d4c;
        case 0x436d50u: goto label_436d50;
        case 0x436d54u: goto label_436d54;
        case 0x436d58u: goto label_436d58;
        case 0x436d5cu: goto label_436d5c;
        case 0x436d60u: goto label_436d60;
        case 0x436d64u: goto label_436d64;
        case 0x436d68u: goto label_436d68;
        case 0x436d6cu: goto label_436d6c;
        case 0x436d70u: goto label_436d70;
        case 0x436d74u: goto label_436d74;
        case 0x436d78u: goto label_436d78;
        case 0x436d7cu: goto label_436d7c;
        case 0x436d80u: goto label_436d80;
        case 0x436d84u: goto label_436d84;
        case 0x436d88u: goto label_436d88;
        case 0x436d8cu: goto label_436d8c;
        case 0x436d90u: goto label_436d90;
        case 0x436d94u: goto label_436d94;
        case 0x436d98u: goto label_436d98;
        case 0x436d9cu: goto label_436d9c;
        case 0x436da0u: goto label_436da0;
        case 0x436da4u: goto label_436da4;
        case 0x436da8u: goto label_436da8;
        case 0x436dacu: goto label_436dac;
        case 0x436db0u: goto label_436db0;
        case 0x436db4u: goto label_436db4;
        case 0x436db8u: goto label_436db8;
        case 0x436dbcu: goto label_436dbc;
        case 0x436dc0u: goto label_436dc0;
        case 0x436dc4u: goto label_436dc4;
        case 0x436dc8u: goto label_436dc8;
        case 0x436dccu: goto label_436dcc;
        case 0x436dd0u: goto label_436dd0;
        case 0x436dd4u: goto label_436dd4;
        case 0x436dd8u: goto label_436dd8;
        case 0x436ddcu: goto label_436ddc;
        case 0x436de0u: goto label_436de0;
        case 0x436de4u: goto label_436de4;
        case 0x436de8u: goto label_436de8;
        case 0x436decu: goto label_436dec;
        case 0x436df0u: goto label_436df0;
        case 0x436df4u: goto label_436df4;
        case 0x436df8u: goto label_436df8;
        case 0x436dfcu: goto label_436dfc;
        case 0x436e00u: goto label_436e00;
        case 0x436e04u: goto label_436e04;
        case 0x436e08u: goto label_436e08;
        case 0x436e0cu: goto label_436e0c;
        case 0x436e10u: goto label_436e10;
        case 0x436e14u: goto label_436e14;
        case 0x436e18u: goto label_436e18;
        case 0x436e1cu: goto label_436e1c;
        case 0x436e20u: goto label_436e20;
        case 0x436e24u: goto label_436e24;
        case 0x436e28u: goto label_436e28;
        case 0x436e2cu: goto label_436e2c;
        case 0x436e30u: goto label_436e30;
        case 0x436e34u: goto label_436e34;
        case 0x436e38u: goto label_436e38;
        case 0x436e3cu: goto label_436e3c;
        case 0x436e40u: goto label_436e40;
        case 0x436e44u: goto label_436e44;
        case 0x436e48u: goto label_436e48;
        case 0x436e4cu: goto label_436e4c;
        case 0x436e50u: goto label_436e50;
        case 0x436e54u: goto label_436e54;
        case 0x436e58u: goto label_436e58;
        case 0x436e5cu: goto label_436e5c;
        case 0x436e60u: goto label_436e60;
        case 0x436e64u: goto label_436e64;
        case 0x436e68u: goto label_436e68;
        case 0x436e6cu: goto label_436e6c;
        case 0x436e70u: goto label_436e70;
        case 0x436e74u: goto label_436e74;
        case 0x436e78u: goto label_436e78;
        case 0x436e7cu: goto label_436e7c;
        case 0x436e80u: goto label_436e80;
        case 0x436e84u: goto label_436e84;
        case 0x436e88u: goto label_436e88;
        case 0x436e8cu: goto label_436e8c;
        case 0x436e90u: goto label_436e90;
        case 0x436e94u: goto label_436e94;
        case 0x436e98u: goto label_436e98;
        case 0x436e9cu: goto label_436e9c;
        case 0x436ea0u: goto label_436ea0;
        case 0x436ea4u: goto label_436ea4;
        case 0x436ea8u: goto label_436ea8;
        case 0x436eacu: goto label_436eac;
        case 0x436eb0u: goto label_436eb0;
        case 0x436eb4u: goto label_436eb4;
        case 0x436eb8u: goto label_436eb8;
        case 0x436ebcu: goto label_436ebc;
        case 0x436ec0u: goto label_436ec0;
        case 0x436ec4u: goto label_436ec4;
        case 0x436ec8u: goto label_436ec8;
        case 0x436eccu: goto label_436ecc;
        case 0x436ed0u: goto label_436ed0;
        case 0x436ed4u: goto label_436ed4;
        case 0x436ed8u: goto label_436ed8;
        case 0x436edcu: goto label_436edc;
        case 0x436ee0u: goto label_436ee0;
        case 0x436ee4u: goto label_436ee4;
        case 0x436ee8u: goto label_436ee8;
        case 0x436eecu: goto label_436eec;
        case 0x436ef0u: goto label_436ef0;
        case 0x436ef4u: goto label_436ef4;
        case 0x436ef8u: goto label_436ef8;
        case 0x436efcu: goto label_436efc;
        case 0x436f00u: goto label_436f00;
        case 0x436f04u: goto label_436f04;
        case 0x436f08u: goto label_436f08;
        case 0x436f0cu: goto label_436f0c;
        case 0x436f10u: goto label_436f10;
        case 0x436f14u: goto label_436f14;
        case 0x436f18u: goto label_436f18;
        case 0x436f1cu: goto label_436f1c;
        case 0x436f20u: goto label_436f20;
        case 0x436f24u: goto label_436f24;
        case 0x436f28u: goto label_436f28;
        case 0x436f2cu: goto label_436f2c;
        case 0x436f30u: goto label_436f30;
        case 0x436f34u: goto label_436f34;
        case 0x436f38u: goto label_436f38;
        case 0x436f3cu: goto label_436f3c;
        case 0x436f40u: goto label_436f40;
        case 0x436f44u: goto label_436f44;
        case 0x436f48u: goto label_436f48;
        case 0x436f4cu: goto label_436f4c;
        case 0x436f50u: goto label_436f50;
        case 0x436f54u: goto label_436f54;
        case 0x436f58u: goto label_436f58;
        case 0x436f5cu: goto label_436f5c;
        case 0x436f60u: goto label_436f60;
        case 0x436f64u: goto label_436f64;
        case 0x436f68u: goto label_436f68;
        case 0x436f6cu: goto label_436f6c;
        case 0x436f70u: goto label_436f70;
        case 0x436f74u: goto label_436f74;
        case 0x436f78u: goto label_436f78;
        case 0x436f7cu: goto label_436f7c;
        case 0x436f80u: goto label_436f80;
        case 0x436f84u: goto label_436f84;
        case 0x436f88u: goto label_436f88;
        case 0x436f8cu: goto label_436f8c;
        case 0x436f90u: goto label_436f90;
        case 0x436f94u: goto label_436f94;
        case 0x436f98u: goto label_436f98;
        case 0x436f9cu: goto label_436f9c;
        case 0x436fa0u: goto label_436fa0;
        case 0x436fa4u: goto label_436fa4;
        case 0x436fa8u: goto label_436fa8;
        case 0x436facu: goto label_436fac;
        case 0x436fb0u: goto label_436fb0;
        case 0x436fb4u: goto label_436fb4;
        case 0x436fb8u: goto label_436fb8;
        case 0x436fbcu: goto label_436fbc;
        case 0x436fc0u: goto label_436fc0;
        case 0x436fc4u: goto label_436fc4;
        case 0x436fc8u: goto label_436fc8;
        case 0x436fccu: goto label_436fcc;
        case 0x436fd0u: goto label_436fd0;
        case 0x436fd4u: goto label_436fd4;
        case 0x436fd8u: goto label_436fd8;
        case 0x436fdcu: goto label_436fdc;
        case 0x436fe0u: goto label_436fe0;
        case 0x436fe4u: goto label_436fe4;
        case 0x436fe8u: goto label_436fe8;
        case 0x436fecu: goto label_436fec;
        case 0x436ff0u: goto label_436ff0;
        case 0x436ff4u: goto label_436ff4;
        case 0x436ff8u: goto label_436ff8;
        case 0x436ffcu: goto label_436ffc;
        case 0x437000u: goto label_437000;
        case 0x437004u: goto label_437004;
        case 0x437008u: goto label_437008;
        case 0x43700cu: goto label_43700c;
        case 0x437010u: goto label_437010;
        case 0x437014u: goto label_437014;
        case 0x437018u: goto label_437018;
        case 0x43701cu: goto label_43701c;
        case 0x437020u: goto label_437020;
        case 0x437024u: goto label_437024;
        case 0x437028u: goto label_437028;
        case 0x43702cu: goto label_43702c;
        case 0x437030u: goto label_437030;
        case 0x437034u: goto label_437034;
        case 0x437038u: goto label_437038;
        case 0x43703cu: goto label_43703c;
        case 0x437040u: goto label_437040;
        case 0x437044u: goto label_437044;
        case 0x437048u: goto label_437048;
        case 0x43704cu: goto label_43704c;
        case 0x437050u: goto label_437050;
        case 0x437054u: goto label_437054;
        case 0x437058u: goto label_437058;
        case 0x43705cu: goto label_43705c;
        case 0x437060u: goto label_437060;
        case 0x437064u: goto label_437064;
        case 0x437068u: goto label_437068;
        case 0x43706cu: goto label_43706c;
        case 0x437070u: goto label_437070;
        case 0x437074u: goto label_437074;
        case 0x437078u: goto label_437078;
        case 0x43707cu: goto label_43707c;
        case 0x437080u: goto label_437080;
        case 0x437084u: goto label_437084;
        case 0x437088u: goto label_437088;
        case 0x43708cu: goto label_43708c;
        case 0x437090u: goto label_437090;
        case 0x437094u: goto label_437094;
        case 0x437098u: goto label_437098;
        case 0x43709cu: goto label_43709c;
        case 0x4370a0u: goto label_4370a0;
        case 0x4370a4u: goto label_4370a4;
        case 0x4370a8u: goto label_4370a8;
        case 0x4370acu: goto label_4370ac;
        case 0x4370b0u: goto label_4370b0;
        case 0x4370b4u: goto label_4370b4;
        case 0x4370b8u: goto label_4370b8;
        case 0x4370bcu: goto label_4370bc;
        case 0x4370c0u: goto label_4370c0;
        case 0x4370c4u: goto label_4370c4;
        case 0x4370c8u: goto label_4370c8;
        case 0x4370ccu: goto label_4370cc;
        case 0x4370d0u: goto label_4370d0;
        case 0x4370d4u: goto label_4370d4;
        case 0x4370d8u: goto label_4370d8;
        case 0x4370dcu: goto label_4370dc;
        case 0x4370e0u: goto label_4370e0;
        case 0x4370e4u: goto label_4370e4;
        case 0x4370e8u: goto label_4370e8;
        case 0x4370ecu: goto label_4370ec;
        case 0x4370f0u: goto label_4370f0;
        case 0x4370f4u: goto label_4370f4;
        case 0x4370f8u: goto label_4370f8;
        case 0x4370fcu: goto label_4370fc;
        case 0x437100u: goto label_437100;
        case 0x437104u: goto label_437104;
        case 0x437108u: goto label_437108;
        case 0x43710cu: goto label_43710c;
        case 0x437110u: goto label_437110;
        case 0x437114u: goto label_437114;
        case 0x437118u: goto label_437118;
        case 0x43711cu: goto label_43711c;
        case 0x437120u: goto label_437120;
        case 0x437124u: goto label_437124;
        case 0x437128u: goto label_437128;
        case 0x43712cu: goto label_43712c;
        case 0x437130u: goto label_437130;
        case 0x437134u: goto label_437134;
        case 0x437138u: goto label_437138;
        case 0x43713cu: goto label_43713c;
        case 0x437140u: goto label_437140;
        case 0x437144u: goto label_437144;
        case 0x437148u: goto label_437148;
        case 0x43714cu: goto label_43714c;
        case 0x437150u: goto label_437150;
        case 0x437154u: goto label_437154;
        case 0x437158u: goto label_437158;
        case 0x43715cu: goto label_43715c;
        case 0x437160u: goto label_437160;
        case 0x437164u: goto label_437164;
        case 0x437168u: goto label_437168;
        case 0x43716cu: goto label_43716c;
        case 0x437170u: goto label_437170;
        case 0x437174u: goto label_437174;
        case 0x437178u: goto label_437178;
        case 0x43717cu: goto label_43717c;
        case 0x437180u: goto label_437180;
        case 0x437184u: goto label_437184;
        case 0x437188u: goto label_437188;
        case 0x43718cu: goto label_43718c;
        case 0x437190u: goto label_437190;
        case 0x437194u: goto label_437194;
        case 0x437198u: goto label_437198;
        case 0x43719cu: goto label_43719c;
        case 0x4371a0u: goto label_4371a0;
        case 0x4371a4u: goto label_4371a4;
        case 0x4371a8u: goto label_4371a8;
        case 0x4371acu: goto label_4371ac;
        case 0x4371b0u: goto label_4371b0;
        case 0x4371b4u: goto label_4371b4;
        case 0x4371b8u: goto label_4371b8;
        case 0x4371bcu: goto label_4371bc;
        case 0x4371c0u: goto label_4371c0;
        case 0x4371c4u: goto label_4371c4;
        case 0x4371c8u: goto label_4371c8;
        case 0x4371ccu: goto label_4371cc;
        case 0x4371d0u: goto label_4371d0;
        case 0x4371d4u: goto label_4371d4;
        case 0x4371d8u: goto label_4371d8;
        case 0x4371dcu: goto label_4371dc;
        case 0x4371e0u: goto label_4371e0;
        case 0x4371e4u: goto label_4371e4;
        case 0x4371e8u: goto label_4371e8;
        case 0x4371ecu: goto label_4371ec;
        case 0x4371f0u: goto label_4371f0;
        case 0x4371f4u: goto label_4371f4;
        case 0x4371f8u: goto label_4371f8;
        case 0x4371fcu: goto label_4371fc;
        case 0x437200u: goto label_437200;
        case 0x437204u: goto label_437204;
        case 0x437208u: goto label_437208;
        case 0x43720cu: goto label_43720c;
        case 0x437210u: goto label_437210;
        case 0x437214u: goto label_437214;
        case 0x437218u: goto label_437218;
        case 0x43721cu: goto label_43721c;
        case 0x437220u: goto label_437220;
        case 0x437224u: goto label_437224;
        case 0x437228u: goto label_437228;
        case 0x43722cu: goto label_43722c;
        case 0x437230u: goto label_437230;
        case 0x437234u: goto label_437234;
        case 0x437238u: goto label_437238;
        case 0x43723cu: goto label_43723c;
        case 0x437240u: goto label_437240;
        case 0x437244u: goto label_437244;
        case 0x437248u: goto label_437248;
        case 0x43724cu: goto label_43724c;
        case 0x437250u: goto label_437250;
        case 0x437254u: goto label_437254;
        case 0x437258u: goto label_437258;
        case 0x43725cu: goto label_43725c;
        case 0x437260u: goto label_437260;
        case 0x437264u: goto label_437264;
        case 0x437268u: goto label_437268;
        case 0x43726cu: goto label_43726c;
        case 0x437270u: goto label_437270;
        case 0x437274u: goto label_437274;
        case 0x437278u: goto label_437278;
        case 0x43727cu: goto label_43727c;
        case 0x437280u: goto label_437280;
        case 0x437284u: goto label_437284;
        case 0x437288u: goto label_437288;
        case 0x43728cu: goto label_43728c;
        case 0x437290u: goto label_437290;
        case 0x437294u: goto label_437294;
        case 0x437298u: goto label_437298;
        case 0x43729cu: goto label_43729c;
        case 0x4372a0u: goto label_4372a0;
        case 0x4372a4u: goto label_4372a4;
        case 0x4372a8u: goto label_4372a8;
        case 0x4372acu: goto label_4372ac;
        case 0x4372b0u: goto label_4372b0;
        case 0x4372b4u: goto label_4372b4;
        case 0x4372b8u: goto label_4372b8;
        case 0x4372bcu: goto label_4372bc;
        case 0x4372c0u: goto label_4372c0;
        case 0x4372c4u: goto label_4372c4;
        case 0x4372c8u: goto label_4372c8;
        case 0x4372ccu: goto label_4372cc;
        case 0x4372d0u: goto label_4372d0;
        case 0x4372d4u: goto label_4372d4;
        case 0x4372d8u: goto label_4372d8;
        case 0x4372dcu: goto label_4372dc;
        case 0x4372e0u: goto label_4372e0;
        case 0x4372e4u: goto label_4372e4;
        case 0x4372e8u: goto label_4372e8;
        case 0x4372ecu: goto label_4372ec;
        case 0x4372f0u: goto label_4372f0;
        case 0x4372f4u: goto label_4372f4;
        case 0x4372f8u: goto label_4372f8;
        case 0x4372fcu: goto label_4372fc;
        case 0x437300u: goto label_437300;
        case 0x437304u: goto label_437304;
        case 0x437308u: goto label_437308;
        case 0x43730cu: goto label_43730c;
        case 0x437310u: goto label_437310;
        case 0x437314u: goto label_437314;
        case 0x437318u: goto label_437318;
        case 0x43731cu: goto label_43731c;
        case 0x437320u: goto label_437320;
        case 0x437324u: goto label_437324;
        case 0x437328u: goto label_437328;
        case 0x43732cu: goto label_43732c;
        case 0x437330u: goto label_437330;
        case 0x437334u: goto label_437334;
        case 0x437338u: goto label_437338;
        case 0x43733cu: goto label_43733c;
        case 0x437340u: goto label_437340;
        case 0x437344u: goto label_437344;
        case 0x437348u: goto label_437348;
        case 0x43734cu: goto label_43734c;
        case 0x437350u: goto label_437350;
        case 0x437354u: goto label_437354;
        case 0x437358u: goto label_437358;
        case 0x43735cu: goto label_43735c;
        case 0x437360u: goto label_437360;
        case 0x437364u: goto label_437364;
        case 0x437368u: goto label_437368;
        case 0x43736cu: goto label_43736c;
        case 0x437370u: goto label_437370;
        case 0x437374u: goto label_437374;
        case 0x437378u: goto label_437378;
        case 0x43737cu: goto label_43737c;
        case 0x437380u: goto label_437380;
        case 0x437384u: goto label_437384;
        case 0x437388u: goto label_437388;
        case 0x43738cu: goto label_43738c;
        case 0x437390u: goto label_437390;
        case 0x437394u: goto label_437394;
        case 0x437398u: goto label_437398;
        case 0x43739cu: goto label_43739c;
        case 0x4373a0u: goto label_4373a0;
        case 0x4373a4u: goto label_4373a4;
        case 0x4373a8u: goto label_4373a8;
        case 0x4373acu: goto label_4373ac;
        case 0x4373b0u: goto label_4373b0;
        case 0x4373b4u: goto label_4373b4;
        case 0x4373b8u: goto label_4373b8;
        case 0x4373bcu: goto label_4373bc;
        case 0x4373c0u: goto label_4373c0;
        case 0x4373c4u: goto label_4373c4;
        case 0x4373c8u: goto label_4373c8;
        case 0x4373ccu: goto label_4373cc;
        case 0x4373d0u: goto label_4373d0;
        case 0x4373d4u: goto label_4373d4;
        case 0x4373d8u: goto label_4373d8;
        case 0x4373dcu: goto label_4373dc;
        case 0x4373e0u: goto label_4373e0;
        case 0x4373e4u: goto label_4373e4;
        case 0x4373e8u: goto label_4373e8;
        case 0x4373ecu: goto label_4373ec;
        case 0x4373f0u: goto label_4373f0;
        case 0x4373f4u: goto label_4373f4;
        case 0x4373f8u: goto label_4373f8;
        case 0x4373fcu: goto label_4373fc;
        case 0x437400u: goto label_437400;
        case 0x437404u: goto label_437404;
        case 0x437408u: goto label_437408;
        case 0x43740cu: goto label_43740c;
        case 0x437410u: goto label_437410;
        case 0x437414u: goto label_437414;
        case 0x437418u: goto label_437418;
        case 0x43741cu: goto label_43741c;
        case 0x437420u: goto label_437420;
        case 0x437424u: goto label_437424;
        case 0x437428u: goto label_437428;
        case 0x43742cu: goto label_43742c;
        case 0x437430u: goto label_437430;
        case 0x437434u: goto label_437434;
        case 0x437438u: goto label_437438;
        case 0x43743cu: goto label_43743c;
        case 0x437440u: goto label_437440;
        case 0x437444u: goto label_437444;
        case 0x437448u: goto label_437448;
        case 0x43744cu: goto label_43744c;
        case 0x437450u: goto label_437450;
        case 0x437454u: goto label_437454;
        case 0x437458u: goto label_437458;
        case 0x43745cu: goto label_43745c;
        case 0x437460u: goto label_437460;
        case 0x437464u: goto label_437464;
        case 0x437468u: goto label_437468;
        case 0x43746cu: goto label_43746c;
        case 0x437470u: goto label_437470;
        case 0x437474u: goto label_437474;
        case 0x437478u: goto label_437478;
        case 0x43747cu: goto label_43747c;
        case 0x437480u: goto label_437480;
        case 0x437484u: goto label_437484;
        case 0x437488u: goto label_437488;
        case 0x43748cu: goto label_43748c;
        case 0x437490u: goto label_437490;
        case 0x437494u: goto label_437494;
        case 0x437498u: goto label_437498;
        case 0x43749cu: goto label_43749c;
        case 0x4374a0u: goto label_4374a0;
        case 0x4374a4u: goto label_4374a4;
        case 0x4374a8u: goto label_4374a8;
        case 0x4374acu: goto label_4374ac;
        case 0x4374b0u: goto label_4374b0;
        case 0x4374b4u: goto label_4374b4;
        case 0x4374b8u: goto label_4374b8;
        case 0x4374bcu: goto label_4374bc;
        case 0x4374c0u: goto label_4374c0;
        case 0x4374c4u: goto label_4374c4;
        case 0x4374c8u: goto label_4374c8;
        case 0x4374ccu: goto label_4374cc;
        case 0x4374d0u: goto label_4374d0;
        case 0x4374d4u: goto label_4374d4;
        case 0x4374d8u: goto label_4374d8;
        case 0x4374dcu: goto label_4374dc;
        case 0x4374e0u: goto label_4374e0;
        case 0x4374e4u: goto label_4374e4;
        case 0x4374e8u: goto label_4374e8;
        case 0x4374ecu: goto label_4374ec;
        case 0x4374f0u: goto label_4374f0;
        case 0x4374f4u: goto label_4374f4;
        case 0x4374f8u: goto label_4374f8;
        case 0x4374fcu: goto label_4374fc;
        case 0x437500u: goto label_437500;
        case 0x437504u: goto label_437504;
        case 0x437508u: goto label_437508;
        case 0x43750cu: goto label_43750c;
        case 0x437510u: goto label_437510;
        case 0x437514u: goto label_437514;
        case 0x437518u: goto label_437518;
        case 0x43751cu: goto label_43751c;
        case 0x437520u: goto label_437520;
        case 0x437524u: goto label_437524;
        case 0x437528u: goto label_437528;
        case 0x43752cu: goto label_43752c;
        case 0x437530u: goto label_437530;
        case 0x437534u: goto label_437534;
        case 0x437538u: goto label_437538;
        case 0x43753cu: goto label_43753c;
        case 0x437540u: goto label_437540;
        case 0x437544u: goto label_437544;
        case 0x437548u: goto label_437548;
        case 0x43754cu: goto label_43754c;
        case 0x437550u: goto label_437550;
        case 0x437554u: goto label_437554;
        case 0x437558u: goto label_437558;
        case 0x43755cu: goto label_43755c;
        case 0x437560u: goto label_437560;
        case 0x437564u: goto label_437564;
        case 0x437568u: goto label_437568;
        case 0x43756cu: goto label_43756c;
        case 0x437570u: goto label_437570;
        case 0x437574u: goto label_437574;
        case 0x437578u: goto label_437578;
        case 0x43757cu: goto label_43757c;
        case 0x437580u: goto label_437580;
        case 0x437584u: goto label_437584;
        case 0x437588u: goto label_437588;
        case 0x43758cu: goto label_43758c;
        case 0x437590u: goto label_437590;
        case 0x437594u: goto label_437594;
        case 0x437598u: goto label_437598;
        case 0x43759cu: goto label_43759c;
        case 0x4375a0u: goto label_4375a0;
        case 0x4375a4u: goto label_4375a4;
        case 0x4375a8u: goto label_4375a8;
        case 0x4375acu: goto label_4375ac;
        case 0x4375b0u: goto label_4375b0;
        case 0x4375b4u: goto label_4375b4;
        case 0x4375b8u: goto label_4375b8;
        case 0x4375bcu: goto label_4375bc;
        case 0x4375c0u: goto label_4375c0;
        case 0x4375c4u: goto label_4375c4;
        case 0x4375c8u: goto label_4375c8;
        case 0x4375ccu: goto label_4375cc;
        case 0x4375d0u: goto label_4375d0;
        case 0x4375d4u: goto label_4375d4;
        case 0x4375d8u: goto label_4375d8;
        case 0x4375dcu: goto label_4375dc;
        case 0x4375e0u: goto label_4375e0;
        case 0x4375e4u: goto label_4375e4;
        case 0x4375e8u: goto label_4375e8;
        case 0x4375ecu: goto label_4375ec;
        case 0x4375f0u: goto label_4375f0;
        case 0x4375f4u: goto label_4375f4;
        case 0x4375f8u: goto label_4375f8;
        case 0x4375fcu: goto label_4375fc;
        case 0x437600u: goto label_437600;
        case 0x437604u: goto label_437604;
        case 0x437608u: goto label_437608;
        case 0x43760cu: goto label_43760c;
        case 0x437610u: goto label_437610;
        case 0x437614u: goto label_437614;
        case 0x437618u: goto label_437618;
        case 0x43761cu: goto label_43761c;
        case 0x437620u: goto label_437620;
        case 0x437624u: goto label_437624;
        case 0x437628u: goto label_437628;
        case 0x43762cu: goto label_43762c;
        case 0x437630u: goto label_437630;
        case 0x437634u: goto label_437634;
        case 0x437638u: goto label_437638;
        case 0x43763cu: goto label_43763c;
        case 0x437640u: goto label_437640;
        case 0x437644u: goto label_437644;
        case 0x437648u: goto label_437648;
        case 0x43764cu: goto label_43764c;
        case 0x437650u: goto label_437650;
        case 0x437654u: goto label_437654;
        case 0x437658u: goto label_437658;
        case 0x43765cu: goto label_43765c;
        case 0x437660u: goto label_437660;
        case 0x437664u: goto label_437664;
        case 0x437668u: goto label_437668;
        case 0x43766cu: goto label_43766c;
        case 0x437670u: goto label_437670;
        case 0x437674u: goto label_437674;
        case 0x437678u: goto label_437678;
        case 0x43767cu: goto label_43767c;
        case 0x437680u: goto label_437680;
        case 0x437684u: goto label_437684;
        case 0x437688u: goto label_437688;
        case 0x43768cu: goto label_43768c;
        case 0x437690u: goto label_437690;
        case 0x437694u: goto label_437694;
        case 0x437698u: goto label_437698;
        case 0x43769cu: goto label_43769c;
        case 0x4376a0u: goto label_4376a0;
        case 0x4376a4u: goto label_4376a4;
        case 0x4376a8u: goto label_4376a8;
        case 0x4376acu: goto label_4376ac;
        case 0x4376b0u: goto label_4376b0;
        case 0x4376b4u: goto label_4376b4;
        case 0x4376b8u: goto label_4376b8;
        case 0x4376bcu: goto label_4376bc;
        case 0x4376c0u: goto label_4376c0;
        case 0x4376c4u: goto label_4376c4;
        case 0x4376c8u: goto label_4376c8;
        case 0x4376ccu: goto label_4376cc;
        case 0x4376d0u: goto label_4376d0;
        case 0x4376d4u: goto label_4376d4;
        case 0x4376d8u: goto label_4376d8;
        case 0x4376dcu: goto label_4376dc;
        case 0x4376e0u: goto label_4376e0;
        case 0x4376e4u: goto label_4376e4;
        case 0x4376e8u: goto label_4376e8;
        case 0x4376ecu: goto label_4376ec;
        case 0x4376f0u: goto label_4376f0;
        case 0x4376f4u: goto label_4376f4;
        case 0x4376f8u: goto label_4376f8;
        case 0x4376fcu: goto label_4376fc;
        case 0x437700u: goto label_437700;
        case 0x437704u: goto label_437704;
        case 0x437708u: goto label_437708;
        case 0x43770cu: goto label_43770c;
        case 0x437710u: goto label_437710;
        case 0x437714u: goto label_437714;
        case 0x437718u: goto label_437718;
        case 0x43771cu: goto label_43771c;
        case 0x437720u: goto label_437720;
        case 0x437724u: goto label_437724;
        case 0x437728u: goto label_437728;
        case 0x43772cu: goto label_43772c;
        case 0x437730u: goto label_437730;
        case 0x437734u: goto label_437734;
        case 0x437738u: goto label_437738;
        case 0x43773cu: goto label_43773c;
        case 0x437740u: goto label_437740;
        case 0x437744u: goto label_437744;
        case 0x437748u: goto label_437748;
        case 0x43774cu: goto label_43774c;
        case 0x437750u: goto label_437750;
        case 0x437754u: goto label_437754;
        case 0x437758u: goto label_437758;
        case 0x43775cu: goto label_43775c;
        case 0x437760u: goto label_437760;
        case 0x437764u: goto label_437764;
        case 0x437768u: goto label_437768;
        case 0x43776cu: goto label_43776c;
        case 0x437770u: goto label_437770;
        case 0x437774u: goto label_437774;
        case 0x437778u: goto label_437778;
        case 0x43777cu: goto label_43777c;
        case 0x437780u: goto label_437780;
        case 0x437784u: goto label_437784;
        case 0x437788u: goto label_437788;
        case 0x43778cu: goto label_43778c;
        case 0x437790u: goto label_437790;
        case 0x437794u: goto label_437794;
        case 0x437798u: goto label_437798;
        case 0x43779cu: goto label_43779c;
        case 0x4377a0u: goto label_4377a0;
        case 0x4377a4u: goto label_4377a4;
        case 0x4377a8u: goto label_4377a8;
        case 0x4377acu: goto label_4377ac;
        case 0x4377b0u: goto label_4377b0;
        case 0x4377b4u: goto label_4377b4;
        case 0x4377b8u: goto label_4377b8;
        case 0x4377bcu: goto label_4377bc;
        case 0x4377c0u: goto label_4377c0;
        case 0x4377c4u: goto label_4377c4;
        case 0x4377c8u: goto label_4377c8;
        case 0x4377ccu: goto label_4377cc;
        case 0x4377d0u: goto label_4377d0;
        case 0x4377d4u: goto label_4377d4;
        case 0x4377d8u: goto label_4377d8;
        case 0x4377dcu: goto label_4377dc;
        case 0x4377e0u: goto label_4377e0;
        case 0x4377e4u: goto label_4377e4;
        case 0x4377e8u: goto label_4377e8;
        case 0x4377ecu: goto label_4377ec;
        case 0x4377f0u: goto label_4377f0;
        case 0x4377f4u: goto label_4377f4;
        case 0x4377f8u: goto label_4377f8;
        case 0x4377fcu: goto label_4377fc;
        case 0x437800u: goto label_437800;
        case 0x437804u: goto label_437804;
        case 0x437808u: goto label_437808;
        case 0x43780cu: goto label_43780c;
        case 0x437810u: goto label_437810;
        case 0x437814u: goto label_437814;
        case 0x437818u: goto label_437818;
        case 0x43781cu: goto label_43781c;
        case 0x437820u: goto label_437820;
        case 0x437824u: goto label_437824;
        case 0x437828u: goto label_437828;
        case 0x43782cu: goto label_43782c;
        case 0x437830u: goto label_437830;
        case 0x437834u: goto label_437834;
        case 0x437838u: goto label_437838;
        case 0x43783cu: goto label_43783c;
        case 0x437840u: goto label_437840;
        case 0x437844u: goto label_437844;
        case 0x437848u: goto label_437848;
        case 0x43784cu: goto label_43784c;
        case 0x437850u: goto label_437850;
        case 0x437854u: goto label_437854;
        case 0x437858u: goto label_437858;
        case 0x43785cu: goto label_43785c;
        case 0x437860u: goto label_437860;
        case 0x437864u: goto label_437864;
        case 0x437868u: goto label_437868;
        case 0x43786cu: goto label_43786c;
        case 0x437870u: goto label_437870;
        case 0x437874u: goto label_437874;
        case 0x437878u: goto label_437878;
        case 0x43787cu: goto label_43787c;
        case 0x437880u: goto label_437880;
        case 0x437884u: goto label_437884;
        case 0x437888u: goto label_437888;
        case 0x43788cu: goto label_43788c;
        case 0x437890u: goto label_437890;
        case 0x437894u: goto label_437894;
        case 0x437898u: goto label_437898;
        case 0x43789cu: goto label_43789c;
        case 0x4378a0u: goto label_4378a0;
        case 0x4378a4u: goto label_4378a4;
        case 0x4378a8u: goto label_4378a8;
        case 0x4378acu: goto label_4378ac;
        case 0x4378b0u: goto label_4378b0;
        case 0x4378b4u: goto label_4378b4;
        case 0x4378b8u: goto label_4378b8;
        case 0x4378bcu: goto label_4378bc;
        case 0x4378c0u: goto label_4378c0;
        case 0x4378c4u: goto label_4378c4;
        case 0x4378c8u: goto label_4378c8;
        case 0x4378ccu: goto label_4378cc;
        case 0x4378d0u: goto label_4378d0;
        case 0x4378d4u: goto label_4378d4;
        case 0x4378d8u: goto label_4378d8;
        case 0x4378dcu: goto label_4378dc;
        case 0x4378e0u: goto label_4378e0;
        case 0x4378e4u: goto label_4378e4;
        case 0x4378e8u: goto label_4378e8;
        case 0x4378ecu: goto label_4378ec;
        case 0x4378f0u: goto label_4378f0;
        case 0x4378f4u: goto label_4378f4;
        case 0x4378f8u: goto label_4378f8;
        case 0x4378fcu: goto label_4378fc;
        case 0x437900u: goto label_437900;
        case 0x437904u: goto label_437904;
        case 0x437908u: goto label_437908;
        case 0x43790cu: goto label_43790c;
        case 0x437910u: goto label_437910;
        case 0x437914u: goto label_437914;
        case 0x437918u: goto label_437918;
        case 0x43791cu: goto label_43791c;
        case 0x437920u: goto label_437920;
        case 0x437924u: goto label_437924;
        case 0x437928u: goto label_437928;
        case 0x43792cu: goto label_43792c;
        case 0x437930u: goto label_437930;
        case 0x437934u: goto label_437934;
        case 0x437938u: goto label_437938;
        case 0x43793cu: goto label_43793c;
        case 0x437940u: goto label_437940;
        case 0x437944u: goto label_437944;
        case 0x437948u: goto label_437948;
        case 0x43794cu: goto label_43794c;
        case 0x437950u: goto label_437950;
        case 0x437954u: goto label_437954;
        case 0x437958u: goto label_437958;
        case 0x43795cu: goto label_43795c;
        default: break;
    }

    ctx->pc = 0x436c50u;

label_436c50:
    // 0x436c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_436c54:
    // 0x436c54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x436c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_436c58:
    // 0x436c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x436c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_436c5c:
    // 0x436c5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x436c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_436c60:
    // 0x436c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_436c64:
    // 0x436c64: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x436c64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_436c68:
    // 0x436c68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_436c6c:
    // 0x436c6c: 0x0  nop
    ctx->pc = 0x436c6cu;
    // NOP
label_436c70:
    // 0x436c70: 0xc10dafe  jal         func_436BF8
label_436c74:
    if (ctx->pc == 0x436C74u) {
        ctx->pc = 0x436C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436C70u;
        // 0x436c74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436C78u;
        goto label_436c78;
    }
    ctx->pc = 0x436C70u;
    SET_GPR_U32(ctx, 31, 0x436C78u);
    ctx->pc = 0x436C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436C70u;
    // 0x436c74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436BF8u, 0x436C70u, 0x436C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436C78u;
label_436c78:
    // 0x436c78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x436c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_436c7c:
    // 0x436c7c: 0x0  nop
    ctx->pc = 0x436c7cu;
    // NOP
label_436c80:
    // 0x436c80: 0x0  nop
    ctx->pc = 0x436c80u;
    // NOP
label_436c84:
    // 0x436c84: 0x1200fffa  beqz        $s0, . + 4 + (-0x6 << 2)
label_436c88:
    if (ctx->pc == 0x436C88u) {
        ctx->pc = 0x436C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436C84u;
        // 0x436c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436C8Cu;
        goto label_436c8c;
    }
    ctx->pc = 0x436C84u;
    {
        const bool branch_taken_0x436c84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x436C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436C84u;
        // 0x436c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436c84) {
            ctx->pc = 0x436C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_436c70;
        }
    }
    ctx->pc = 0x436C8Cu;
label_436c8c:
    // 0x436c8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x436c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_436c90:
    // 0x436c90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x436c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_436c94:
    // 0x436c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_436c98:
    // 0x436c98: 0x3e00008  jr          $ra
label_436c9c:
    if (ctx->pc == 0x436C9Cu) {
        ctx->pc = 0x436C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436C98u;
        // 0x436c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CA0u;
        goto label_436ca0;
    }
    ctx->pc = 0x436C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436C98u;
        // 0x436c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436CA0u;
label_436ca0:
    // 0x436ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_436ca4:
    // 0x436ca4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x436ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_436ca8:
    // 0x436ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_436cac:
    // 0x436cac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x436cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_436cb0:
    // 0x436cb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x436cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_436cb4:
    // 0x436cb4: 0xc1059ca  jal         func_416728
label_436cb8:
    if (ctx->pc == 0x436CB8u) {
        ctx->pc = 0x436CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CB4u;
        // 0x436cb8: 0x96110016  lhu         $s1, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CBCu;
        goto label_436cbc;
    }
    ctx->pc = 0x436CB4u;
    SET_GPR_U32(ctx, 31, 0x436CBCu);
    ctx->pc = 0x436CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436CB4u;
    // 0x436cb8: 0x96110016  lhu         $s1, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x436CB4u, 0x436CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436CBCu;
label_436cbc:
    // 0x436cbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x436cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_436cc0:
    // 0x436cc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x436cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_436cc4:
    // 0x436cc4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_436cc8:
    if (ctx->pc == 0x436CC8u) {
        ctx->pc = 0x436CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CC4u;
        // 0x436cc8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CCCu;
        goto label_436ccc;
    }
    ctx->pc = 0x436CC4u;
    {
        const bool branch_taken_0x436cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CC4u;
        // 0x436cc8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cc4) {
            ctx->pc = 0x436D18u;
            goto label_436d18;
        }
    }
    ctx->pc = 0x436CCCu;
label_436ccc:
    // 0x436ccc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_436cd0:
    if (ctx->pc == 0x436CD0u) {
        ctx->pc = 0x436CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CCCu;
        // 0x436cd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CD4u;
        goto label_436cd4;
    }
    ctx->pc = 0x436CCCu;
    {
        const bool branch_taken_0x436ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CCCu;
        // 0x436cd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436ccc) {
            ctx->pc = 0x436CE4u;
            goto label_436ce4;
        }
    }
    ctx->pc = 0x436CD4u;
label_436cd4:
    // 0x436cd4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_436cd8:
    if (ctx->pc == 0x436CD8u) {
        ctx->pc = 0x436CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CD4u;
        // 0x436cd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CDCu;
        goto label_436cdc;
    }
    ctx->pc = 0x436CD4u;
    {
        const bool branch_taken_0x436cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CD4u;
        // 0x436cd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cd4) {
            ctx->pc = 0x436CFCu;
            goto label_436cfc;
        }
    }
    ctx->pc = 0x436CDCu;
label_436cdc:
    // 0x436cdc: 0x1000002b  b           . + 4 + (0x2B << 2)
label_436ce0:
    if (ctx->pc == 0x436CE0u) {
        ctx->pc = 0x436CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CDCu;
        // 0x436ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CE4u;
        goto label_436ce4;
    }
    ctx->pc = 0x436CDCu;
    {
        const bool branch_taken_0x436cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CDCu;
        // 0x436ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cdc) {
            ctx->pc = 0x436D8Cu;
            goto label_436d8c;
        }
    }
    ctx->pc = 0x436CE4u;
label_436ce4:
    // 0x436ce4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_436ce8:
    if (ctx->pc == 0x436CE8u) {
        ctx->pc = 0x436CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CE4u;
        // 0x436ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CECu;
        goto label_436cec;
    }
    ctx->pc = 0x436CE4u;
    {
        const bool branch_taken_0x436ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CE4u;
        // 0x436ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436ce4) {
            ctx->pc = 0x436D34u;
            goto label_436d34;
        }
    }
    ctx->pc = 0x436CECu;
label_436cec:
    // 0x436cec: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
label_436cf0:
    if (ctx->pc == 0x436CF0u) {
        ctx->pc = 0x436CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CECu;
        // 0x436cf0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CF4u;
        goto label_436cf4;
    }
    ctx->pc = 0x436CECu;
    {
        const bool branch_taken_0x436cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CECu;
        // 0x436cf0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cec) {
            ctx->pc = 0x436D60u;
            goto label_436d60;
        }
    }
    ctx->pc = 0x436CF4u;
label_436cf4:
    // 0x436cf4: 0x10000025  b           . + 4 + (0x25 << 2)
label_436cf8:
    if (ctx->pc == 0x436CF8u) {
        ctx->pc = 0x436CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CF4u;
        // 0x436cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436CFCu;
        goto label_436cfc;
    }
    ctx->pc = 0x436CF4u;
    {
        const bool branch_taken_0x436cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CF4u;
        // 0x436cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cf4) {
            ctx->pc = 0x436D8Cu;
            goto label_436d8c;
        }
    }
    ctx->pc = 0x436CFCu;
label_436cfc:
    // 0x436cfc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_436d00:
    // 0x436d00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_436d04:
    // 0x436d04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436d08:
    // 0x436d08: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
label_436d0c:
    // 0x436d0c: 0x24428f70  addiu       $v0, $v0, -0x7090
    ctx->pc = 0x436d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938480));
label_436d10:
    // 0x436d10: 0x10000019  b           . + 4 + (0x19 << 2)
label_436d14:
    if (ctx->pc == 0x436D14u) {
        ctx->pc = 0x436D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D10u;
        // 0x436d14: 0x24638f00  addiu       $v1, $v1, -0x7100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436D18u;
        goto label_436d18;
    }
    ctx->pc = 0x436D10u;
    {
        const bool branch_taken_0x436d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D10u;
        // 0x436d14: 0x24638f00  addiu       $v1, $v1, -0x7100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d10) {
            ctx->pc = 0x436D78u;
            goto label_436d78;
        }
    }
    ctx->pc = 0x436D18u;
label_436d18:
    // 0x436d18: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_436d1c:
    // 0x436d1c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_436d20:
    // 0x436d20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436d24:
    // 0x436d24: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
label_436d28:
    // 0x436d28: 0x244293c8  addiu       $v0, $v0, -0x6C38
    ctx->pc = 0x436d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939592));
label_436d2c:
    // 0x436d2c: 0x10000012  b           . + 4 + (0x12 << 2)
label_436d30:
    if (ctx->pc == 0x436D30u) {
        ctx->pc = 0x436D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D2Cu;
        // 0x436d30: 0x24639358  addiu       $v1, $v1, -0x6CA8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436D34u;
        goto label_436d34;
    }
    ctx->pc = 0x436D2Cu;
    {
        const bool branch_taken_0x436d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D2Cu;
        // 0x436d30: 0x24639358  addiu       $v1, $v1, -0x6CA8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d2c) {
            ctx->pc = 0x436D78u;
            goto label_436d78;
        }
    }
    ctx->pc = 0x436D34u;
label_436d34:
    // 0x436d34: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_436d38:
    // 0x436d38: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_436d3c:
    // 0x436d3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436d40:
    // 0x436d40: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
label_436d44:
    // 0x436d44: 0x244297e8  addiu       $v0, $v0, -0x6818
    ctx->pc = 0x436d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940648));
label_436d48:
    // 0x436d48: 0x246397c0  addiu       $v1, $v1, -0x6840
    ctx->pc = 0x436d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940608));
label_436d4c:
    // 0x436d4c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x436d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_436d50:
    // 0x436d50: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x436d50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_436d54:
    // 0x436d54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x436d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_436d58:
    // 0x436d58: 0x1000000f  b           . + 4 + (0xF << 2)
label_436d5c:
    if (ctx->pc == 0x436D5Cu) {
        ctx->pc = 0x436D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D58u;
        // 0x436d5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436D60u;
        goto label_436d60;
    }
    ctx->pc = 0x436D58u;
    {
        const bool branch_taken_0x436d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D58u;
        // 0x436d5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d58) {
            ctx->pc = 0x436D98u;
            goto label_436d98;
        }
    }
    ctx->pc = 0x436D60u;
label_436d60:
    // 0x436d60: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_436d64:
    // 0x436d64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_436d68:
    // 0x436d68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436d6c:
    // 0x436d6c: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
label_436d70:
    // 0x436d70: 0x24429d08  addiu       $v0, $v0, -0x62F8
    ctx->pc = 0x436d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941960));
label_436d74:
    // 0x436d74: 0x24639c98  addiu       $v1, $v1, -0x6368
    ctx->pc = 0x436d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941848));
label_436d78:
    // 0x436d78: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x436d78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_436d7c:
    // 0x436d7c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x436d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_436d80:
    // 0x436d80: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x436d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_436d84:
    // 0x436d84: 0x10000004  b           . + 4 + (0x4 << 2)
label_436d88:
    if (ctx->pc == 0x436D88u) {
        ctx->pc = 0x436D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D84u;
        // 0x436d88: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436D8Cu;
        goto label_436d8c;
    }
    ctx->pc = 0x436D84u;
    {
        const bool branch_taken_0x436d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D84u;
        // 0x436d88: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d84) {
            ctx->pc = 0x436D98u;
            goto label_436d98;
        }
    }
    ctx->pc = 0x436D8Cu;
label_436d8c:
    // 0x436d8c: 0x24439d68  addiu       $v1, $v0, -0x6298
    ctx->pc = 0x436d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942056));
label_436d90:
    // 0x436d90: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x436d90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_436d94:
    // 0x436d94: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x436d94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_436d98:
    // 0x436d98: 0x24479d68  addiu       $a3, $v0, -0x6298
    ctx->pc = 0x436d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942056));
label_436d9c:
    // 0x436d9c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x436d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_436da0:
    // 0x436da0: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
label_436da4:
    if (ctx->pc == 0x436DA4u) {
        ctx->pc = 0x436DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436DA0u;
        // 0x436da4: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436DA8u;
        goto label_436da8;
    }
    ctx->pc = 0x436DA0u;
    {
        const bool branch_taken_0x436da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x436da0) {
            ctx->pc = 0x436DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x436DA0u;
            // 0x436da4: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x436E3Cu;
            goto label_436e3c;
        }
    }
    ctx->pc = 0x436DA8u;
label_436da8:
    // 0x436da8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x436da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_436dac:
    // 0x436dac: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_436db0:
    if (ctx->pc == 0x436DB0u) {
        ctx->pc = 0x436DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436DACu;
        // 0x436db0: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x436DB4u;
        goto label_436db4;
    }
    ctx->pc = 0x436DACu;
    {
        const bool branch_taken_0x436dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436DACu;
        // 0x436db0: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x436dac) {
            ctx->pc = 0x436E38u;
            goto label_436e38;
        }
    }
    ctx->pc = 0x436DB4u;
label_436db4:
    // 0x436db4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_436db8:
    if (ctx->pc == 0x436DB8u) {
        ctx->pc = 0x436DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436DB4u;
        // 0x436db8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436DBCu;
        goto label_436dbc;
    }
    ctx->pc = 0x436DB4u;
    {
        const bool branch_taken_0x436db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436DB4u;
        // 0x436db8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436db4) {
            ctx->pc = 0x436E38u;
            goto label_436e38;
        }
    }
    ctx->pc = 0x436DBCu;
label_436dbc:
    // 0x436dbc: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x436dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_436dc0:
    // 0x436dc0: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x436dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_436dc4:
    // 0x436dc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x436dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_436dc8:
    // 0x436dc8: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x436dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
label_436dcc:
    // 0x436dcc: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x436dccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_436dd0:
    // 0x436dd0: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x436dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_436dd4:
    // 0x436dd4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x436dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_436dd8:
    // 0x436dd8: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x436dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_436ddc:
    // 0x436ddc: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x436ddcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_436de0:
    // 0x436de0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x436de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_436de4:
    // 0x436de4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x436de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_436de8:
    // 0x436de8: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x436de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_436dec:
    // 0x436dec: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x436decu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_436df0:
    // 0x436df0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x436df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_436df4:
    // 0x436df4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x436df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_436df8:
    // 0x436df8: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x436df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_436dfc:
    // 0x436dfc: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x436dfcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_436e00:
    // 0x436e00: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x436e00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_436e04:
    // 0x436e04: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x436e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_436e08:
    // 0x436e08: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x436e08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_436e0c:
    // 0x436e0c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x436e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_436e10:
    // 0x436e10: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x436e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_436e14:
    // 0x436e14: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x436e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_436e18:
    // 0x436e18: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x436e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_436e1c:
    // 0x436e1c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x436e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_436e20:
    // 0x436e20: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x436e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
label_436e24:
    // 0x436e24: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x436e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_436e28:
    // 0x436e28: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x436e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
label_436e2c:
    // 0x436e2c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x436e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_436e30:
    // 0x436e30: 0x10000013  b           . + 4 + (0x13 << 2)
label_436e34:
    if (ctx->pc == 0x436E34u) {
        ctx->pc = 0x436E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436E30u;
        // 0x436e34: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436E38u;
        goto label_436e38;
    }
    ctx->pc = 0x436E30u;
    {
        const bool branch_taken_0x436e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436E30u;
        // 0x436e34: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436e30) {
            ctx->pc = 0x436E80u;
            goto label_436e80;
        }
    }
    ctx->pc = 0x436E38u;
label_436e38:
    // 0x436e38: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x436e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_436e3c:
    // 0x436e3c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x436e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_436e40:
    // 0x436e40: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x436e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_436e44:
    // 0x436e44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x436e44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_436e48:
    // 0x436e48: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x436e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_436e4c:
    // 0x436e4c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_436e50:
    // 0x436e50: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x436e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_436e54:
    // 0x436e54: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x436e54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_436e58:
    // 0x436e58: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x436e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_436e5c:
    // 0x436e5c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x436e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_436e60:
    // 0x436e60: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x436e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_436e64:
    // 0x436e64: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x436e64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_436e68:
    // 0x436e68: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x436e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_436e6c:
    // 0x436e6c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x436e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_436e70:
    // 0x436e70: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x436e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_436e74:
    // 0x436e74: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x436e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_436e78:
    // 0x436e78: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x436e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_436e7c:
    // 0x436e7c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x436e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_436e80:
    // 0x436e80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x436e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_436e84:
    // 0x436e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x436e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_436e88:
    // 0x436e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_436e8c:
    // 0x436e8c: 0x3e00008  jr          $ra
label_436e90:
    if (ctx->pc == 0x436E90u) {
        ctx->pc = 0x436E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436E8Cu;
        // 0x436e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436E94u;
        goto label_436e94;
    }
    ctx->pc = 0x436E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436E8Cu;
        // 0x436e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436E94u;
label_436e94:
    // 0x436e94: 0x0  nop
    ctx->pc = 0x436e94u;
    // NOP
label_436e98:
    // 0x436e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x436e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_436e9c:
    // 0x436e9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436ea0:
    // 0x436ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_436ea4:
    // 0x436ea4: 0x24459d68  addiu       $a1, $v0, -0x6298
    ctx->pc = 0x436ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942056));
label_436ea8:
    // 0x436ea8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x436ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_436eac:
    // 0x436eac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_436eb0:
    if (ctx->pc == 0x436EB0u) {
        ctx->pc = 0x436EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436EACu;
        // 0x436eb0: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436EB4u;
        goto label_436eb4;
    }
    ctx->pc = 0x436EACu;
    {
        const bool branch_taken_0x436eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436EACu;
        // 0x436eb0: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436eac) {
            ctx->pc = 0x436EE8u;
            goto label_436ee8;
        }
    }
    ctx->pc = 0x436EB4u;
label_436eb4:
    // 0x436eb4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x436eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_436eb8:
    // 0x436eb8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x436eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_436ebc:
    // 0x436ebc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x436ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_436ec0:
    // 0x436ec0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x436ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_436ec4:
    // 0x436ec4: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x436ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_436ec8:
    // 0x436ec8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x436ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_436ecc:
    // 0x436ecc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x436eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_436ed0:
    // 0x436ed0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x436ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_436ed4:
    // 0x436ed4: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x436ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
label_436ed8:
    // 0x436ed8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x436ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_436edc:
    // 0x436edc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_436ee0:
    // 0x436ee0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x436ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_436ee4:
    // 0x436ee4: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x436ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_436ee8:
    // 0x436ee8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x436ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_436eec:
    // 0x436eec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_436ef0:
    if (ctx->pc == 0x436EF0u) {
        ctx->pc = 0x436EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436EECu;
        // 0x436ef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436EF4u;
        goto label_436ef4;
    }
    ctx->pc = 0x436EECu;
    {
        const bool branch_taken_0x436eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x436EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436EECu;
        // 0x436ef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436eec) {
            ctx->pc = 0x436F00u;
            goto label_436f00;
        }
    }
    ctx->pc = 0x436EF4u;
label_436ef4:
    // 0x436ef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x436ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_436ef8:
    // 0x436ef8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x436ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_436efc:
    // 0x436efc: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x436efcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
label_436f00:
    // 0x436f00: 0xc10de58  jal         func_437960
label_436f04:
    if (ctx->pc == 0x436F04u) {
        ctx->pc = 0x436F08u;
        goto label_436f08;
    }
    ctx->pc = 0x436F00u;
    SET_GPR_U32(ctx, 31, 0x436F08u);
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x436F00u, 0x436F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436F08u;
label_436f08:
    // 0x436f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_436f0c:
    // 0x436f0c: 0x3e00008  jr          $ra
label_436f10:
    if (ctx->pc == 0x436F10u) {
        ctx->pc = 0x436F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F0Cu;
        // 0x436f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F14u;
        goto label_436f14;
    }
    ctx->pc = 0x436F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F0Cu;
        // 0x436f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436F14u;
label_436f14:
    // 0x436f14: 0x0  nop
    ctx->pc = 0x436f14u;
    // NOP
label_436f18:
    // 0x436f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x436f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_436f1c:
    // 0x436f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_436f20:
    // 0x436f20: 0xc1301a2  jal         func_4C0688
label_436f24:
    if (ctx->pc == 0x436F24u) {
        ctx->pc = 0x436F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F20u;
        // 0x436f24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F28u;
        goto label_436f28;
    }
    ctx->pc = 0x436F20u;
    SET_GPR_U32(ctx, 31, 0x436F28u);
    ctx->pc = 0x436F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436F20u;
    // 0x436f24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x436F20u, 0x436F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436F28u;
label_436f28:
    // 0x436f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_436f2c:
    // 0x436f2c: 0x3e00008  jr          $ra
label_436f30:
    if (ctx->pc == 0x436F30u) {
        ctx->pc = 0x436F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F2Cu;
        // 0x436f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F34u;
        goto label_436f34;
    }
    ctx->pc = 0x436F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F2Cu;
        // 0x436f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436F34u;
label_436f34:
    // 0x436f34: 0x0  nop
    ctx->pc = 0x436f34u;
    // NOP
label_436f38:
    // 0x436f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x436f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_436f3c:
    // 0x436f3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x436f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_436f40:
    // 0x436f40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x436f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_436f44:
    // 0x436f44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x436f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_436f48:
    // 0x436f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_436f4c:
    // 0x436f4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x436f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_436f50:
    // 0x436f50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x436f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_436f54:
    // 0x436f54: 0xc1059ca  jal         func_416728
label_436f58:
    if (ctx->pc == 0x436F58u) {
        ctx->pc = 0x436F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F54u;
        // 0x436f58: 0x96120016  lhu         $s2, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F5Cu;
        goto label_436f5c;
    }
    ctx->pc = 0x436F54u;
    SET_GPR_U32(ctx, 31, 0x436F5Cu);
    ctx->pc = 0x436F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436F54u;
    // 0x436f58: 0x96120016  lhu         $s2, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x436F54u, 0x436F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436F5Cu;
label_436f5c:
    // 0x436f5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x436f5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_436f60:
    // 0x436f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x436f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_436f64:
    // 0x436f64: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_436f68:
    if (ctx->pc == 0x436F68u) {
        ctx->pc = 0x436F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F64u;
        // 0x436f68: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F6Cu;
        goto label_436f6c;
    }
    ctx->pc = 0x436F64u;
    {
        const bool branch_taken_0x436f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F64u;
        // 0x436f68: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f64) {
            ctx->pc = 0x436FA4u;
            goto label_436fa4;
        }
    }
    ctx->pc = 0x436F6Cu;
label_436f6c:
    // 0x436f6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_436f70:
    if (ctx->pc == 0x436F70u) {
        ctx->pc = 0x436F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F6Cu;
        // 0x436f70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F74u;
        goto label_436f74;
    }
    ctx->pc = 0x436F6Cu;
    {
        const bool branch_taken_0x436f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F6Cu;
        // 0x436f70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f6c) {
            ctx->pc = 0x436F84u;
            goto label_436f84;
        }
    }
    ctx->pc = 0x436F74u;
label_436f74:
    // 0x436f74: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_436f78:
    if (ctx->pc == 0x436F78u) {
        ctx->pc = 0x436F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F74u;
        // 0x436f78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F7Cu;
        goto label_436f7c;
    }
    ctx->pc = 0x436F74u;
    {
        const bool branch_taken_0x436f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F74u;
        // 0x436f78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f74) {
            ctx->pc = 0x436F9Cu;
            goto label_436f9c;
        }
    }
    ctx->pc = 0x436F7Cu;
label_436f7c:
    // 0x436f7c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_436f80:
    if (ctx->pc == 0x436F80u) {
        ctx->pc = 0x436F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F7Cu;
        // 0x436f80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F84u;
        goto label_436f84;
    }
    ctx->pc = 0x436F7Cu;
    {
        const bool branch_taken_0x436f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F7Cu;
        // 0x436f80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f7c) {
            ctx->pc = 0x436FECu;
            goto label_436fec;
        }
    }
    ctx->pc = 0x436F84u;
label_436f84:
    // 0x436f84: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_436f88:
    if (ctx->pc == 0x436F88u) {
        ctx->pc = 0x436F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F84u;
        // 0x436f88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F8Cu;
        goto label_436f8c;
    }
    ctx->pc = 0x436F84u;
    {
        const bool branch_taken_0x436f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F84u;
        // 0x436f88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f84) {
            ctx->pc = 0x436FACu;
            goto label_436fac;
        }
    }
    ctx->pc = 0x436F8Cu;
label_436f8c:
    // 0x436f8c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_436f90:
    if (ctx->pc == 0x436F90u) {
        ctx->pc = 0x436F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F8Cu;
        // 0x436f90: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F94u;
        goto label_436f94;
    }
    ctx->pc = 0x436F8Cu;
    {
        const bool branch_taken_0x436f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F8Cu;
        // 0x436f90: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f8c) {
            ctx->pc = 0x436FC4u;
            goto label_436fc4;
        }
    }
    ctx->pc = 0x436F94u;
label_436f94:
    // 0x436f94: 0x10000015  b           . + 4 + (0x15 << 2)
label_436f98:
    if (ctx->pc == 0x436F98u) {
        ctx->pc = 0x436F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F94u;
        // 0x436f98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436F9Cu;
        goto label_436f9c;
    }
    ctx->pc = 0x436F94u;
    {
        const bool branch_taken_0x436f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F94u;
        // 0x436f98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f94) {
            ctx->pc = 0x436FECu;
            goto label_436fec;
        }
    }
    ctx->pc = 0x436F9Cu;
label_436f9c:
    // 0x436f9c: 0x10000014  b           . + 4 + (0x14 << 2)
label_436fa0:
    if (ctx->pc == 0x436FA0u) {
        ctx->pc = 0x436FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F9Cu;
        // 0x436fa0: 0x24439d88  addiu       $v1, $v0, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436FA4u;
        goto label_436fa4;
    }
    ctx->pc = 0x436F9Cu;
    {
        const bool branch_taken_0x436f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F9Cu;
        // 0x436fa0: 0x24439d88  addiu       $v1, $v0, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f9c) {
            ctx->pc = 0x436FF0u;
            goto label_436ff0;
        }
    }
    ctx->pc = 0x436FA4u;
label_436fa4:
    // 0x436fa4: 0x10000011  b           . + 4 + (0x11 << 2)
label_436fa8:
    if (ctx->pc == 0x436FA8u) {
        ctx->pc = 0x436FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FA4u;
        // 0x436fa8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436FACu;
        goto label_436fac;
    }
    ctx->pc = 0x436FA4u;
    {
        const bool branch_taken_0x436fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FA4u;
        // 0x436fa8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436fa4) {
            ctx->pc = 0x436FECu;
            goto label_436fec;
        }
    }
    ctx->pc = 0x436FACu;
label_436fac:
    // 0x436fac: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436facu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_436fb0:
    // 0x436fb0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436fb4:
    // 0x436fb4: 0x24429808  addiu       $v0, $v0, -0x67F8
    ctx->pc = 0x436fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940680));
label_436fb8:
    // 0x436fb8: 0x27840d20  addiu       $a0, $gp, 0xD20
    ctx->pc = 0x436fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3360));
label_436fbc:
    // 0x436fbc: 0x10000006  b           . + 4 + (0x6 << 2)
label_436fc0:
    if (ctx->pc == 0x436FC0u) {
        ctx->pc = 0x436FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FBCu;
        // 0x436fc0: 0x24a39d88  addiu       $v1, $a1, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436FC4u;
        goto label_436fc4;
    }
    ctx->pc = 0x436FBCu;
    {
        const bool branch_taken_0x436fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FBCu;
        // 0x436fc0: 0x24a39d88  addiu       $v1, $a1, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436fbc) {
            ctx->pc = 0x436FD8u;
            goto label_436fd8;
        }
    }
    ctx->pc = 0x436FC4u;
label_436fc4:
    // 0x436fc4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_436fc8:
    // 0x436fc8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436fcc:
    // 0x436fcc: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x436fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
label_436fd0:
    // 0x436fd0: 0x24a39d88  addiu       $v1, $a1, -0x6278
    ctx->pc = 0x436fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942088));
label_436fd4:
    // 0x436fd4: 0x27840d30  addiu       $a0, $gp, 0xD30
    ctx->pc = 0x436fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3376));
label_436fd8:
    // 0x436fd8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x436fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_436fdc:
    // 0x436fdc: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x436fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_436fe0:
    // 0x436fe0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x436fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_436fe4:
    // 0x436fe4: 0x10000004  b           . + 4 + (0x4 << 2)
label_436fe8:
    if (ctx->pc == 0x436FE8u) {
        ctx->pc = 0x436FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FE4u;
        // 0x436fe8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436FECu;
        goto label_436fec;
    }
    ctx->pc = 0x436FE4u;
    {
        const bool branch_taken_0x436fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FE4u;
        // 0x436fe8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436fe4) {
            ctx->pc = 0x436FF8u;
            goto label_436ff8;
        }
    }
    ctx->pc = 0x436FECu;
label_436fec:
    // 0x436fec: 0x24439d88  addiu       $v1, $v0, -0x6278
    ctx->pc = 0x436fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
label_436ff0:
    // 0x436ff0: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x436ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_436ff4:
    // 0x436ff4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x436ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_436ff8:
    // 0x436ff8: 0x24479d88  addiu       $a3, $v0, -0x6278
    ctx->pc = 0x436ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
label_436ffc:
    // 0x436ffc: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x436ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_437000:
    // 0x437000: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
label_437004:
    if (ctx->pc == 0x437004u) {
        ctx->pc = 0x437004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437000u;
        // 0x437004: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437008u;
        goto label_437008;
    }
    ctx->pc = 0x437000u;
    {
        const bool branch_taken_0x437000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x437000) {
            ctx->pc = 0x437004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437000u;
            // 0x437004: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43709Cu;
            goto label_43709c;
        }
    }
    ctx->pc = 0x437008u;
label_437008:
    // 0x437008: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x437008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_43700c:
    // 0x43700c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_437010:
    if (ctx->pc == 0x437010u) {
        ctx->pc = 0x437010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43700Cu;
        // 0x437010: 0x251102b  sltu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x437014u;
        goto label_437014;
    }
    ctx->pc = 0x43700Cu;
    {
        const bool branch_taken_0x43700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43700Cu;
        // 0x437010: 0x251102b  sltu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43700c) {
            ctx->pc = 0x437098u;
            goto label_437098;
        }
    }
    ctx->pc = 0x437014u;
label_437014:
    // 0x437014: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_437018:
    if (ctx->pc == 0x437018u) {
        ctx->pc = 0x437018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437014u;
        // 0x437018: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43701Cu;
        goto label_43701c;
    }
    ctx->pc = 0x437014u;
    {
        const bool branch_taken_0x437014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437014u;
        // 0x437018: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437014) {
            ctx->pc = 0x437098u;
            goto label_437098;
        }
    }
    ctx->pc = 0x43701Cu;
label_43701c:
    // 0x43701c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x43701cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_437020:
    // 0x437020: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x437020u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_437024:
    // 0x437024: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x437024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_437028:
    // 0x437028: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x437028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
label_43702c:
    // 0x43702c: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x43702cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_437030:
    // 0x437030: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x437030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_437034:
    // 0x437034: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x437034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_437038:
    // 0x437038: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x437038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_43703c:
    // 0x43703c: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x43703cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_437040:
    // 0x437040: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x437040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_437044:
    // 0x437044: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x437044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_437048:
    // 0x437048: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x437048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_43704c:
    // 0x43704c: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x43704cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_437050:
    // 0x437050: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x437050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_437054:
    // 0x437054: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x437054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_437058:
    // 0x437058: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x437058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_43705c:
    // 0x43705c: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x43705cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_437060:
    // 0x437060: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x437060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_437064:
    // 0x437064: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x437064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_437068:
    // 0x437068: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_43706c:
    // 0x43706c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x43706cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_437070:
    // 0x437070: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_437074:
    // 0x437074: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x437074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_437078:
    // 0x437078: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x437078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_43707c:
    // 0x43707c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x43707cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_437080:
    // 0x437080: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x437080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
label_437084:
    // 0x437084: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x437084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_437088:
    // 0x437088: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x437088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
label_43708c:
    // 0x43708c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x43708cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_437090:
    // 0x437090: 0x10000013  b           . + 4 + (0x13 << 2)
label_437094:
    if (ctx->pc == 0x437094u) {
        ctx->pc = 0x437094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437090u;
        // 0x437094: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437098u;
        goto label_437098;
    }
    ctx->pc = 0x437090u;
    {
        const bool branch_taken_0x437090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437090u;
        // 0x437094: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437090) {
            ctx->pc = 0x4370E0u;
            goto label_4370e0;
        }
    }
    ctx->pc = 0x437098u;
label_437098:
    // 0x437098: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x437098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_43709c:
    // 0x43709c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x43709cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4370a0:
    // 0x4370a0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4370a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_4370a4:
    // 0x4370a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4370a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4370a8:
    // 0x4370a8: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x4370a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4370ac:
    // 0x4370ac: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x4370acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_4370b0:
    // 0x4370b0: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x4370b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_4370b4:
    // 0x4370b4: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x4370b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_4370b8:
    // 0x4370b8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x4370b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_4370bc:
    // 0x4370bc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x4370bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_4370c0:
    // 0x4370c0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x4370c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_4370c4:
    // 0x4370c4: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x4370c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_4370c8:
    // 0x4370c8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x4370c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_4370cc:
    // 0x4370cc: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x4370ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_4370d0:
    // 0x4370d0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x4370d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_4370d4:
    // 0x4370d4: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x4370d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_4370d8:
    // 0x4370d8: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x4370d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_4370dc:
    // 0x4370dc: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x4370dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_4370e0:
    // 0x4370e0: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x4370e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_4370e4:
    // 0x4370e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4370e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4370e8:
    // 0x4370e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4370e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4370ec:
    // 0x4370ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4370ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4370f0:
    // 0x4370f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4370f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4370f4:
    // 0x4370f4: 0x3e00008  jr          $ra
label_4370f8:
    if (ctx->pc == 0x4370F8u) {
        ctx->pc = 0x4370F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4370F4u;
        // 0x4370f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4370FCu;
        goto label_4370fc;
    }
    ctx->pc = 0x4370F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4370F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4370F4u;
        // 0x4370f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4370F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4370FCu;
label_4370fc:
    // 0x4370fc: 0x0  nop
    ctx->pc = 0x4370fcu;
    // NOP
label_437100:
    // 0x437100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x437100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_437104:
    // 0x437104: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x437104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_437108:
    // 0x437108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x437108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_43710c:
    // 0x43710c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43710cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_437110:
    // 0x437110: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x437110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_437114:
    // 0x437114: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_437118:
    if (ctx->pc == 0x437118u) {
        ctx->pc = 0x437118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437114u;
        // 0x437118: 0x96050016  lhu         $a1, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43711Cu;
        goto label_43711c;
    }
    ctx->pc = 0x437114u;
    {
        const bool branch_taken_0x437114 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x437118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437114u;
        // 0x437118: 0x96050016  lhu         $a1, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437114) {
            ctx->pc = 0x437130u;
            goto label_437130;
        }
    }
    ctx->pc = 0x43711Cu;
label_43711c:
    // 0x43711c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x43711cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_437120:
    // 0x437120: 0x0  nop
    ctx->pc = 0x437120u;
    // NOP
label_437124:
    // 0x437124: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_437128:
    // 0x437128: 0x10000009  b           . + 4 + (0x9 << 2)
label_43712c:
    if (ctx->pc == 0x43712Cu) {
        ctx->pc = 0x43712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437128u;
        // 0x43712c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437130u;
        goto label_437130;
    }
    ctx->pc = 0x437128u;
    {
        const bool branch_taken_0x437128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437128u;
        // 0x43712c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437128) {
            ctx->pc = 0x437150u;
            goto label_437150;
        }
    }
    ctx->pc = 0x437130u;
label_437130:
    // 0x437130: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x437130u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_437134:
    // 0x437134: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x437134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_437138:
    // 0x437138: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x437138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_43713c:
    // 0x43713c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x43713cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_437140:
    // 0x437140: 0x0  nop
    ctx->pc = 0x437140u;
    // NOP
label_437144:
    // 0x437144: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437144u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_437148:
    // 0x437148: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x437148u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_43714c:
    // 0x43714c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43714cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437150:
    // 0x437150: 0x24449d88  addiu       $a0, $v0, -0x6278
    ctx->pc = 0x437150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
label_437154:
    // 0x437154: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x437154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_437158:
    // 0x437158: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_43715c:
    if (ctx->pc == 0x43715Cu) {
        ctx->pc = 0x43715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437158u;
        // 0x43715c: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437160u;
        goto label_437160;
    }
    ctx->pc = 0x437158u;
    {
        const bool branch_taken_0x437158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437158u;
        // 0x43715c: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437158) {
            ctx->pc = 0x437190u;
            goto label_437190;
        }
    }
    ctx->pc = 0x437160u;
label_437160:
    // 0x437160: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x437160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_437164:
    // 0x437164: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x437164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_437168:
    // 0x437168: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x437168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_43716c:
    // 0x43716c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x43716cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_437170:
    // 0x437170: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x437170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_437174:
    // 0x437174: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x437174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_437178:
    // 0x437178: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x437178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_43717c:
    // 0x43717c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x43717cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_437180:
    // 0x437180: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x437180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_437184:
    // 0x437184: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x437184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_437188:
    // 0x437188: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x437188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_43718c:
    // 0x43718c: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x43718cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_437190:
    // 0x437190: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x437190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_437194:
    // 0x437194: 0x0  nop
    ctx->pc = 0x437194u;
    // NOP
label_437198:
    // 0x437198: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x437198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_43719c:
    // 0x43719c: 0x0  nop
    ctx->pc = 0x43719cu;
    // NOP
label_4371a0:
    // 0x4371a0: 0x45000024  bc1f        . + 4 + (0x24 << 2)
label_4371a4:
    if (ctx->pc == 0x4371A4u) {
        ctx->pc = 0x4371A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4371A0u;
        // 0x4371a4: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4371A8u;
        goto label_4371a8;
    }
    ctx->pc = 0x4371A0u;
    {
        const bool branch_taken_0x4371a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4371A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4371A0u;
        // 0x4371a4: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4371a0) {
            ctx->pc = 0x437234u;
            goto label_437234;
        }
    }
    ctx->pc = 0x4371A8u;
label_4371a8:
    // 0x4371a8: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x4371a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
label_4371ac:
    // 0x4371ac: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4371acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
label_4371b0:
    // 0x4371b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4371b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4371b4:
    // 0x4371b4: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x4371b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_4371b8:
    // 0x4371b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4371b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4371bc:
    // 0x4371bc: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x4371bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_4371c0:
    // 0x4371c0: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x4371c0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
label_4371c4:
    // 0x4371c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4371c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_4371c8:
    // 0x4371c8: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x4371c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_4371cc:
    // 0x4371cc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x4371ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_4371d0:
    // 0x4371d0: 0xc1f0b4a  jal         func_7C2D28
label_4371d4:
    if (ctx->pc == 0x4371D4u) {
        ctx->pc = 0x4371D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4371D0u;
        // 0x4371d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4371D8u;
        goto label_4371d8;
    }
    ctx->pc = 0x4371D0u;
    SET_GPR_U32(ctx, 31, 0x4371D8u);
    ctx->pc = 0x4371D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4371D0u;
    // 0x4371d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x4371D0u, 0x4371D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4371D8u;
label_4371d8:
    // 0x4371d8: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x4371d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_4371dc:
    // 0x4371dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4371dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_4371e0:
    // 0x4371e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_4371e4:
    if (ctx->pc == 0x4371E4u) {
        ctx->pc = 0x4371E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4371E0u;
        // 0x4371e4: 0xae02017c  sw          $v0, 0x17C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4371E8u;
        goto label_4371e8;
    }
    ctx->pc = 0x4371E0u;
    {
        const bool branch_taken_0x4371e0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4371E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4371E0u;
        // 0x4371e4: 0xae02017c  sw          $v0, 0x17C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4371e0) {
            ctx->pc = 0x4371FCu;
            goto label_4371fc;
        }
    }
    ctx->pc = 0x4371E8u;
label_4371e8:
    // 0x4371e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4371e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4371ec:
    // 0x4371ec: 0x0  nop
    ctx->pc = 0x4371ecu;
    // NOP
label_4371f0:
    // 0x4371f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4371f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_4371f4:
    // 0x4371f4: 0x10000008  b           . + 4 + (0x8 << 2)
label_4371f8:
    if (ctx->pc == 0x4371F8u) {
        ctx->pc = 0x4371FCu;
        goto label_4371fc;
    }
    ctx->pc = 0x4371F4u;
    {
        const bool branch_taken_0x4371f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4371f4) {
            ctx->pc = 0x437218u;
            goto label_437218;
        }
    }
    ctx->pc = 0x4371FCu;
label_4371fc:
    // 0x4371fc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x4371fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_437200:
    // 0x437200: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x437200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_437204:
    // 0x437204: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x437204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_437208:
    // 0x437208: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x437208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_43720c:
    // 0x43720c: 0x0  nop
    ctx->pc = 0x43720cu;
    // NOP
label_437210:
    // 0x437210: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_437214:
    // 0x437214: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x437214u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_437218:
    // 0x437218: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x437218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
label_43721c:
    // 0x43721c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43721cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_437220:
    // 0x437220: 0x0  nop
    ctx->pc = 0x437220u;
    // NOP
label_437224:
    // 0x437224: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x437224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_437228:
    // 0x437228: 0x0  nop
    ctx->pc = 0x437228u;
    // NOP
label_43722c:
    // 0x43722c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_437230:
    if (ctx->pc == 0x437230u) {
        ctx->pc = 0x437230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43722Cu;
        // 0x437230: 0xae00017c  sw          $zero, 0x17C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437234u;
        goto label_437234;
    }
    ctx->pc = 0x43722Cu;
    {
        const bool branch_taken_0x43722c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x43722c) {
            ctx->pc = 0x437230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43722Cu;
            // 0x437230: 0xae00017c  sw          $zero, 0x17C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437234u;
            goto label_437234;
        }
    }
    ctx->pc = 0x437234u;
label_437234:
    // 0x437234: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x437234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_437238:
    // 0x437238: 0x5080000b  beql        $a0, $zero, . + 4 + (0xB << 2)
label_43723c:
    if (ctx->pc == 0x43723Cu) {
        ctx->pc = 0x43723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437238u;
        // 0x43723c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437240u;
        goto label_437240;
    }
    ctx->pc = 0x437238u;
    {
        const bool branch_taken_0x437238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x437238) {
            ctx->pc = 0x43723Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437238u;
            // 0x43723c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437268u;
            goto label_437268;
        }
    }
    ctx->pc = 0x437240u;
label_437240:
    // 0x437240: 0xc1f0dd2  jal         func_7C3748
label_437244:
    if (ctx->pc == 0x437244u) {
        ctx->pc = 0x437248u;
        goto label_437248;
    }
    ctx->pc = 0x437240u;
    SET_GPR_U32(ctx, 31, 0x437248u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x437240u, 0x437248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437248u;
label_437248:
    // 0x437248: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x437248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
label_43724c:
    // 0x43724c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x43724cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_437250:
    // 0x437250: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x437250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_437254:
    // 0x437254: 0x0  nop
    ctx->pc = 0x437254u;
    // NOP
label_437258:
    // 0x437258: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x437258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_43725c:
    // 0x43725c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x43725cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_437260:
    // 0x437260: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437260u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_437264:
    // 0x437264: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x437264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_437268:
    // 0x437268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x437268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_43726c:
    // 0x43726c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x43726cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_437270:
    // 0x437270: 0xc10de58  jal         func_437960
label_437274:
    if (ctx->pc == 0x437274u) {
        ctx->pc = 0x437274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437270u;
        // 0x437274: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437278u;
        goto label_437278;
    }
    ctx->pc = 0x437270u;
    SET_GPR_U32(ctx, 31, 0x437278u);
    ctx->pc = 0x437274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437270u;
    // 0x437274: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x437270u, 0x437278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437278u;
label_437278:
    // 0x437278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x437278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_43727c:
    // 0x43727c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43727cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_437280:
    // 0x437280: 0x3e00008  jr          $ra
label_437284:
    if (ctx->pc == 0x437284u) {
        ctx->pc = 0x437284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437280u;
        // 0x437284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437288u;
        goto label_437288;
    }
    ctx->pc = 0x437280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437280u;
        // 0x437284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437288u;
label_437288:
    // 0x437288: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x437288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_43728c:
    // 0x43728c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x43728cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_437290:
    // 0x437290: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x437290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_437294:
    // 0x437294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x437294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_437298:
    // 0x437298: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x437298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_43729c:
    // 0x43729c: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x43729cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
label_4372a0:
    // 0x4372a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4372a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4372a4:
    // 0x4372a4: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
label_4372a8:
    if (ctx->pc == 0x4372A8u) {
        ctx->pc = 0x4372A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372A4u;
        // 0x4372a8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372ACu;
        goto label_4372ac;
    }
    ctx->pc = 0x4372A4u;
    {
        const bool branch_taken_0x4372a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4372A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372A4u;
        // 0x4372a8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4372a4) {
            ctx->pc = 0x4372F0u;
            goto label_4372f0;
        }
    }
    ctx->pc = 0x4372ACu;
label_4372ac:
    // 0x4372ac: 0xc6050038  lwc1        $f5, 0x38($s0)
    ctx->pc = 0x4372acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_4372b0:
    // 0x4372b0: 0xc6040024  lwc1        $f4, 0x24($s0)
    ctx->pc = 0x4372b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_4372b4:
    // 0x4372b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4372b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4372b8:
    // 0x4372b8: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4372b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4372bc:
    // 0x4372bc: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x4372bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4372c0:
    // 0x4372c0: 0xc6020030  lwc1        $f2, 0x30($s0)
    ctx->pc = 0x4372c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4372c4:
    // 0x4372c4: 0xc6030034  lwc1        $f3, 0x34($s0)
    ctx->pc = 0x4372c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_4372c8:
    // 0x4372c8: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x4372c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4372cc:
    // 0x4372cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4372ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4372d0:
    // 0x4372d0: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x4372d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_4372d4:
    // 0x4372d4: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x4372d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_4372d8:
    // 0x4372d8: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x4372d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_4372dc:
    // 0x4372dc: 0xe7a50014  swc1        $f5, 0x14($sp)
    ctx->pc = 0x4372dcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_4372e0:
    // 0x4372e0: 0xc1544b8  jal         func_5512E0
label_4372e4:
    if (ctx->pc == 0x4372E4u) {
        ctx->pc = 0x4372E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372E0u;
        // 0x4372e4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372E8u;
        goto label_4372e8;
    }
    ctx->pc = 0x4372E0u;
    SET_GPR_U32(ctx, 31, 0x4372E8u);
    ctx->pc = 0x4372E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4372E0u;
    // 0x4372e4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5512E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5512E0u, 0x4372E0u, 0x4372E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4372E8u;
label_4372e8:
    // 0x4372e8: 0x10000036  b           . + 4 + (0x36 << 2)
label_4372ec:
    if (ctx->pc == 0x4372ECu) {
        ctx->pc = 0x4372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372E8u;
        // 0x4372ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372F0u;
        goto label_4372f0;
    }
    ctx->pc = 0x4372E8u;
    {
        const bool branch_taken_0x4372e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372E8u;
        // 0x4372ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4372e8) {
            ctx->pc = 0x4373C4u;
            goto label_4373c4;
        }
    }
    ctx->pc = 0x4372F0u;
label_4372f0:
    // 0x4372f0: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x4372f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_4372f4:
    // 0x4372f4: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
label_4372f8:
    if (ctx->pc == 0x4372F8u) {
        ctx->pc = 0x4372F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372F4u;
        // 0x4372f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372FCu;
        goto label_4372fc;
    }
    ctx->pc = 0x4372F4u;
    {
        const bool branch_taken_0x4372f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4372f4) {
            ctx->pc = 0x4372F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4372F4u;
            // 0x4372f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4373C4u;
            goto label_4373c4;
        }
    }
    ctx->pc = 0x4372FCu;
label_4372fc:
    // 0x4372fc: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x4372fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_437300:
    // 0x437300: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_437304:
    // 0x437304: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x437304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_437308:
    // 0x437308: 0x0  nop
    ctx->pc = 0x437308u;
    // NOP
label_43730c:
    // 0x43730c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x43730cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_437310:
    // 0x437310: 0x0  nop
    ctx->pc = 0x437310u;
    // NOP
label_437314:
    // 0x437314: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
label_437318:
    if (ctx->pc == 0x437318u) {
        ctx->pc = 0x437318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437314u;
        // 0x437318: 0x24a601b0  addiu       $a2, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43731Cu;
        goto label_43731c;
    }
    ctx->pc = 0x437314u;
    {
        const bool branch_taken_0x437314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x437318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437314u;
        // 0x437318: 0x24a601b0  addiu       $a2, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437314) {
            ctx->pc = 0x4373C0u;
            goto label_4373c0;
        }
    }
    ctx->pc = 0x43731Cu;
label_43731c:
    // 0x43731c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43731cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_437320:
    // 0x437320: 0xc1fcf10  jal         func_7F3C40
label_437324:
    if (ctx->pc == 0x437324u) {
        ctx->pc = 0x437324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437320u;
        // 0x437324: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437328u;
        goto label_437328;
    }
    ctx->pc = 0x437320u;
    SET_GPR_U32(ctx, 31, 0x437328u);
    ctx->pc = 0x437324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437320u;
    // 0x437324: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x437320u, 0x437328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437328u;
label_437328:
    // 0x437328: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x437328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_43732c:
    // 0x43732c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x43732cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_437330:
    // 0x437330: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x437330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_437334:
    // 0x437334: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x437334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_437338:
    // 0x437338: 0xc1f0ee4  jal         func_7C3B90
label_43733c:
    if (ctx->pc == 0x43733Cu) {
        ctx->pc = 0x43733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437338u;
        // 0x43733c: 0xae020064  sw          $v0, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437340u;
        goto label_437340;
    }
    ctx->pc = 0x437338u;
    SET_GPR_U32(ctx, 31, 0x437340u);
    ctx->pc = 0x43733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437338u;
    // 0x43733c: 0xae020064  sw          $v0, 0x64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x437338u, 0x437340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437340u;
label_437340:
    // 0x437340: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x437340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_437344:
    // 0x437344: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x437344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_437348:
    // 0x437348: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x437348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_43734c:
    // 0x43734c: 0x6a020067  ldl         $v0, 0x67($s0)
    ctx->pc = 0x43734cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_437350:
    // 0x437350: 0x6e020060  ldr         $v0, 0x60($s0)
    ctx->pc = 0x437350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_437354:
    // 0x437354: 0x8e030068  lw          $v1, 0x68($s0)
    ctx->pc = 0x437354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_437358:
    // 0x437358: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x437358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_43735c:
    // 0x43735c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x43735cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_437360:
    // 0x437360: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x437360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_437364:
    // 0x437364: 0x6a020043  ldl         $v0, 0x43($s0)
    ctx->pc = 0x437364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_437368:
    // 0x437368: 0x6e02003c  ldr         $v0, 0x3C($s0)
    ctx->pc = 0x437368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_43736c:
    // 0x43736c: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x43736cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_437370:
    // 0x437370: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x437370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_437374:
    // 0x437374: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x437374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_437378:
    // 0x437378: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x437378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_43737c:
    // 0x43737c: 0xc1f0b92  jal         func_7C2E48
label_437380:
    if (ctx->pc == 0x437380u) {
        ctx->pc = 0x437380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43737Cu;
        // 0x437380: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437384u;
        goto label_437384;
    }
    ctx->pc = 0x43737Cu;
    SET_GPR_U32(ctx, 31, 0x437384u);
    ctx->pc = 0x437380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43737Cu;
    // 0x437380: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2E48u, 0x43737Cu, 0x437384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437384u;
label_437384:
    // 0x437384: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x437384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_437388:
    // 0x437388: 0xc1f0ee4  jal         func_7C3B90
label_43738c:
    if (ctx->pc == 0x43738Cu) {
        ctx->pc = 0x43738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437388u;
        // 0x43738c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x437390u;
        goto label_437390;
    }
    ctx->pc = 0x437388u;
    SET_GPR_U32(ctx, 31, 0x437390u);
    ctx->pc = 0x43738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437388u;
    // 0x43738c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x437388u, 0x437390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437390u;
label_437390:
    // 0x437390: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x437390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_437394:
    // 0x437394: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x437394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_437398:
    // 0x437398: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x437398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_43739c:
    // 0x43739c: 0x8f860d08  lw          $a2, 0xD08($gp)
    ctx->pc = 0x43739cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3336)));
label_4373a0:
    // 0x4373a0: 0xae03017c  sw          $v1, 0x17C($s0)
    ctx->pc = 0x4373a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 3));
label_4373a4:
    // 0x4373a4: 0xae050048  sw          $a1, 0x48($s0)
    ctx->pc = 0x4373a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 5));
label_4373a8:
    // 0x4373a8: 0xae04004c  sw          $a0, 0x4C($s0)
    ctx->pc = 0x4373a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 4));
label_4373ac:
    // 0x4373ac: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x4373acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_4373b0:
    // 0x4373b0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_4373b4:
    if (ctx->pc == 0x4373B4u) {
        ctx->pc = 0x4373B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373B0u;
        // 0x4373b4: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4373B8u;
        goto label_4373b8;
    }
    ctx->pc = 0x4373B0u;
    {
        const bool branch_taken_0x4373b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4373B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373B0u;
        // 0x4373b4: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4373b0) {
            ctx->pc = 0x4373C0u;
            goto label_4373c0;
        }
    }
    ctx->pc = 0x4373B8u;
label_4373b8:
    // 0x4373b8: 0xc0f809  jalr        $a2
label_4373bc:
    if (ctx->pc == 0x4373BCu) {
        ctx->pc = 0x4373C0u;
        goto label_4373c0;
    }
    ctx->pc = 0x4373B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4373C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4373B8u, 0x4373C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4373C0u;
label_4373c0:
    // 0x4373c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4373c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4373c4:
    // 0x4373c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4373c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_4373c8:
    // 0x4373c8: 0x3e00008  jr          $ra
label_4373cc:
    if (ctx->pc == 0x4373CCu) {
        ctx->pc = 0x4373CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373C8u;
        // 0x4373cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4373D0u;
        goto label_4373d0;
    }
    ctx->pc = 0x4373C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4373CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373C8u;
        // 0x4373cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4373C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4373D0u;
label_4373d0:
    // 0x4373d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4373d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_4373d4:
    // 0x4373d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4373d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_4373d8:
    // 0x4373d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4373d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_4373dc:
    // 0x4373dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4373dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4373e0:
    // 0x4373e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4373e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4373e4:
    // 0x4373e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4373e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4373e8:
    // 0x4373e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4373e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_4373ec:
    // 0x4373ec: 0xc1059ca  jal         func_416728
label_4373f0:
    if (ctx->pc == 0x4373F0u) {
        ctx->pc = 0x4373F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373ECu;
        // 0x4373f0: 0x96120016  lhu         $s2, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4373F4u;
        goto label_4373f4;
    }
    ctx->pc = 0x4373ECu;
    SET_GPR_U32(ctx, 31, 0x4373F4u);
    ctx->pc = 0x4373F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4373ECu;
    // 0x4373f0: 0x96120016  lhu         $s2, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4373ECu, 0x4373F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4373F4u;
label_4373f4:
    // 0x4373f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4373f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4373f8:
    // 0x4373f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4373f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4373fc:
    // 0x4373fc: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_437400:
    if (ctx->pc == 0x437400u) {
        ctx->pc = 0x437400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373FCu;
        // 0x437400: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x437404u;
        goto label_437404;
    }
    ctx->pc = 0x4373FCu;
    {
        const bool branch_taken_0x4373fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373FCu;
        // 0x437400: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4373fc) {
            ctx->pc = 0x43744Cu;
            goto label_43744c;
        }
    }
    ctx->pc = 0x437404u;
label_437404:
    // 0x437404: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_437408:
    if (ctx->pc == 0x437408u) {
        ctx->pc = 0x437408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437404u;
        // 0x437408: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43740Cu;
        goto label_43740c;
    }
    ctx->pc = 0x437404u;
    {
        const bool branch_taken_0x437404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437404u;
        // 0x437408: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437404) {
            ctx->pc = 0x43741Cu;
            goto label_43741c;
        }
    }
    ctx->pc = 0x43740Cu;
label_43740c:
    // 0x43740c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_437410:
    if (ctx->pc == 0x437410u) {
        ctx->pc = 0x437410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43740Cu;
        // 0x437410: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437414u;
        goto label_437414;
    }
    ctx->pc = 0x43740Cu;
    {
        const bool branch_taken_0x43740c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x437410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43740Cu;
        // 0x437410: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43740c) {
            ctx->pc = 0x437434u;
            goto label_437434;
        }
    }
    ctx->pc = 0x437414u;
label_437414:
    // 0x437414: 0x10000022  b           . + 4 + (0x22 << 2)
label_437418:
    if (ctx->pc == 0x437418u) {
        ctx->pc = 0x437418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437414u;
        // 0x437418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43741Cu;
        goto label_43741c;
    }
    ctx->pc = 0x437414u;
    {
        const bool branch_taken_0x437414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437414u;
        // 0x437418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437414) {
            ctx->pc = 0x4374A0u;
            goto label_4374a0;
        }
    }
    ctx->pc = 0x43741Cu;
label_43741c:
    // 0x43741c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_437420:
    if (ctx->pc == 0x437420u) {
        ctx->pc = 0x437420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43741Cu;
        // 0x437420: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437424u;
        goto label_437424;
    }
    ctx->pc = 0x43741Cu;
    {
        const bool branch_taken_0x43741c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43741Cu;
        // 0x437420: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43741c) {
            ctx->pc = 0x437464u;
            goto label_437464;
        }
    }
    ctx->pc = 0x437424u;
label_437424:
    // 0x437424: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_437428:
    if (ctx->pc == 0x437428u) {
        ctx->pc = 0x437428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437424u;
        // 0x437428: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43742Cu;
        goto label_43742c;
    }
    ctx->pc = 0x437424u;
    {
        const bool branch_taken_0x437424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437424u;
        // 0x437428: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437424) {
            ctx->pc = 0x43747Cu;
            goto label_43747c;
        }
    }
    ctx->pc = 0x43742Cu;
label_43742c:
    // 0x43742c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_437430:
    if (ctx->pc == 0x437430u) {
        ctx->pc = 0x437430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43742Cu;
        // 0x437430: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437434u;
        goto label_437434;
    }
    ctx->pc = 0x43742Cu;
    {
        const bool branch_taken_0x43742c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43742Cu;
        // 0x437430: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43742c) {
            ctx->pc = 0x4374A0u;
            goto label_4374a0;
        }
    }
    ctx->pc = 0x437434u;
label_437434:
    // 0x437434: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437438:
    // 0x437438: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_43743c:
    // 0x43743c: 0x24429d58  addiu       $v0, $v0, -0x62A8
    ctx->pc = 0x43743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
label_437440:
    // 0x437440: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x437440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_437444:
    // 0x437444: 0x1000001a  b           . + 4 + (0x1A << 2)
label_437448:
    if (ctx->pc == 0x437448u) {
        ctx->pc = 0x437448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437444u;
        // 0x437448: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43744Cu;
        goto label_43744c;
    }
    ctx->pc = 0x437444u;
    {
        const bool branch_taken_0x437444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437444u;
        // 0x437448: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437444) {
            ctx->pc = 0x4374B0u;
            goto label_4374b0;
        }
    }
    ctx->pc = 0x43744Cu;
label_43744c:
    // 0x43744c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x43744cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_437450:
    // 0x437450: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437454:
    // 0x437454: 0x24a39d78  addiu       $v1, $a1, -0x6288
    ctx->pc = 0x437454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
label_437458:
    // 0x437458: 0x27840d10  addiu       $a0, $gp, 0xD10
    ctx->pc = 0x437458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3344));
label_43745c:
    // 0x43745c: 0x1000000c  b           . + 4 + (0xC << 2)
label_437460:
    if (ctx->pc == 0x437460u) {
        ctx->pc = 0x437460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43745Cu;
        // 0x437460: 0x244293f0  addiu       $v0, $v0, -0x6C10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437464u;
        goto label_437464;
    }
    ctx->pc = 0x43745Cu;
    {
        const bool branch_taken_0x43745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43745Cu;
        // 0x437460: 0x244293f0  addiu       $v0, $v0, -0x6C10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43745c) {
            ctx->pc = 0x437490u;
            goto label_437490;
        }
    }
    ctx->pc = 0x437464u;
label_437464:
    // 0x437464: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_437468:
    // 0x437468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_43746c:
    // 0x43746c: 0x24a39d78  addiu       $v1, $a1, -0x6288
    ctx->pc = 0x43746cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
label_437470:
    // 0x437470: 0x27840d18  addiu       $a0, $gp, 0xD18
    ctx->pc = 0x437470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3352));
label_437474:
    // 0x437474: 0x10000006  b           . + 4 + (0x6 << 2)
label_437478:
    if (ctx->pc == 0x437478u) {
        ctx->pc = 0x437478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437474u;
        // 0x437478: 0x244297f8  addiu       $v0, $v0, -0x6808 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43747Cu;
        goto label_43747c;
    }
    ctx->pc = 0x437474u;
    {
        const bool branch_taken_0x437474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437474u;
        // 0x437478: 0x244297f8  addiu       $v0, $v0, -0x6808 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437474) {
            ctx->pc = 0x437490u;
            goto label_437490;
        }
    }
    ctx->pc = 0x43747Cu;
label_43747c:
    // 0x43747c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x43747cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_437480:
    // 0x437480: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437484:
    // 0x437484: 0x24a39d78  addiu       $v1, $a1, -0x6288
    ctx->pc = 0x437484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
label_437488:
    // 0x437488: 0x24429d30  addiu       $v0, $v0, -0x62D0
    ctx->pc = 0x437488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942000));
label_43748c:
    // 0x43748c: 0x27840d28  addiu       $a0, $gp, 0xD28
    ctx->pc = 0x43748cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3368));
label_437490:
    // 0x437490: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x437490u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_437494:
    // 0x437494: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x437494u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_437498:
    // 0x437498: 0x10000005  b           . + 4 + (0x5 << 2)
label_43749c:
    if (ctx->pc == 0x43749Cu) {
        ctx->pc = 0x43749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437498u;
        // 0x43749c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4374A0u;
        goto label_4374a0;
    }
    ctx->pc = 0x437498u;
    {
        const bool branch_taken_0x437498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437498u;
        // 0x43749c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437498) {
            ctx->pc = 0x4374B0u;
            goto label_4374b0;
        }
    }
    ctx->pc = 0x4374A0u;
label_4374a0:
    // 0x4374a0: 0x24439d78  addiu       $v1, $v0, -0x6288
    ctx->pc = 0x4374a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942072));
label_4374a4:
    // 0x4374a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4374a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4374a8:
    // 0x4374a8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x4374a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_4374ac:
    // 0x4374ac: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x4374acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_4374b0:
    // 0x4374b0: 0x24a79d78  addiu       $a3, $a1, -0x6288
    ctx->pc = 0x4374b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
label_4374b4:
    // 0x4374b4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x4374b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_4374b8:
    // 0x4374b8: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
label_4374bc:
    if (ctx->pc == 0x4374BCu) {
        ctx->pc = 0x4374BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4374B8u;
        // 0x4374bc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4374C0u;
        goto label_4374c0;
    }
    ctx->pc = 0x4374B8u;
    {
        const bool branch_taken_0x4374b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4374b8) {
            ctx->pc = 0x4374BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4374B8u;
            // 0x4374bc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437554u;
            goto label_437554;
        }
    }
    ctx->pc = 0x4374C0u;
label_4374c0:
    // 0x4374c0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x4374c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_4374c4:
    // 0x4374c4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_4374c8:
    if (ctx->pc == 0x4374C8u) {
        ctx->pc = 0x4374C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4374C4u;
        // 0x4374c8: 0x251102b  sltu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4374CCu;
        goto label_4374cc;
    }
    ctx->pc = 0x4374C4u;
    {
        const bool branch_taken_0x4374c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4374C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4374C4u;
        // 0x4374c8: 0x251102b  sltu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4374c4) {
            ctx->pc = 0x437550u;
            goto label_437550;
        }
    }
    ctx->pc = 0x4374CCu;
label_4374cc:
    // 0x4374cc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_4374d0:
    if (ctx->pc == 0x4374D0u) {
        ctx->pc = 0x4374D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4374CCu;
        // 0x4374d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4374D4u;
        goto label_4374d4;
    }
    ctx->pc = 0x4374CCu;
    {
        const bool branch_taken_0x4374cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4374D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4374CCu;
        // 0x4374d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4374cc) {
            ctx->pc = 0x437550u;
            goto label_437550;
        }
    }
    ctx->pc = 0x4374D4u;
label_4374d4:
    // 0x4374d4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4374d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4374d8:
    // 0x4374d8: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x4374d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4374dc:
    // 0x4374dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4374dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_4374e0:
    // 0x4374e0: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x4374e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
label_4374e4:
    // 0x4374e4: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x4374e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4374e8:
    // 0x4374e8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x4374e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_4374ec:
    // 0x4374ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x4374ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_4374f0:
    // 0x4374f0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x4374f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4374f4:
    // 0x4374f4: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x4374f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_4374f8:
    // 0x4374f8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4374f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_4374fc:
    // 0x4374fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4374fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_437500:
    // 0x437500: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x437500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_437504:
    // 0x437504: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x437504u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_437508:
    // 0x437508: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x437508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_43750c:
    // 0x43750c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43750cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_437510:
    // 0x437510: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x437510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_437514:
    // 0x437514: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x437514u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_437518:
    // 0x437518: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x437518u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_43751c:
    // 0x43751c: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x43751cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_437520:
    // 0x437520: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_437524:
    // 0x437524: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x437524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_437528:
    // 0x437528: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_43752c:
    // 0x43752c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x43752cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_437530:
    // 0x437530: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x437530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_437534:
    // 0x437534: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x437534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_437538:
    // 0x437538: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x437538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
label_43753c:
    // 0x43753c: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x43753cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_437540:
    // 0x437540: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x437540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
label_437544:
    // 0x437544: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x437544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_437548:
    // 0x437548: 0x10000013  b           . + 4 + (0x13 << 2)
label_43754c:
    if (ctx->pc == 0x43754Cu) {
        ctx->pc = 0x43754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437548u;
        // 0x43754c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437550u;
        goto label_437550;
    }
    ctx->pc = 0x437548u;
    {
        const bool branch_taken_0x437548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437548u;
        // 0x43754c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437548) {
            ctx->pc = 0x437598u;
            goto label_437598;
        }
    }
    ctx->pc = 0x437550u;
label_437550:
    // 0x437550: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x437550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_437554:
    // 0x437554: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x437554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_437558:
    // 0x437558: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x437558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_43755c:
    // 0x43755c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43755cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_437560:
    // 0x437560: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x437560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_437564:
    // 0x437564: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x437564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_437568:
    // 0x437568: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x437568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_43756c:
    // 0x43756c: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x43756cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_437570:
    // 0x437570: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x437570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_437574:
    // 0x437574: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x437574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_437578:
    // 0x437578: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_43757c:
    // 0x43757c: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x43757cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_437580:
    // 0x437580: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x437580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_437584:
    // 0x437584: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_437588:
    // 0x437588: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x437588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_43758c:
    // 0x43758c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x43758cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_437590:
    // 0x437590: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x437590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_437594:
    // 0x437594: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x437594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_437598:
    // 0x437598: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x437598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_43759c:
    // 0x43759c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43759cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4375a0:
    // 0x4375a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4375a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4375a4:
    // 0x4375a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4375a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4375a8:
    // 0x4375a8: 0x3e00008  jr          $ra
label_4375ac:
    if (ctx->pc == 0x4375ACu) {
        ctx->pc = 0x4375ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4375A8u;
        // 0x4375ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4375B0u;
        goto label_4375b0;
    }
    ctx->pc = 0x4375A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4375ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4375A8u;
        // 0x4375ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4375A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4375B0u;
label_4375b0:
    // 0x4375b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4375b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4375b4:
    // 0x4375b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4375b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4375b8:
    // 0x4375b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4375b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4375bc:
    // 0x4375bc: 0x24459d78  addiu       $a1, $v0, -0x6288
    ctx->pc = 0x4375bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942072));
label_4375c0:
    // 0x4375c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4375c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4375c4:
    // 0x4375c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_4375c8:
    if (ctx->pc == 0x4375C8u) {
        ctx->pc = 0x4375C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4375C4u;
        // 0x4375c8: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4375CCu;
        goto label_4375cc;
    }
    ctx->pc = 0x4375C4u;
    {
        const bool branch_taken_0x4375c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4375C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4375C4u;
        // 0x4375c8: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4375c4) {
            ctx->pc = 0x437600u;
            goto label_437600;
        }
    }
    ctx->pc = 0x4375CCu;
label_4375cc:
    // 0x4375cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4375ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4375d0:
    // 0x4375d0: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x4375d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4375d4:
    // 0x4375d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4375d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4375d8:
    // 0x4375d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4375d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4375dc:
    // 0x4375dc: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x4375dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_4375e0:
    // 0x4375e0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4375e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4375e4:
    // 0x4375e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4375e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4375e8:
    // 0x4375e8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4375e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4375ec:
    // 0x4375ec: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x4375ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
label_4375f0:
    // 0x4375f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4375f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4375f4:
    // 0x4375f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4375f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4375f8:
    // 0x4375f8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x4375f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4375fc:
    // 0x4375fc: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x4375fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_437600:
    // 0x437600: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x437600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_437604:
    // 0x437604: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_437608:
    if (ctx->pc == 0x437608u) {
        ctx->pc = 0x437608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437604u;
        // 0x437608: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43760Cu;
        goto label_43760c;
    }
    ctx->pc = 0x437604u;
    {
        const bool branch_taken_0x437604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x437608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437604u;
        // 0x437608: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437604) {
            ctx->pc = 0x437618u;
            goto label_437618;
        }
    }
    ctx->pc = 0x43760Cu;
label_43760c:
    // 0x43760c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43760cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_437610:
    // 0x437610: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x437610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_437614:
    // 0x437614: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x437614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
label_437618:
    // 0x437618: 0xc10de58  jal         func_437960
label_43761c:
    if (ctx->pc == 0x43761Cu) {
        ctx->pc = 0x437620u;
        goto label_437620;
    }
    ctx->pc = 0x437618u;
    SET_GPR_U32(ctx, 31, 0x437620u);
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x437618u, 0x437620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437620u;
label_437620:
    // 0x437620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_437624:
    // 0x437624: 0x3e00008  jr          $ra
label_437628:
    if (ctx->pc == 0x437628u) {
        ctx->pc = 0x437628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437624u;
        // 0x437628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43762Cu;
        goto label_43762c;
    }
    ctx->pc = 0x437624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437624u;
        // 0x437628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43762Cu;
label_43762c:
    // 0x43762c: 0x0  nop
    ctx->pc = 0x43762cu;
    // NOP
label_437630:
    // 0x437630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x437630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_437634:
    // 0x437634: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x437634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_437638:
    // 0x437638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_43763c:
    // 0x43763c: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x43763cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
label_437640:
    // 0x437640: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x437640u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_437644:
    // 0x437644: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_437648:
    if (ctx->pc == 0x437648u) {
        ctx->pc = 0x437648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437644u;
        // 0x437648: 0x8f820d0c  lw          $v0, 0xD0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43764Cu;
        goto label_43764c;
    }
    ctx->pc = 0x437644u;
    {
        const bool branch_taken_0x437644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x437648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437644u;
        // 0x437648: 0x8f820d0c  lw          $v0, 0xD0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437644) {
            ctx->pc = 0x43765Cu;
            goto label_43765c;
        }
    }
    ctx->pc = 0x43764Cu;
label_43764c:
    // 0x43764c: 0xc1301a2  jal         func_4C0688
label_437650:
    if (ctx->pc == 0x437650u) {
        ctx->pc = 0x437650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43764Cu;
        // 0x437650: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437654u;
        goto label_437654;
    }
    ctx->pc = 0x43764Cu;
    SET_GPR_U32(ctx, 31, 0x437654u);
    ctx->pc = 0x437650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43764Cu;
    // 0x437650: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x43764Cu, 0x437654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437654u;
label_437654:
    // 0x437654: 0x10000006  b           . + 4 + (0x6 << 2)
label_437658:
    if (ctx->pc == 0x437658u) {
        ctx->pc = 0x437658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437654u;
        // 0x437658: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43765Cu;
        goto label_43765c;
    }
    ctx->pc = 0x437654u;
    {
        const bool branch_taken_0x437654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437654u;
        // 0x437658: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437654) {
            ctx->pc = 0x437670u;
            goto label_437670;
        }
    }
    ctx->pc = 0x43765Cu;
label_43765c:
    // 0x43765c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_437660:
    if (ctx->pc == 0x437660u) {
        ctx->pc = 0x437660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43765Cu;
        // 0x437660: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437664u;
        goto label_437664;
    }
    ctx->pc = 0x43765Cu;
    {
        const bool branch_taken_0x43765c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43765Cu;
        // 0x437660: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43765c) {
            ctx->pc = 0x437670u;
            goto label_437670;
        }
    }
    ctx->pc = 0x437664u;
label_437664:
    // 0x437664: 0x40f809  jalr        $v0
label_437668:
    if (ctx->pc == 0x437668u) {
        ctx->pc = 0x43766Cu;
        goto label_43766c;
    }
    ctx->pc = 0x437664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x43766Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437664u, 0x43766Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x43766Cu;
label_43766c:
    // 0x43766c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43766cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_437670:
    // 0x437670: 0x3e00008  jr          $ra
label_437674:
    if (ctx->pc == 0x437674u) {
        ctx->pc = 0x437674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437670u;
        // 0x437674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437678u;
        goto label_437678;
    }
    ctx->pc = 0x437670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437670u;
        // 0x437674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437678u;
label_437678:
    // 0x437678: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x437678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_43767c:
    // 0x43767c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_437680:
    // 0x437680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_437684:
    // 0x437684: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x437684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_437688:
    // 0x437688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x437688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_43768c:
    // 0x43768c: 0xc1059ca  jal         func_416728
label_437690:
    if (ctx->pc == 0x437690u) {
        ctx->pc = 0x437690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43768Cu;
        // 0x437690: 0x96110016  lhu         $s1, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437694u;
        goto label_437694;
    }
    ctx->pc = 0x43768Cu;
    SET_GPR_U32(ctx, 31, 0x437694u);
    ctx->pc = 0x437690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43768Cu;
    // 0x437690: 0x96110016  lhu         $s1, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43768Cu, 0x437694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437694u;
label_437694:
    // 0x437694: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_437698:
    // 0x437698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x437698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43769c:
    // 0x43769c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_4376a0:
    if (ctx->pc == 0x4376A0u) {
        ctx->pc = 0x4376A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43769Cu;
        // 0x4376a0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4376A4u;
        goto label_4376a4;
    }
    ctx->pc = 0x43769Cu;
    {
        const bool branch_taken_0x43769c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4376A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43769Cu;
        // 0x4376a0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43769c) {
            ctx->pc = 0x437700u;
            goto label_437700;
        }
    }
    ctx->pc = 0x4376A4u;
label_4376a4:
    // 0x4376a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4376a8:
    if (ctx->pc == 0x4376A8u) {
        ctx->pc = 0x4376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376A4u;
        // 0x4376a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4376ACu;
        goto label_4376ac;
    }
    ctx->pc = 0x4376A4u;
    {
        const bool branch_taken_0x4376a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376A4u;
        // 0x4376a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376a4) {
            ctx->pc = 0x4376BCu;
            goto label_4376bc;
        }
    }
    ctx->pc = 0x4376ACu;
label_4376ac:
    // 0x4376ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_4376b0:
    if (ctx->pc == 0x4376B0u) {
        ctx->pc = 0x4376B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376ACu;
        // 0x4376b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4376B4u;
        goto label_4376b4;
    }
    ctx->pc = 0x4376ACu;
    {
        const bool branch_taken_0x4376ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376ACu;
        // 0x4376b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376ac) {
            ctx->pc = 0x4376D4u;
            goto label_4376d4;
        }
    }
    ctx->pc = 0x4376B4u;
label_4376b4:
    // 0x4376b4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_4376b8:
    if (ctx->pc == 0x4376B8u) {
        ctx->pc = 0x4376B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376B4u;
        // 0x4376b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4376BCu;
        goto label_4376bc;
    }
    ctx->pc = 0x4376B4u;
    {
        const bool branch_taken_0x4376b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376B4u;
        // 0x4376b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376b4) {
            ctx->pc = 0x437774u;
            goto label_437774;
        }
    }
    ctx->pc = 0x4376BCu;
label_4376bc:
    // 0x4376bc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_4376c0:
    if (ctx->pc == 0x4376C0u) {
        ctx->pc = 0x4376C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376BCu;
        // 0x4376c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4376C4u;
        goto label_4376c4;
    }
    ctx->pc = 0x4376BCu;
    {
        const bool branch_taken_0x4376bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4376C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376BCu;
        // 0x4376c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376bc) {
            ctx->pc = 0x43771Cu;
            goto label_43771c;
        }
    }
    ctx->pc = 0x4376C4u;
label_4376c4:
    // 0x4376c4: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
label_4376c8:
    if (ctx->pc == 0x4376C8u) {
        ctx->pc = 0x4376C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376C4u;
        // 0x4376c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4376CCu;
        goto label_4376cc;
    }
    ctx->pc = 0x4376C4u;
    {
        const bool branch_taken_0x4376c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4376C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376C4u;
        // 0x4376c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376c4) {
            ctx->pc = 0x437748u;
            goto label_437748;
        }
    }
    ctx->pc = 0x4376CCu;
label_4376cc:
    // 0x4376cc: 0x10000029  b           . + 4 + (0x29 << 2)
label_4376d0:
    if (ctx->pc == 0x4376D0u) {
        ctx->pc = 0x4376D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376CCu;
        // 0x4376d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4376D4u;
        goto label_4376d4;
    }
    ctx->pc = 0x4376CCu;
    {
        const bool branch_taken_0x4376cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376CCu;
        // 0x4376d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376cc) {
            ctx->pc = 0x437774u;
            goto label_437774;
        }
    }
    ctx->pc = 0x4376D4u;
label_4376d4:
    // 0x4376d4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x4376d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_4376d8:
    // 0x4376d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4376d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4376dc:
    // 0x4376dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4376dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4376e0:
    // 0x4376e0: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x4376e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
label_4376e4:
    // 0x4376e4: 0x24428e60  addiu       $v0, $v0, -0x71A0
    ctx->pc = 0x4376e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938208));
label_4376e8:
    // 0x4376e8: 0x24638c80  addiu       $v1, $v1, -0x7380
    ctx->pc = 0x4376e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937728));
label_4376ec:
    // 0x4376ec: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x4376ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_4376f0:
    // 0x4376f0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x4376f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_4376f4:
    // 0x4376f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4376f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4376f8:
    // 0x4376f8: 0x10000021  b           . + 4 + (0x21 << 2)
label_4376fc:
    if (ctx->pc == 0x4376FCu) {
        ctx->pc = 0x4376FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376F8u;
        // 0x4376fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437700u;
        goto label_437700;
    }
    ctx->pc = 0x4376F8u;
    {
        const bool branch_taken_0x4376f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376F8u;
        // 0x4376fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376f8) {
            ctx->pc = 0x437780u;
            goto label_437780;
        }
    }
    ctx->pc = 0x437700u;
label_437700:
    // 0x437700: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_437704:
    // 0x437704: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x437704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_437708:
    // 0x437708: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_43770c:
    // 0x43770c: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x43770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
label_437710:
    // 0x437710: 0x24429268  addiu       $v0, $v0, -0x6D98
    ctx->pc = 0x437710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939240));
label_437714:
    // 0x437714: 0x10000007  b           . + 4 + (0x7 << 2)
label_437718:
    if (ctx->pc == 0x437718u) {
        ctx->pc = 0x437718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437714u;
        // 0x437718: 0x24638f98  addiu       $v1, $v1, -0x7068 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43771Cu;
        goto label_43771c;
    }
    ctx->pc = 0x437714u;
    {
        const bool branch_taken_0x437714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437714u;
        // 0x437718: 0x24638f98  addiu       $v1, $v1, -0x7068 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437714) {
            ctx->pc = 0x437734u;
            goto label_437734;
        }
    }
    ctx->pc = 0x43771Cu;
label_43771c:
    // 0x43771c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x43771cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_437720:
    // 0x437720: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x437720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_437724:
    // 0x437724: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437728:
    // 0x437728: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x437728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
label_43772c:
    // 0x43772c: 0x244296d0  addiu       $v0, $v0, -0x6930
    ctx->pc = 0x43772cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940368));
label_437730:
    // 0x437730: 0x24639400  addiu       $v1, $v1, -0x6C00
    ctx->pc = 0x437730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939648));
label_437734:
    // 0x437734: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x437734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_437738:
    // 0x437738: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x437738u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_43773c:
    // 0x43773c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x43773cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_437740:
    // 0x437740: 0x1000000f  b           . + 4 + (0xF << 2)
label_437744:
    if (ctx->pc == 0x437744u) {
        ctx->pc = 0x437744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437740u;
        // 0x437744: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437748u;
        goto label_437748;
    }
    ctx->pc = 0x437740u;
    {
        const bool branch_taken_0x437740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437740u;
        // 0x437744: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437740) {
            ctx->pc = 0x437780u;
            goto label_437780;
        }
    }
    ctx->pc = 0x437748u;
label_437748:
    // 0x437748: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_43774c:
    // 0x43774c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43774cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_437750:
    // 0x437750: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437754:
    // 0x437754: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x437754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
label_437758:
    // 0x437758: 0x24429b78  addiu       $v0, $v0, -0x6488
    ctx->pc = 0x437758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941560));
label_43775c:
    // 0x43775c: 0x24639820  addiu       $v1, $v1, -0x67E0
    ctx->pc = 0x43775cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940704));
label_437760:
    // 0x437760: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x437760u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_437764:
    // 0x437764: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x437764u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_437768:
    // 0x437768: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x437768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_43776c:
    // 0x43776c: 0x10000004  b           . + 4 + (0x4 << 2)
label_437770:
    if (ctx->pc == 0x437770u) {
        ctx->pc = 0x437770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43776Cu;
        // 0x437770: 0x24040047  addiu       $a0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437774u;
        goto label_437774;
    }
    ctx->pc = 0x43776Cu;
    {
        const bool branch_taken_0x43776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43776Cu;
        // 0x437770: 0x24040047  addiu       $a0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43776c) {
            ctx->pc = 0x437780u;
            goto label_437780;
        }
    }
    ctx->pc = 0x437774u;
label_437774:
    // 0x437774: 0x24439d58  addiu       $v1, $v0, -0x62A8
    ctx->pc = 0x437774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
label_437778:
    // 0x437778: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x437778u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_43777c:
    // 0x43777c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x43777cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_437780:
    // 0x437780: 0x24479d58  addiu       $a3, $v0, -0x62A8
    ctx->pc = 0x437780u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
label_437784:
    // 0x437784: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x437784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_437788:
    // 0x437788: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
label_43778c:
    if (ctx->pc == 0x43778Cu) {
        ctx->pc = 0x43778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437788u;
        // 0x43778c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437790u;
        goto label_437790;
    }
    ctx->pc = 0x437788u;
    {
        const bool branch_taken_0x437788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x437788) {
            ctx->pc = 0x43778Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437788u;
            // 0x43778c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437824u;
            goto label_437824;
        }
    }
    ctx->pc = 0x437790u;
label_437790:
    // 0x437790: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x437790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_437794:
    // 0x437794: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_437798:
    if (ctx->pc == 0x437798u) {
        ctx->pc = 0x437798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437794u;
        // 0x437798: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x43779Cu;
        goto label_43779c;
    }
    ctx->pc = 0x437794u;
    {
        const bool branch_taken_0x437794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437794u;
        // 0x437798: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x437794) {
            ctx->pc = 0x437820u;
            goto label_437820;
        }
    }
    ctx->pc = 0x43779Cu;
label_43779c:
    // 0x43779c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_4377a0:
    if (ctx->pc == 0x4377A0u) {
        ctx->pc = 0x4377A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43779Cu;
        // 0x4377a0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4377A4u;
        goto label_4377a4;
    }
    ctx->pc = 0x43779Cu;
    {
        const bool branch_taken_0x43779c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4377A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43779Cu;
        // 0x4377a0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43779c) {
            ctx->pc = 0x437820u;
            goto label_437820;
        }
    }
    ctx->pc = 0x4377A4u;
label_4377a4:
    // 0x4377a4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4377a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4377a8:
    // 0x4377a8: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x4377a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4377ac:
    // 0x4377ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4377acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_4377b0:
    // 0x4377b0: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x4377b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
label_4377b4:
    // 0x4377b4: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x4377b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4377b8:
    // 0x4377b8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x4377b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_4377bc:
    // 0x4377bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x4377bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_4377c0:
    // 0x4377c0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x4377c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4377c4:
    // 0x4377c4: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x4377c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_4377c8:
    // 0x4377c8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4377c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_4377cc:
    // 0x4377cc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4377ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4377d0:
    // 0x4377d0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4377d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4377d4:
    // 0x4377d4: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x4377d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_4377d8:
    // 0x4377d8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4377d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_4377dc:
    // 0x4377dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4377dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4377e0:
    // 0x4377e0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x4377e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4377e4:
    // 0x4377e4: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x4377e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_4377e8:
    // 0x4377e8: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x4377e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_4377ec:
    // 0x4377ec: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x4377ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_4377f0:
    // 0x4377f0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x4377f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_4377f4:
    // 0x4377f4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x4377f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_4377f8:
    // 0x4377f8: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x4377f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_4377fc:
    // 0x4377fc: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x4377fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_437800:
    // 0x437800: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x437800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_437804:
    // 0x437804: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x437804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_437808:
    // 0x437808: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x437808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
label_43780c:
    // 0x43780c: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x43780cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_437810:
    // 0x437810: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x437810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
label_437814:
    // 0x437814: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x437814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_437818:
    // 0x437818: 0x10000013  b           . + 4 + (0x13 << 2)
label_43781c:
    if (ctx->pc == 0x43781Cu) {
        ctx->pc = 0x43781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437818u;
        // 0x43781c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437820u;
        goto label_437820;
    }
    ctx->pc = 0x437818u;
    {
        const bool branch_taken_0x437818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437818u;
        // 0x43781c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437818) {
            ctx->pc = 0x437868u;
            goto label_437868;
        }
    }
    ctx->pc = 0x437820u;
label_437820:
    // 0x437820: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x437820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_437824:
    // 0x437824: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x437824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_437828:
    // 0x437828: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x437828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_43782c:
    // 0x43782c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43782cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_437830:
    // 0x437830: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x437830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_437834:
    // 0x437834: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x437834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_437838:
    // 0x437838: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x437838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_43783c:
    // 0x43783c: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x43783cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_437840:
    // 0x437840: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x437840u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_437844:
    // 0x437844: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x437844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_437848:
    // 0x437848: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_43784c:
    // 0x43784c: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x43784cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_437850:
    // 0x437850: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x437850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_437854:
    // 0x437854: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_437858:
    // 0x437858: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x437858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_43785c:
    // 0x43785c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x43785cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_437860:
    // 0x437860: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x437860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_437864:
    // 0x437864: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x437864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_437868:
    // 0x437868: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x437868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_43786c:
    // 0x43786c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43786cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_437870:
    // 0x437870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_437874:
    // 0x437874: 0x3e00008  jr          $ra
label_437878:
    if (ctx->pc == 0x437878u) {
        ctx->pc = 0x437878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437874u;
        // 0x437878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43787Cu;
        goto label_43787c;
    }
    ctx->pc = 0x437874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437874u;
        // 0x437878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43787Cu;
label_43787c:
    // 0x43787c: 0x0  nop
    ctx->pc = 0x43787cu;
    // NOP
label_437880:
    // 0x437880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x437880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_437884:
    // 0x437884: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437888:
    // 0x437888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_43788c:
    // 0x43788c: 0x24459d58  addiu       $a1, $v0, -0x62A8
    ctx->pc = 0x43788cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
label_437890:
    // 0x437890: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x437890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_437894:
    // 0x437894: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_437898:
    if (ctx->pc == 0x437898u) {
        ctx->pc = 0x437898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437894u;
        // 0x437898: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43789Cu;
        goto label_43789c;
    }
    ctx->pc = 0x437894u;
    {
        const bool branch_taken_0x437894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437894u;
        // 0x437898: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437894) {
            ctx->pc = 0x4378D0u;
            goto label_4378d0;
        }
    }
    ctx->pc = 0x43789Cu;
label_43789c:
    // 0x43789c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x43789cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4378a0:
    // 0x4378a0: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x4378a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4378a4:
    // 0x4378a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4378a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4378a8:
    // 0x4378a8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4378a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4378ac:
    // 0x4378ac: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x4378acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_4378b0:
    // 0x4378b0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4378b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4378b4:
    // 0x4378b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4378b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4378b8:
    // 0x4378b8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4378b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4378bc:
    // 0x4378bc: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x4378bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
label_4378c0:
    // 0x4378c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4378c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4378c4:
    // 0x4378c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4378c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4378c8:
    // 0x4378c8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x4378c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4378cc:
    // 0x4378cc: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x4378ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_4378d0:
    // 0x4378d0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4378d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_4378d4:
    // 0x4378d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_4378d8:
    if (ctx->pc == 0x4378D8u) {
        ctx->pc = 0x4378D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4378D4u;
        // 0x4378d8: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4378DCu;
        goto label_4378dc;
    }
    ctx->pc = 0x4378D4u;
    {
        const bool branch_taken_0x4378d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4378D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4378D4u;
        // 0x4378d8: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4378d4) {
            ctx->pc = 0x4378E8u;
            goto label_4378e8;
        }
    }
    ctx->pc = 0x4378DCu;
label_4378dc:
    // 0x4378dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4378dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4378e0:
    // 0x4378e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4378e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4378e4:
    // 0x4378e4: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x4378e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
label_4378e8:
    // 0x4378e8: 0xc10de58  jal         func_437960
label_4378ec:
    if (ctx->pc == 0x4378ECu) {
        ctx->pc = 0x4378F0u;
        goto label_4378f0;
    }
    ctx->pc = 0x4378E8u;
    SET_GPR_U32(ctx, 31, 0x4378F0u);
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x4378E8u, 0x4378F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4378F0u;
label_4378f0:
    // 0x4378f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4378f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4378f4:
    // 0x4378f4: 0x3e00008  jr          $ra
label_4378f8:
    if (ctx->pc == 0x4378F8u) {
        ctx->pc = 0x4378F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4378F4u;
        // 0x4378f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4378FCu;
        goto label_4378fc;
    }
    ctx->pc = 0x4378F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4378F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4378F4u;
        // 0x4378f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4378F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4378FCu;
label_4378fc:
    // 0x4378fc: 0x0  nop
    ctx->pc = 0x4378fcu;
    // NOP
label_437900:
    // 0x437900: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x437900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_437904:
    // 0x437904: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x437904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_437908:
    // 0x437908: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x437908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_43790c:
    // 0x43790c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_437910:
    // 0x437910: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x437910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_437914:
    // 0x437914: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x437914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_437918:
    // 0x437918: 0xc4450038  lwc1        $f5, 0x38($v0)
    ctx->pc = 0x437918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_43791c:
    // 0x43791c: 0xc4440024  lwc1        $f4, 0x24($v0)
    ctx->pc = 0x43791cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_437920:
    // 0x437920: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x437920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_437924:
    // 0x437924: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x437924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_437928:
    // 0x437928: 0xc4420030  lwc1        $f2, 0x30($v0)
    ctx->pc = 0x437928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_43792c:
    // 0x43792c: 0xc4430034  lwc1        $f3, 0x34($v0)
    ctx->pc = 0x43792cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_437930:
    // 0x437930: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x437930u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_437934:
    // 0x437934: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x437934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_437938:
    // 0x437938: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x437938u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_43793c:
    // 0x43793c: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x43793cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_437940:
    // 0x437940: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x437940u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_437944:
    // 0x437944: 0xc1544b8  jal         func_5512E0
label_437948:
    if (ctx->pc == 0x437948u) {
        ctx->pc = 0x437948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437944u;
        // 0x437948: 0xe7a50014  swc1        $f5, 0x14($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x43794Cu;
        goto label_43794c;
    }
    ctx->pc = 0x437944u;
    SET_GPR_U32(ctx, 31, 0x43794Cu);
    ctx->pc = 0x437948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437944u;
    // 0x437948: 0xe7a50014  swc1        $f5, 0x14($sp) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5512E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5512E0u, 0x437944u, 0x43794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43794Cu;
label_43794c:
    // 0x43794c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x43794cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_437950:
    // 0x437950: 0x3e00008  jr          $ra
label_437954:
    if (ctx->pc == 0x437954u) {
        ctx->pc = 0x437954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437950u;
        // 0x437954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437958u;
        goto label_437958;
    }
    ctx->pc = 0x437950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437950u;
        // 0x437954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437958u;
label_437958:
    // 0x437958: 0x3e00008  jr          $ra
label_43795c:
    if (ctx->pc == 0x43795Cu) {
        ctx->pc = 0x437960u;
        goto label_fallthrough_0x437958;
    }
    ctx->pc = 0x437958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x437958:
    ctx->pc = 0x437960u;
}
