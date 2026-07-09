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

// Function: FUN_00646c00
// Address: 0x646c00 - 0x647860
void FUN_00646c00_0x646c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00646c00_0x646c00");
#endif

    switch (ctx->pc) {
        case 0x646c00u: goto label_646c00;
        case 0x646c04u: goto label_646c04;
        case 0x646c08u: goto label_646c08;
        case 0x646c0cu: goto label_646c0c;
        case 0x646c10u: goto label_646c10;
        case 0x646c14u: goto label_646c14;
        case 0x646c18u: goto label_646c18;
        case 0x646c1cu: goto label_646c1c;
        case 0x646c20u: goto label_646c20;
        case 0x646c24u: goto label_646c24;
        case 0x646c28u: goto label_646c28;
        case 0x646c2cu: goto label_646c2c;
        case 0x646c30u: goto label_646c30;
        case 0x646c34u: goto label_646c34;
        case 0x646c38u: goto label_646c38;
        case 0x646c3cu: goto label_646c3c;
        case 0x646c40u: goto label_646c40;
        case 0x646c44u: goto label_646c44;
        case 0x646c48u: goto label_646c48;
        case 0x646c4cu: goto label_646c4c;
        case 0x646c50u: goto label_646c50;
        case 0x646c54u: goto label_646c54;
        case 0x646c58u: goto label_646c58;
        case 0x646c5cu: goto label_646c5c;
        case 0x646c60u: goto label_646c60;
        case 0x646c64u: goto label_646c64;
        case 0x646c68u: goto label_646c68;
        case 0x646c6cu: goto label_646c6c;
        case 0x646c70u: goto label_646c70;
        case 0x646c74u: goto label_646c74;
        case 0x646c78u: goto label_646c78;
        case 0x646c7cu: goto label_646c7c;
        case 0x646c80u: goto label_646c80;
        case 0x646c84u: goto label_646c84;
        case 0x646c88u: goto label_646c88;
        case 0x646c8cu: goto label_646c8c;
        case 0x646c90u: goto label_646c90;
        case 0x646c94u: goto label_646c94;
        case 0x646c98u: goto label_646c98;
        case 0x646c9cu: goto label_646c9c;
        case 0x646ca0u: goto label_646ca0;
        case 0x646ca4u: goto label_646ca4;
        case 0x646ca8u: goto label_646ca8;
        case 0x646cacu: goto label_646cac;
        case 0x646cb0u: goto label_646cb0;
        case 0x646cb4u: goto label_646cb4;
        case 0x646cb8u: goto label_646cb8;
        case 0x646cbcu: goto label_646cbc;
        case 0x646cc0u: goto label_646cc0;
        case 0x646cc4u: goto label_646cc4;
        case 0x646cc8u: goto label_646cc8;
        case 0x646cccu: goto label_646ccc;
        case 0x646cd0u: goto label_646cd0;
        case 0x646cd4u: goto label_646cd4;
        case 0x646cd8u: goto label_646cd8;
        case 0x646cdcu: goto label_646cdc;
        case 0x646ce0u: goto label_646ce0;
        case 0x646ce4u: goto label_646ce4;
        case 0x646ce8u: goto label_646ce8;
        case 0x646cecu: goto label_646cec;
        case 0x646cf0u: goto label_646cf0;
        case 0x646cf4u: goto label_646cf4;
        case 0x646cf8u: goto label_646cf8;
        case 0x646cfcu: goto label_646cfc;
        case 0x646d00u: goto label_646d00;
        case 0x646d04u: goto label_646d04;
        case 0x646d08u: goto label_646d08;
        case 0x646d0cu: goto label_646d0c;
        case 0x646d10u: goto label_646d10;
        case 0x646d14u: goto label_646d14;
        case 0x646d18u: goto label_646d18;
        case 0x646d1cu: goto label_646d1c;
        case 0x646d20u: goto label_646d20;
        case 0x646d24u: goto label_646d24;
        case 0x646d28u: goto label_646d28;
        case 0x646d2cu: goto label_646d2c;
        case 0x646d30u: goto label_646d30;
        case 0x646d34u: goto label_646d34;
        case 0x646d38u: goto label_646d38;
        case 0x646d3cu: goto label_646d3c;
        case 0x646d40u: goto label_646d40;
        case 0x646d44u: goto label_646d44;
        case 0x646d48u: goto label_646d48;
        case 0x646d4cu: goto label_646d4c;
        case 0x646d50u: goto label_646d50;
        case 0x646d54u: goto label_646d54;
        case 0x646d58u: goto label_646d58;
        case 0x646d5cu: goto label_646d5c;
        case 0x646d60u: goto label_646d60;
        case 0x646d64u: goto label_646d64;
        case 0x646d68u: goto label_646d68;
        case 0x646d6cu: goto label_646d6c;
        case 0x646d70u: goto label_646d70;
        case 0x646d74u: goto label_646d74;
        case 0x646d78u: goto label_646d78;
        case 0x646d7cu: goto label_646d7c;
        case 0x646d80u: goto label_646d80;
        case 0x646d84u: goto label_646d84;
        case 0x646d88u: goto label_646d88;
        case 0x646d8cu: goto label_646d8c;
        case 0x646d90u: goto label_646d90;
        case 0x646d94u: goto label_646d94;
        case 0x646d98u: goto label_646d98;
        case 0x646d9cu: goto label_646d9c;
        case 0x646da0u: goto label_646da0;
        case 0x646da4u: goto label_646da4;
        case 0x646da8u: goto label_646da8;
        case 0x646dacu: goto label_646dac;
        case 0x646db0u: goto label_646db0;
        case 0x646db4u: goto label_646db4;
        case 0x646db8u: goto label_646db8;
        case 0x646dbcu: goto label_646dbc;
        case 0x646dc0u: goto label_646dc0;
        case 0x646dc4u: goto label_646dc4;
        case 0x646dc8u: goto label_646dc8;
        case 0x646dccu: goto label_646dcc;
        case 0x646dd0u: goto label_646dd0;
        case 0x646dd4u: goto label_646dd4;
        case 0x646dd8u: goto label_646dd8;
        case 0x646ddcu: goto label_646ddc;
        case 0x646de0u: goto label_646de0;
        case 0x646de4u: goto label_646de4;
        case 0x646de8u: goto label_646de8;
        case 0x646decu: goto label_646dec;
        case 0x646df0u: goto label_646df0;
        case 0x646df4u: goto label_646df4;
        case 0x646df8u: goto label_646df8;
        case 0x646dfcu: goto label_646dfc;
        case 0x646e00u: goto label_646e00;
        case 0x646e04u: goto label_646e04;
        case 0x646e08u: goto label_646e08;
        case 0x646e0cu: goto label_646e0c;
        case 0x646e10u: goto label_646e10;
        case 0x646e14u: goto label_646e14;
        case 0x646e18u: goto label_646e18;
        case 0x646e1cu: goto label_646e1c;
        case 0x646e20u: goto label_646e20;
        case 0x646e24u: goto label_646e24;
        case 0x646e28u: goto label_646e28;
        case 0x646e2cu: goto label_646e2c;
        case 0x646e30u: goto label_646e30;
        case 0x646e34u: goto label_646e34;
        case 0x646e38u: goto label_646e38;
        case 0x646e3cu: goto label_646e3c;
        case 0x646e40u: goto label_646e40;
        case 0x646e44u: goto label_646e44;
        case 0x646e48u: goto label_646e48;
        case 0x646e4cu: goto label_646e4c;
        case 0x646e50u: goto label_646e50;
        case 0x646e54u: goto label_646e54;
        case 0x646e58u: goto label_646e58;
        case 0x646e5cu: goto label_646e5c;
        case 0x646e60u: goto label_646e60;
        case 0x646e64u: goto label_646e64;
        case 0x646e68u: goto label_646e68;
        case 0x646e6cu: goto label_646e6c;
        case 0x646e70u: goto label_646e70;
        case 0x646e74u: goto label_646e74;
        case 0x646e78u: goto label_646e78;
        case 0x646e7cu: goto label_646e7c;
        case 0x646e80u: goto label_646e80;
        case 0x646e84u: goto label_646e84;
        case 0x646e88u: goto label_646e88;
        case 0x646e8cu: goto label_646e8c;
        case 0x646e90u: goto label_646e90;
        case 0x646e94u: goto label_646e94;
        case 0x646e98u: goto label_646e98;
        case 0x646e9cu: goto label_646e9c;
        case 0x646ea0u: goto label_646ea0;
        case 0x646ea4u: goto label_646ea4;
        case 0x646ea8u: goto label_646ea8;
        case 0x646eacu: goto label_646eac;
        case 0x646eb0u: goto label_646eb0;
        case 0x646eb4u: goto label_646eb4;
        case 0x646eb8u: goto label_646eb8;
        case 0x646ebcu: goto label_646ebc;
        case 0x646ec0u: goto label_646ec0;
        case 0x646ec4u: goto label_646ec4;
        case 0x646ec8u: goto label_646ec8;
        case 0x646eccu: goto label_646ecc;
        case 0x646ed0u: goto label_646ed0;
        case 0x646ed4u: goto label_646ed4;
        case 0x646ed8u: goto label_646ed8;
        case 0x646edcu: goto label_646edc;
        case 0x646ee0u: goto label_646ee0;
        case 0x646ee4u: goto label_646ee4;
        case 0x646ee8u: goto label_646ee8;
        case 0x646eecu: goto label_646eec;
        case 0x646ef0u: goto label_646ef0;
        case 0x646ef4u: goto label_646ef4;
        case 0x646ef8u: goto label_646ef8;
        case 0x646efcu: goto label_646efc;
        case 0x646f00u: goto label_646f00;
        case 0x646f04u: goto label_646f04;
        case 0x646f08u: goto label_646f08;
        case 0x646f0cu: goto label_646f0c;
        case 0x646f10u: goto label_646f10;
        case 0x646f14u: goto label_646f14;
        case 0x646f18u: goto label_646f18;
        case 0x646f1cu: goto label_646f1c;
        case 0x646f20u: goto label_646f20;
        case 0x646f24u: goto label_646f24;
        case 0x646f28u: goto label_646f28;
        case 0x646f2cu: goto label_646f2c;
        case 0x646f30u: goto label_646f30;
        case 0x646f34u: goto label_646f34;
        case 0x646f38u: goto label_646f38;
        case 0x646f3cu: goto label_646f3c;
        case 0x646f40u: goto label_646f40;
        case 0x646f44u: goto label_646f44;
        case 0x646f48u: goto label_646f48;
        case 0x646f4cu: goto label_646f4c;
        case 0x646f50u: goto label_646f50;
        case 0x646f54u: goto label_646f54;
        case 0x646f58u: goto label_646f58;
        case 0x646f5cu: goto label_646f5c;
        case 0x646f60u: goto label_646f60;
        case 0x646f64u: goto label_646f64;
        case 0x646f68u: goto label_646f68;
        case 0x646f6cu: goto label_646f6c;
        case 0x646f70u: goto label_646f70;
        case 0x646f74u: goto label_646f74;
        case 0x646f78u: goto label_646f78;
        case 0x646f7cu: goto label_646f7c;
        case 0x646f80u: goto label_646f80;
        case 0x646f84u: goto label_646f84;
        case 0x646f88u: goto label_646f88;
        case 0x646f8cu: goto label_646f8c;
        case 0x646f90u: goto label_646f90;
        case 0x646f94u: goto label_646f94;
        case 0x646f98u: goto label_646f98;
        case 0x646f9cu: goto label_646f9c;
        case 0x646fa0u: goto label_646fa0;
        case 0x646fa4u: goto label_646fa4;
        case 0x646fa8u: goto label_646fa8;
        case 0x646facu: goto label_646fac;
        case 0x646fb0u: goto label_646fb0;
        case 0x646fb4u: goto label_646fb4;
        case 0x646fb8u: goto label_646fb8;
        case 0x646fbcu: goto label_646fbc;
        case 0x646fc0u: goto label_646fc0;
        case 0x646fc4u: goto label_646fc4;
        case 0x646fc8u: goto label_646fc8;
        case 0x646fccu: goto label_646fcc;
        case 0x646fd0u: goto label_646fd0;
        case 0x646fd4u: goto label_646fd4;
        case 0x646fd8u: goto label_646fd8;
        case 0x646fdcu: goto label_646fdc;
        case 0x646fe0u: goto label_646fe0;
        case 0x646fe4u: goto label_646fe4;
        case 0x646fe8u: goto label_646fe8;
        case 0x646fecu: goto label_646fec;
        case 0x646ff0u: goto label_646ff0;
        case 0x646ff4u: goto label_646ff4;
        case 0x646ff8u: goto label_646ff8;
        case 0x646ffcu: goto label_646ffc;
        case 0x647000u: goto label_647000;
        case 0x647004u: goto label_647004;
        case 0x647008u: goto label_647008;
        case 0x64700cu: goto label_64700c;
        case 0x647010u: goto label_647010;
        case 0x647014u: goto label_647014;
        case 0x647018u: goto label_647018;
        case 0x64701cu: goto label_64701c;
        case 0x647020u: goto label_647020;
        case 0x647024u: goto label_647024;
        case 0x647028u: goto label_647028;
        case 0x64702cu: goto label_64702c;
        case 0x647030u: goto label_647030;
        case 0x647034u: goto label_647034;
        case 0x647038u: goto label_647038;
        case 0x64703cu: goto label_64703c;
        case 0x647040u: goto label_647040;
        case 0x647044u: goto label_647044;
        case 0x647048u: goto label_647048;
        case 0x64704cu: goto label_64704c;
        case 0x647050u: goto label_647050;
        case 0x647054u: goto label_647054;
        case 0x647058u: goto label_647058;
        case 0x64705cu: goto label_64705c;
        case 0x647060u: goto label_647060;
        case 0x647064u: goto label_647064;
        case 0x647068u: goto label_647068;
        case 0x64706cu: goto label_64706c;
        case 0x647070u: goto label_647070;
        case 0x647074u: goto label_647074;
        case 0x647078u: goto label_647078;
        case 0x64707cu: goto label_64707c;
        case 0x647080u: goto label_647080;
        case 0x647084u: goto label_647084;
        case 0x647088u: goto label_647088;
        case 0x64708cu: goto label_64708c;
        case 0x647090u: goto label_647090;
        case 0x647094u: goto label_647094;
        case 0x647098u: goto label_647098;
        case 0x64709cu: goto label_64709c;
        case 0x6470a0u: goto label_6470a0;
        case 0x6470a4u: goto label_6470a4;
        case 0x6470a8u: goto label_6470a8;
        case 0x6470acu: goto label_6470ac;
        case 0x6470b0u: goto label_6470b0;
        case 0x6470b4u: goto label_6470b4;
        case 0x6470b8u: goto label_6470b8;
        case 0x6470bcu: goto label_6470bc;
        case 0x6470c0u: goto label_6470c0;
        case 0x6470c4u: goto label_6470c4;
        case 0x6470c8u: goto label_6470c8;
        case 0x6470ccu: goto label_6470cc;
        case 0x6470d0u: goto label_6470d0;
        case 0x6470d4u: goto label_6470d4;
        case 0x6470d8u: goto label_6470d8;
        case 0x6470dcu: goto label_6470dc;
        case 0x6470e0u: goto label_6470e0;
        case 0x6470e4u: goto label_6470e4;
        case 0x6470e8u: goto label_6470e8;
        case 0x6470ecu: goto label_6470ec;
        case 0x6470f0u: goto label_6470f0;
        case 0x6470f4u: goto label_6470f4;
        case 0x6470f8u: goto label_6470f8;
        case 0x6470fcu: goto label_6470fc;
        case 0x647100u: goto label_647100;
        case 0x647104u: goto label_647104;
        case 0x647108u: goto label_647108;
        case 0x64710cu: goto label_64710c;
        case 0x647110u: goto label_647110;
        case 0x647114u: goto label_647114;
        case 0x647118u: goto label_647118;
        case 0x64711cu: goto label_64711c;
        case 0x647120u: goto label_647120;
        case 0x647124u: goto label_647124;
        case 0x647128u: goto label_647128;
        case 0x64712cu: goto label_64712c;
        case 0x647130u: goto label_647130;
        case 0x647134u: goto label_647134;
        case 0x647138u: goto label_647138;
        case 0x64713cu: goto label_64713c;
        case 0x647140u: goto label_647140;
        case 0x647144u: goto label_647144;
        case 0x647148u: goto label_647148;
        case 0x64714cu: goto label_64714c;
        case 0x647150u: goto label_647150;
        case 0x647154u: goto label_647154;
        case 0x647158u: goto label_647158;
        case 0x64715cu: goto label_64715c;
        case 0x647160u: goto label_647160;
        case 0x647164u: goto label_647164;
        case 0x647168u: goto label_647168;
        case 0x64716cu: goto label_64716c;
        case 0x647170u: goto label_647170;
        case 0x647174u: goto label_647174;
        case 0x647178u: goto label_647178;
        case 0x64717cu: goto label_64717c;
        case 0x647180u: goto label_647180;
        case 0x647184u: goto label_647184;
        case 0x647188u: goto label_647188;
        case 0x64718cu: goto label_64718c;
        case 0x647190u: goto label_647190;
        case 0x647194u: goto label_647194;
        case 0x647198u: goto label_647198;
        case 0x64719cu: goto label_64719c;
        case 0x6471a0u: goto label_6471a0;
        case 0x6471a4u: goto label_6471a4;
        case 0x6471a8u: goto label_6471a8;
        case 0x6471acu: goto label_6471ac;
        case 0x6471b0u: goto label_6471b0;
        case 0x6471b4u: goto label_6471b4;
        case 0x6471b8u: goto label_6471b8;
        case 0x6471bcu: goto label_6471bc;
        case 0x6471c0u: goto label_6471c0;
        case 0x6471c4u: goto label_6471c4;
        case 0x6471c8u: goto label_6471c8;
        case 0x6471ccu: goto label_6471cc;
        case 0x6471d0u: goto label_6471d0;
        case 0x6471d4u: goto label_6471d4;
        case 0x6471d8u: goto label_6471d8;
        case 0x6471dcu: goto label_6471dc;
        case 0x6471e0u: goto label_6471e0;
        case 0x6471e4u: goto label_6471e4;
        case 0x6471e8u: goto label_6471e8;
        case 0x6471ecu: goto label_6471ec;
        case 0x6471f0u: goto label_6471f0;
        case 0x6471f4u: goto label_6471f4;
        case 0x6471f8u: goto label_6471f8;
        case 0x6471fcu: goto label_6471fc;
        case 0x647200u: goto label_647200;
        case 0x647204u: goto label_647204;
        case 0x647208u: goto label_647208;
        case 0x64720cu: goto label_64720c;
        case 0x647210u: goto label_647210;
        case 0x647214u: goto label_647214;
        case 0x647218u: goto label_647218;
        case 0x64721cu: goto label_64721c;
        case 0x647220u: goto label_647220;
        case 0x647224u: goto label_647224;
        case 0x647228u: goto label_647228;
        case 0x64722cu: goto label_64722c;
        case 0x647230u: goto label_647230;
        case 0x647234u: goto label_647234;
        case 0x647238u: goto label_647238;
        case 0x64723cu: goto label_64723c;
        case 0x647240u: goto label_647240;
        case 0x647244u: goto label_647244;
        case 0x647248u: goto label_647248;
        case 0x64724cu: goto label_64724c;
        case 0x647250u: goto label_647250;
        case 0x647254u: goto label_647254;
        case 0x647258u: goto label_647258;
        case 0x64725cu: goto label_64725c;
        case 0x647260u: goto label_647260;
        case 0x647264u: goto label_647264;
        case 0x647268u: goto label_647268;
        case 0x64726cu: goto label_64726c;
        case 0x647270u: goto label_647270;
        case 0x647274u: goto label_647274;
        case 0x647278u: goto label_647278;
        case 0x64727cu: goto label_64727c;
        case 0x647280u: goto label_647280;
        case 0x647284u: goto label_647284;
        case 0x647288u: goto label_647288;
        case 0x64728cu: goto label_64728c;
        case 0x647290u: goto label_647290;
        case 0x647294u: goto label_647294;
        case 0x647298u: goto label_647298;
        case 0x64729cu: goto label_64729c;
        case 0x6472a0u: goto label_6472a0;
        case 0x6472a4u: goto label_6472a4;
        case 0x6472a8u: goto label_6472a8;
        case 0x6472acu: goto label_6472ac;
        case 0x6472b0u: goto label_6472b0;
        case 0x6472b4u: goto label_6472b4;
        case 0x6472b8u: goto label_6472b8;
        case 0x6472bcu: goto label_6472bc;
        case 0x6472c0u: goto label_6472c0;
        case 0x6472c4u: goto label_6472c4;
        case 0x6472c8u: goto label_6472c8;
        case 0x6472ccu: goto label_6472cc;
        case 0x6472d0u: goto label_6472d0;
        case 0x6472d4u: goto label_6472d4;
        case 0x6472d8u: goto label_6472d8;
        case 0x6472dcu: goto label_6472dc;
        case 0x6472e0u: goto label_6472e0;
        case 0x6472e4u: goto label_6472e4;
        case 0x6472e8u: goto label_6472e8;
        case 0x6472ecu: goto label_6472ec;
        case 0x6472f0u: goto label_6472f0;
        case 0x6472f4u: goto label_6472f4;
        case 0x6472f8u: goto label_6472f8;
        case 0x6472fcu: goto label_6472fc;
        case 0x647300u: goto label_647300;
        case 0x647304u: goto label_647304;
        case 0x647308u: goto label_647308;
        case 0x64730cu: goto label_64730c;
        case 0x647310u: goto label_647310;
        case 0x647314u: goto label_647314;
        case 0x647318u: goto label_647318;
        case 0x64731cu: goto label_64731c;
        case 0x647320u: goto label_647320;
        case 0x647324u: goto label_647324;
        case 0x647328u: goto label_647328;
        case 0x64732cu: goto label_64732c;
        case 0x647330u: goto label_647330;
        case 0x647334u: goto label_647334;
        case 0x647338u: goto label_647338;
        case 0x64733cu: goto label_64733c;
        case 0x647340u: goto label_647340;
        case 0x647344u: goto label_647344;
        case 0x647348u: goto label_647348;
        case 0x64734cu: goto label_64734c;
        case 0x647350u: goto label_647350;
        case 0x647354u: goto label_647354;
        case 0x647358u: goto label_647358;
        case 0x64735cu: goto label_64735c;
        case 0x647360u: goto label_647360;
        case 0x647364u: goto label_647364;
        case 0x647368u: goto label_647368;
        case 0x64736cu: goto label_64736c;
        case 0x647370u: goto label_647370;
        case 0x647374u: goto label_647374;
        case 0x647378u: goto label_647378;
        case 0x64737cu: goto label_64737c;
        case 0x647380u: goto label_647380;
        case 0x647384u: goto label_647384;
        case 0x647388u: goto label_647388;
        case 0x64738cu: goto label_64738c;
        case 0x647390u: goto label_647390;
        case 0x647394u: goto label_647394;
        case 0x647398u: goto label_647398;
        case 0x64739cu: goto label_64739c;
        case 0x6473a0u: goto label_6473a0;
        case 0x6473a4u: goto label_6473a4;
        case 0x6473a8u: goto label_6473a8;
        case 0x6473acu: goto label_6473ac;
        case 0x6473b0u: goto label_6473b0;
        case 0x6473b4u: goto label_6473b4;
        case 0x6473b8u: goto label_6473b8;
        case 0x6473bcu: goto label_6473bc;
        case 0x6473c0u: goto label_6473c0;
        case 0x6473c4u: goto label_6473c4;
        case 0x6473c8u: goto label_6473c8;
        case 0x6473ccu: goto label_6473cc;
        case 0x6473d0u: goto label_6473d0;
        case 0x6473d4u: goto label_6473d4;
        case 0x6473d8u: goto label_6473d8;
        case 0x6473dcu: goto label_6473dc;
        case 0x6473e0u: goto label_6473e0;
        case 0x6473e4u: goto label_6473e4;
        case 0x6473e8u: goto label_6473e8;
        case 0x6473ecu: goto label_6473ec;
        case 0x6473f0u: goto label_6473f0;
        case 0x6473f4u: goto label_6473f4;
        case 0x6473f8u: goto label_6473f8;
        case 0x6473fcu: goto label_6473fc;
        case 0x647400u: goto label_647400;
        case 0x647404u: goto label_647404;
        case 0x647408u: goto label_647408;
        case 0x64740cu: goto label_64740c;
        case 0x647410u: goto label_647410;
        case 0x647414u: goto label_647414;
        case 0x647418u: goto label_647418;
        case 0x64741cu: goto label_64741c;
        case 0x647420u: goto label_647420;
        case 0x647424u: goto label_647424;
        case 0x647428u: goto label_647428;
        case 0x64742cu: goto label_64742c;
        case 0x647430u: goto label_647430;
        case 0x647434u: goto label_647434;
        case 0x647438u: goto label_647438;
        case 0x64743cu: goto label_64743c;
        case 0x647440u: goto label_647440;
        case 0x647444u: goto label_647444;
        case 0x647448u: goto label_647448;
        case 0x64744cu: goto label_64744c;
        case 0x647450u: goto label_647450;
        case 0x647454u: goto label_647454;
        case 0x647458u: goto label_647458;
        case 0x64745cu: goto label_64745c;
        case 0x647460u: goto label_647460;
        case 0x647464u: goto label_647464;
        case 0x647468u: goto label_647468;
        case 0x64746cu: goto label_64746c;
        case 0x647470u: goto label_647470;
        case 0x647474u: goto label_647474;
        case 0x647478u: goto label_647478;
        case 0x64747cu: goto label_64747c;
        case 0x647480u: goto label_647480;
        case 0x647484u: goto label_647484;
        case 0x647488u: goto label_647488;
        case 0x64748cu: goto label_64748c;
        case 0x647490u: goto label_647490;
        case 0x647494u: goto label_647494;
        case 0x647498u: goto label_647498;
        case 0x64749cu: goto label_64749c;
        case 0x6474a0u: goto label_6474a0;
        case 0x6474a4u: goto label_6474a4;
        case 0x6474a8u: goto label_6474a8;
        case 0x6474acu: goto label_6474ac;
        case 0x6474b0u: goto label_6474b0;
        case 0x6474b4u: goto label_6474b4;
        case 0x6474b8u: goto label_6474b8;
        case 0x6474bcu: goto label_6474bc;
        case 0x6474c0u: goto label_6474c0;
        case 0x6474c4u: goto label_6474c4;
        case 0x6474c8u: goto label_6474c8;
        case 0x6474ccu: goto label_6474cc;
        case 0x6474d0u: goto label_6474d0;
        case 0x6474d4u: goto label_6474d4;
        case 0x6474d8u: goto label_6474d8;
        case 0x6474dcu: goto label_6474dc;
        case 0x6474e0u: goto label_6474e0;
        case 0x6474e4u: goto label_6474e4;
        case 0x6474e8u: goto label_6474e8;
        case 0x6474ecu: goto label_6474ec;
        case 0x6474f0u: goto label_6474f0;
        case 0x6474f4u: goto label_6474f4;
        case 0x6474f8u: goto label_6474f8;
        case 0x6474fcu: goto label_6474fc;
        case 0x647500u: goto label_647500;
        case 0x647504u: goto label_647504;
        case 0x647508u: goto label_647508;
        case 0x64750cu: goto label_64750c;
        case 0x647510u: goto label_647510;
        case 0x647514u: goto label_647514;
        case 0x647518u: goto label_647518;
        case 0x64751cu: goto label_64751c;
        case 0x647520u: goto label_647520;
        case 0x647524u: goto label_647524;
        case 0x647528u: goto label_647528;
        case 0x64752cu: goto label_64752c;
        case 0x647530u: goto label_647530;
        case 0x647534u: goto label_647534;
        case 0x647538u: goto label_647538;
        case 0x64753cu: goto label_64753c;
        case 0x647540u: goto label_647540;
        case 0x647544u: goto label_647544;
        case 0x647548u: goto label_647548;
        case 0x64754cu: goto label_64754c;
        case 0x647550u: goto label_647550;
        case 0x647554u: goto label_647554;
        case 0x647558u: goto label_647558;
        case 0x64755cu: goto label_64755c;
        case 0x647560u: goto label_647560;
        case 0x647564u: goto label_647564;
        case 0x647568u: goto label_647568;
        case 0x64756cu: goto label_64756c;
        case 0x647570u: goto label_647570;
        case 0x647574u: goto label_647574;
        case 0x647578u: goto label_647578;
        case 0x64757cu: goto label_64757c;
        case 0x647580u: goto label_647580;
        case 0x647584u: goto label_647584;
        case 0x647588u: goto label_647588;
        case 0x64758cu: goto label_64758c;
        case 0x647590u: goto label_647590;
        case 0x647594u: goto label_647594;
        case 0x647598u: goto label_647598;
        case 0x64759cu: goto label_64759c;
        case 0x6475a0u: goto label_6475a0;
        case 0x6475a4u: goto label_6475a4;
        case 0x6475a8u: goto label_6475a8;
        case 0x6475acu: goto label_6475ac;
        case 0x6475b0u: goto label_6475b0;
        case 0x6475b4u: goto label_6475b4;
        case 0x6475b8u: goto label_6475b8;
        case 0x6475bcu: goto label_6475bc;
        case 0x6475c0u: goto label_6475c0;
        case 0x6475c4u: goto label_6475c4;
        case 0x6475c8u: goto label_6475c8;
        case 0x6475ccu: goto label_6475cc;
        case 0x6475d0u: goto label_6475d0;
        case 0x6475d4u: goto label_6475d4;
        case 0x6475d8u: goto label_6475d8;
        case 0x6475dcu: goto label_6475dc;
        case 0x6475e0u: goto label_6475e0;
        case 0x6475e4u: goto label_6475e4;
        case 0x6475e8u: goto label_6475e8;
        case 0x6475ecu: goto label_6475ec;
        case 0x6475f0u: goto label_6475f0;
        case 0x6475f4u: goto label_6475f4;
        case 0x6475f8u: goto label_6475f8;
        case 0x6475fcu: goto label_6475fc;
        case 0x647600u: goto label_647600;
        case 0x647604u: goto label_647604;
        case 0x647608u: goto label_647608;
        case 0x64760cu: goto label_64760c;
        case 0x647610u: goto label_647610;
        case 0x647614u: goto label_647614;
        case 0x647618u: goto label_647618;
        case 0x64761cu: goto label_64761c;
        case 0x647620u: goto label_647620;
        case 0x647624u: goto label_647624;
        case 0x647628u: goto label_647628;
        case 0x64762cu: goto label_64762c;
        case 0x647630u: goto label_647630;
        case 0x647634u: goto label_647634;
        case 0x647638u: goto label_647638;
        case 0x64763cu: goto label_64763c;
        case 0x647640u: goto label_647640;
        case 0x647644u: goto label_647644;
        case 0x647648u: goto label_647648;
        case 0x64764cu: goto label_64764c;
        case 0x647650u: goto label_647650;
        case 0x647654u: goto label_647654;
        case 0x647658u: goto label_647658;
        case 0x64765cu: goto label_64765c;
        case 0x647660u: goto label_647660;
        case 0x647664u: goto label_647664;
        case 0x647668u: goto label_647668;
        case 0x64766cu: goto label_64766c;
        case 0x647670u: goto label_647670;
        case 0x647674u: goto label_647674;
        case 0x647678u: goto label_647678;
        case 0x64767cu: goto label_64767c;
        case 0x647680u: goto label_647680;
        case 0x647684u: goto label_647684;
        case 0x647688u: goto label_647688;
        case 0x64768cu: goto label_64768c;
        case 0x647690u: goto label_647690;
        case 0x647694u: goto label_647694;
        case 0x647698u: goto label_647698;
        case 0x64769cu: goto label_64769c;
        case 0x6476a0u: goto label_6476a0;
        case 0x6476a4u: goto label_6476a4;
        case 0x6476a8u: goto label_6476a8;
        case 0x6476acu: goto label_6476ac;
        case 0x6476b0u: goto label_6476b0;
        case 0x6476b4u: goto label_6476b4;
        case 0x6476b8u: goto label_6476b8;
        case 0x6476bcu: goto label_6476bc;
        case 0x6476c0u: goto label_6476c0;
        case 0x6476c4u: goto label_6476c4;
        case 0x6476c8u: goto label_6476c8;
        case 0x6476ccu: goto label_6476cc;
        case 0x6476d0u: goto label_6476d0;
        case 0x6476d4u: goto label_6476d4;
        case 0x6476d8u: goto label_6476d8;
        case 0x6476dcu: goto label_6476dc;
        case 0x6476e0u: goto label_6476e0;
        case 0x6476e4u: goto label_6476e4;
        case 0x6476e8u: goto label_6476e8;
        case 0x6476ecu: goto label_6476ec;
        case 0x6476f0u: goto label_6476f0;
        case 0x6476f4u: goto label_6476f4;
        case 0x6476f8u: goto label_6476f8;
        case 0x6476fcu: goto label_6476fc;
        case 0x647700u: goto label_647700;
        case 0x647704u: goto label_647704;
        case 0x647708u: goto label_647708;
        case 0x64770cu: goto label_64770c;
        case 0x647710u: goto label_647710;
        case 0x647714u: goto label_647714;
        case 0x647718u: goto label_647718;
        case 0x64771cu: goto label_64771c;
        case 0x647720u: goto label_647720;
        case 0x647724u: goto label_647724;
        case 0x647728u: goto label_647728;
        case 0x64772cu: goto label_64772c;
        case 0x647730u: goto label_647730;
        case 0x647734u: goto label_647734;
        case 0x647738u: goto label_647738;
        case 0x64773cu: goto label_64773c;
        case 0x647740u: goto label_647740;
        case 0x647744u: goto label_647744;
        case 0x647748u: goto label_647748;
        case 0x64774cu: goto label_64774c;
        case 0x647750u: goto label_647750;
        case 0x647754u: goto label_647754;
        case 0x647758u: goto label_647758;
        case 0x64775cu: goto label_64775c;
        case 0x647760u: goto label_647760;
        case 0x647764u: goto label_647764;
        case 0x647768u: goto label_647768;
        case 0x64776cu: goto label_64776c;
        case 0x647770u: goto label_647770;
        case 0x647774u: goto label_647774;
        case 0x647778u: goto label_647778;
        case 0x64777cu: goto label_64777c;
        case 0x647780u: goto label_647780;
        case 0x647784u: goto label_647784;
        case 0x647788u: goto label_647788;
        case 0x64778cu: goto label_64778c;
        case 0x647790u: goto label_647790;
        case 0x647794u: goto label_647794;
        case 0x647798u: goto label_647798;
        case 0x64779cu: goto label_64779c;
        case 0x6477a0u: goto label_6477a0;
        case 0x6477a4u: goto label_6477a4;
        case 0x6477a8u: goto label_6477a8;
        case 0x6477acu: goto label_6477ac;
        case 0x6477b0u: goto label_6477b0;
        case 0x6477b4u: goto label_6477b4;
        case 0x6477b8u: goto label_6477b8;
        case 0x6477bcu: goto label_6477bc;
        case 0x6477c0u: goto label_6477c0;
        case 0x6477c4u: goto label_6477c4;
        case 0x6477c8u: goto label_6477c8;
        case 0x6477ccu: goto label_6477cc;
        case 0x6477d0u: goto label_6477d0;
        case 0x6477d4u: goto label_6477d4;
        case 0x6477d8u: goto label_6477d8;
        case 0x6477dcu: goto label_6477dc;
        case 0x6477e0u: goto label_6477e0;
        case 0x6477e4u: goto label_6477e4;
        case 0x6477e8u: goto label_6477e8;
        case 0x6477ecu: goto label_6477ec;
        case 0x6477f0u: goto label_6477f0;
        case 0x6477f4u: goto label_6477f4;
        case 0x6477f8u: goto label_6477f8;
        case 0x6477fcu: goto label_6477fc;
        case 0x647800u: goto label_647800;
        case 0x647804u: goto label_647804;
        case 0x647808u: goto label_647808;
        case 0x64780cu: goto label_64780c;
        case 0x647810u: goto label_647810;
        case 0x647814u: goto label_647814;
        case 0x647818u: goto label_647818;
        case 0x64781cu: goto label_64781c;
        case 0x647820u: goto label_647820;
        case 0x647824u: goto label_647824;
        case 0x647828u: goto label_647828;
        case 0x64782cu: goto label_64782c;
        case 0x647830u: goto label_647830;
        case 0x647834u: goto label_647834;
        case 0x647838u: goto label_647838;
        case 0x64783cu: goto label_64783c;
        case 0x647840u: goto label_647840;
        case 0x647844u: goto label_647844;
        case 0x647848u: goto label_647848;
        case 0x64784cu: goto label_64784c;
        case 0x647850u: goto label_647850;
        case 0x647854u: goto label_647854;
        case 0x647858u: goto label_647858;
        case 0x64785cu: goto label_64785c;
        default: break;
    }

    ctx->pc = 0x646c00u;

label_646c00:
    // 0x646c00: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x646c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_646c04:
    // 0x646c04: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x646c04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_646c08:
    // 0x646c08: 0xafa5012c  sw          $a1, 0x12C($sp)
    ctx->pc = 0x646c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 5));
label_646c0c:
    // 0x646c0c: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x646c0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
label_646c10:
    // 0x646c10: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x646c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_646c14:
    // 0x646c14: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x646c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_646c18:
    // 0x646c18: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x646c18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_646c1c:
    // 0x646c1c: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x646c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
label_646c20:
    // 0x646c20: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x646c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
label_646c24:
    // 0x646c24: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x646c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_646c28:
    // 0x646c28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x646c28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_646c2c:
    // 0x646c2c: 0x6100b  movn        $v0, $zero, $a2
    ctx->pc = 0x646c2cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_646c30:
    // 0x646c30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x646c30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_646c34:
    // 0x646c34: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x646c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
label_646c38:
    // 0x646c38: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x646c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
label_646c3c:
    // 0x646c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x646c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_646c40:
    // 0x646c40: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x646c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
label_646c44:
    // 0x646c44: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x646c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
label_646c48:
    // 0x646c48: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x646c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
label_646c4c:
    // 0x646c4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x646c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646c50:
    // 0x646c50: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x646c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
label_646c54:
    // 0x646c54: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x646c54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646c58:
    // 0x646c58: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x646c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
label_646c5c:
    // 0x646c5c: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x646c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
label_646c60:
    // 0x646c60: 0xc19b6ee  jal         func_66DBB8
label_646c64:
    if (ctx->pc == 0x646C64u) {
        ctx->pc = 0x646C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646C60u;
        // 0x646c64: 0xafa2013c  sw          $v0, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646C68u;
        goto label_646c68;
    }
    ctx->pc = 0x646C60u;
    SET_GPR_U32(ctx, 31, 0x646C68u);
    ctx->pc = 0x646C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646C60u;
    // 0x646c64: 0xafa2013c  sw          $v0, 0x13C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x646C60u, 0x646C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646C68u;
label_646c68:
    // 0x646c68: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x646c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_646c6c:
    // 0x646c6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x646c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_646c70:
    // 0x646c70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x646c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_646c74:
    // 0x646c74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x646c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646c78:
    // 0x646c78: 0xc1eb55c  jal         func_7AD570
label_646c7c:
    if (ctx->pc == 0x646C7Cu) {
        ctx->pc = 0x646C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646C78u;
        // 0x646c7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646C80u;
        goto label_646c80;
    }
    ctx->pc = 0x646C78u;
    SET_GPR_U32(ctx, 31, 0x646C80u);
    ctx->pc = 0x646C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646C78u;
    // 0x646c7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x646C78u, 0x646C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646C80u;
label_646c80:
    // 0x646c80: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x646c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_646c84:
    // 0x646c84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_646c88:
    if (ctx->pc == 0x646C88u) {
        ctx->pc = 0x646C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646C84u;
        // 0x646c88: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646C8Cu;
        goto label_646c8c;
    }
    ctx->pc = 0x646C84u;
    {
        const bool branch_taken_0x646c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646C84u;
        // 0x646c88: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646c84) {
            ctx->pc = 0x646CDCu;
            goto label_646cdc;
        }
    }
    ctx->pc = 0x646C8Cu;
label_646c8c:
    // 0x646c8c: 0x0  nop
    ctx->pc = 0x646c8cu;
    // NOP
label_646c90:
    // 0x646c90: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x646c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_646c94:
    // 0x646c94: 0xc19b6d2  jal         func_66DB48
label_646c98:
    if (ctx->pc == 0x646C98u) {
        ctx->pc = 0x646C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646C94u;
        // 0x646c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646C9Cu;
        goto label_646c9c;
    }
    ctx->pc = 0x646C94u;
    SET_GPR_U32(ctx, 31, 0x646C9Cu);
    ctx->pc = 0x646C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646C94u;
    // 0x646c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x646C94u, 0x646C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646C9Cu;
label_646c9c:
    // 0x646c9c: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x646c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_646ca0:
    // 0x646ca0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x646ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_646ca4:
    // 0x646ca4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x646ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_646ca8:
    // 0x646ca8: 0x172080  sll         $a0, $s7, 2
    ctx->pc = 0x646ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_646cac:
    // 0x646cac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x646cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_646cb0:
    // 0x646cb0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x646cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_646cb4:
    // 0x646cb4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x646cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_646cb8:
    // 0x646cb8: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x646cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_646cbc:
    // 0x646cbc: 0x8fa6012c  lw          $a2, 0x12C($sp)
    ctx->pc = 0x646cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_646cc0:
    // 0x646cc0: 0x3077ffff  andi        $s7, $v1, 0xFFFF
    ctx->pc = 0x646cc0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_646cc4:
    // 0x646cc4: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x646cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_646cc8:
    // 0x646cc8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x646cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_646ccc:
    // 0x646ccc: 0x2e6182b  sltu        $v1, $s7, $a2
    ctx->pc = 0x646cccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_646cd0:
    // 0x646cd0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_646cd4:
    if (ctx->pc == 0x646CD4u) {
        ctx->pc = 0x646CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646CD0u;
        // 0x646cd4: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646CD8u;
        goto label_646cd8;
    }
    ctx->pc = 0x646CD0u;
    {
        const bool branch_taken_0x646cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x646CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646CD0u;
        // 0x646cd4: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646cd0) {
            ctx->pc = 0x646C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646c90;
        }
    }
    ctx->pc = 0x646CD8u;
label_646cd8:
    // 0x646cd8: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x646cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_646cdc:
    // 0x646cdc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x646cdcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646ce0:
    // 0x646ce0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x646ce0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646ce4:
    // 0x646ce4: 0xc1eb500  jal         func_7AD400
label_646ce8:
    if (ctx->pc == 0x646CE8u) {
        ctx->pc = 0x646CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646CE4u;
        // 0x646ce8: 0x48080  sll         $s0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646CECu;
        goto label_646cec;
    }
    ctx->pc = 0x646CE4u;
    SET_GPR_U32(ctx, 31, 0x646CECu);
    ctx->pc = 0x646CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646CE4u;
    // 0x646ce8: 0x48080  sll         $s0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD400u, 0x646CE4u, 0x646CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646CECu;
label_646cec:
    // 0x646cec: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x646cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
label_646cf0:
    // 0x646cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x646cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_646cf4:
    // 0x646cf4: 0x26657630  addiu       $a1, $s3, 0x7630
    ctx->pc = 0x646cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 30256));
label_646cf8:
    // 0x646cf8: 0xc19b6ee  jal         func_66DBB8
label_646cfc:
    if (ctx->pc == 0x646CFCu) {
        ctx->pc = 0x646CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646CF8u;
        // 0x646cfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D00u;
        goto label_646d00;
    }
    ctx->pc = 0x646CF8u;
    SET_GPR_U32(ctx, 31, 0x646D00u);
    ctx->pc = 0x646CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646CF8u;
    // 0x646cfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x646CF8u, 0x646D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646D00u;
label_646d00:
    // 0x646d00: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x646d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
label_646d04:
    // 0x646d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x646d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_646d08:
    // 0x646d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x646d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646d0c:
    // 0x646d0c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x646d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_646d10:
    // 0x646d10: 0xc1f1f88  jal         func_7C7E20
label_646d14:
    if (ctx->pc == 0x646D14u) {
        ctx->pc = 0x646D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D10u;
        // 0x646d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D18u;
        goto label_646d18;
    }
    ctx->pc = 0x646D10u;
    SET_GPR_U32(ctx, 31, 0x646D18u);
    ctx->pc = 0x646D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646D10u;
    // 0x646d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x646D10u, 0x646D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646D18u;
label_646d18:
    // 0x646d18: 0xc1eb500  jal         func_7AD400
label_646d1c:
    if (ctx->pc == 0x646D1Cu) {
        ctx->pc = 0x646D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D18u;
        // 0x646d1c: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D20u;
        goto label_646d20;
    }
    ctx->pc = 0x646D18u;
    SET_GPR_U32(ctx, 31, 0x646D20u);
    ctx->pc = 0x646D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646D18u;
    // 0x646d1c: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD400u, 0x646D18u, 0x646D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646D20u;
label_646d20:
    // 0x646d20: 0x10000003  b           . + 4 + (0x3 << 2)
label_646d24:
    if (ctx->pc == 0x646D24u) {
        ctx->pc = 0x646D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D20u;
        // 0x646d24: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D28u;
        goto label_646d28;
    }
    ctx->pc = 0x646D20u;
    {
        const bool branch_taken_0x646d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D20u;
        // 0x646d24: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646d20) {
            ctx->pc = 0x646D30u;
            goto label_646d30;
        }
    }
    ctx->pc = 0x646D28u;
label_646d28:
    // 0x646d28: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x646d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_646d2c:
    // 0x646d2c: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x646d2cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_646d30:
    // 0x646d30: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x646d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_646d34:
    // 0x646d34: 0x2e3102b  sltu        $v0, $s7, $v1
    ctx->pc = 0x646d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_646d38:
    // 0x646d38: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_646d3c:
    if (ctx->pc == 0x646D3Cu) {
        ctx->pc = 0x646D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D38u;
        // 0x646d3c: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D40u;
        goto label_646d40;
    }
    ctx->pc = 0x646D38u;
    {
        const bool branch_taken_0x646d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D38u;
        // 0x646d3c: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646d38) {
            ctx->pc = 0x646D8Cu;
            goto label_646d8c;
        }
    }
    ctx->pc = 0x646D40u;
label_646d40:
    // 0x646d40: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x646d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_646d44:
    // 0x646d44: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x646d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_646d48:
    // 0x646d48: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x646d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_646d4c:
    // 0x646d4c: 0xc18f438  jal         func_63D0E0
label_646d50:
    if (ctx->pc == 0x646D50u) {
        ctx->pc = 0x646D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D4Cu;
        // 0x646d50: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D54u;
        goto label_646d54;
    }
    ctx->pc = 0x646D4Cu;
    SET_GPR_U32(ctx, 31, 0x646D54u);
    ctx->pc = 0x646D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646D4Cu;
    // 0x646d50: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x646D4Cu, 0x646D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646D54u;
label_646d54:
    // 0x646d54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646d58:
    // 0x646d58: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
label_646d5c:
    if (ctx->pc == 0x646D5Cu) {
        ctx->pc = 0x646D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D58u;
        // 0x646d5c: 0x93a200f0  lbu         $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D60u;
        goto label_646d60;
    }
    ctx->pc = 0x646D58u;
    {
        const bool branch_taken_0x646d58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D58u;
        // 0x646d5c: 0x93a200f0  lbu         $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646d58) {
            ctx->pc = 0x646D8Cu;
            goto label_646d8c;
        }
    }
    ctx->pc = 0x646D60u;
label_646d60:
    // 0x646d60: 0x5452fff2  bnel        $v0, $s2, . + 4 + (-0xE << 2)
label_646d64:
    if (ctx->pc == 0x646D64u) {
        ctx->pc = 0x646D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D60u;
        // 0x646d64: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D68u;
        goto label_646d68;
    }
    ctx->pc = 0x646D60u;
    {
        const bool branch_taken_0x646d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x646d60) {
            ctx->pc = 0x646D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x646D60u;
            // 0x646d64: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x646D2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646d2c;
        }
    }
    ctx->pc = 0x646D68u;
label_646d68:
    // 0x646d68: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x646d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_646d6c:
    // 0x646d6c: 0x1720c2  srl         $a0, $s7, 3
    ctx->pc = 0x646d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 23), 3));
label_646d70:
    // 0x646d70: 0x32e30007  andi        $v1, $s7, 0x7
    ctx->pc = 0x646d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)7);
label_646d74:
    // 0x646d74: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x646d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_646d78:
    // 0x646d78: 0x621804  sllv        $v1, $v0, $v1
    ctx->pc = 0x646d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_646d7c:
    // 0x646d7c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x646d7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_646d80:
    // 0x646d80: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x646d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_646d84:
    // 0x646d84: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_646d88:
    if (ctx->pc == 0x646D88u) {
        ctx->pc = 0x646D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D84u;
        // 0x646d88: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D8Cu;
        goto label_646d8c;
    }
    ctx->pc = 0x646D84u;
    {
        const bool branch_taken_0x646d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D84u;
        // 0x646d88: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646d84) {
            ctx->pc = 0x646D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646d28;
        }
    }
    ctx->pc = 0x646D8Cu;
label_646d8c:
    // 0x646d8c: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x646d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
label_646d90:
    // 0x646d90: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
label_646d94:
    if (ctx->pc == 0x646D94u) {
        ctx->pc = 0x646D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D90u;
        // 0x646d94: 0xa7a000f2  sh          $zero, 0xF2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 242), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646D98u;
        goto label_646d98;
    }
    ctx->pc = 0x646D90u;
    {
        const bool branch_taken_0x646d90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646D90u;
        // 0x646d94: 0xa7a000f2  sh          $zero, 0xF2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 242), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646d90) {
            ctx->pc = 0x646DE8u;
            goto label_646de8;
        }
    }
    ctx->pc = 0x646D98u;
label_646d98:
    // 0x646d98: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x646d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
label_646d9c:
    // 0x646d9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x646d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646da0:
    // 0x646da0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x646da0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
label_646da4:
    // 0x646da4: 0xc1fe84a  jal         func_7FA128
label_646da8:
    if (ctx->pc == 0x646DA8u) {
        ctx->pc = 0x646DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DA4u;
        // 0x646da8: 0x27a600f2  addiu       $a2, $sp, 0xF2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 242));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646DACu;
        goto label_646dac;
    }
    ctx->pc = 0x646DA4u;
    SET_GPR_U32(ctx, 31, 0x646DACu);
    ctx->pc = 0x646DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646DA4u;
    // 0x646da8: 0x27a600f2  addiu       $a2, $sp, 0xF2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 242));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x646DA4u, 0x646DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646DACu;
label_646dac:
    // 0x646dac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646db0:
    // 0x646db0: 0x56200012  bnel        $s1, $zero, . + 4 + (0x12 << 2)
label_646db4:
    if (ctx->pc == 0x646DB4u) {
        ctx->pc = 0x646DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DB0u;
        // 0x646db4: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646DB8u;
        goto label_646db8;
    }
    ctx->pc = 0x646DB0u;
    {
        const bool branch_taken_0x646db0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x646db0) {
            ctx->pc = 0x646DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x646DB0u;
            // 0x646db4: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x646DFCu;
            goto label_646dfc;
        }
    }
    ctx->pc = 0x646DB8u;
label_646db8:
    // 0x646db8: 0x97a400f2  lhu         $a0, 0xF2($sp)
    ctx->pc = 0x646db8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 242)));
label_646dbc:
    // 0x646dbc: 0x26657630  addiu       $a1, $s3, 0x7630
    ctx->pc = 0x646dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 30256));
label_646dc0:
    // 0x646dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x646dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646dc4:
    // 0x646dc4: 0xc19b6ee  jal         func_66DBB8
label_646dc8:
    if (ctx->pc == 0x646DC8u) {
        ctx->pc = 0x646DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DC4u;
        // 0x646dc8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646DCCu;
        goto label_646dcc;
    }
    ctx->pc = 0x646DC4u;
    SET_GPR_U32(ctx, 31, 0x646DCCu);
    ctx->pc = 0x646DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646DC4u;
    // 0x646dc8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x646DC4u, 0x646DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646DCCu;
label_646dcc:
    // 0x646dcc: 0x97a500f2  lhu         $a1, 0xF2($sp)
    ctx->pc = 0x646dccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 242)));
label_646dd0:
    // 0x646dd0: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x646dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_646dd4:
    // 0x646dd4: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x646dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_646dd8:
    // 0x646dd8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x646dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_646ddc:
    // 0x646ddc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x646ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_646de0:
    // 0x646de0: 0xc1f1f88  jal         func_7C7E20
label_646de4:
    if (ctx->pc == 0x646DE4u) {
        ctx->pc = 0x646DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DE0u;
        // 0x646de4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646DE8u;
        goto label_646de8;
    }
    ctx->pc = 0x646DE0u;
    SET_GPR_U32(ctx, 31, 0x646DE8u);
    ctx->pc = 0x646DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646DE0u;
    // 0x646de4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x646DE0u, 0x646DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646DE8u;
label_646de8:
    // 0x646de8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_646dec:
    if (ctx->pc == 0x646DECu) {
        ctx->pc = 0x646DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DE8u;
        // 0x646dec: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646DF0u;
        goto label_646df0;
    }
    ctx->pc = 0x646DE8u;
    {
        const bool branch_taken_0x646de8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DE8u;
        // 0x646dec: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646de8) {
            ctx->pc = 0x646DFCu;
            goto label_646dfc;
        }
    }
    ctx->pc = 0x646DF0u;
label_646df0:
    // 0x646df0: 0xc073b2e  jal         func_1CECB8
label_646df4:
    if (ctx->pc == 0x646DF4u) {
        ctx->pc = 0x646DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DF0u;
        // 0x646df4: 0x27a400fc  addiu       $a0, $sp, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646DF8u;
        goto label_646df8;
    }
    ctx->pc = 0x646DF0u;
    SET_GPR_U32(ctx, 31, 0x646DF8u);
    ctx->pc = 0x646DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646DF0u;
    // 0x646df4: 0x27a400fc  addiu       $a0, $sp, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x646DF0u, 0x646DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646DF8u;
label_646df8:
    // 0x646df8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646dfc:
    // 0x646dfc: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
label_646e00:
    if (ctx->pc == 0x646E00u) {
        ctx->pc = 0x646E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DFCu;
        // 0x646e00: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E04u;
        goto label_646e04;
    }
    ctx->pc = 0x646DFCu;
    {
        const bool branch_taken_0x646dfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646DFCu;
        // 0x646e00: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646dfc) {
            ctx->pc = 0x646E44u;
            goto label_646e44;
        }
    }
    ctx->pc = 0x646E04u;
label_646e04:
    // 0x646e04: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x646e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_646e08:
    // 0x646e08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x646e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646e0c:
    // 0x646e0c: 0x24a55ce8  addiu       $a1, $a1, 0x5CE8
    ctx->pc = 0x646e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23784));
label_646e10:
    // 0x646e10: 0xc1ff91c  jal         func_7FE470
label_646e14:
    if (ctx->pc == 0x646E14u) {
        ctx->pc = 0x646E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E10u;
        // 0x646e14: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E18u;
        goto label_646e18;
    }
    ctx->pc = 0x646E10u;
    SET_GPR_U32(ctx, 31, 0x646E18u);
    ctx->pc = 0x646E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646E10u;
    // 0x646e14: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x646E10u, 0x646E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646E18u;
label_646e18:
    // 0x646e18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646e1c:
    // 0x646e1c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
label_646e20:
    if (ctx->pc == 0x646E20u) {
        ctx->pc = 0x646E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E1Cu;
        // 0x646e20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E24u;
        goto label_646e24;
    }
    ctx->pc = 0x646E1Cu;
    {
        const bool branch_taken_0x646e1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E1Cu;
        // 0x646e20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646e1c) {
            ctx->pc = 0x646E48u;
            goto label_646e48;
        }
    }
    ctx->pc = 0x646E24u;
label_646e24:
    // 0x646e24: 0x8f82a050  lw          $v0, -0x5FB0($gp)
    ctx->pc = 0x646e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
label_646e28:
    // 0x646e28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_646e2c:
    if (ctx->pc == 0x646E2Cu) {
        ctx->pc = 0x646E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E28u;
        // 0x646e2c: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E30u;
        goto label_646e30;
    }
    ctx->pc = 0x646E28u;
    {
        const bool branch_taken_0x646e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E28u;
        // 0x646e2c: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646e28) {
            ctx->pc = 0x646E48u;
            goto label_646e48;
        }
    }
    ctx->pc = 0x646E30u;
label_646e30:
    // 0x646e30: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x646e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_646e34:
    // 0x646e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x646e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646e38:
    // 0x646e38: 0x40f809  jalr        $v0
label_646e3c:
    if (ctx->pc == 0x646E3Cu) {
        ctx->pc = 0x646E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E38u;
        // 0x646e3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E40u;
        goto label_646e40;
    }
    ctx->pc = 0x646E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x646E40u);
        ctx->pc = 0x646E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E38u;
        // 0x646e3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x646E38u, 0x646E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x646E40u;
label_646e40:
    // 0x646e40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646e40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646e44:
    // 0x646e44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x646e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646e48:
    // 0x646e48: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x646e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
label_646e4c:
    // 0x646e4c: 0xa3a000f4  sb          $zero, 0xF4($sp)
    ctx->pc = 0x646e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 244), (uint8_t)GPR_U32(ctx, 0));
label_646e50:
    // 0x646e50: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
label_646e54:
    if (ctx->pc == 0x646E54u) {
        ctx->pc = 0x646E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E50u;
        // 0x646e54: 0xa3a000f5  sb          $zero, 0xF5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 245), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E58u;
        goto label_646e58;
    }
    ctx->pc = 0x646E50u;
    {
        const bool branch_taken_0x646e50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E50u;
        // 0x646e54: 0xa3a000f5  sb          $zero, 0xF5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 245), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646e50) {
            ctx->pc = 0x646E78u;
            goto label_646e78;
        }
    }
    ctx->pc = 0x646E58u;
label_646e58:
    // 0x646e58: 0xc0718de  jal         func_1C6378
label_646e5c:
    if (ctx->pc == 0x646E5Cu) {
        ctx->pc = 0x646E60u;
        goto label_646e60;
    }
    ctx->pc = 0x646E58u;
    SET_GPR_U32(ctx, 31, 0x646E60u);
    ctx->pc = 0x1C6378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6378u, 0x646E58u, 0x646E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646E60u;
label_646e60:
    // 0x646e60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x646e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646e64:
    // 0x646e64: 0x27a400f4  addiu       $a0, $sp, 0xF4
    ctx->pc = 0x646e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_646e68:
    // 0x646e68: 0x2e060001  sltiu       $a2, $s0, 0x1
    ctx->pc = 0x646e68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_646e6c:
    // 0x646e6c: 0x27a500f5  addiu       $a1, $sp, 0xF5
    ctx->pc = 0x646e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 245));
label_646e70:
    // 0x646e70: 0xc0718e2  jal         func_1C6388
label_646e74:
    if (ctx->pc == 0x646E74u) {
        ctx->pc = 0x646E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E70u;
        // 0x646e74: 0xafa60150  sw          $a2, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E78u;
        goto label_646e78;
    }
    ctx->pc = 0x646E70u;
    SET_GPR_U32(ctx, 31, 0x646E78u);
    ctx->pc = 0x646E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646E70u;
    // 0x646e74: 0xafa60150  sw          $a2, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6388u, 0x646E70u, 0x646E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646E78u;
label_646e78:
    // 0x646e78: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
label_646e7c:
    if (ctx->pc == 0x646E7Cu) {
        ctx->pc = 0x646E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E78u;
        // 0x646e7c: 0xafa0014c  sw          $zero, 0x14C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E80u;
        goto label_646e80;
    }
    ctx->pc = 0x646E78u;
    {
        const bool branch_taken_0x646e78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E78u;
        // 0x646e7c: 0xafa0014c  sw          $zero, 0x14C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646e78) {
            ctx->pc = 0x646ED8u;
            goto label_646ed8;
        }
    }
    ctx->pc = 0x646E80u;
label_646e80:
    // 0x646e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x646e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646e84:
    // 0x646e84: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
label_646e88:
    if (ctx->pc == 0x646E88u) {
        ctx->pc = 0x646E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E84u;
        // 0x646e88: 0x93a200f4  lbu         $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E8Cu;
        goto label_646e8c;
    }
    ctx->pc = 0x646E84u;
    {
        const bool branch_taken_0x646e84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x646E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E84u;
        // 0x646e88: 0x93a200f4  lbu         $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646e84) {
            ctx->pc = 0x646EBCu;
            goto label_646ebc;
        }
    }
    ctx->pc = 0x646E8Cu;
label_646e8c:
    // 0x646e8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_646e90:
    if (ctx->pc == 0x646E90u) {
        ctx->pc = 0x646E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E8Cu;
        // 0x646e90: 0x93a200f5  lbu         $v0, 0xF5($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 245)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646E94u;
        goto label_646e94;
    }
    ctx->pc = 0x646E8Cu;
    {
        const bool branch_taken_0x646e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646E8Cu;
        // 0x646e90: 0x93a200f5  lbu         $v0, 0xF5($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 245)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646e8c) {
            ctx->pc = 0x646E9Cu;
            goto label_646e9c;
        }
    }
    ctx->pc = 0x646E94u;
label_646e94:
    // 0x646e94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_646e98:
    if (ctx->pc == 0x646E98u) {
        ctx->pc = 0x646E9Cu;
        goto label_646e9c;
    }
    ctx->pc = 0x646E94u;
    {
        const bool branch_taken_0x646e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x646e94) {
            ctx->pc = 0x646EBCu;
            goto label_646ebc;
        }
    }
    ctx->pc = 0x646E9Cu;
label_646e9c:
    // 0x646e9c: 0xc071884  jal         func_1C6210
label_646ea0:
    if (ctx->pc == 0x646EA0u) {
        ctx->pc = 0x646EA4u;
        goto label_646ea4;
    }
    ctx->pc = 0x646E9Cu;
    SET_GPR_U32(ctx, 31, 0x646EA4u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x646E9Cu, 0x646EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646EA4u;
label_646ea4:
    // 0x646ea4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646ea8:
    // 0x646ea8: 0x56200230  bnel        $s1, $zero, . + 4 + (0x230 << 2)
label_646eac:
    if (ctx->pc == 0x646EACu) {
        ctx->pc = 0x646EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EA8u;
        // 0x646eac: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646EB0u;
        goto label_646eb0;
    }
    ctx->pc = 0x646EA8u;
    {
        const bool branch_taken_0x646ea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x646ea8) {
            ctx->pc = 0x646EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x646EA8u;
            // 0x646eac: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64776Cu;
            goto label_64776c;
        }
    }
    ctx->pc = 0x646EB0u;
label_646eb0:
    // 0x646eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x646eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646eb4:
    // 0x646eb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x646eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646eb8:
    // 0x646eb8: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x646eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
label_646ebc:
    // 0x646ebc: 0x5620022b  bnel        $s1, $zero, . + 4 + (0x22B << 2)
label_646ec0:
    if (ctx->pc == 0x646EC0u) {
        ctx->pc = 0x646EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EBCu;
        // 0x646ec0: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646EC4u;
        goto label_646ec4;
    }
    ctx->pc = 0x646EBCu;
    {
        const bool branch_taken_0x646ebc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x646ebc) {
            ctx->pc = 0x646EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x646EBCu;
            // 0x646ec0: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64776Cu;
            goto label_64776c;
        }
    }
    ctx->pc = 0x646EC4u;
label_646ec4:
    // 0x646ec4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_646ec8:
    if (ctx->pc == 0x646EC8u) {
        ctx->pc = 0x646EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EC4u;
        // 0x646ec8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646ECCu;
        goto label_646ecc;
    }
    ctx->pc = 0x646EC4u;
    {
        const bool branch_taken_0x646ec4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x646EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EC4u;
        // 0x646ec8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646ec4) {
            ctx->pc = 0x646ED8u;
            goto label_646ed8;
        }
    }
    ctx->pc = 0x646ECCu;
label_646ecc:
    // 0x646ecc: 0xc07179e  jal         func_1C5E78
label_646ed0:
    if (ctx->pc == 0x646ED0u) {
        ctx->pc = 0x646ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646ECCu;
        // 0x646ed0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646ED4u;
        goto label_646ed4;
    }
    ctx->pc = 0x646ECCu;
    SET_GPR_U32(ctx, 31, 0x646ED4u);
    ctx->pc = 0x646ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646ECCu;
    // 0x646ed0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x646ECCu, 0x646ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646ED4u;
label_646ed4:
    // 0x646ed4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646ed8:
    // 0x646ed8: 0x16200224  bnez        $s1, . + 4 + (0x224 << 2)
label_646edc:
    if (ctx->pc == 0x646EDCu) {
        ctx->pc = 0x646EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646ED8u;
        // 0x646edc: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646EE0u;
        goto label_646ee0;
    }
    ctx->pc = 0x646ED8u;
    {
        const bool branch_taken_0x646ed8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646ED8u;
        // 0x646edc: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646ed8) {
            ctx->pc = 0x64776Cu;
            goto label_64776c;
        }
    }
    ctx->pc = 0x646EE0u;
label_646ee0:
    // 0x646ee0: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x646ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_646ee4:
    // 0x646ee4: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x646ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_646ee8:
    // 0x646ee8: 0x10400221  beqz        $v0, . + 4 + (0x221 << 2)
label_646eec:
    if (ctx->pc == 0x646EECu) {
        ctx->pc = 0x646EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EE8u;
        // 0x646eec: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646EF0u;
        goto label_646ef0;
    }
    ctx->pc = 0x646EE8u;
    {
        const bool branch_taken_0x646ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EE8u;
        // 0x646eec: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646ee8) {
            ctx->pc = 0x647770u;
            goto label_647770;
        }
    }
    ctx->pc = 0x646EF0u;
label_646ef0:
    // 0x646ef0: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x646ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_646ef4:
    // 0x646ef4: 0x0  nop
    ctx->pc = 0x646ef4u;
    // NOP
label_646ef8:
    // 0x646ef8: 0x1080019a  beqz        $a0, . + 4 + (0x19A << 2)
label_646efc:
    if (ctx->pc == 0x646EFCu) {
        ctx->pc = 0x646EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EF8u;
        // 0x646efc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646F00u;
        goto label_646f00;
    }
    ctx->pc = 0x646EF8u;
    {
        const bool branch_taken_0x646ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x646EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646EF8u;
        // 0x646efc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646ef8) {
            ctx->pc = 0x647564u;
            goto label_647564;
        }
    }
    ctx->pc = 0x646F00u;
label_646f00:
    // 0x646f00: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x646f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_646f04:
    // 0x646f04: 0x0  nop
    ctx->pc = 0x646f04u;
    // NOP
label_646f08:
    // 0x646f08: 0x17a0c2  srl         $s4, $s7, 3
    ctx->pc = 0x646f08u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 23), 3));
label_646f0c:
    // 0x646f0c: 0x32e20007  andi        $v0, $s7, 0x7
    ctx->pc = 0x646f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)7);
label_646f10:
    // 0x646f10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x646f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646f14:
    // 0x646f14: 0xb49821  addu        $s3, $a1, $s4
    ctx->pc = 0x646f14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_646f18:
    // 0x646f18: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x646f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_646f1c:
    // 0x646f1c: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x646f1cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_646f20:
    // 0x646f20: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x646f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_646f24:
    // 0x646f24: 0x10830188  beq         $a0, $v1, . + 4 + (0x188 << 2)
label_646f28:
    if (ctx->pc == 0x646F28u) {
        ctx->pc = 0x646F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F24u;
        // 0x646f28: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646F2Cu;
        goto label_646f2c;
    }
    ctx->pc = 0x646F24u;
    {
        const bool branch_taken_0x646f24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x646F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F24u;
        // 0x646f28: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646f24) {
            ctx->pc = 0x647548u;
            goto label_647548;
        }
    }
    ctx->pc = 0x646F2Cu;
label_646f2c:
    // 0x646f2c: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x646f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_646f30:
    // 0x646f30: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x646f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_646f34:
    // 0x646f34: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x646f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
label_646f38:
    // 0x646f38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x646f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646f3c:
    // 0x646f3c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x646f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_646f40:
    // 0x646f40: 0x8fa7013c  lw          $a3, 0x13C($sp)
    ctx->pc = 0x646f40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_646f44:
    // 0x646f44: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x646f44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_646f48:
    // 0x646f48: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x646f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_646f4c:
    // 0x646f4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x646f4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646f50:
    // 0x646f50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x646f50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646f54:
    // 0x646f54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x646f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_646f58:
    // 0x646f58: 0xc1910f2  jal         func_6443C8
label_646f5c:
    if (ctx->pc == 0x646F5Cu) {
        ctx->pc = 0x646F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F58u;
        // 0x646f5c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646F60u;
        goto label_646f60;
    }
    ctx->pc = 0x646F58u;
    SET_GPR_U32(ctx, 31, 0x646F60u);
    ctx->pc = 0x646F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646F58u;
    // 0x646f5c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x646F58u, 0x646F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646F60u;
label_646f60:
    // 0x646f60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646f64:
    // 0x646f64: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_646f68:
    if (ctx->pc == 0x646F68u) {
        ctx->pc = 0x646F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F64u;
        // 0x646f68: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646F6Cu;
        goto label_646f6c;
    }
    ctx->pc = 0x646F64u;
    {
        const bool branch_taken_0x646f64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F64u;
        // 0x646f68: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646f64) {
            ctx->pc = 0x646F88u;
            goto label_646f88;
        }
    }
    ctx->pc = 0x646F6Cu;
label_646f6c:
    // 0x646f6c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x646f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_646f70:
    // 0x646f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x646f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646f74:
    // 0x646f74: 0x24455d10  addiu       $a1, $v0, 0x5D10
    ctx->pc = 0x646f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23824));
label_646f78:
    // 0x646f78: 0x27a60104  addiu       $a2, $sp, 0x104
    ctx->pc = 0x646f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_646f7c:
    // 0x646f7c: 0xc1ff91c  jal         func_7FE470
label_646f80:
    if (ctx->pc == 0x646F80u) {
        ctx->pc = 0x646F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F7Cu;
        // 0x646f80: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646F84u;
        goto label_646f84;
    }
    ctx->pc = 0x646F7Cu;
    SET_GPR_U32(ctx, 31, 0x646F84u);
    ctx->pc = 0x646F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646F7Cu;
    // 0x646f80: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x646F7Cu, 0x646F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646F84u;
label_646f84:
    // 0x646f84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646f88:
    // 0x646f88: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x646f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_646f8c:
    // 0x646f8c: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x646f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_646f90:
    // 0x646f90: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x646f90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_646f94:
    // 0x646f94: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_646f98:
    if (ctx->pc == 0x646F98u) {
        ctx->pc = 0x646F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F94u;
        // 0x646f98: 0xa7a000f6  sh          $zero, 0xF6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 246), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646F9Cu;
        goto label_646f9c;
    }
    ctx->pc = 0x646F94u;
    {
        const bool branch_taken_0x646f94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646F94u;
        // 0x646f98: 0xa7a000f6  sh          $zero, 0xF6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 246), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646f94) {
            ctx->pc = 0x646FB8u;
            goto label_646fb8;
        }
    }
    ctx->pc = 0x646F9Cu;
label_646f9c:
    // 0x646f9c: 0x8fa50134  lw          $a1, 0x134($sp)
    ctx->pc = 0x646f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_646fa0:
    // 0x646fa0: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x646fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_646fa4:
    // 0x646fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x646fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646fa8:
    // 0x646fa8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x646fa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_646fac:
    // 0x646fac: 0xc1993f8  jal         func_664FE0
label_646fb0:
    if (ctx->pc == 0x646FB0u) {
        ctx->pc = 0x646FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646FACu;
        // 0x646fb0: 0x27a800f6  addiu       $t0, $sp, 0xF6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 246));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646FB4u;
        goto label_646fb4;
    }
    ctx->pc = 0x646FACu;
    SET_GPR_U32(ctx, 31, 0x646FB4u);
    ctx->pc = 0x646FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646FACu;
    // 0x646fb0: 0x27a800f6  addiu       $t0, $sp, 0xF6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664FE0u, 0x646FACu, 0x646FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646FB4u;
label_646fb4:
    // 0x646fb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x646fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_646fb8:
    // 0x646fb8: 0x162001e4  bnez        $s1, . + 4 + (0x1E4 << 2)
label_646fbc:
    if (ctx->pc == 0x646FBCu) {
        ctx->pc = 0x646FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646FB8u;
        // 0x646fbc: 0xafb0010c  sw          $s0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x646FC0u;
        goto label_646fc0;
    }
    ctx->pc = 0x646FB8u;
    {
        const bool branch_taken_0x646fb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x646FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646FB8u;
        // 0x646fbc: 0xafb0010c  sw          $s0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646fb8) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x646FC0u;
label_646fc0:
    // 0x646fc0: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x646fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_646fc4:
    // 0x646fc4: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x646fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_646fc8:
    // 0x646fc8: 0x32b5ffff  andi        $s5, $s5, 0xFFFF
    ctx->pc = 0x646fc8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
label_646fcc:
    // 0x646fcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x646fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646fd0:
    // 0x646fd0: 0xb4a021  addu        $s4, $a1, $s4
    ctx->pc = 0x646fd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_646fd4:
    // 0x646fd4: 0xafa60154  sw          $a2, 0x154($sp)
    ctx->pc = 0x646fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 6));
label_646fd8:
    // 0x646fd8: 0x2a42004  sllv        $a0, $a0, $s5
    ctx->pc = 0x646fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 21) & 0x1F));
label_646fdc:
    // 0x646fdc: 0x8fa50178  lw          $a1, 0x178($sp)
    ctx->pc = 0x646fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_646fe0:
    // 0x646fe0: 0x8fa60138  lw          $a2, 0x138($sp)
    ctx->pc = 0x646fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_646fe4:
    // 0x646fe4: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x646fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_646fe8:
    // 0x646fe8: 0xafa40174  sw          $a0, 0x174($sp)
    ctx->pc = 0x646fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 4));
label_646fec:
    // 0x646fec: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x646fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
label_646ff0:
    // 0x646ff0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x646ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_646ff4:
    // 0x646ff4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x646ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_646ff8:
    // 0x646ff8: 0xafb5016c  sw          $s5, 0x16C($sp)
    ctx->pc = 0x646ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 21));
label_646ffc:
    // 0x646ffc: 0x27be011c  addiu       $fp, $sp, 0x11C
    ctx->pc = 0x646ffcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
label_647000:
    // 0x647000: 0xafb40168  sw          $s4, 0x168($sp)
    ctx->pc = 0x647000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 20));
label_647004:
    // 0x647004: 0x27b50108  addiu       $s5, $sp, 0x108
    ctx->pc = 0x647004u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_647008:
    // 0x647008: 0xafb30170  sw          $s3, 0x170($sp)
    ctx->pc = 0x647008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 19));
label_64700c:
    // 0x64700c: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x64700cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
label_647010:
    // 0x647010: 0xafa3015c  sw          $v1, 0x15C($sp)
    ctx->pc = 0x647010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 3));
label_647014:
    // 0x647014: 0xafa40160  sw          $a0, 0x160($sp)
    ctx->pc = 0x647014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 4));
label_647018:
    // 0x647018: 0xafa50164  sw          $a1, 0x164($sp)
    ctx->pc = 0x647018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 5));
label_64701c:
    // 0x64701c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x64701cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_647020:
    // 0x647020: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x647020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_647024:
    // 0x647024: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x647024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
label_647028:
    // 0x647028: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x647028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64702c:
    // 0x64702c: 0x8fa20138  lw          $v0, 0x138($sp)
    ctx->pc = 0x64702cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_647030:
    // 0x647030: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x647030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_647034:
    // 0x647034: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x647034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
label_647038:
    // 0x647038: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x647038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_64703c:
    // 0x64703c: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x64703cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
label_647040:
    // 0x647040: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x647040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_647044:
    // 0x647044: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x647044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
label_647048:
    // 0x647048: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x647048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_64704c:
    // 0x64704c: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x64704cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
label_647050:
    // 0x647050: 0xc191382  jal         func_644E08
label_647054:
    if (ctx->pc == 0x647054u) {
        ctx->pc = 0x647054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647050u;
        // 0x647054: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647058u;
        goto label_647058;
    }
    ctx->pc = 0x647050u;
    SET_GPR_U32(ctx, 31, 0x647058u);
    ctx->pc = 0x647054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647050u;
    // 0x647054: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644E08u, 0x647050u, 0x647058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647058u;
label_647058:
    // 0x647058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64705c:
    // 0x64705c: 0x162001bb  bnez        $s1, . + 4 + (0x1BB << 2)
label_647060:
    if (ctx->pc == 0x647060u) {
        ctx->pc = 0x647060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64705Cu;
        // 0x647060: 0x8fa20108  lw          $v0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647064u;
        goto label_647064;
    }
    ctx->pc = 0x64705Cu;
    {
        const bool branch_taken_0x64705c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64705Cu;
        // 0x647060: 0x8fa20108  lw          $v0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64705c) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647064u;
label_647064:
    // 0x647064: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_647068:
    if (ctx->pc == 0x647068u) {
        ctx->pc = 0x647068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647064u;
        // 0x647068: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64706Cu;
        goto label_64706c;
    }
    ctx->pc = 0x647064u;
    {
        const bool branch_taken_0x647064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647064u;
        // 0x647068: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647064) {
            ctx->pc = 0x647180u;
            goto label_647180;
        }
    }
    ctx->pc = 0x64706Cu;
label_64706c:
    // 0x64706c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x64706cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647070:
    // 0x647070: 0x14440030  bne         $v0, $a0, . + 4 + (0x30 << 2)
label_647074:
    if (ctx->pc == 0x647074u) {
        ctx->pc = 0x647074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647070u;
        // 0x647074: 0x8fa40158  lw          $a0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647078u;
        goto label_647078;
    }
    ctx->pc = 0x647070u;
    {
        const bool branch_taken_0x647070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x647074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647070u;
        // 0x647074: 0x8fa40158  lw          $a0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647070) {
            ctx->pc = 0x647134u;
            goto label_647134;
        }
    }
    ctx->pc = 0x647078u;
label_647078:
    // 0x647078: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x647078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_64707c:
    // 0x64707c: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x64707cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_647080:
    // 0x647080: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x647080u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_647084:
    // 0x647084: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
label_647088:
    if (ctx->pc == 0x647088u) {
        ctx->pc = 0x647088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647084u;
        // 0x647088: 0xafa50128  sw          $a1, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64708Cu;
        goto label_64708c;
    }
    ctx->pc = 0x647084u;
    {
        const bool branch_taken_0x647084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x647088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647084u;
        // 0x647088: 0xafa50128  sw          $a1, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647084) {
            ctx->pc = 0x6470D8u;
            goto label_6470d8;
        }
    }
    ctx->pc = 0x64708Cu;
label_64708c:
    // 0x64708c: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x64708cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_647090:
    // 0x647090: 0x3c065252  lui         $a2, 0x5252
    ctx->pc = 0x647090u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21074 << 16));
label_647094:
    // 0x647094: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x647094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_647098:
    // 0x647098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_64709c:
    // 0x64709c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64709cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6470a0:
    // 0x6470a0: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6470a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
label_6470a4:
    // 0x6470a4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6470a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_6470a8:
    // 0x6470a8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6470a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6470ac:
    // 0x6470ac: 0x8fa2015c  lw          $v0, 0x15C($sp)
    ctx->pc = 0x6470acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_6470b0:
    // 0x6470b0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6470b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6470b4:
    // 0x6470b4: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x6470b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_6470b8:
    // 0x6470b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6470b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6470bc:
    // 0x6470bc: 0x8fa80134  lw          $t0, 0x134($sp)
    ctx->pc = 0x6470bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_6470c0:
    // 0x6470c0: 0x27ab010c  addiu       $t3, $sp, 0x10C
    ctx->pc = 0x6470c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_6470c4:
    // 0x6470c4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6470c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_6470c8:
    // 0x6470c8: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x6470c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_6470cc:
    // 0x6470cc: 0xc071b64  jal         func_1C6D90
label_6470d0:
    if (ctx->pc == 0x6470D0u) {
        ctx->pc = 0x6470D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6470CCu;
        // 0x6470d0: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6470D4u;
        goto label_6470d4;
    }
    ctx->pc = 0x6470CCu;
    SET_GPR_U32(ctx, 31, 0x6470D4u);
    ctx->pc = 0x6470D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6470CCu;
    // 0x6470d0: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6D90u, 0x6470CCu, 0x6470D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6470D4u;
label_6470d4:
    // 0x6470d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6470d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6470d8:
    // 0x6470d8: 0x1620019c  bnez        $s1, . + 4 + (0x19C << 2)
label_6470dc:
    if (ctx->pc == 0x6470DCu) {
        ctx->pc = 0x6470DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6470D8u;
        // 0x6470dc: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6470E0u;
        goto label_6470e0;
    }
    ctx->pc = 0x6470D8u;
    {
        const bool branch_taken_0x6470d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6470DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6470D8u;
        // 0x6470dc: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6470d8) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x6470E0u;
label_6470e0:
    // 0x6470e0: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6470e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6470e4:
    // 0x6470e4: 0x14440026  bne         $v0, $a0, . + 4 + (0x26 << 2)
label_6470e8:
    if (ctx->pc == 0x6470E8u) {
        ctx->pc = 0x6470E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6470E4u;
        // 0x6470e8: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6470ECu;
        goto label_6470ec;
    }
    ctx->pc = 0x6470E4u;
    {
        const bool branch_taken_0x6470e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6470E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6470E4u;
        // 0x6470e8: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6470e4) {
            ctx->pc = 0x647180u;
            goto label_647180;
        }
    }
    ctx->pc = 0x6470ECu;
label_6470ec:
    // 0x6470ec: 0x3c065343  lui         $a2, 0x5343
    ctx->pc = 0x6470ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21315 << 16));
label_6470f0:
    // 0x6470f0: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x6470f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_6470f4:
    // 0x6470f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6470f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6470f8:
    // 0x6470f8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6470f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_6470fc:
    // 0x6470fc: 0x34c64550  ori         $a2, $a2, 0x4550
    ctx->pc = 0x6470fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17744);
label_647100:
    // 0x647100: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x647100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_647104:
    // 0x647104: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x647104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647108:
    // 0x647108: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x647108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_64710c:
    // 0x64710c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x64710cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_647110:
    // 0x647110: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x647110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_647114:
    // 0x647114: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x647114u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647118:
    // 0x647118: 0x8fa80134  lw          $t0, 0x134($sp)
    ctx->pc = 0x647118u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_64711c:
    // 0x64711c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64711cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647120:
    // 0x647120: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x647120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_647124:
    // 0x647124: 0x27ab010c  addiu       $t3, $sp, 0x10C
    ctx->pc = 0x647124u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_647128:
    // 0x647128: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x647128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_64712c:
    // 0x64712c: 0x10000011  b           . + 4 + (0x11 << 2)
label_647130:
    if (ctx->pc == 0x647130u) {
        ctx->pc = 0x647130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64712Cu;
        // 0x647130: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647134u;
        goto label_647134;
    }
    ctx->pc = 0x64712Cu;
    {
        const bool branch_taken_0x64712c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64712Cu;
        // 0x647130: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64712c) {
            ctx->pc = 0x647174u;
            goto label_647174;
        }
    }
    ctx->pc = 0x647134u;
label_647134:
    // 0x647134: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x647134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_647138:
    // 0x647138: 0x8fa5015c  lw          $a1, 0x15C($sp)
    ctx->pc = 0x647138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_64713c:
    // 0x64713c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x64713cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_647140:
    // 0x647140: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x647140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_647144:
    // 0x647144: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x647144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_647148:
    // 0x647148: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x647148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_64714c:
    // 0x64714c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x64714cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_647150:
    // 0x647150: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x647150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_647154:
    // 0x647154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647158:
    // 0x647158: 0x8fa80134  lw          $t0, 0x134($sp)
    ctx->pc = 0x647158u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_64715c:
    // 0x64715c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64715cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647160:
    // 0x647160: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x647160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_647164:
    // 0x647164: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x647164u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647168:
    // 0x647168: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x647168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_64716c:
    // 0x64716c: 0x27ab010c  addiu       $t3, $sp, 0x10C
    ctx->pc = 0x64716cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_647170:
    // 0x647170: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x647170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_647174:
    // 0x647174: 0xc071b64  jal         func_1C6D90
label_647178:
    if (ctx->pc == 0x647178u) {
        ctx->pc = 0x64717Cu;
        goto label_64717c;
    }
    ctx->pc = 0x647174u;
    SET_GPR_U32(ctx, 31, 0x64717Cu);
    ctx->pc = 0x1C6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6D90u, 0x647174u, 0x64717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64717Cu;
label_64717c:
    // 0x64717c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64717cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647180:
    // 0x647180: 0x16200172  bnez        $s1, . + 4 + (0x172 << 2)
label_647184:
    if (ctx->pc == 0x647184u) {
        ctx->pc = 0x647184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647180u;
        // 0x647184: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647188u;
        goto label_647188;
    }
    ctx->pc = 0x647180u;
    {
        const bool branch_taken_0x647180 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647180u;
        // 0x647184: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647180) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647188u;
label_647188:
    // 0x647188: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x647188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_64718c:
    // 0x64718c: 0x14460058  bne         $v0, $a2, . + 4 + (0x58 << 2)
label_647190:
    if (ctx->pc == 0x647190u) {
        ctx->pc = 0x647190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64718Cu;
        // 0x647190: 0x8fa30164  lw          $v1, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647194u;
        goto label_647194;
    }
    ctx->pc = 0x64718Cu;
    {
        const bool branch_taken_0x64718c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x647190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64718Cu;
        // 0x647190: 0x8fa30164  lw          $v1, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64718c) {
            ctx->pc = 0x6472F0u;
            goto label_6472f0;
        }
    }
    ctx->pc = 0x647194u;
label_647194:
    // 0x647194: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647198:
    // 0x647198: 0x8fa8013c  lw          $t0, 0x13C($sp)
    ctx->pc = 0x647198u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_64719c:
    // 0x64719c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x64719cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6471a0:
    // 0x6471a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6471a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6471a4:
    // 0x6471a4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x6471a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_6471a8:
    // 0x6471a8: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x6471a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_6471ac:
    // 0x6471ac: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6471acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6471b0:
    // 0x6471b0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x6471b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6471b4:
    // 0x6471b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6471b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6471b8:
    // 0x6471b8: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x6471b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_6471bc:
    // 0x6471bc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6471bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_6471c0:
    // 0x6471c0: 0xc1912bc  jal         func_644AF0
label_6471c4:
    if (ctx->pc == 0x6471C4u) {
        ctx->pc = 0x6471C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471C0u;
        // 0x6471c4: 0x8fa90164  lw          $t1, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6471C8u;
        goto label_6471c8;
    }
    ctx->pc = 0x6471C0u;
    SET_GPR_U32(ctx, 31, 0x6471C8u);
    ctx->pc = 0x6471C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6471C0u;
    // 0x6471c4: 0x8fa90164  lw          $t1, 0x164($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x6471C0u, 0x6471C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6471C8u;
label_6471c8:
    // 0x6471c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6471c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6471cc:
    // 0x6471cc: 0x1620015f  bnez        $s1, . + 4 + (0x15F << 2)
label_6471d0:
    if (ctx->pc == 0x6471D0u) {
        ctx->pc = 0x6471D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471CCu;
        // 0x6471d0: 0x8fa20108  lw          $v0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6471D4u;
        goto label_6471d4;
    }
    ctx->pc = 0x6471CCu;
    {
        const bool branch_taken_0x6471cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6471D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471CCu;
        // 0x6471d0: 0x8fa20108  lw          $v0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6471cc) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x6471D4u;
label_6471d4:
    // 0x6471d4: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_6471d8:
    if (ctx->pc == 0x6471D8u) {
        ctx->pc = 0x6471D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471D4u;
        // 0x6471d8: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6471DCu;
        goto label_6471dc;
    }
    ctx->pc = 0x6471D4u;
    {
        const bool branch_taken_0x6471d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6471D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471D4u;
        // 0x6471d8: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6471d4) {
            ctx->pc = 0x6472F0u;
            goto label_6472f0;
        }
    }
    ctx->pc = 0x6471DCu;
label_6471dc:
    // 0x6471dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6471dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6471e0:
    // 0x6471e0: 0x14440030  bne         $v0, $a0, . + 4 + (0x30 << 2)
label_6471e4:
    if (ctx->pc == 0x6471E4u) {
        ctx->pc = 0x6471E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471E0u;
        // 0x6471e4: 0x8fa40158  lw          $a0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6471E8u;
        goto label_6471e8;
    }
    ctx->pc = 0x6471E0u;
    {
        const bool branch_taken_0x6471e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6471E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471E0u;
        // 0x6471e4: 0x8fa40158  lw          $a0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6471e0) {
            ctx->pc = 0x6472A4u;
            goto label_6472a4;
        }
    }
    ctx->pc = 0x6471E8u;
label_6471e8:
    // 0x6471e8: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x6471e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_6471ec:
    // 0x6471ec: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x6471ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_6471f0:
    // 0x6471f0: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x6471f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6471f4:
    // 0x6471f4: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
label_6471f8:
    if (ctx->pc == 0x6471F8u) {
        ctx->pc = 0x6471F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471F4u;
        // 0x6471f8: 0xafa50128  sw          $a1, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6471FCu;
        goto label_6471fc;
    }
    ctx->pc = 0x6471F4u;
    {
        const bool branch_taken_0x6471f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6471F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6471F4u;
        // 0x6471f8: 0xafa50128  sw          $a1, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6471f4) {
            ctx->pc = 0x647248u;
            goto label_647248;
        }
    }
    ctx->pc = 0x6471FCu;
label_6471fc:
    // 0x6471fc: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x6471fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_647200:
    // 0x647200: 0x3c065252  lui         $a2, 0x5252
    ctx->pc = 0x647200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21074 << 16));
label_647204:
    // 0x647204: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x647204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_647208:
    // 0x647208: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_64720c:
    // 0x64720c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64720cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_647210:
    // 0x647210: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x647210u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
label_647214:
    // 0x647214: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x647214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_647218:
    // 0x647218: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x647218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64721c:
    // 0x64721c: 0x8fa2015c  lw          $v0, 0x15C($sp)
    ctx->pc = 0x64721cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_647220:
    // 0x647220: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x647220u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_647224:
    // 0x647224: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x647224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_647228:
    // 0x647228: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x647228u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64722c:
    // 0x64722c: 0x8fa80134  lw          $t0, 0x134($sp)
    ctx->pc = 0x64722cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_647230:
    // 0x647230: 0x27ab010c  addiu       $t3, $sp, 0x10C
    ctx->pc = 0x647230u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_647234:
    // 0x647234: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x647234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_647238:
    // 0x647238: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x647238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_64723c:
    // 0x64723c: 0xc071b64  jal         func_1C6D90
label_647240:
    if (ctx->pc == 0x647240u) {
        ctx->pc = 0x647240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64723Cu;
        // 0x647240: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647244u;
        goto label_647244;
    }
    ctx->pc = 0x64723Cu;
    SET_GPR_U32(ctx, 31, 0x647244u);
    ctx->pc = 0x647240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64723Cu;
    // 0x647240: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6D90u, 0x64723Cu, 0x647244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647244u;
label_647244:
    // 0x647244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647248:
    // 0x647248: 0x16200140  bnez        $s1, . + 4 + (0x140 << 2)
label_64724c:
    if (ctx->pc == 0x64724Cu) {
        ctx->pc = 0x64724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647248u;
        // 0x64724c: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647250u;
        goto label_647250;
    }
    ctx->pc = 0x647248u;
    {
        const bool branch_taken_0x647248 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647248u;
        // 0x64724c: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647248) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647250u;
label_647250:
    // 0x647250: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x647250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_647254:
    // 0x647254: 0x14440026  bne         $v0, $a0, . + 4 + (0x26 << 2)
label_647258:
    if (ctx->pc == 0x647258u) {
        ctx->pc = 0x647258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647254u;
        // 0x647258: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64725Cu;
        goto label_64725c;
    }
    ctx->pc = 0x647254u;
    {
        const bool branch_taken_0x647254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x647258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647254u;
        // 0x647258: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647254) {
            ctx->pc = 0x6472F0u;
            goto label_6472f0;
        }
    }
    ctx->pc = 0x64725Cu;
label_64725c:
    // 0x64725c: 0x3c065343  lui         $a2, 0x5343
    ctx->pc = 0x64725cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21315 << 16));
label_647260:
    // 0x647260: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x647260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_647264:
    // 0x647264: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647268:
    // 0x647268: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x647268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_64726c:
    // 0x64726c: 0x34c64550  ori         $a2, $a2, 0x4550
    ctx->pc = 0x64726cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17744);
label_647270:
    // 0x647270: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x647270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_647274:
    // 0x647274: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x647274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647278:
    // 0x647278: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x647278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_64727c:
    // 0x64727c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x64727cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_647280:
    // 0x647280: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x647280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_647284:
    // 0x647284: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x647284u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647288:
    // 0x647288: 0x8fa80134  lw          $t0, 0x134($sp)
    ctx->pc = 0x647288u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_64728c:
    // 0x64728c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64728cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647290:
    // 0x647290: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x647290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_647294:
    // 0x647294: 0x27ab010c  addiu       $t3, $sp, 0x10C
    ctx->pc = 0x647294u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_647298:
    // 0x647298: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x647298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_64729c:
    // 0x64729c: 0x10000011  b           . + 4 + (0x11 << 2)
label_6472a0:
    if (ctx->pc == 0x6472A0u) {
        ctx->pc = 0x6472A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64729Cu;
        // 0x6472a0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6472A4u;
        goto label_6472a4;
    }
    ctx->pc = 0x64729Cu;
    {
        const bool branch_taken_0x64729c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6472A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64729Cu;
        // 0x6472a0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64729c) {
            ctx->pc = 0x6472E4u;
            goto label_6472e4;
        }
    }
    ctx->pc = 0x6472A4u;
label_6472a4:
    // 0x6472a4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6472a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_6472a8:
    // 0x6472a8: 0x8fa5015c  lw          $a1, 0x15C($sp)
    ctx->pc = 0x6472a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_6472ac:
    // 0x6472ac: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6472acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_6472b0:
    // 0x6472b0: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x6472b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_6472b4:
    // 0x6472b4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6472b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6472b8:
    // 0x6472b8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x6472b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_6472bc:
    // 0x6472bc: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6472bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6472c0:
    // 0x6472c0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6472c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_6472c4:
    // 0x6472c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6472c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6472c8:
    // 0x6472c8: 0x8fa80134  lw          $t0, 0x134($sp)
    ctx->pc = 0x6472c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_6472cc:
    // 0x6472cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6472ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6472d0:
    // 0x6472d0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6472d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_6472d4:
    // 0x6472d4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6472d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6472d8:
    // 0x6472d8: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x6472d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_6472dc:
    // 0x6472dc: 0x27ab010c  addiu       $t3, $sp, 0x10C
    ctx->pc = 0x6472dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_6472e0:
    // 0x6472e0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6472e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_6472e4:
    // 0x6472e4: 0xc071b64  jal         func_1C6D90
label_6472e8:
    if (ctx->pc == 0x6472E8u) {
        ctx->pc = 0x6472ECu;
        goto label_6472ec;
    }
    ctx->pc = 0x6472E4u;
    SET_GPR_U32(ctx, 31, 0x6472ECu);
    ctx->pc = 0x1C6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6D90u, 0x6472E4u, 0x6472ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6472ECu;
label_6472ec:
    // 0x6472ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6472ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6472f0:
    // 0x6472f0: 0x16200116  bnez        $s1, . + 4 + (0x116 << 2)
label_6472f4:
    if (ctx->pc == 0x6472F4u) {
        ctx->pc = 0x6472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6472F0u;
        // 0x6472f4: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6472F8u;
        goto label_6472f8;
    }
    ctx->pc = 0x6472F0u;
    {
        const bool branch_taken_0x6472f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6472F0u;
        // 0x6472f4: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6472f0) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x6472F8u;
label_6472f8:
    // 0x6472f8: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6472f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6472fc:
    // 0x6472fc: 0x1044000e  beq         $v0, $a0, . + 4 + (0xE << 2)
label_647300:
    if (ctx->pc == 0x647300u) {
        ctx->pc = 0x647300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6472FCu;
        // 0x647300: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647304u;
        goto label_647304;
    }
    ctx->pc = 0x6472FCu;
    {
        const bool branch_taken_0x6472fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x647300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6472FCu;
        // 0x647300: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6472fc) {
            ctx->pc = 0x647338u;
            goto label_647338;
        }
    }
    ctx->pc = 0x647304u;
label_647304:
    // 0x647304: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x647304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647308:
    // 0x647308: 0x1446000b  bne         $v0, $a2, . + 4 + (0xB << 2)
label_64730c:
    if (ctx->pc == 0x64730Cu) {
        ctx->pc = 0x64730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647308u;
        // 0x64730c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647310u;
        goto label_647310;
    }
    ctx->pc = 0x647308u;
    {
        const bool branch_taken_0x647308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x64730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647308u;
        // 0x64730c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647308) {
            ctx->pc = 0x647338u;
            goto label_647338;
        }
    }
    ctx->pc = 0x647310u;
label_647310:
    // 0x647310: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x647310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_647314:
    // 0x647314: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x647314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_647318:
    // 0x647318: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_64731c:
    if (ctx->pc == 0x64731Cu) {
        ctx->pc = 0x64731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647318u;
        // 0x64731c: 0x8fa30168  lw          $v1, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647320u;
        goto label_647320;
    }
    ctx->pc = 0x647318u;
    {
        const bool branch_taken_0x647318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647318u;
        // 0x64731c: 0x8fa30168  lw          $v1, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647318) {
            ctx->pc = 0x647338u;
            goto label_647338;
        }
    }
    ctx->pc = 0x647320u;
label_647320:
    // 0x647320: 0x8fa5016c  lw          $a1, 0x16C($sp)
    ctx->pc = 0x647320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_647324:
    // 0x647324: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x647324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_647328:
    // 0x647328: 0xa61804  sllv        $v1, $a2, $a1
    ctx->pc = 0x647328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
label_64732c:
    // 0x64732c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x64732cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_647330:
    // 0x647330: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_647334:
    if (ctx->pc == 0x647334u) {
        ctx->pc = 0x647334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647330u;
        // 0x647334: 0xafa4010c  sw          $a0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647338u;
        goto label_647338;
    }
    ctx->pc = 0x647330u;
    {
        const bool branch_taken_0x647330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x647330) {
            ctx->pc = 0x647334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x647330u;
            // 0x647334: 0xafa4010c  sw          $a0, 0x10C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x647338u;
            goto label_647338;
        }
    }
    ctx->pc = 0x647338u;
label_647338:
    // 0x647338: 0x16200104  bnez        $s1, . + 4 + (0x104 << 2)
label_64733c:
    if (ctx->pc == 0x64733Cu) {
        ctx->pc = 0x64733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647338u;
        // 0x64733c: 0x8fa30108  lw          $v1, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647340u;
        goto label_647340;
    }
    ctx->pc = 0x647338u;
    {
        const bool branch_taken_0x647338 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647338u;
        // 0x64733c: 0x8fa30108  lw          $v1, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647338) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647340u;
label_647340:
    // 0x647340: 0x1060006c  beqz        $v1, . + 4 + (0x6C << 2)
label_647344:
    if (ctx->pc == 0x647344u) {
        ctx->pc = 0x647344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647340u;
        // 0x647344: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647348u;
        goto label_647348;
    }
    ctx->pc = 0x647340u;
    {
        const bool branch_taken_0x647340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x647344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647340u;
        // 0x647344: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647340) {
            ctx->pc = 0x6474F4u;
            goto label_6474f4;
        }
    }
    ctx->pc = 0x647348u;
label_647348:
    // 0x647348: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x647348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_64734c:
    // 0x64734c: 0x10460064  beq         $v0, $a2, . + 4 + (0x64 << 2)
label_647350:
    if (ctx->pc == 0x647350u) {
        ctx->pc = 0x647350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64734Cu;
        // 0x647350: 0x8fa50110  lw          $a1, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647354u;
        goto label_647354;
    }
    ctx->pc = 0x64734Cu;
    {
        const bool branch_taken_0x64734c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x647350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64734Cu;
        // 0x647350: 0x8fa50110  lw          $a1, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64734c) {
            ctx->pc = 0x6474E0u;
            goto label_6474e0;
        }
    }
    ctx->pc = 0x647354u;
label_647354:
    // 0x647354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647358:
    // 0x647358: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x647358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64735c:
    // 0x64735c: 0xc18e7b2  jal         func_639EC8
label_647360:
    if (ctx->pc == 0x647360u) {
        ctx->pc = 0x647360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64735Cu;
        // 0x647360: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647364u;
        goto label_647364;
    }
    ctx->pc = 0x64735Cu;
    SET_GPR_U32(ctx, 31, 0x647364u);
    ctx->pc = 0x647360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64735Cu;
    // 0x647360: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64735Cu, 0x647364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647364u;
label_647364:
    // 0x647364: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x647364u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647368:
    // 0x647368: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x647368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_64736c:
    // 0x64736c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x64736cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647370:
    // 0x647370: 0x24a55d48  addiu       $a1, $a1, 0x5D48
    ctx->pc = 0x647370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23880));
label_647374:
    // 0x647374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647378:
    // 0x647378: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x647378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
label_64737c:
    // 0x64737c: 0xc1ff91c  jal         func_7FE470
label_647380:
    if (ctx->pc == 0x647380u) {
        ctx->pc = 0x647380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64737Cu;
        // 0x647380: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647384u;
        goto label_647384;
    }
    ctx->pc = 0x64737Cu;
    SET_GPR_U32(ctx, 31, 0x647384u);
    ctx->pc = 0x647380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64737Cu;
    // 0x647380: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64737Cu, 0x647384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647384u;
label_647384:
    // 0x647384: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647388:
    // 0x647388: 0x162000f0  bnez        $s1, . + 4 + (0xF0 << 2)
label_64738c:
    if (ctx->pc == 0x64738Cu) {
        ctx->pc = 0x64738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647388u;
        // 0x64738c: 0x97a200f8  lhu         $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647390u;
        goto label_647390;
    }
    ctx->pc = 0x647388u;
    {
        const bool branch_taken_0x647388 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647388u;
        // 0x64738c: 0x97a200f8  lhu         $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647388) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647390u;
label_647390:
    // 0x647390: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x647390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
label_647394:
    // 0x647394: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_647398:
    if (ctx->pc == 0x647398u) {
        ctx->pc = 0x647398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647394u;
        // 0x647398: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64739Cu;
        goto label_64739c;
    }
    ctx->pc = 0x647394u;
    {
        const bool branch_taken_0x647394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x647398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647394u;
        // 0x647398: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647394) {
            ctx->pc = 0x6473C4u;
            goto label_6473c4;
        }
    }
    ctx->pc = 0x64739Cu;
label_64739c:
    // 0x64739c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x64739cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6473a0:
    // 0x6473a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6473a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6473a4:
    // 0x6473a4: 0xc1915b8  jal         func_6456E0
label_6473a8:
    if (ctx->pc == 0x6473A8u) {
        ctx->pc = 0x6473A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473A4u;
        // 0x6473a8: 0x27a70124  addiu       $a3, $sp, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473ACu;
        goto label_6473ac;
    }
    ctx->pc = 0x6473A4u;
    SET_GPR_U32(ctx, 31, 0x6473ACu);
    ctx->pc = 0x6473A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6473A4u;
    // 0x6473a8: 0x27a70124  addiu       $a3, $sp, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6456E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6456E0u, 0x6473A4u, 0x6473ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6473ACu;
label_6473ac:
    // 0x6473ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6473acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6473b0:
    // 0x6473b0: 0x162000e6  bnez        $s1, . + 4 + (0xE6 << 2)
label_6473b4:
    if (ctx->pc == 0x6473B4u) {
        ctx->pc = 0x6473B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473B0u;
        // 0x6473b4: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473B8u;
        goto label_6473b8;
    }
    ctx->pc = 0x6473B0u;
    {
        const bool branch_taken_0x6473b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6473B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473B0u;
        // 0x6473b4: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6473b0) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x6473B8u;
label_6473b8:
    // 0x6473b8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
label_6473bc:
    if (ctx->pc == 0x6473BCu) {
        ctx->pc = 0x6473BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473B8u;
        // 0x6473bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473C0u;
        goto label_6473c0;
    }
    ctx->pc = 0x6473B8u;
    {
        const bool branch_taken_0x6473b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6473b8) {
            ctx->pc = 0x6473BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6473B8u;
            // 0x6473bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6473C4u;
            goto label_6473c4;
        }
    }
    ctx->pc = 0x6473C0u;
label_6473c0:
    // 0x6473c0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6473c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6473c4:
    // 0x6473c4: 0x162000e1  bnez        $s1, . + 4 + (0xE1 << 2)
label_6473c8:
    if (ctx->pc == 0x6473C8u) {
        ctx->pc = 0x6473C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473C4u;
        // 0x6473c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473CCu;
        goto label_6473cc;
    }
    ctx->pc = 0x6473C4u;
    {
        const bool branch_taken_0x6473c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6473C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473C4u;
        // 0x6473c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6473c4) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x6473CCu;
label_6473cc:
    // 0x6473cc: 0x16900007  bne         $s4, $s0, . + 4 + (0x7 << 2)
label_6473d0:
    if (ctx->pc == 0x6473D0u) {
        ctx->pc = 0x6473D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473CCu;
        // 0x6473d0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473D4u;
        goto label_6473d4;
    }
    ctx->pc = 0x6473CCu;
    {
        const bool branch_taken_0x6473cc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x6473D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473CCu;
        // 0x6473d0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6473cc) {
            ctx->pc = 0x6473ECu;
            goto label_6473ec;
        }
    }
    ctx->pc = 0x6473D4u;
label_6473d4:
    // 0x6473d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6473d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6473d8:
    // 0x6473d8: 0x24455d10  addiu       $a1, $v0, 0x5D10
    ctx->pc = 0x6473d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23824));
label_6473dc:
    // 0x6473dc: 0x27a60104  addiu       $a2, $sp, 0x104
    ctx->pc = 0x6473dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_6473e0:
    // 0x6473e0: 0xc1ff91c  jal         func_7FE470
label_6473e4:
    if (ctx->pc == 0x6473E4u) {
        ctx->pc = 0x6473E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473E0u;
        // 0x6473e4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473E8u;
        goto label_6473e8;
    }
    ctx->pc = 0x6473E0u;
    SET_GPR_U32(ctx, 31, 0x6473E8u);
    ctx->pc = 0x6473E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6473E0u;
    // 0x6473e4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6473E0u, 0x6473E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6473E8u;
label_6473e8:
    // 0x6473e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6473e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6473ec:
    // 0x6473ec: 0x162000d7  bnez        $s1, . + 4 + (0xD7 << 2)
label_6473f0:
    if (ctx->pc == 0x6473F0u) {
        ctx->pc = 0x6473F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473ECu;
        // 0x6473f0: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473F4u;
        goto label_6473f4;
    }
    ctx->pc = 0x6473ECu;
    {
        const bool branch_taken_0x6473ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6473F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473ECu;
        // 0x6473f0: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6473ec) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x6473F4u;
label_6473f4:
    // 0x6473f4: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
label_6473f8:
    if (ctx->pc == 0x6473F8u) {
        ctx->pc = 0x6473F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473F4u;
        // 0x6473f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6473FCu;
        goto label_6473fc;
    }
    ctx->pc = 0x6473F4u;
    {
        const bool branch_taken_0x6473f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6473F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6473F4u;
        // 0x6473f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6473f4) {
            ctx->pc = 0x647410u;
            goto label_647410;
        }
    }
    ctx->pc = 0x6473FCu;
label_6473fc:
    // 0x6473fc: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x6473fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_647400:
    // 0x647400: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x647400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_647404:
    // 0x647404: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x647404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_647408:
    // 0x647408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x647408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_64740c:
    // 0x64740c: 0x448023  subu        $s0, $v0, $a0
    ctx->pc = 0x64740cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_647410:
    // 0x647410: 0x1a00000a  blez        $s0, . + 4 + (0xA << 2)
label_647414:
    if (ctx->pc == 0x647414u) {
        ctx->pc = 0x647414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647410u;
        // 0x647414: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647418u;
        goto label_647418;
    }
    ctx->pc = 0x647410u;
    {
        const bool branch_taken_0x647410 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x647414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647410u;
        // 0x647414: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647410) {
            ctx->pc = 0x64743Cu;
            goto label_64743c;
        }
    }
    ctx->pc = 0x647418u;
label_647418:
    // 0x647418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_64741c:
    // 0x64741c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x64741cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647420:
    // 0x647420: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x647420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_647424:
    // 0x647424: 0xc1916ee  jal         func_645BB8
label_647428:
    if (ctx->pc == 0x647428u) {
        ctx->pc = 0x647428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647424u;
        // 0x647428: 0x27a80128  addiu       $t0, $sp, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64742Cu;
        goto label_64742c;
    }
    ctx->pc = 0x647424u;
    SET_GPR_U32(ctx, 31, 0x64742Cu);
    ctx->pc = 0x647428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647424u;
    // 0x647428: 0x27a80128  addiu       $t0, $sp, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645BB8u, 0x647424u, 0x64742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64742Cu;
label_64742c:
    // 0x64742c: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x64742cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_647430:
    // 0x647430: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647434:
    // 0x647434: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x647434u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_647438:
    // 0x647438: 0x3980b  movn        $s3, $zero, $v1
    ctx->pc = 0x647438u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_64743c:
    // 0x64743c: 0x162000c3  bnez        $s1, . + 4 + (0xC3 << 2)
label_647440:
    if (ctx->pc == 0x647440u) {
        ctx->pc = 0x647440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64743Cu;
        // 0x647440: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647444u;
        goto label_647444;
    }
    ctx->pc = 0x64743Cu;
    {
        const bool branch_taken_0x64743c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64743Cu;
        // 0x647440: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64743c) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647444u;
label_647444:
    // 0x647444: 0x1663001b  bne         $s3, $v1, . + 4 + (0x1B << 2)
label_647448:
    if (ctx->pc == 0x647448u) {
        ctx->pc = 0x647448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647444u;
        // 0x647448: 0x97a200f6  lhu         $v0, 0xF6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 246)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64744Cu;
        goto label_64744c;
    }
    ctx->pc = 0x647444u;
    {
        const bool branch_taken_0x647444 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x647448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647444u;
        // 0x647448: 0x97a200f6  lhu         $v0, 0xF6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 246)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647444) {
            ctx->pc = 0x6474B4u;
            goto label_6474b4;
        }
    }
    ctx->pc = 0x64744Cu;
label_64744c:
    // 0x64744c: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x64744cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_647450:
    // 0x647450: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x647450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647454:
    // 0x647454: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x647454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_647458:
    // 0x647458: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x647458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_64745c:
    // 0x64745c: 0x8fa70118  lw          $a3, 0x118($sp)
    ctx->pc = 0x64745cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_647460:
    // 0x647460: 0xc0720d8  jal         func_1C8360
label_647464:
    if (ctx->pc == 0x647464u) {
        ctx->pc = 0x647464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647460u;
        // 0x647464: 0x8fa8011c  lw          $t0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647468u;
        goto label_647468;
    }
    ctx->pc = 0x647460u;
    SET_GPR_U32(ctx, 31, 0x647468u);
    ctx->pc = 0x647464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647460u;
    // 0x647464: 0x8fa8011c  lw          $t0, 0x11C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x647460u, 0x647468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647468u;
label_647468:
    // 0x647468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64746c:
    // 0x64746c: 0x162000b7  bnez        $s1, . + 4 + (0xB7 << 2)
label_647470:
    if (ctx->pc == 0x647470u) {
        ctx->pc = 0x647470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64746Cu;
        // 0x647470: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647474u;
        goto label_647474;
    }
    ctx->pc = 0x64746Cu;
    {
        const bool branch_taken_0x64746c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64746Cu;
        // 0x647470: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64746c) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647474u;
label_647474:
    // 0x647474: 0x8fa7010c  lw          $a3, 0x10C($sp)
    ctx->pc = 0x647474u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_647478:
    // 0x647478: 0x24a55d80  addiu       $a1, $a1, 0x5D80
    ctx->pc = 0x647478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23936));
label_64747c:
    // 0x64747c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64747cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647480:
    // 0x647480: 0xc1ff91c  jal         func_7FE470
label_647484:
    if (ctx->pc == 0x647484u) {
        ctx->pc = 0x647484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647480u;
        // 0x647484: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647488u;
        goto label_647488;
    }
    ctx->pc = 0x647480u;
    SET_GPR_U32(ctx, 31, 0x647488u);
    ctx->pc = 0x647484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647480u;
    // 0x647484: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x647480u, 0x647488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647488u;
label_647488:
    // 0x647488: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64748c:
    // 0x64748c: 0x162000af  bnez        $s1, . + 4 + (0xAF << 2)
label_647490:
    if (ctx->pc == 0x647490u) {
        ctx->pc = 0x647490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64748Cu;
        // 0x647490: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647494u;
        goto label_647494;
    }
    ctx->pc = 0x64748Cu;
    {
        const bool branch_taken_0x64748c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64748Cu;
        // 0x647490: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64748c) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647494u;
label_647494:
    // 0x647494: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_647498:
    if (ctx->pc == 0x647498u) {
        ctx->pc = 0x647498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647494u;
        // 0x647498: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64749Cu;
        goto label_64749c;
    }
    ctx->pc = 0x647494u;
    {
        const bool branch_taken_0x647494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647494u;
        // 0x647498: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647494) {
            ctx->pc = 0x647520u;
            goto label_647520;
        }
    }
    ctx->pc = 0x64749Cu;
label_64749c:
    // 0x64749c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x64749cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6474a0:
    // 0x6474a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6474a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6474a4:
    // 0x6474a4: 0x40f809  jalr        $v0
label_6474a8:
    if (ctx->pc == 0x6474A8u) {
        ctx->pc = 0x6474A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474A4u;
        // 0x6474a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6474ACu;
        goto label_6474ac;
    }
    ctx->pc = 0x6474A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6474ACu);
        ctx->pc = 0x6474A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474A4u;
        // 0x6474a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6474A4u, 0x6474ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6474ACu;
label_6474ac:
    // 0x6474ac: 0x1000001c  b           . + 4 + (0x1C << 2)
label_6474b0:
    if (ctx->pc == 0x6474B0u) {
        ctx->pc = 0x6474B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474ACu;
        // 0x6474b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6474B4u;
        goto label_6474b4;
    }
    ctx->pc = 0x6474ACu;
    {
        const bool branch_taken_0x6474ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6474B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474ACu;
        // 0x6474b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6474ac) {
            ctx->pc = 0x647520u;
            goto label_647520;
        }
    }
    ctx->pc = 0x6474B4u;
label_6474b4:
    // 0x6474b4: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x6474b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6474b8:
    // 0x6474b8: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x6474b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_6474bc:
    // 0x6474bc: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x6474bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_6474c0:
    // 0x6474c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6474c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6474c4:
    // 0x6474c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6474c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6474c8:
    // 0x6474c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6474c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_6474cc:
    // 0x6474cc: 0xafa5010c  sw          $a1, 0x10C($sp)
    ctx->pc = 0x6474ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 5));
label_6474d0:
    // 0x6474d0: 0x97a200f6  lhu         $v0, 0xF6($sp)
    ctx->pc = 0x6474d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 246)));
label_6474d4:
    // 0x6474d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6474d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_6474d8:
    // 0x6474d8: 0x10000011  b           . + 4 + (0x11 << 2)
label_6474dc:
    if (ctx->pc == 0x6474DCu) {
        ctx->pc = 0x6474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474D8u;
        // 0x6474dc: 0xa7a200f6  sh          $v0, 0xF6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 246), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6474E0u;
        goto label_6474e0;
    }
    ctx->pc = 0x6474D8u;
    {
        const bool branch_taken_0x6474d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474D8u;
        // 0x6474dc: 0xa7a200f6  sh          $v0, 0xF6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 246), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6474d8) {
            ctx->pc = 0x647520u;
            goto label_647520;
        }
    }
    ctx->pc = 0x6474E0u;
label_6474e0:
    // 0x6474e0: 0x8fa60164  lw          $a2, 0x164($sp)
    ctx->pc = 0x6474e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_6474e4:
    // 0x6474e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6474e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6474e8:
    // 0x6474e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6474e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6474ec:
    // 0x6474ec: 0x1000000c  b           . + 4 + (0xC << 2)
label_6474f0:
    if (ctx->pc == 0x6474F0u) {
        ctx->pc = 0x6474F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474ECu;
        // 0x6474f0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6474F4u;
        goto label_6474f4;
    }
    ctx->pc = 0x6474ECu;
    {
        const bool branch_taken_0x6474ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6474F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6474ECu;
        // 0x6474f0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6474ec) {
            ctx->pc = 0x647520u;
            goto label_647520;
        }
    }
    ctx->pc = 0x6474F4u;
label_6474f4:
    // 0x6474f4: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x6474f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_6474f8:
    // 0x6474f8: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x6474f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_6474fc:
    // 0x6474fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6474fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_647500:
    // 0x647500: 0x8fa50174  lw          $a1, 0x174($sp)
    ctx->pc = 0x647500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_647504:
    // 0x647504: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x647504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_647508:
    // 0x647508: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x647508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_64750c:
    // 0x64750c: 0x8fa60170  lw          $a2, 0x170($sp)
    ctx->pc = 0x64750cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_647510:
    // 0x647510: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x647510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
label_647514:
    // 0x647514: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x647514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
label_647518:
    // 0x647518: 0x1000000b  b           . + 4 + (0xB << 2)
label_64751c:
    if (ctx->pc == 0x64751Cu) {
        ctx->pc = 0x64751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647518u;
        // 0x64751c: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647520u;
        goto label_647520;
    }
    ctx->pc = 0x647518u;
    {
        const bool branch_taken_0x647518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647518u;
        // 0x64751c: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647518) {
            ctx->pc = 0x647548u;
            goto label_647548;
        }
    }
    ctx->pc = 0x647520u;
label_647520:
    // 0x647520: 0x1620008a  bnez        $s1, . + 4 + (0x8A << 2)
label_647524:
    if (ctx->pc == 0x647524u) {
        ctx->pc = 0x647528u;
        goto label_647528;
    }
    ctx->pc = 0x647520u;
    {
        const bool branch_taken_0x647520 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x647520) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647528u;
label_647528:
    // 0x647528: 0xc19b5a0  jal         func_66D680
label_64752c:
    if (ctx->pc == 0x64752Cu) {
        ctx->pc = 0x647530u;
        goto label_647530;
    }
    ctx->pc = 0x647528u;
    SET_GPR_U32(ctx, 31, 0x647530u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x647528u, 0x647530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647530u;
label_647530:
    // 0x647530: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647534:
    // 0x647534: 0x16200085  bnez        $s1, . + 4 + (0x85 << 2)
label_647538:
    if (ctx->pc == 0x647538u) {
        ctx->pc = 0x647538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647534u;
        // 0x647538: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64753Cu;
        goto label_64753c;
    }
    ctx->pc = 0x647534u;
    {
        const bool branch_taken_0x647534 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647534u;
        // 0x647538: 0x8fa2010c  lw          $v0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647534) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x64753Cu;
label_64753c:
    // 0x64753c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x64753cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_647540:
    // 0x647540: 0x1043feb7  beq         $v0, $v1, . + 4 + (-0x149 << 2)
label_647544:
    if (ctx->pc == 0x647544u) {
        ctx->pc = 0x647544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647540u;
        // 0x647544: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647548u;
        goto label_647548;
    }
    ctx->pc = 0x647540u;
    {
        const bool branch_taken_0x647540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x647544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647540u;
        // 0x647544: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647540) {
            ctx->pc = 0x647020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647020;
        }
    }
    ctx->pc = 0x647548u;
label_647548:
    // 0x647548: 0x16200080  bnez        $s1, . + 4 + (0x80 << 2)
label_64754c:
    if (ctx->pc == 0x64754Cu) {
        ctx->pc = 0x64754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647548u;
        // 0x64754c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647550u;
        goto label_647550;
    }
    ctx->pc = 0x647548u;
    {
        const bool branch_taken_0x647548 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647548u;
        // 0x64754c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647548) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647550u;
label_647550:
    // 0x647550: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x647550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_647554:
    // 0x647554: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x647554u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_647558:
    // 0x647558: 0x2e4182b  sltu        $v1, $s7, $a0
    ctx->pc = 0x647558u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_64755c:
    // 0x64755c: 0x1460fe6a  bnez        $v1, . + 4 + (-0x196 << 2)
label_647560:
    if (ctx->pc == 0x647560u) {
        ctx->pc = 0x647560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64755Cu;
        // 0x647560: 0x8fa50140  lw          $a1, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647564u;
        goto label_647564;
    }
    ctx->pc = 0x64755Cu;
    {
        const bool branch_taken_0x64755c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x647560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64755Cu;
        // 0x647560: 0x8fa50140  lw          $a1, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64755c) {
            ctx->pc = 0x646F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646f08;
        }
    }
    ctx->pc = 0x647564u;
label_647564:
    // 0x647564: 0x16200079  bnez        $s1, . + 4 + (0x79 << 2)
label_647568:
    if (ctx->pc == 0x647568u) {
        ctx->pc = 0x647568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647564u;
        // 0x647568: 0x8fa50148  lw          $a1, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64756Cu;
        goto label_64756c;
    }
    ctx->pc = 0x647564u;
    {
        const bool branch_taken_0x647564 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647564u;
        // 0x647568: 0x8fa50148  lw          $a1, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647564) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x64756Cu;
label_64756c:
    // 0x64756c: 0x8fa6012c  lw          $a2, 0x12C($sp)
    ctx->pc = 0x64756cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_647570:
    // 0x647570: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x647570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_647574:
    // 0x647574: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
label_647578:
    if (ctx->pc == 0x647578u) {
        ctx->pc = 0x647578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647574u;
        // 0x647578: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64757Cu;
        goto label_64757c;
    }
    ctx->pc = 0x647574u;
    {
        const bool branch_taken_0x647574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647574u;
        // 0x647578: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647574) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x64757Cu;
label_64757c:
    // 0x64757c: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x64757cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_647580:
    // 0x647580: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_647584:
    if (ctx->pc == 0x647584u) {
        ctx->pc = 0x647584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647580u;
        // 0x647584: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647588u;
        goto label_647588;
    }
    ctx->pc = 0x647580u;
    {
        const bool branch_taken_0x647580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647580u;
        // 0x647584: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647580) {
            ctx->pc = 0x64774Cu;
            goto label_64774c;
        }
    }
    ctx->pc = 0x647588u;
label_647588:
    // 0x647588: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x647588u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_64758c:
    // 0x64758c: 0x24cdffff  addiu       $t5, $a2, -0x1
    ctx->pc = 0x64758cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_647590:
    // 0x647590: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x647590u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647594:
    // 0x647594: 0x0  nop
    ctx->pc = 0x647594u;
    // NOP
label_647598:
    // 0x647598: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x647598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_64759c:
    // 0x64759c: 0x1b71023  subu        $v0, $t5, $s7
    ctx->pc = 0x64759cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 23)));
label_6475a0:
    // 0x6475a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6475a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6475a4:
    // 0x6475a4: 0x172880  sll         $a1, $s7, 2
    ctx->pc = 0x6475a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_6475a8:
    // 0x6475a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6475a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6475ac:
    // 0x6475ac: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x6475acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_6475b0:
    // 0x6475b0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6475b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6475b4:
    // 0x6475b4: 0x26e40001  addiu       $a0, $s7, 0x1
    ctx->pc = 0x6475b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_6475b8:
    // 0x6475b8: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x6475b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_6475bc:
    // 0x6475bc: 0x1718c2  srl         $v1, $s7, 3
    ctx->pc = 0x6475bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 3));
label_6475c0:
    // 0x6475c0: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x6475c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
label_6475c4:
    // 0x6475c4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x6475c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6475c8:
    // 0x6475c8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x6475c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_6475cc:
    // 0x6475cc: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x6475ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6475d0:
    // 0x6475d0: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x6475d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_6475d4:
    // 0x6475d4: 0x8fa6012c  lw          $a2, 0x12C($sp)
    ctx->pc = 0x6475d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_6475d8:
    // 0x6475d8: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x6475d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_6475dc:
    // 0x6475dc: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x6475dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_6475e0:
    // 0x6475e0: 0x91280000  lbu         $t0, 0x0($t1)
    ctx->pc = 0x6475e0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_6475e4:
    // 0x6475e4: 0x32e60007  andi        $a2, $s7, 0x7
    ctx->pc = 0x6475e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)7);
label_6475e8:
    // 0x6475e8: 0x410c2  srl         $v0, $a0, 3
    ctx->pc = 0x6475e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_6475ec:
    // 0x6475ec: 0xcc3804  sllv        $a3, $t4, $a2
    ctx->pc = 0x6475ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
label_6475f0:
    // 0x6475f0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6475f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_6475f4:
    // 0x6475f4: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x6475f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_6475f8:
    // 0x6475f8: 0x1071824  and         $v1, $t0, $a3
    ctx->pc = 0x6475f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
label_6475fc:
    // 0x6475fc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x6475fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_647600:
    // 0x647600: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x647600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
label_647604:
    // 0x647604: 0x8c2004  sllv        $a0, $t4, $a0
    ctx->pc = 0x647604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 4) & 0x1F));
label_647608:
    // 0x647608: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x647608u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_64760c:
    // 0x64760c: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x64760cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
label_647610:
    // 0x647610: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
label_647614:
    if (ctx->pc == 0x647614u) {
        ctx->pc = 0x647614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647610u;
        // 0x647614: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647618u;
        goto label_647618;
    }
    ctx->pc = 0x647610u;
    {
        const bool branch_taken_0x647610 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x647614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647610u;
        // 0x647614: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647610) {
            ctx->pc = 0x647620u;
            goto label_647620;
        }
    }
    ctx->pc = 0x647618u;
label_647618:
    // 0x647618: 0x10000003  b           . + 4 + (0x3 << 2)
label_64761c:
    if (ctx->pc == 0x64761Cu) {
        ctx->pc = 0x64761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647618u;
        // 0x64761c: 0x1071025  or          $v0, $t0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647620u;
        goto label_647620;
    }
    ctx->pc = 0x647618u;
    {
        const bool branch_taken_0x647618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647618u;
        // 0x64761c: 0x1071025  or          $v0, $t0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647618) {
            ctx->pc = 0x647628u;
            goto label_647628;
        }
    }
    ctx->pc = 0x647620u;
label_647620:
    // 0x647620: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x647620u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_647624:
    // 0x647624: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x647624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
label_647628:
    // 0x647628: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x647628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64762c:
    // 0x64762c: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
label_647630:
    if (ctx->pc == 0x647630u) {
        ctx->pc = 0x647630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64762Cu;
        // 0x647630: 0xa1220000  sb          $v0, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647634u;
        goto label_647634;
    }
    ctx->pc = 0x64762Cu;
    {
        const bool branch_taken_0x64762c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x647630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64762Cu;
        // 0x647630: 0xa1220000  sb          $v0, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64762c) {
            ctx->pc = 0x64765Cu;
            goto label_64765c;
        }
    }
    ctx->pc = 0x647634u;
label_647634:
    // 0x647634: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x647634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_647638:
    // 0x647638: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x647638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_64763c:
    // 0x64763c: 0x6a1023  subu        $v0, $v1, $t2
    ctx->pc = 0x64763cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_647640:
    // 0x647640: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x647640u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_647644:
    // 0x647644: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x647644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_647648:
    // 0x647648: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x647648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_64764c:
    // 0x64764c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x64764cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_647650:
    // 0x647650: 0x451004  sllv        $v0, $a1, $v0
    ctx->pc = 0x647650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
label_647654:
    // 0x647654: 0x1000000b  b           . + 4 + (0xB << 2)
label_647658:
    if (ctx->pc == 0x647658u) {
        ctx->pc = 0x647658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647654u;
        // 0x647658: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64765Cu;
        goto label_64765c;
    }
    ctx->pc = 0x647654u;
    {
        const bool branch_taken_0x647654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647654u;
        // 0x647658: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647654) {
            ctx->pc = 0x647684u;
            goto label_647684;
        }
    }
    ctx->pc = 0x64765Cu;
label_64765c:
    // 0x64765c: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x64765cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_647660:
    // 0x647660: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x647660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_647664:
    // 0x647664: 0x6a1023  subu        $v0, $v1, $t2
    ctx->pc = 0x647664u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_647668:
    // 0x647668: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x647668u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_64766c:
    // 0x64766c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x64766cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_647670:
    // 0x647670: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x647670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_647674:
    // 0x647674: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x647674u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_647678:
    // 0x647678: 0x451004  sllv        $v0, $a1, $v0
    ctx->pc = 0x647678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
label_64767c:
    // 0x64767c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x64767cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_647680:
    // 0x647680: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x647680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_647684:
    // 0x647684: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x647684u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_647688:
    // 0x647688: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x647688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_64768c:
    // 0x64768c: 0x2ac3004  sllv        $a2, $t4, $s5
    ctx->pc = 0x64768cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 21) & 0x1F));
label_647690:
    // 0x647690: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x647690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_647694:
    // 0x647694: 0x4b3821  addu        $a3, $v0, $t3
    ctx->pc = 0x647694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_647698:
    // 0x647698: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x647698u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_64769c:
    // 0x64769c: 0xaa2023  subu        $a0, $a1, $t2
    ctx->pc = 0x64769cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
label_6476a0:
    // 0x6476a0: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x6476a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_6476a4:
    // 0x6476a4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x6476a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_6476a8:
    // 0x6476a8: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x6476a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_6476ac:
    // 0x6476ac: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x6476acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
label_6476b0:
    // 0x6476b0: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x6476b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_6476b4:
    // 0x6476b4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6476b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6476b8:
    // 0x6476b8: 0x8c2004  sllv        $a0, $t4, $a0
    ctx->pc = 0x6476b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 4) & 0x1F));
label_6476bc:
    // 0x6476bc: 0xa3a300f0  sb          $v1, 0xF0($sp)
    ctx->pc = 0x6476bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 3));
label_6476c0:
    // 0x6476c0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6476c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_6476c4:
    // 0x6476c4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x6476c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_6476c8:
    // 0x6476c8: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_6476cc:
    if (ctx->pc == 0x6476CCu) {
        ctx->pc = 0x6476CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6476C8u;
        // 0x6476cc: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6476D0u;
        goto label_6476d0;
    }
    ctx->pc = 0x6476C8u;
    {
        const bool branch_taken_0x6476c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6476CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6476C8u;
        // 0x6476cc: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6476c8) {
            ctx->pc = 0x6476D8u;
            goto label_6476d8;
        }
    }
    ctx->pc = 0x6476D0u;
label_6476d0:
    // 0x6476d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_6476d4:
    if (ctx->pc == 0x6476D4u) {
        ctx->pc = 0x6476D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6476D0u;
        // 0x6476d4: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6476D8u;
        goto label_6476d8;
    }
    ctx->pc = 0x6476D0u;
    {
        const bool branch_taken_0x6476d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6476D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6476D0u;
        // 0x6476d4: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6476d0) {
            ctx->pc = 0x6476E0u;
            goto label_6476e0;
        }
    }
    ctx->pc = 0x6476D8u;
label_6476d8:
    // 0x6476d8: 0x61827  nor         $v1, $zero, $a2
    ctx->pc = 0x6476d8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_6476dc:
    // 0x6476dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6476dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_6476e0:
    // 0x6476e0: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x6476e0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
label_6476e4:
    // 0x6476e4: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x6476e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
label_6476e8:
    // 0x6476e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6476e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6476ec:
    // 0x6476ec: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_6476f0:
    if (ctx->pc == 0x6476F0u) {
        ctx->pc = 0x6476F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6476ECu;
        // 0x6476f0: 0x8fa6012c  lw          $a2, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6476F4u;
        goto label_6476f4;
    }
    ctx->pc = 0x6476ECu;
    {
        const bool branch_taken_0x6476ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6476F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6476ECu;
        // 0x6476f0: 0x8fa6012c  lw          $a2, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6476ec) {
            ctx->pc = 0x647718u;
            goto label_647718;
        }
    }
    ctx->pc = 0x6476F4u;
label_6476f4:
    // 0x6476f4: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x6476f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_6476f8:
    // 0x6476f8: 0xca1023  subu        $v0, $a2, $t2
    ctx->pc = 0x6476f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
label_6476fc:
    // 0x6476fc: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x6476fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_647700:
    // 0x647700: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x647700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_647704:
    // 0x647704: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x647704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_647708:
    // 0x647708: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x647708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_64770c:
    // 0x64770c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x64770cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_647710:
    // 0x647710: 0x1000000a  b           . + 4 + (0xA << 2)
label_647714:
    if (ctx->pc == 0x647714u) {
        ctx->pc = 0x647714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647710u;
        // 0x647714: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647718u;
        goto label_647718;
    }
    ctx->pc = 0x647710u;
    {
        const bool branch_taken_0x647710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647710u;
        // 0x647714: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647710) {
            ctx->pc = 0x64773Cu;
            goto label_64773c;
        }
    }
    ctx->pc = 0x647718u;
label_647718:
    // 0x647718: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x647718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_64771c:
    // 0x64771c: 0xca1023  subu        $v0, $a2, $t2
    ctx->pc = 0x64771cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
label_647720:
    // 0x647720: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x647720u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_647724:
    // 0x647724: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x647724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_647728:
    // 0x647728: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x647728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_64772c:
    // 0x64772c: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x64772cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_647730:
    // 0x647730: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x647730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_647734:
    // 0x647734: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x647734u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_647738:
    // 0x647738: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x647738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_64773c:
    // 0x64773c: 0x3157ffff  andi        $s7, $t2, 0xFFFF
    ctx->pc = 0x64773cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
label_647740:
    // 0x647740: 0x2ee102b  sltu        $v0, $s7, $t6
    ctx->pc = 0x647740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_647744:
    // 0x647744: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
label_647748:
    if (ctx->pc == 0x647748u) {
        ctx->pc = 0x647748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647744u;
        // 0x647748: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64774Cu;
        goto label_64774c;
    }
    ctx->pc = 0x647744u;
    {
        const bool branch_taken_0x647744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x647748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647744u;
        // 0x647748: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647744) {
            ctx->pc = 0x647598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647598;
        }
    }
    ctx->pc = 0x64774Cu;
label_64774c:
    // 0x64774c: 0xc19b5a0  jal         func_66D680
label_647750:
    if (ctx->pc == 0x647750u) {
        ctx->pc = 0x647754u;
        goto label_647754;
    }
    ctx->pc = 0x64774Cu;
    SET_GPR_U32(ctx, 31, 0x647754u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x64774Cu, 0x647754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647754u;
label_647754:
    // 0x647754: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_647758:
    if (ctx->pc == 0x647758u) {
        ctx->pc = 0x647758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647754u;
        // 0x647758: 0x8fa60148  lw          $a2, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64775Cu;
        goto label_64775c;
    }
    ctx->pc = 0x647754u;
    {
        const bool branch_taken_0x647754 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647754u;
        // 0x647758: 0x8fa60148  lw          $a2, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647754) {
            ctx->pc = 0x64776Cu;
            goto label_64776c;
        }
    }
    ctx->pc = 0x64775Cu;
label_64775c:
    // 0x64775c: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x64775cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_647760:
    // 0x647760: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x647760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_647764:
    // 0x647764: 0x1440fde4  bnez        $v0, . + 4 + (-0x21C << 2)
label_647768:
    if (ctx->pc == 0x647768u) {
        ctx->pc = 0x647768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647764u;
        // 0x647768: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64776Cu;
        goto label_64776c;
    }
    ctx->pc = 0x647764u;
    {
        const bool branch_taken_0x647764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x647768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647764u;
        // 0x647768: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647764) {
            ctx->pc = 0x646EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646ef8;
        }
    }
    ctx->pc = 0x64776Cu;
label_64776c:
    // 0x64776c: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x64776cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_647770:
    // 0x647770: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x647770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647774:
    // 0x647774: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_647778:
    if (ctx->pc == 0x647778u) {
        ctx->pc = 0x647778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647774u;
        // 0x647778: 0x8fa5014c  lw          $a1, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64777Cu;
        goto label_64777c;
    }
    ctx->pc = 0x647774u;
    {
        const bool branch_taken_0x647774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x647778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647774u;
        // 0x647778: 0x8fa5014c  lw          $a1, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647774) {
            ctx->pc = 0x647784u;
            goto label_647784;
        }
    }
    ctx->pc = 0x64777Cu;
label_64777c:
    // 0x64777c: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
label_647780:
    if (ctx->pc == 0x647780u) {
        ctx->pc = 0x647784u;
        goto label_647784;
    }
    ctx->pc = 0x64777Cu;
    {
        const bool branch_taken_0x64777c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x64777c) {
            ctx->pc = 0x6477D4u;
            goto label_6477d4;
        }
    }
    ctx->pc = 0x647784u;
label_647784:
    // 0x647784: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_647788:
    if (ctx->pc == 0x647788u) {
        ctx->pc = 0x64778Cu;
        goto label_64778c;
    }
    ctx->pc = 0x647784u;
    {
        const bool branch_taken_0x647784 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x647784) {
            ctx->pc = 0x64779Cu;
            goto label_64779c;
        }
    }
    ctx->pc = 0x64778Cu;
label_64778c:
    // 0x64778c: 0xc071884  jal         func_1C6210
label_647790:
    if (ctx->pc == 0x647790u) {
        ctx->pc = 0x647794u;
        goto label_647794;
    }
    ctx->pc = 0x64778Cu;
    SET_GPR_U32(ctx, 31, 0x647794u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x64778Cu, 0x647794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647794u;
label_647794:
    // 0x647794: 0x10000003  b           . + 4 + (0x3 << 2)
label_647798:
    if (ctx->pc == 0x647798u) {
        ctx->pc = 0x647798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647794u;
        // 0x647798: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64779Cu;
        goto label_64779c;
    }
    ctx->pc = 0x647794u;
    {
        const bool branch_taken_0x647794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647794u;
        // 0x647798: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647794) {
            ctx->pc = 0x6477A4u;
            goto label_6477a4;
        }
    }
    ctx->pc = 0x64779Cu;
label_64779c:
    // 0x64779c: 0xc071884  jal         func_1C6210
label_6477a0:
    if (ctx->pc == 0x6477A0u) {
        ctx->pc = 0x6477A4u;
        goto label_6477a4;
    }
    ctx->pc = 0x64779Cu;
    SET_GPR_U32(ctx, 31, 0x6477A4u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x64779Cu, 0x6477A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6477A4u;
label_6477a4:
    // 0x6477a4: 0x8fa6014c  lw          $a2, 0x14C($sp)
    ctx->pc = 0x6477a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_6477a8:
    // 0x6477a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6477a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6477ac:
    // 0x6477ac: 0x14c20009  bne         $a2, $v0, . + 4 + (0x9 << 2)
label_6477b0:
    if (ctx->pc == 0x6477B0u) {
        ctx->pc = 0x6477B4u;
        goto label_6477b4;
    }
    ctx->pc = 0x6477ACu;
    {
        const bool branch_taken_0x6477ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x6477ac) {
            ctx->pc = 0x6477D4u;
            goto label_6477d4;
        }
    }
    ctx->pc = 0x6477B4u;
label_6477b4:
    // 0x6477b4: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_6477b8:
    if (ctx->pc == 0x6477B8u) {
        ctx->pc = 0x6477B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477B4u;
        // 0x6477b8: 0x93a400f4  lbu         $a0, 0xF4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6477BCu;
        goto label_6477bc;
    }
    ctx->pc = 0x6477B4u;
    {
        const bool branch_taken_0x6477b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6477B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477B4u;
        // 0x6477b8: 0x93a400f4  lbu         $a0, 0xF4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6477b4) {
            ctx->pc = 0x6477CCu;
            goto label_6477cc;
        }
    }
    ctx->pc = 0x6477BCu;
label_6477bc:
    // 0x6477bc: 0xc07179e  jal         func_1C5E78
label_6477c0:
    if (ctx->pc == 0x6477C0u) {
        ctx->pc = 0x6477C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477BCu;
        // 0x6477c0: 0x93a500f5  lbu         $a1, 0xF5($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 245)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6477C4u;
        goto label_6477c4;
    }
    ctx->pc = 0x6477BCu;
    SET_GPR_U32(ctx, 31, 0x6477C4u);
    ctx->pc = 0x6477C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6477BCu;
    // 0x6477c0: 0x93a500f5  lbu         $a1, 0xF5($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 245)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x6477BCu, 0x6477C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6477C4u;
label_6477c4:
    // 0x6477c4: 0x10000003  b           . + 4 + (0x3 << 2)
label_6477c8:
    if (ctx->pc == 0x6477C8u) {
        ctx->pc = 0x6477C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477C4u;
        // 0x6477c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6477CCu;
        goto label_6477cc;
    }
    ctx->pc = 0x6477C4u;
    {
        const bool branch_taken_0x6477c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6477C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477C4u;
        // 0x6477c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6477c4) {
            ctx->pc = 0x6477D4u;
            goto label_6477d4;
        }
    }
    ctx->pc = 0x6477CCu;
label_6477cc:
    // 0x6477cc: 0xc07179e  jal         func_1C5E78
label_6477d0:
    if (ctx->pc == 0x6477D0u) {
        ctx->pc = 0x6477D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477CCu;
        // 0x6477d0: 0x93a500f5  lbu         $a1, 0xF5($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 245)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6477D4u;
        goto label_6477d4;
    }
    ctx->pc = 0x6477CCu;
    SET_GPR_U32(ctx, 31, 0x6477D4u);
    ctx->pc = 0x6477D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6477CCu;
    // 0x6477d0: 0x93a500f5  lbu         $a1, 0xF5($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 245)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x6477CCu, 0x6477D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6477D4u;
label_6477d4:
    // 0x6477d4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_6477d8:
    if (ctx->pc == 0x6477D8u) {
        ctx->pc = 0x6477D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477D4u;
        // 0x6477d8: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6477DCu;
        goto label_6477dc;
    }
    ctx->pc = 0x6477D4u;
    {
        const bool branch_taken_0x6477d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6477D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477D4u;
        // 0x6477d8: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6477d4) {
            ctx->pc = 0x6477F8u;
            goto label_6477f8;
        }
    }
    ctx->pc = 0x6477DCu;
label_6477dc:
    // 0x6477dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_6477e0:
    if (ctx->pc == 0x6477E0u) {
        ctx->pc = 0x6477E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477DCu;
        // 0x6477e0: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6477E4u;
        goto label_6477e4;
    }
    ctx->pc = 0x6477DCu;
    {
        const bool branch_taken_0x6477dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6477E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477DCu;
        // 0x6477e0: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6477dc) {
            ctx->pc = 0x6477F8u;
            goto label_6477f8;
        }
    }
    ctx->pc = 0x6477E4u;
label_6477e4:
    // 0x6477e4: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x6477e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_6477e8:
    // 0x6477e8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6477e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6477ec:
    // 0x6477ec: 0x40f809  jalr        $v0
label_6477f0:
    if (ctx->pc == 0x6477F0u) {
        ctx->pc = 0x6477F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477ECu;
        // 0x6477f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6477F4u;
        goto label_6477f4;
    }
    ctx->pc = 0x6477ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6477F4u);
        ctx->pc = 0x6477F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477ECu;
        // 0x6477f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6477ECu, 0x6477F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6477F4u;
label_6477f4:
    // 0x6477f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6477f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6477f8:
    // 0x6477f8: 0xc19b700  jal         func_66DC00
label_6477fc:
    if (ctx->pc == 0x6477FCu) {
        ctx->pc = 0x6477FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6477F8u;
        // 0x6477fc: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647800u;
        goto label_647800;
    }
    ctx->pc = 0x6477F8u;
    SET_GPR_U32(ctx, 31, 0x647800u);
    ctx->pc = 0x6477FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6477F8u;
    // 0x6477fc: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6477F8u, 0x647800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647800u;
label_647800:
    // 0x647800: 0xc19b700  jal         func_66DC00
label_647804:
    if (ctx->pc == 0x647804u) {
        ctx->pc = 0x647804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647800u;
        // 0x647804: 0x8fa40140  lw          $a0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647808u;
        goto label_647808;
    }
    ctx->pc = 0x647800u;
    SET_GPR_U32(ctx, 31, 0x647808u);
    ctx->pc = 0x647804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647800u;
    // 0x647804: 0x8fa40140  lw          $a0, 0x140($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x647800u, 0x647808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647808u;
label_647808:
    // 0x647808: 0xc19b700  jal         func_66DC00
label_64780c:
    if (ctx->pc == 0x64780Cu) {
        ctx->pc = 0x64780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647808u;
        // 0x64780c: 0x8fa40144  lw          $a0, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647810u;
        goto label_647810;
    }
    ctx->pc = 0x647808u;
    SET_GPR_U32(ctx, 31, 0x647810u);
    ctx->pc = 0x64780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647808u;
    // 0x64780c: 0x8fa40144  lw          $a0, 0x144($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x647808u, 0x647810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647810u;
label_647810:
    // 0x647810: 0xc19b700  jal         func_66DC00
label_647814:
    if (ctx->pc == 0x647814u) {
        ctx->pc = 0x647814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647810u;
        // 0x647814: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647818u;
        goto label_647818;
    }
    ctx->pc = 0x647810u;
    SET_GPR_U32(ctx, 31, 0x647818u);
    ctx->pc = 0x647814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647810u;
    // 0x647814: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x647810u, 0x647818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647818u;
label_647818:
    // 0x647818: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x647818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_64781c:
    // 0x64781c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_647820:
    if (ctx->pc == 0x647820u) {
        ctx->pc = 0x647820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64781Cu;
        // 0x647820: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647824u;
        goto label_647824;
    }
    ctx->pc = 0x64781Cu;
    {
        const bool branch_taken_0x64781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64781c) {
            ctx->pc = 0x647820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64781Cu;
            // 0x647820: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x647830u;
            goto label_647830;
        }
    }
    ctx->pc = 0x647824u;
label_647824:
    // 0x647824: 0xc19b700  jal         func_66DC00
label_647828:
    if (ctx->pc == 0x647828u) {
        ctx->pc = 0x647828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647824u;
        // 0x647828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64782Cu;
        goto label_64782c;
    }
    ctx->pc = 0x647824u;
    SET_GPR_U32(ctx, 31, 0x64782Cu);
    ctx->pc = 0x647828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647824u;
    // 0x647828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x647824u, 0x64782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64782Cu;
label_64782c:
    // 0x64782c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x64782cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_647830:
    // 0x647830: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x647830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_647834:
    // 0x647834: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x647834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_647838:
    // 0x647838: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x647838u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_64783c:
    // 0x64783c: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x64783cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_647840:
    // 0x647840: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x647840u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_647844:
    // 0x647844: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x647844u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_647848:
    // 0x647848: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x647848u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_64784c:
    // 0x64784c: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x64784cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_647850:
    // 0x647850: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x647850u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_647854:
    // 0x647854: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x647854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_647858:
    // 0x647858: 0x3e00008  jr          $ra
label_64785c:
    if (ctx->pc == 0x64785Cu) {
        ctx->pc = 0x64785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647858u;
        // 0x64785c: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647860u;
        goto label_fallthrough_0x647858;
    }
    ctx->pc = 0x647858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647858u;
        // 0x64785c: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x647858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x647858:
    ctx->pc = 0x647860u;
}
