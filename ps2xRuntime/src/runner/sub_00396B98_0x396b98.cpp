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

// Function: sub_00396B98
// Address: 0x396b98 - 0x397930
void sub_00396B98_0x396b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00396B98_0x396b98");
#endif

    switch (ctx->pc) {
        case 0x396b98u: goto label_396b98;
        case 0x396b9cu: goto label_396b9c;
        case 0x396ba0u: goto label_396ba0;
        case 0x396ba4u: goto label_396ba4;
        case 0x396ba8u: goto label_396ba8;
        case 0x396bacu: goto label_396bac;
        case 0x396bb0u: goto label_396bb0;
        case 0x396bb4u: goto label_396bb4;
        case 0x396bb8u: goto label_396bb8;
        case 0x396bbcu: goto label_396bbc;
        case 0x396bc0u: goto label_396bc0;
        case 0x396bc4u: goto label_396bc4;
        case 0x396bc8u: goto label_396bc8;
        case 0x396bccu: goto label_396bcc;
        case 0x396bd0u: goto label_396bd0;
        case 0x396bd4u: goto label_396bd4;
        case 0x396bd8u: goto label_396bd8;
        case 0x396bdcu: goto label_396bdc;
        case 0x396be0u: goto label_396be0;
        case 0x396be4u: goto label_396be4;
        case 0x396be8u: goto label_396be8;
        case 0x396becu: goto label_396bec;
        case 0x396bf0u: goto label_396bf0;
        case 0x396bf4u: goto label_396bf4;
        case 0x396bf8u: goto label_396bf8;
        case 0x396bfcu: goto label_396bfc;
        case 0x396c00u: goto label_396c00;
        case 0x396c04u: goto label_396c04;
        case 0x396c08u: goto label_396c08;
        case 0x396c0cu: goto label_396c0c;
        case 0x396c10u: goto label_396c10;
        case 0x396c14u: goto label_396c14;
        case 0x396c18u: goto label_396c18;
        case 0x396c1cu: goto label_396c1c;
        case 0x396c20u: goto label_396c20;
        case 0x396c24u: goto label_396c24;
        case 0x396c28u: goto label_396c28;
        case 0x396c2cu: goto label_396c2c;
        case 0x396c30u: goto label_396c30;
        case 0x396c34u: goto label_396c34;
        case 0x396c38u: goto label_396c38;
        case 0x396c3cu: goto label_396c3c;
        case 0x396c40u: goto label_396c40;
        case 0x396c44u: goto label_396c44;
        case 0x396c48u: goto label_396c48;
        case 0x396c4cu: goto label_396c4c;
        case 0x396c50u: goto label_396c50;
        case 0x396c54u: goto label_396c54;
        case 0x396c58u: goto label_396c58;
        case 0x396c5cu: goto label_396c5c;
        case 0x396c60u: goto label_396c60;
        case 0x396c64u: goto label_396c64;
        case 0x396c68u: goto label_396c68;
        case 0x396c6cu: goto label_396c6c;
        case 0x396c70u: goto label_396c70;
        case 0x396c74u: goto label_396c74;
        case 0x396c78u: goto label_396c78;
        case 0x396c7cu: goto label_396c7c;
        case 0x396c80u: goto label_396c80;
        case 0x396c84u: goto label_396c84;
        case 0x396c88u: goto label_396c88;
        case 0x396c8cu: goto label_396c8c;
        case 0x396c90u: goto label_396c90;
        case 0x396c94u: goto label_396c94;
        case 0x396c98u: goto label_396c98;
        case 0x396c9cu: goto label_396c9c;
        case 0x396ca0u: goto label_396ca0;
        case 0x396ca4u: goto label_396ca4;
        case 0x396ca8u: goto label_396ca8;
        case 0x396cacu: goto label_396cac;
        case 0x396cb0u: goto label_396cb0;
        case 0x396cb4u: goto label_396cb4;
        case 0x396cb8u: goto label_396cb8;
        case 0x396cbcu: goto label_396cbc;
        case 0x396cc0u: goto label_396cc0;
        case 0x396cc4u: goto label_396cc4;
        case 0x396cc8u: goto label_396cc8;
        case 0x396cccu: goto label_396ccc;
        case 0x396cd0u: goto label_396cd0;
        case 0x396cd4u: goto label_396cd4;
        case 0x396cd8u: goto label_396cd8;
        case 0x396cdcu: goto label_396cdc;
        case 0x396ce0u: goto label_396ce0;
        case 0x396ce4u: goto label_396ce4;
        case 0x396ce8u: goto label_396ce8;
        case 0x396cecu: goto label_396cec;
        case 0x396cf0u: goto label_396cf0;
        case 0x396cf4u: goto label_396cf4;
        case 0x396cf8u: goto label_396cf8;
        case 0x396cfcu: goto label_396cfc;
        case 0x396d00u: goto label_396d00;
        case 0x396d04u: goto label_396d04;
        case 0x396d08u: goto label_396d08;
        case 0x396d0cu: goto label_396d0c;
        case 0x396d10u: goto label_396d10;
        case 0x396d14u: goto label_396d14;
        case 0x396d18u: goto label_396d18;
        case 0x396d1cu: goto label_396d1c;
        case 0x396d20u: goto label_396d20;
        case 0x396d24u: goto label_396d24;
        case 0x396d28u: goto label_396d28;
        case 0x396d2cu: goto label_396d2c;
        case 0x396d30u: goto label_396d30;
        case 0x396d34u: goto label_396d34;
        case 0x396d38u: goto label_396d38;
        case 0x396d3cu: goto label_396d3c;
        case 0x396d40u: goto label_396d40;
        case 0x396d44u: goto label_396d44;
        case 0x396d48u: goto label_396d48;
        case 0x396d4cu: goto label_396d4c;
        case 0x396d50u: goto label_396d50;
        case 0x396d54u: goto label_396d54;
        case 0x396d58u: goto label_396d58;
        case 0x396d5cu: goto label_396d5c;
        case 0x396d60u: goto label_396d60;
        case 0x396d64u: goto label_396d64;
        case 0x396d68u: goto label_396d68;
        case 0x396d6cu: goto label_396d6c;
        case 0x396d70u: goto label_396d70;
        case 0x396d74u: goto label_396d74;
        case 0x396d78u: goto label_396d78;
        case 0x396d7cu: goto label_396d7c;
        case 0x396d80u: goto label_396d80;
        case 0x396d84u: goto label_396d84;
        case 0x396d88u: goto label_396d88;
        case 0x396d8cu: goto label_396d8c;
        case 0x396d90u: goto label_396d90;
        case 0x396d94u: goto label_396d94;
        case 0x396d98u: goto label_396d98;
        case 0x396d9cu: goto label_396d9c;
        case 0x396da0u: goto label_396da0;
        case 0x396da4u: goto label_396da4;
        case 0x396da8u: goto label_396da8;
        case 0x396dacu: goto label_396dac;
        case 0x396db0u: goto label_396db0;
        case 0x396db4u: goto label_396db4;
        case 0x396db8u: goto label_396db8;
        case 0x396dbcu: goto label_396dbc;
        case 0x396dc0u: goto label_396dc0;
        case 0x396dc4u: goto label_396dc4;
        case 0x396dc8u: goto label_396dc8;
        case 0x396dccu: goto label_396dcc;
        case 0x396dd0u: goto label_396dd0;
        case 0x396dd4u: goto label_396dd4;
        case 0x396dd8u: goto label_396dd8;
        case 0x396ddcu: goto label_396ddc;
        case 0x396de0u: goto label_396de0;
        case 0x396de4u: goto label_396de4;
        case 0x396de8u: goto label_396de8;
        case 0x396decu: goto label_396dec;
        case 0x396df0u: goto label_396df0;
        case 0x396df4u: goto label_396df4;
        case 0x396df8u: goto label_396df8;
        case 0x396dfcu: goto label_396dfc;
        case 0x396e00u: goto label_396e00;
        case 0x396e04u: goto label_396e04;
        case 0x396e08u: goto label_396e08;
        case 0x396e0cu: goto label_396e0c;
        case 0x396e10u: goto label_396e10;
        case 0x396e14u: goto label_396e14;
        case 0x396e18u: goto label_396e18;
        case 0x396e1cu: goto label_396e1c;
        case 0x396e20u: goto label_396e20;
        case 0x396e24u: goto label_396e24;
        case 0x396e28u: goto label_396e28;
        case 0x396e2cu: goto label_396e2c;
        case 0x396e30u: goto label_396e30;
        case 0x396e34u: goto label_396e34;
        case 0x396e38u: goto label_396e38;
        case 0x396e3cu: goto label_396e3c;
        case 0x396e40u: goto label_396e40;
        case 0x396e44u: goto label_396e44;
        case 0x396e48u: goto label_396e48;
        case 0x396e4cu: goto label_396e4c;
        case 0x396e50u: goto label_396e50;
        case 0x396e54u: goto label_396e54;
        case 0x396e58u: goto label_396e58;
        case 0x396e5cu: goto label_396e5c;
        case 0x396e60u: goto label_396e60;
        case 0x396e64u: goto label_396e64;
        case 0x396e68u: goto label_396e68;
        case 0x396e6cu: goto label_396e6c;
        case 0x396e70u: goto label_396e70;
        case 0x396e74u: goto label_396e74;
        case 0x396e78u: goto label_396e78;
        case 0x396e7cu: goto label_396e7c;
        case 0x396e80u: goto label_396e80;
        case 0x396e84u: goto label_396e84;
        case 0x396e88u: goto label_396e88;
        case 0x396e8cu: goto label_396e8c;
        case 0x396e90u: goto label_396e90;
        case 0x396e94u: goto label_396e94;
        case 0x396e98u: goto label_396e98;
        case 0x396e9cu: goto label_396e9c;
        case 0x396ea0u: goto label_396ea0;
        case 0x396ea4u: goto label_396ea4;
        case 0x396ea8u: goto label_396ea8;
        case 0x396eacu: goto label_396eac;
        case 0x396eb0u: goto label_396eb0;
        case 0x396eb4u: goto label_396eb4;
        case 0x396eb8u: goto label_396eb8;
        case 0x396ebcu: goto label_396ebc;
        case 0x396ec0u: goto label_396ec0;
        case 0x396ec4u: goto label_396ec4;
        case 0x396ec8u: goto label_396ec8;
        case 0x396eccu: goto label_396ecc;
        case 0x396ed0u: goto label_396ed0;
        case 0x396ed4u: goto label_396ed4;
        case 0x396ed8u: goto label_396ed8;
        case 0x396edcu: goto label_396edc;
        case 0x396ee0u: goto label_396ee0;
        case 0x396ee4u: goto label_396ee4;
        case 0x396ee8u: goto label_396ee8;
        case 0x396eecu: goto label_396eec;
        case 0x396ef0u: goto label_396ef0;
        case 0x396ef4u: goto label_396ef4;
        case 0x396ef8u: goto label_396ef8;
        case 0x396efcu: goto label_396efc;
        case 0x396f00u: goto label_396f00;
        case 0x396f04u: goto label_396f04;
        case 0x396f08u: goto label_396f08;
        case 0x396f0cu: goto label_396f0c;
        case 0x396f10u: goto label_396f10;
        case 0x396f14u: goto label_396f14;
        case 0x396f18u: goto label_396f18;
        case 0x396f1cu: goto label_396f1c;
        case 0x396f20u: goto label_396f20;
        case 0x396f24u: goto label_396f24;
        case 0x396f28u: goto label_396f28;
        case 0x396f2cu: goto label_396f2c;
        case 0x396f30u: goto label_396f30;
        case 0x396f34u: goto label_396f34;
        case 0x396f38u: goto label_396f38;
        case 0x396f3cu: goto label_396f3c;
        case 0x396f40u: goto label_396f40;
        case 0x396f44u: goto label_396f44;
        case 0x396f48u: goto label_396f48;
        case 0x396f4cu: goto label_396f4c;
        case 0x396f50u: goto label_396f50;
        case 0x396f54u: goto label_396f54;
        case 0x396f58u: goto label_396f58;
        case 0x396f5cu: goto label_396f5c;
        case 0x396f60u: goto label_396f60;
        case 0x396f64u: goto label_396f64;
        case 0x396f68u: goto label_396f68;
        case 0x396f6cu: goto label_396f6c;
        case 0x396f70u: goto label_396f70;
        case 0x396f74u: goto label_396f74;
        case 0x396f78u: goto label_396f78;
        case 0x396f7cu: goto label_396f7c;
        case 0x396f80u: goto label_396f80;
        case 0x396f84u: goto label_396f84;
        case 0x396f88u: goto label_396f88;
        case 0x396f8cu: goto label_396f8c;
        case 0x396f90u: goto label_396f90;
        case 0x396f94u: goto label_396f94;
        case 0x396f98u: goto label_396f98;
        case 0x396f9cu: goto label_396f9c;
        case 0x396fa0u: goto label_396fa0;
        case 0x396fa4u: goto label_396fa4;
        case 0x396fa8u: goto label_396fa8;
        case 0x396facu: goto label_396fac;
        case 0x396fb0u: goto label_396fb0;
        case 0x396fb4u: goto label_396fb4;
        case 0x396fb8u: goto label_396fb8;
        case 0x396fbcu: goto label_396fbc;
        case 0x396fc0u: goto label_396fc0;
        case 0x396fc4u: goto label_396fc4;
        case 0x396fc8u: goto label_396fc8;
        case 0x396fccu: goto label_396fcc;
        case 0x396fd0u: goto label_396fd0;
        case 0x396fd4u: goto label_396fd4;
        case 0x396fd8u: goto label_396fd8;
        case 0x396fdcu: goto label_396fdc;
        case 0x396fe0u: goto label_396fe0;
        case 0x396fe4u: goto label_396fe4;
        case 0x396fe8u: goto label_396fe8;
        case 0x396fecu: goto label_396fec;
        case 0x396ff0u: goto label_396ff0;
        case 0x396ff4u: goto label_396ff4;
        case 0x396ff8u: goto label_396ff8;
        case 0x396ffcu: goto label_396ffc;
        case 0x397000u: goto label_397000;
        case 0x397004u: goto label_397004;
        case 0x397008u: goto label_397008;
        case 0x39700cu: goto label_39700c;
        case 0x397010u: goto label_397010;
        case 0x397014u: goto label_397014;
        case 0x397018u: goto label_397018;
        case 0x39701cu: goto label_39701c;
        case 0x397020u: goto label_397020;
        case 0x397024u: goto label_397024;
        case 0x397028u: goto label_397028;
        case 0x39702cu: goto label_39702c;
        case 0x397030u: goto label_397030;
        case 0x397034u: goto label_397034;
        case 0x397038u: goto label_397038;
        case 0x39703cu: goto label_39703c;
        case 0x397040u: goto label_397040;
        case 0x397044u: goto label_397044;
        case 0x397048u: goto label_397048;
        case 0x39704cu: goto label_39704c;
        case 0x397050u: goto label_397050;
        case 0x397054u: goto label_397054;
        case 0x397058u: goto label_397058;
        case 0x39705cu: goto label_39705c;
        case 0x397060u: goto label_397060;
        case 0x397064u: goto label_397064;
        case 0x397068u: goto label_397068;
        case 0x39706cu: goto label_39706c;
        case 0x397070u: goto label_397070;
        case 0x397074u: goto label_397074;
        case 0x397078u: goto label_397078;
        case 0x39707cu: goto label_39707c;
        case 0x397080u: goto label_397080;
        case 0x397084u: goto label_397084;
        case 0x397088u: goto label_397088;
        case 0x39708cu: goto label_39708c;
        case 0x397090u: goto label_397090;
        case 0x397094u: goto label_397094;
        case 0x397098u: goto label_397098;
        case 0x39709cu: goto label_39709c;
        case 0x3970a0u: goto label_3970a0;
        case 0x3970a4u: goto label_3970a4;
        case 0x3970a8u: goto label_3970a8;
        case 0x3970acu: goto label_3970ac;
        case 0x3970b0u: goto label_3970b0;
        case 0x3970b4u: goto label_3970b4;
        case 0x3970b8u: goto label_3970b8;
        case 0x3970bcu: goto label_3970bc;
        case 0x3970c0u: goto label_3970c0;
        case 0x3970c4u: goto label_3970c4;
        case 0x3970c8u: goto label_3970c8;
        case 0x3970ccu: goto label_3970cc;
        case 0x3970d0u: goto label_3970d0;
        case 0x3970d4u: goto label_3970d4;
        case 0x3970d8u: goto label_3970d8;
        case 0x3970dcu: goto label_3970dc;
        case 0x3970e0u: goto label_3970e0;
        case 0x3970e4u: goto label_3970e4;
        case 0x3970e8u: goto label_3970e8;
        case 0x3970ecu: goto label_3970ec;
        case 0x3970f0u: goto label_3970f0;
        case 0x3970f4u: goto label_3970f4;
        case 0x3970f8u: goto label_3970f8;
        case 0x3970fcu: goto label_3970fc;
        case 0x397100u: goto label_397100;
        case 0x397104u: goto label_397104;
        case 0x397108u: goto label_397108;
        case 0x39710cu: goto label_39710c;
        case 0x397110u: goto label_397110;
        case 0x397114u: goto label_397114;
        case 0x397118u: goto label_397118;
        case 0x39711cu: goto label_39711c;
        case 0x397120u: goto label_397120;
        case 0x397124u: goto label_397124;
        case 0x397128u: goto label_397128;
        case 0x39712cu: goto label_39712c;
        case 0x397130u: goto label_397130;
        case 0x397134u: goto label_397134;
        case 0x397138u: goto label_397138;
        case 0x39713cu: goto label_39713c;
        case 0x397140u: goto label_397140;
        case 0x397144u: goto label_397144;
        case 0x397148u: goto label_397148;
        case 0x39714cu: goto label_39714c;
        case 0x397150u: goto label_397150;
        case 0x397154u: goto label_397154;
        case 0x397158u: goto label_397158;
        case 0x39715cu: goto label_39715c;
        case 0x397160u: goto label_397160;
        case 0x397164u: goto label_397164;
        case 0x397168u: goto label_397168;
        case 0x39716cu: goto label_39716c;
        case 0x397170u: goto label_397170;
        case 0x397174u: goto label_397174;
        case 0x397178u: goto label_397178;
        case 0x39717cu: goto label_39717c;
        case 0x397180u: goto label_397180;
        case 0x397184u: goto label_397184;
        case 0x397188u: goto label_397188;
        case 0x39718cu: goto label_39718c;
        case 0x397190u: goto label_397190;
        case 0x397194u: goto label_397194;
        case 0x397198u: goto label_397198;
        case 0x39719cu: goto label_39719c;
        case 0x3971a0u: goto label_3971a0;
        case 0x3971a4u: goto label_3971a4;
        case 0x3971a8u: goto label_3971a8;
        case 0x3971acu: goto label_3971ac;
        case 0x3971b0u: goto label_3971b0;
        case 0x3971b4u: goto label_3971b4;
        case 0x3971b8u: goto label_3971b8;
        case 0x3971bcu: goto label_3971bc;
        case 0x3971c0u: goto label_3971c0;
        case 0x3971c4u: goto label_3971c4;
        case 0x3971c8u: goto label_3971c8;
        case 0x3971ccu: goto label_3971cc;
        case 0x3971d0u: goto label_3971d0;
        case 0x3971d4u: goto label_3971d4;
        case 0x3971d8u: goto label_3971d8;
        case 0x3971dcu: goto label_3971dc;
        case 0x3971e0u: goto label_3971e0;
        case 0x3971e4u: goto label_3971e4;
        case 0x3971e8u: goto label_3971e8;
        case 0x3971ecu: goto label_3971ec;
        case 0x3971f0u: goto label_3971f0;
        case 0x3971f4u: goto label_3971f4;
        case 0x3971f8u: goto label_3971f8;
        case 0x3971fcu: goto label_3971fc;
        case 0x397200u: goto label_397200;
        case 0x397204u: goto label_397204;
        case 0x397208u: goto label_397208;
        case 0x39720cu: goto label_39720c;
        case 0x397210u: goto label_397210;
        case 0x397214u: goto label_397214;
        case 0x397218u: goto label_397218;
        case 0x39721cu: goto label_39721c;
        case 0x397220u: goto label_397220;
        case 0x397224u: goto label_397224;
        case 0x397228u: goto label_397228;
        case 0x39722cu: goto label_39722c;
        case 0x397230u: goto label_397230;
        case 0x397234u: goto label_397234;
        case 0x397238u: goto label_397238;
        case 0x39723cu: goto label_39723c;
        case 0x397240u: goto label_397240;
        case 0x397244u: goto label_397244;
        case 0x397248u: goto label_397248;
        case 0x39724cu: goto label_39724c;
        case 0x397250u: goto label_397250;
        case 0x397254u: goto label_397254;
        case 0x397258u: goto label_397258;
        case 0x39725cu: goto label_39725c;
        case 0x397260u: goto label_397260;
        case 0x397264u: goto label_397264;
        case 0x397268u: goto label_397268;
        case 0x39726cu: goto label_39726c;
        case 0x397270u: goto label_397270;
        case 0x397274u: goto label_397274;
        case 0x397278u: goto label_397278;
        case 0x39727cu: goto label_39727c;
        case 0x397280u: goto label_397280;
        case 0x397284u: goto label_397284;
        case 0x397288u: goto label_397288;
        case 0x39728cu: goto label_39728c;
        case 0x397290u: goto label_397290;
        case 0x397294u: goto label_397294;
        case 0x397298u: goto label_397298;
        case 0x39729cu: goto label_39729c;
        case 0x3972a0u: goto label_3972a0;
        case 0x3972a4u: goto label_3972a4;
        case 0x3972a8u: goto label_3972a8;
        case 0x3972acu: goto label_3972ac;
        case 0x3972b0u: goto label_3972b0;
        case 0x3972b4u: goto label_3972b4;
        case 0x3972b8u: goto label_3972b8;
        case 0x3972bcu: goto label_3972bc;
        case 0x3972c0u: goto label_3972c0;
        case 0x3972c4u: goto label_3972c4;
        case 0x3972c8u: goto label_3972c8;
        case 0x3972ccu: goto label_3972cc;
        case 0x3972d0u: goto label_3972d0;
        case 0x3972d4u: goto label_3972d4;
        case 0x3972d8u: goto label_3972d8;
        case 0x3972dcu: goto label_3972dc;
        case 0x3972e0u: goto label_3972e0;
        case 0x3972e4u: goto label_3972e4;
        case 0x3972e8u: goto label_3972e8;
        case 0x3972ecu: goto label_3972ec;
        case 0x3972f0u: goto label_3972f0;
        case 0x3972f4u: goto label_3972f4;
        case 0x3972f8u: goto label_3972f8;
        case 0x3972fcu: goto label_3972fc;
        case 0x397300u: goto label_397300;
        case 0x397304u: goto label_397304;
        case 0x397308u: goto label_397308;
        case 0x39730cu: goto label_39730c;
        case 0x397310u: goto label_397310;
        case 0x397314u: goto label_397314;
        case 0x397318u: goto label_397318;
        case 0x39731cu: goto label_39731c;
        case 0x397320u: goto label_397320;
        case 0x397324u: goto label_397324;
        case 0x397328u: goto label_397328;
        case 0x39732cu: goto label_39732c;
        case 0x397330u: goto label_397330;
        case 0x397334u: goto label_397334;
        case 0x397338u: goto label_397338;
        case 0x39733cu: goto label_39733c;
        case 0x397340u: goto label_397340;
        case 0x397344u: goto label_397344;
        case 0x397348u: goto label_397348;
        case 0x39734cu: goto label_39734c;
        case 0x397350u: goto label_397350;
        case 0x397354u: goto label_397354;
        case 0x397358u: goto label_397358;
        case 0x39735cu: goto label_39735c;
        case 0x397360u: goto label_397360;
        case 0x397364u: goto label_397364;
        case 0x397368u: goto label_397368;
        case 0x39736cu: goto label_39736c;
        case 0x397370u: goto label_397370;
        case 0x397374u: goto label_397374;
        case 0x397378u: goto label_397378;
        case 0x39737cu: goto label_39737c;
        case 0x397380u: goto label_397380;
        case 0x397384u: goto label_397384;
        case 0x397388u: goto label_397388;
        case 0x39738cu: goto label_39738c;
        case 0x397390u: goto label_397390;
        case 0x397394u: goto label_397394;
        case 0x397398u: goto label_397398;
        case 0x39739cu: goto label_39739c;
        case 0x3973a0u: goto label_3973a0;
        case 0x3973a4u: goto label_3973a4;
        case 0x3973a8u: goto label_3973a8;
        case 0x3973acu: goto label_3973ac;
        case 0x3973b0u: goto label_3973b0;
        case 0x3973b4u: goto label_3973b4;
        case 0x3973b8u: goto label_3973b8;
        case 0x3973bcu: goto label_3973bc;
        case 0x3973c0u: goto label_3973c0;
        case 0x3973c4u: goto label_3973c4;
        case 0x3973c8u: goto label_3973c8;
        case 0x3973ccu: goto label_3973cc;
        case 0x3973d0u: goto label_3973d0;
        case 0x3973d4u: goto label_3973d4;
        case 0x3973d8u: goto label_3973d8;
        case 0x3973dcu: goto label_3973dc;
        case 0x3973e0u: goto label_3973e0;
        case 0x3973e4u: goto label_3973e4;
        case 0x3973e8u: goto label_3973e8;
        case 0x3973ecu: goto label_3973ec;
        case 0x3973f0u: goto label_3973f0;
        case 0x3973f4u: goto label_3973f4;
        case 0x3973f8u: goto label_3973f8;
        case 0x3973fcu: goto label_3973fc;
        case 0x397400u: goto label_397400;
        case 0x397404u: goto label_397404;
        case 0x397408u: goto label_397408;
        case 0x39740cu: goto label_39740c;
        case 0x397410u: goto label_397410;
        case 0x397414u: goto label_397414;
        case 0x397418u: goto label_397418;
        case 0x39741cu: goto label_39741c;
        case 0x397420u: goto label_397420;
        case 0x397424u: goto label_397424;
        case 0x397428u: goto label_397428;
        case 0x39742cu: goto label_39742c;
        case 0x397430u: goto label_397430;
        case 0x397434u: goto label_397434;
        case 0x397438u: goto label_397438;
        case 0x39743cu: goto label_39743c;
        case 0x397440u: goto label_397440;
        case 0x397444u: goto label_397444;
        case 0x397448u: goto label_397448;
        case 0x39744cu: goto label_39744c;
        case 0x397450u: goto label_397450;
        case 0x397454u: goto label_397454;
        case 0x397458u: goto label_397458;
        case 0x39745cu: goto label_39745c;
        case 0x397460u: goto label_397460;
        case 0x397464u: goto label_397464;
        case 0x397468u: goto label_397468;
        case 0x39746cu: goto label_39746c;
        case 0x397470u: goto label_397470;
        case 0x397474u: goto label_397474;
        case 0x397478u: goto label_397478;
        case 0x39747cu: goto label_39747c;
        case 0x397480u: goto label_397480;
        case 0x397484u: goto label_397484;
        case 0x397488u: goto label_397488;
        case 0x39748cu: goto label_39748c;
        case 0x397490u: goto label_397490;
        case 0x397494u: goto label_397494;
        case 0x397498u: goto label_397498;
        case 0x39749cu: goto label_39749c;
        case 0x3974a0u: goto label_3974a0;
        case 0x3974a4u: goto label_3974a4;
        case 0x3974a8u: goto label_3974a8;
        case 0x3974acu: goto label_3974ac;
        case 0x3974b0u: goto label_3974b0;
        case 0x3974b4u: goto label_3974b4;
        case 0x3974b8u: goto label_3974b8;
        case 0x3974bcu: goto label_3974bc;
        case 0x3974c0u: goto label_3974c0;
        case 0x3974c4u: goto label_3974c4;
        case 0x3974c8u: goto label_3974c8;
        case 0x3974ccu: goto label_3974cc;
        case 0x3974d0u: goto label_3974d0;
        case 0x3974d4u: goto label_3974d4;
        case 0x3974d8u: goto label_3974d8;
        case 0x3974dcu: goto label_3974dc;
        case 0x3974e0u: goto label_3974e0;
        case 0x3974e4u: goto label_3974e4;
        case 0x3974e8u: goto label_3974e8;
        case 0x3974ecu: goto label_3974ec;
        case 0x3974f0u: goto label_3974f0;
        case 0x3974f4u: goto label_3974f4;
        case 0x3974f8u: goto label_3974f8;
        case 0x3974fcu: goto label_3974fc;
        case 0x397500u: goto label_397500;
        case 0x397504u: goto label_397504;
        case 0x397508u: goto label_397508;
        case 0x39750cu: goto label_39750c;
        case 0x397510u: goto label_397510;
        case 0x397514u: goto label_397514;
        case 0x397518u: goto label_397518;
        case 0x39751cu: goto label_39751c;
        case 0x397520u: goto label_397520;
        case 0x397524u: goto label_397524;
        case 0x397528u: goto label_397528;
        case 0x39752cu: goto label_39752c;
        case 0x397530u: goto label_397530;
        case 0x397534u: goto label_397534;
        case 0x397538u: goto label_397538;
        case 0x39753cu: goto label_39753c;
        case 0x397540u: goto label_397540;
        case 0x397544u: goto label_397544;
        case 0x397548u: goto label_397548;
        case 0x39754cu: goto label_39754c;
        case 0x397550u: goto label_397550;
        case 0x397554u: goto label_397554;
        case 0x397558u: goto label_397558;
        case 0x39755cu: goto label_39755c;
        case 0x397560u: goto label_397560;
        case 0x397564u: goto label_397564;
        case 0x397568u: goto label_397568;
        case 0x39756cu: goto label_39756c;
        case 0x397570u: goto label_397570;
        case 0x397574u: goto label_397574;
        case 0x397578u: goto label_397578;
        case 0x39757cu: goto label_39757c;
        case 0x397580u: goto label_397580;
        case 0x397584u: goto label_397584;
        case 0x397588u: goto label_397588;
        case 0x39758cu: goto label_39758c;
        case 0x397590u: goto label_397590;
        case 0x397594u: goto label_397594;
        case 0x397598u: goto label_397598;
        case 0x39759cu: goto label_39759c;
        case 0x3975a0u: goto label_3975a0;
        case 0x3975a4u: goto label_3975a4;
        case 0x3975a8u: goto label_3975a8;
        case 0x3975acu: goto label_3975ac;
        case 0x3975b0u: goto label_3975b0;
        case 0x3975b4u: goto label_3975b4;
        case 0x3975b8u: goto label_3975b8;
        case 0x3975bcu: goto label_3975bc;
        case 0x3975c0u: goto label_3975c0;
        case 0x3975c4u: goto label_3975c4;
        case 0x3975c8u: goto label_3975c8;
        case 0x3975ccu: goto label_3975cc;
        case 0x3975d0u: goto label_3975d0;
        case 0x3975d4u: goto label_3975d4;
        case 0x3975d8u: goto label_3975d8;
        case 0x3975dcu: goto label_3975dc;
        case 0x3975e0u: goto label_3975e0;
        case 0x3975e4u: goto label_3975e4;
        case 0x3975e8u: goto label_3975e8;
        case 0x3975ecu: goto label_3975ec;
        case 0x3975f0u: goto label_3975f0;
        case 0x3975f4u: goto label_3975f4;
        case 0x3975f8u: goto label_3975f8;
        case 0x3975fcu: goto label_3975fc;
        case 0x397600u: goto label_397600;
        case 0x397604u: goto label_397604;
        case 0x397608u: goto label_397608;
        case 0x39760cu: goto label_39760c;
        case 0x397610u: goto label_397610;
        case 0x397614u: goto label_397614;
        case 0x397618u: goto label_397618;
        case 0x39761cu: goto label_39761c;
        case 0x397620u: goto label_397620;
        case 0x397624u: goto label_397624;
        case 0x397628u: goto label_397628;
        case 0x39762cu: goto label_39762c;
        case 0x397630u: goto label_397630;
        case 0x397634u: goto label_397634;
        case 0x397638u: goto label_397638;
        case 0x39763cu: goto label_39763c;
        case 0x397640u: goto label_397640;
        case 0x397644u: goto label_397644;
        case 0x397648u: goto label_397648;
        case 0x39764cu: goto label_39764c;
        case 0x397650u: goto label_397650;
        case 0x397654u: goto label_397654;
        case 0x397658u: goto label_397658;
        case 0x39765cu: goto label_39765c;
        case 0x397660u: goto label_397660;
        case 0x397664u: goto label_397664;
        case 0x397668u: goto label_397668;
        case 0x39766cu: goto label_39766c;
        case 0x397670u: goto label_397670;
        case 0x397674u: goto label_397674;
        case 0x397678u: goto label_397678;
        case 0x39767cu: goto label_39767c;
        case 0x397680u: goto label_397680;
        case 0x397684u: goto label_397684;
        case 0x397688u: goto label_397688;
        case 0x39768cu: goto label_39768c;
        case 0x397690u: goto label_397690;
        case 0x397694u: goto label_397694;
        case 0x397698u: goto label_397698;
        case 0x39769cu: goto label_39769c;
        case 0x3976a0u: goto label_3976a0;
        case 0x3976a4u: goto label_3976a4;
        case 0x3976a8u: goto label_3976a8;
        case 0x3976acu: goto label_3976ac;
        case 0x3976b0u: goto label_3976b0;
        case 0x3976b4u: goto label_3976b4;
        case 0x3976b8u: goto label_3976b8;
        case 0x3976bcu: goto label_3976bc;
        case 0x3976c0u: goto label_3976c0;
        case 0x3976c4u: goto label_3976c4;
        case 0x3976c8u: goto label_3976c8;
        case 0x3976ccu: goto label_3976cc;
        case 0x3976d0u: goto label_3976d0;
        case 0x3976d4u: goto label_3976d4;
        case 0x3976d8u: goto label_3976d8;
        case 0x3976dcu: goto label_3976dc;
        case 0x3976e0u: goto label_3976e0;
        case 0x3976e4u: goto label_3976e4;
        case 0x3976e8u: goto label_3976e8;
        case 0x3976ecu: goto label_3976ec;
        case 0x3976f0u: goto label_3976f0;
        case 0x3976f4u: goto label_3976f4;
        case 0x3976f8u: goto label_3976f8;
        case 0x3976fcu: goto label_3976fc;
        case 0x397700u: goto label_397700;
        case 0x397704u: goto label_397704;
        case 0x397708u: goto label_397708;
        case 0x39770cu: goto label_39770c;
        case 0x397710u: goto label_397710;
        case 0x397714u: goto label_397714;
        case 0x397718u: goto label_397718;
        case 0x39771cu: goto label_39771c;
        case 0x397720u: goto label_397720;
        case 0x397724u: goto label_397724;
        case 0x397728u: goto label_397728;
        case 0x39772cu: goto label_39772c;
        case 0x397730u: goto label_397730;
        case 0x397734u: goto label_397734;
        case 0x397738u: goto label_397738;
        case 0x39773cu: goto label_39773c;
        case 0x397740u: goto label_397740;
        case 0x397744u: goto label_397744;
        case 0x397748u: goto label_397748;
        case 0x39774cu: goto label_39774c;
        case 0x397750u: goto label_397750;
        case 0x397754u: goto label_397754;
        case 0x397758u: goto label_397758;
        case 0x39775cu: goto label_39775c;
        case 0x397760u: goto label_397760;
        case 0x397764u: goto label_397764;
        case 0x397768u: goto label_397768;
        case 0x39776cu: goto label_39776c;
        case 0x397770u: goto label_397770;
        case 0x397774u: goto label_397774;
        case 0x397778u: goto label_397778;
        case 0x39777cu: goto label_39777c;
        case 0x397780u: goto label_397780;
        case 0x397784u: goto label_397784;
        case 0x397788u: goto label_397788;
        case 0x39778cu: goto label_39778c;
        case 0x397790u: goto label_397790;
        case 0x397794u: goto label_397794;
        case 0x397798u: goto label_397798;
        case 0x39779cu: goto label_39779c;
        case 0x3977a0u: goto label_3977a0;
        case 0x3977a4u: goto label_3977a4;
        case 0x3977a8u: goto label_3977a8;
        case 0x3977acu: goto label_3977ac;
        case 0x3977b0u: goto label_3977b0;
        case 0x3977b4u: goto label_3977b4;
        case 0x3977b8u: goto label_3977b8;
        case 0x3977bcu: goto label_3977bc;
        case 0x3977c0u: goto label_3977c0;
        case 0x3977c4u: goto label_3977c4;
        case 0x3977c8u: goto label_3977c8;
        case 0x3977ccu: goto label_3977cc;
        case 0x3977d0u: goto label_3977d0;
        case 0x3977d4u: goto label_3977d4;
        case 0x3977d8u: goto label_3977d8;
        case 0x3977dcu: goto label_3977dc;
        case 0x3977e0u: goto label_3977e0;
        case 0x3977e4u: goto label_3977e4;
        case 0x3977e8u: goto label_3977e8;
        case 0x3977ecu: goto label_3977ec;
        case 0x3977f0u: goto label_3977f0;
        case 0x3977f4u: goto label_3977f4;
        case 0x3977f8u: goto label_3977f8;
        case 0x3977fcu: goto label_3977fc;
        case 0x397800u: goto label_397800;
        case 0x397804u: goto label_397804;
        case 0x397808u: goto label_397808;
        case 0x39780cu: goto label_39780c;
        case 0x397810u: goto label_397810;
        case 0x397814u: goto label_397814;
        case 0x397818u: goto label_397818;
        case 0x39781cu: goto label_39781c;
        case 0x397820u: goto label_397820;
        case 0x397824u: goto label_397824;
        case 0x397828u: goto label_397828;
        case 0x39782cu: goto label_39782c;
        case 0x397830u: goto label_397830;
        case 0x397834u: goto label_397834;
        case 0x397838u: goto label_397838;
        case 0x39783cu: goto label_39783c;
        case 0x397840u: goto label_397840;
        case 0x397844u: goto label_397844;
        case 0x397848u: goto label_397848;
        case 0x39784cu: goto label_39784c;
        case 0x397850u: goto label_397850;
        case 0x397854u: goto label_397854;
        case 0x397858u: goto label_397858;
        case 0x39785cu: goto label_39785c;
        case 0x397860u: goto label_397860;
        case 0x397864u: goto label_397864;
        case 0x397868u: goto label_397868;
        case 0x39786cu: goto label_39786c;
        case 0x397870u: goto label_397870;
        case 0x397874u: goto label_397874;
        case 0x397878u: goto label_397878;
        case 0x39787cu: goto label_39787c;
        case 0x397880u: goto label_397880;
        case 0x397884u: goto label_397884;
        case 0x397888u: goto label_397888;
        case 0x39788cu: goto label_39788c;
        case 0x397890u: goto label_397890;
        case 0x397894u: goto label_397894;
        case 0x397898u: goto label_397898;
        case 0x39789cu: goto label_39789c;
        case 0x3978a0u: goto label_3978a0;
        case 0x3978a4u: goto label_3978a4;
        case 0x3978a8u: goto label_3978a8;
        case 0x3978acu: goto label_3978ac;
        case 0x3978b0u: goto label_3978b0;
        case 0x3978b4u: goto label_3978b4;
        case 0x3978b8u: goto label_3978b8;
        case 0x3978bcu: goto label_3978bc;
        case 0x3978c0u: goto label_3978c0;
        case 0x3978c4u: goto label_3978c4;
        case 0x3978c8u: goto label_3978c8;
        case 0x3978ccu: goto label_3978cc;
        case 0x3978d0u: goto label_3978d0;
        case 0x3978d4u: goto label_3978d4;
        case 0x3978d8u: goto label_3978d8;
        case 0x3978dcu: goto label_3978dc;
        case 0x3978e0u: goto label_3978e0;
        case 0x3978e4u: goto label_3978e4;
        case 0x3978e8u: goto label_3978e8;
        case 0x3978ecu: goto label_3978ec;
        case 0x3978f0u: goto label_3978f0;
        case 0x3978f4u: goto label_3978f4;
        case 0x3978f8u: goto label_3978f8;
        case 0x3978fcu: goto label_3978fc;
        case 0x397900u: goto label_397900;
        case 0x397904u: goto label_397904;
        case 0x397908u: goto label_397908;
        case 0x39790cu: goto label_39790c;
        case 0x397910u: goto label_397910;
        case 0x397914u: goto label_397914;
        case 0x397918u: goto label_397918;
        case 0x39791cu: goto label_39791c;
        case 0x397920u: goto label_397920;
        case 0x397924u: goto label_397924;
        case 0x397928u: goto label_397928;
        case 0x39792cu: goto label_39792c;
        default: break;
    }

    ctx->pc = 0x396b98u;

label_396b98:
    // 0x396b98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_396b9c:
    // 0x396b9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_396ba0:
    // 0x396ba0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_396ba4:
    // 0x396ba4: 0x2442ed50  addiu       $v0, $v0, -0x12B0
    ctx->pc = 0x396ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962512));
label_396ba8:
    // 0x396ba8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_396bac:
    // 0x396bac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x396bacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_396bb0:
    // 0x396bb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_396bb4:
    // 0x396bb4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x396bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_396bb8:
    // 0x396bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396bbc:
    // 0x396bbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396bc0:
    // 0x396bc0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x396bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_396bc4:
    // 0x396bc4: 0xc116f46  jal         func_45BD18
label_396bc8:
    if (ctx->pc == 0x396BC8u) {
        ctx->pc = 0x396BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396BC4u;
        // 0x396bc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396BCCu;
        goto label_396bcc;
    }
    ctx->pc = 0x396BC4u;
    SET_GPR_U32(ctx, 31, 0x396BCCu);
    ctx->pc = 0x396BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396BC4u;
    // 0x396bc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x396BC4u, 0x396BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396BCCu;
label_396bcc:
    // 0x396bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_396bd0:
    // 0x396bd0: 0xc116ee4  jal         func_45BB90
label_396bd4:
    if (ctx->pc == 0x396BD4u) {
        ctx->pc = 0x396BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396BD0u;
        // 0x396bd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396BD8u;
        goto label_396bd8;
    }
    ctx->pc = 0x396BD0u;
    SET_GPR_U32(ctx, 31, 0x396BD8u);
    ctx->pc = 0x396BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396BD0u;
    // 0x396bd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x396BD0u, 0x396BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396BD8u;
label_396bd8:
    // 0x396bd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x396bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_396bdc:
    // 0x396bdc: 0xc115cda  jal         func_457368
label_396be0:
    if (ctx->pc == 0x396BE0u) {
        ctx->pc = 0x396BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396BDCu;
        // 0x396be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396BE4u;
        goto label_396be4;
    }
    ctx->pc = 0x396BDCu;
    SET_GPR_U32(ctx, 31, 0x396BE4u);
    ctx->pc = 0x396BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396BDCu;
    // 0x396be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396BDCu, 0x396BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396BE4u;
label_396be4:
    // 0x396be4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396be4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_396be8:
    // 0x396be8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_396bec:
    if (ctx->pc == 0x396BECu) {
        ctx->pc = 0x396BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396BE8u;
        // 0x396bec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396BF0u;
        goto label_396bf0;
    }
    ctx->pc = 0x396BE8u;
    {
        const bool branch_taken_0x396be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396BE8u;
        // 0x396bec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396be8) {
            ctx->pc = 0x396BFCu;
            goto label_396bfc;
        }
    }
    ctx->pc = 0x396BF0u;
label_396bf0:
    // 0x396bf0: 0xc115cfa  jal         func_4573E8
label_396bf4:
    if (ctx->pc == 0x396BF4u) {
        ctx->pc = 0x396BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396BF0u;
        // 0x396bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396BF8u;
        goto label_396bf8;
    }
    ctx->pc = 0x396BF0u;
    SET_GPR_U32(ctx, 31, 0x396BF8u);
    ctx->pc = 0x396BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396BF0u;
    // 0x396bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396BF0u, 0x396BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396BF8u;
label_396bf8:
    // 0x396bf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x396bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396bfc:
    // 0x396bfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x396bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396c00:
    // 0x396c00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x396c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396c04:
    // 0x396c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396c08:
    // 0x396c08: 0x3e00008  jr          $ra
label_396c0c:
    if (ctx->pc == 0x396C0Cu) {
        ctx->pc = 0x396C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C08u;
        // 0x396c0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396C10u;
        goto label_396c10;
    }
    ctx->pc = 0x396C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C08u;
        // 0x396c0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396C10u;
label_396c10:
    // 0x396c10: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_396c14:
    // 0x396c14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396c18:
    // 0x396c18: 0x2442f098  addiu       $v0, $v0, -0xF68
    ctx->pc = 0x396c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963352));
label_396c1c:
    // 0x396c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396c20:
    // 0x396c20: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x396c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_396c24:
    // 0x396c24: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_396c28:
    if (ctx->pc == 0x396C28u) {
        ctx->pc = 0x396C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C24u;
        // 0x396c28: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396C2Cu;
        goto label_396c2c;
    }
    ctx->pc = 0x396C24u;
    {
        const bool branch_taken_0x396c24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x396C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C24u;
        // 0x396c28: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396c24) {
            ctx->pc = 0x396C34u;
            goto label_396c34;
        }
    }
    ctx->pc = 0x396C2Cu;
label_396c2c:
    // 0x396c2c: 0xc1f203e  jal         func_7C80F8
label_396c30:
    if (ctx->pc == 0x396C30u) {
        ctx->pc = 0x396C34u;
        goto label_396c34;
    }
    ctx->pc = 0x396C2Cu;
    SET_GPR_U32(ctx, 31, 0x396C34u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x396C2Cu, 0x396C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396C34u;
label_396c34:
    // 0x396c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396c38:
    // 0x396c38: 0x3e00008  jr          $ra
label_396c3c:
    if (ctx->pc == 0x396C3Cu) {
        ctx->pc = 0x396C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C38u;
        // 0x396c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396C40u;
        goto label_396c40;
    }
    ctx->pc = 0x396C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C38u;
        // 0x396c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396C40u;
label_396c40:
    // 0x396c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x396c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_396c44:
    // 0x396c44: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_396c48:
    // 0x396c48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x396c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_396c4c:
    // 0x396c4c: 0x2442f058  addiu       $v0, $v0, -0xFA8
    ctx->pc = 0x396c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963288));
label_396c50:
    // 0x396c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x396c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_396c54:
    // 0x396c54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396c58:
    // 0x396c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396c5c:
    // 0x396c5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x396c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_396c60:
    // 0x396c60: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x396c60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_396c64:
    // 0x396c64: 0xc115cda  jal         func_457368
label_396c68:
    if (ctx->pc == 0x396C68u) {
        ctx->pc = 0x396C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C64u;
        // 0x396c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396C6Cu;
        goto label_396c6c;
    }
    ctx->pc = 0x396C64u;
    SET_GPR_U32(ctx, 31, 0x396C6Cu);
    ctx->pc = 0x396C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396C64u;
    // 0x396c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396C64u, 0x396C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396C6Cu;
label_396c6c:
    // 0x396c6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396c6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_396c70:
    // 0x396c70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_396c74:
    if (ctx->pc == 0x396C74u) {
        ctx->pc = 0x396C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C70u;
        // 0x396c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396C78u;
        goto label_396c78;
    }
    ctx->pc = 0x396C70u;
    {
        const bool branch_taken_0x396c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C70u;
        // 0x396c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396c70) {
            ctx->pc = 0x396C84u;
            goto label_396c84;
        }
    }
    ctx->pc = 0x396C78u;
label_396c78:
    // 0x396c78: 0xc115cfa  jal         func_4573E8
label_396c7c:
    if (ctx->pc == 0x396C7Cu) {
        ctx->pc = 0x396C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C78u;
        // 0x396c7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396C80u;
        goto label_396c80;
    }
    ctx->pc = 0x396C78u;
    SET_GPR_U32(ctx, 31, 0x396C80u);
    ctx->pc = 0x396C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396C78u;
    // 0x396c7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396C78u, 0x396C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396C80u;
label_396c80:
    // 0x396c80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x396c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396c84:
    // 0x396c84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396c88:
    // 0x396c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396c8c:
    // 0x396c8c: 0x3e00008  jr          $ra
label_396c90:
    if (ctx->pc == 0x396C90u) {
        ctx->pc = 0x396C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C8Cu;
        // 0x396c90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396C94u;
        goto label_396c94;
    }
    ctx->pc = 0x396C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C8Cu;
        // 0x396c90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396C94u;
label_396c94:
    // 0x396c94: 0x0  nop
    ctx->pc = 0x396c94u;
    // NOP
label_396c98:
    // 0x396c98: 0x0  nop
    ctx->pc = 0x396c98u;
    // NOP
label_396c9c:
    // 0x396c9c: 0x0  nop
    ctx->pc = 0x396c9cu;
    // NOP
label_396ca0:
    // 0x396ca0: 0x0  nop
    ctx->pc = 0x396ca0u;
    // NOP
label_396ca4:
    // 0x396ca4: 0x0  nop
    ctx->pc = 0x396ca4u;
    // NOP
label_396ca8:
    // 0x396ca8: 0x0  nop
    ctx->pc = 0x396ca8u;
    // NOP
label_396cac:
    // 0x396cac: 0x0  nop
    ctx->pc = 0x396cacu;
    // NOP
label_396cb0:
    // 0x396cb0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396cb4:
    // 0x396cb4: 0x0  nop
    ctx->pc = 0x396cb4u;
    // NOP
label_396cb8:
    // 0x396cb8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396cbc:
    // 0x396cbc: 0x0  nop
    ctx->pc = 0x396cbcu;
    // NOP
label_396cc0:
    // 0x396cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x396cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_396cc4:
    // 0x396cc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_396cc8:
    // 0x396cc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x396cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_396ccc:
    // 0x396ccc: 0x2442ef58  addiu       $v0, $v0, -0x10A8
    ctx->pc = 0x396cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963032));
label_396cd0:
    // 0x396cd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x396cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_396cd4:
    // 0x396cd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396cd8:
    // 0x396cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396cdc:
    // 0x396cdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x396cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_396ce0:
    // 0x396ce0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x396ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_396ce4:
    // 0x396ce4: 0xc115cda  jal         func_457368
label_396ce8:
    if (ctx->pc == 0x396CE8u) {
        ctx->pc = 0x396CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396CE4u;
        // 0x396ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396CECu;
        goto label_396cec;
    }
    ctx->pc = 0x396CE4u;
    SET_GPR_U32(ctx, 31, 0x396CECu);
    ctx->pc = 0x396CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396CE4u;
    // 0x396ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396CE4u, 0x396CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396CECu;
label_396cec:
    // 0x396cec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396cecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_396cf0:
    // 0x396cf0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_396cf4:
    if (ctx->pc == 0x396CF4u) {
        ctx->pc = 0x396CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396CF0u;
        // 0x396cf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396CF8u;
        goto label_396cf8;
    }
    ctx->pc = 0x396CF0u;
    {
        const bool branch_taken_0x396cf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396CF0u;
        // 0x396cf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396cf0) {
            ctx->pc = 0x396D04u;
            goto label_396d04;
        }
    }
    ctx->pc = 0x396CF8u;
label_396cf8:
    // 0x396cf8: 0xc115cfa  jal         func_4573E8
label_396cfc:
    if (ctx->pc == 0x396CFCu) {
        ctx->pc = 0x396CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396CF8u;
        // 0x396cfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396D00u;
        goto label_396d00;
    }
    ctx->pc = 0x396CF8u;
    SET_GPR_U32(ctx, 31, 0x396D00u);
    ctx->pc = 0x396CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396CF8u;
    // 0x396cfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396CF8u, 0x396D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396D00u;
label_396d00:
    // 0x396d00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x396d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396d04:
    // 0x396d04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396d08:
    // 0x396d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396d0c:
    // 0x396d0c: 0x3e00008  jr          $ra
label_396d10:
    if (ctx->pc == 0x396D10u) {
        ctx->pc = 0x396D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D0Cu;
        // 0x396d10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396D14u;
        goto label_396d14;
    }
    ctx->pc = 0x396D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D0Cu;
        // 0x396d10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396D14u;
label_396d14:
    // 0x396d14: 0x0  nop
    ctx->pc = 0x396d14u;
    // NOP
label_396d18:
    // 0x396d18: 0x0  nop
    ctx->pc = 0x396d18u;
    // NOP
label_396d1c:
    // 0x396d1c: 0x0  nop
    ctx->pc = 0x396d1cu;
    // NOP
label_396d20:
    // 0x396d20: 0x0  nop
    ctx->pc = 0x396d20u;
    // NOP
label_396d24:
    // 0x396d24: 0x0  nop
    ctx->pc = 0x396d24u;
    // NOP
label_396d28:
    // 0x396d28: 0x0  nop
    ctx->pc = 0x396d28u;
    // NOP
label_396d2c:
    // 0x396d2c: 0x0  nop
    ctx->pc = 0x396d2cu;
    // NOP
label_396d30:
    // 0x396d30: 0x0  nop
    ctx->pc = 0x396d30u;
    // NOP
label_396d34:
    // 0x396d34: 0x0  nop
    ctx->pc = 0x396d34u;
    // NOP
label_396d38:
    // 0x396d38: 0x0  nop
    ctx->pc = 0x396d38u;
    // NOP
label_396d3c:
    // 0x396d3c: 0x0  nop
    ctx->pc = 0x396d3cu;
    // NOP
label_396d40:
    // 0x396d40: 0x0  nop
    ctx->pc = 0x396d40u;
    // NOP
label_396d44:
    // 0x396d44: 0x0  nop
    ctx->pc = 0x396d44u;
    // NOP
label_396d48:
    // 0x396d48: 0x0  nop
    ctx->pc = 0x396d48u;
    // NOP
label_396d4c:
    // 0x396d4c: 0x0  nop
    ctx->pc = 0x396d4cu;
    // NOP
label_396d50:
    // 0x396d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x396d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_396d54:
    // 0x396d54: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_396d58:
    // 0x396d58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x396d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_396d5c:
    // 0x396d5c: 0x2442ed80  addiu       $v0, $v0, -0x1280
    ctx->pc = 0x396d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962560));
label_396d60:
    // 0x396d60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x396d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_396d64:
    // 0x396d64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396d68:
    // 0x396d68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396d6c:
    // 0x396d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x396d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_396d70:
    // 0x396d70: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x396d70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_396d74:
    // 0x396d74: 0xc115cda  jal         func_457368
label_396d78:
    if (ctx->pc == 0x396D78u) {
        ctx->pc = 0x396D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D74u;
        // 0x396d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396D7Cu;
        goto label_396d7c;
    }
    ctx->pc = 0x396D74u;
    SET_GPR_U32(ctx, 31, 0x396D7Cu);
    ctx->pc = 0x396D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396D74u;
    // 0x396d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396D74u, 0x396D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396D7Cu;
label_396d7c:
    // 0x396d7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396d7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_396d80:
    // 0x396d80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_396d84:
    if (ctx->pc == 0x396D84u) {
        ctx->pc = 0x396D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D80u;
        // 0x396d84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396D88u;
        goto label_396d88;
    }
    ctx->pc = 0x396D80u;
    {
        const bool branch_taken_0x396d80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D80u;
        // 0x396d84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396d80) {
            ctx->pc = 0x396D94u;
            goto label_396d94;
        }
    }
    ctx->pc = 0x396D88u;
label_396d88:
    // 0x396d88: 0xc115cfa  jal         func_4573E8
label_396d8c:
    if (ctx->pc == 0x396D8Cu) {
        ctx->pc = 0x396D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D88u;
        // 0x396d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396D90u;
        goto label_396d90;
    }
    ctx->pc = 0x396D88u;
    SET_GPR_U32(ctx, 31, 0x396D90u);
    ctx->pc = 0x396D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396D88u;
    // 0x396d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396D88u, 0x396D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396D90u;
label_396d90:
    // 0x396d90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x396d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396d94:
    // 0x396d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396d98:
    // 0x396d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396d9c:
    // 0x396d9c: 0x3e00008  jr          $ra
label_396da0:
    if (ctx->pc == 0x396DA0u) {
        ctx->pc = 0x396DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D9Cu;
        // 0x396da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396DA4u;
        goto label_396da4;
    }
    ctx->pc = 0x396D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396D9Cu;
        // 0x396da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DA4u;
label_396da4:
    // 0x396da4: 0x0  nop
    ctx->pc = 0x396da4u;
    // NOP
label_396da8:
    // 0x396da8: 0x3e00008  jr          $ra
label_396dac:
    if (ctx->pc == 0x396DACu) {
        ctx->pc = 0x396DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DA8u;
        // 0x396dac: 0x8c820080  lw          $v0, 0x80($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396DB0u;
        goto label_396db0;
    }
    ctx->pc = 0x396DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DA8u;
        // 0x396dac: 0x8c820080  lw          $v0, 0x80($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DB0u;
label_396db0:
    // 0x396db0: 0x3e00008  jr          $ra
label_396db4:
    if (ctx->pc == 0x396DB4u) {
        ctx->pc = 0x396DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DB0u;
        // 0x396db4: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396DB8u;
        goto label_396db8;
    }
    ctx->pc = 0x396DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DB0u;
        // 0x396db4: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DB8u;
label_396db8:
    // 0x396db8: 0x3e00008  jr          $ra
label_396dbc:
    if (ctx->pc == 0x396DBCu) {
        ctx->pc = 0x396DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DB8u;
        // 0x396dbc: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396DC0u;
        goto label_396dc0;
    }
    ctx->pc = 0x396DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DB8u;
        // 0x396dbc: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DC0u;
label_396dc0:
    // 0x396dc0: 0x3e00008  jr          $ra
label_396dc4:
    if (ctx->pc == 0x396DC4u) {
        ctx->pc = 0x396DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DC0u;
        // 0x396dc4: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396DC8u;
        goto label_396dc8;
    }
    ctx->pc = 0x396DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DC0u;
        // 0x396dc4: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DC8u;
label_396dc8:
    // 0x396dc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x396dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396dcc:
    // 0x396dcc: 0x0  nop
    ctx->pc = 0x396dccu;
    // NOP
label_396dd0:
    // 0x396dd0: 0x3e00008  jr          $ra
label_396dd4:
    if (ctx->pc == 0x396DD4u) {
        ctx->pc = 0x396DD8u;
        goto label_396dd8;
    }
    ctx->pc = 0x396DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DD8u;
label_396dd8:
    // 0x396dd8: 0x3e00008  jr          $ra
label_396ddc:
    if (ctx->pc == 0x396DDCu) {
        ctx->pc = 0x396DE0u;
        goto label_396de0;
    }
    ctx->pc = 0x396DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DE0u;
label_396de0:
    // 0x396de0: 0x3e00008  jr          $ra
label_396de4:
    if (ctx->pc == 0x396DE4u) {
        ctx->pc = 0x396DE8u;
        goto label_396de8;
    }
    ctx->pc = 0x396DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396DE8u;
label_396de8:
    // 0x396de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396dec:
    // 0x396dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396df0:
    // 0x396df0: 0xc0e4518  jal         func_391460
label_396df4:
    if (ctx->pc == 0x396DF4u) {
        ctx->pc = 0x396DF8u;
        goto label_396df8;
    }
    ctx->pc = 0x396DF0u;
    SET_GPR_U32(ctx, 31, 0x396DF8u);
    ctx->pc = 0x391460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391460u, 0x396DF0u, 0x396DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396DF8u;
label_396df8:
    // 0x396df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396dfc:
    // 0x396dfc: 0x3e00008  jr          $ra
label_396e00:
    if (ctx->pc == 0x396E00u) {
        ctx->pc = 0x396E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DFCu;
        // 0x396e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396E04u;
        goto label_396e04;
    }
    ctx->pc = 0x396DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DFCu;
        // 0x396e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396E04u;
label_396e04:
    // 0x396e04: 0x0  nop
    ctx->pc = 0x396e04u;
    // NOP
label_396e08:
    // 0x396e08: 0x3e00008  jr          $ra
label_396e0c:
    if (ctx->pc == 0x396E0Cu) {
        ctx->pc = 0x396E10u;
        goto label_396e10;
    }
    ctx->pc = 0x396E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396E10u;
label_396e10:
    // 0x396e10: 0x3e00008  jr          $ra
label_396e14:
    if (ctx->pc == 0x396E14u) {
        ctx->pc = 0x396E18u;
        goto label_396e18;
    }
    ctx->pc = 0x396E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396E18u;
label_396e18:
    // 0x396e18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e1c:
    // 0x396e1c: 0x0  nop
    ctx->pc = 0x396e1cu;
    // NOP
label_396e20:
    // 0x396e20: 0x3e00008  jr          $ra
label_396e24:
    if (ctx->pc == 0x396E24u) {
        ctx->pc = 0x396E28u;
        goto label_396e28;
    }
    ctx->pc = 0x396E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396E28u;
label_396e28:
    // 0x396e28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e2c:
    // 0x396e2c: 0x0  nop
    ctx->pc = 0x396e2cu;
    // NOP
label_396e30:
    // 0x396e30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e34:
    // 0x396e34: 0x0  nop
    ctx->pc = 0x396e34u;
    // NOP
label_396e38:
    // 0x396e38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e3c:
    // 0x396e3c: 0x0  nop
    ctx->pc = 0x396e3cu;
    // NOP
label_396e40:
    // 0x396e40: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e44:
    // 0x396e44: 0x0  nop
    ctx->pc = 0x396e44u;
    // NOP
label_396e48:
    // 0x396e48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e4c:
    // 0x396e4c: 0x0  nop
    ctx->pc = 0x396e4cu;
    // NOP
label_396e50:
    // 0x396e50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e54:
    // 0x396e54: 0x0  nop
    ctx->pc = 0x396e54u;
    // NOP
label_396e58:
    // 0x396e58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e5c:
    // 0x396e5c: 0x0  nop
    ctx->pc = 0x396e5cu;
    // NOP
label_396e60:
    // 0x396e60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e64:
    // 0x396e64: 0x0  nop
    ctx->pc = 0x396e64u;
    // NOP
label_396e68:
    // 0x396e68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x396e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_396e6c:
    // 0x396e6c: 0x0  nop
    ctx->pc = 0x396e6cu;
    // NOP
label_396e70:
    // 0x396e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396e74:
    // 0x396e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396e78:
    // 0x396e78: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x396e78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396e7c:
    // 0x396e7c: 0x85020058  lh          $v0, 0x58($t0)
    ctx->pc = 0x396e7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 88)));
label_396e80:
    // 0x396e80: 0x8d03005c  lw          $v1, 0x5C($t0)
    ctx->pc = 0x396e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 92)));
label_396e84:
    // 0x396e84: 0x60f809  jalr        $v1
label_396e88:
    if (ctx->pc == 0x396E88u) {
        ctx->pc = 0x396E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396E84u;
        // 0x396e88: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396E8Cu;
        goto label_396e8c;
    }
    ctx->pc = 0x396E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x396E8Cu);
        ctx->pc = 0x396E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396E84u;
        // 0x396e88: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396E84u, 0x396E8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396E8Cu;
label_396e8c:
    // 0x396e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396e90:
    // 0x396e90: 0x3e00008  jr          $ra
label_396e94:
    if (ctx->pc == 0x396E94u) {
        ctx->pc = 0x396E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396E90u;
        // 0x396e94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396E98u;
        goto label_396e98;
    }
    ctx->pc = 0x396E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396E90u;
        // 0x396e94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396E98u;
label_396e98:
    // 0x396e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396e9c:
    // 0x396e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ea0:
    // 0x396ea0: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x396ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ea4:
    // 0x396ea4: 0x85020060  lh          $v0, 0x60($t0)
    ctx->pc = 0x396ea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 96)));
label_396ea8:
    // 0x396ea8: 0x8d030064  lw          $v1, 0x64($t0)
    ctx->pc = 0x396ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 100)));
label_396eac:
    // 0x396eac: 0x60f809  jalr        $v1
label_396eb0:
    if (ctx->pc == 0x396EB0u) {
        ctx->pc = 0x396EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EACu;
        // 0x396eb0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EB4u;
        goto label_396eb4;
    }
    ctx->pc = 0x396EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x396EB4u);
        ctx->pc = 0x396EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EACu;
        // 0x396eb0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EACu, 0x396EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396EB4u;
label_396eb4:
    // 0x396eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396eb8:
    // 0x396eb8: 0x3e00008  jr          $ra
label_396ebc:
    if (ctx->pc == 0x396EBCu) {
        ctx->pc = 0x396EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EB8u;
        // 0x396ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EC0u;
        goto label_396ec0;
    }
    ctx->pc = 0x396EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EB8u;
        // 0x396ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396EC0u;
label_396ec0:
    // 0x396ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396ec4:
    // 0x396ec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ec8:
    // 0x396ec8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x396ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ecc:
    // 0x396ecc: 0x84660068  lh          $a2, 0x68($v1)
    ctx->pc = 0x396eccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_396ed0:
    // 0x396ed0: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x396ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_396ed4:
    // 0x396ed4: 0x40f809  jalr        $v0
label_396ed8:
    if (ctx->pc == 0x396ED8u) {
        ctx->pc = 0x396ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396ED4u;
        // 0x396ed8: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EDCu;
        goto label_396edc;
    }
    ctx->pc = 0x396ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396EDCu);
        ctx->pc = 0x396ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396ED4u;
        // 0x396ed8: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396ED4u, 0x396EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396EDCu;
label_396edc:
    // 0x396edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396ee0:
    // 0x396ee0: 0x3e00008  jr          $ra
label_396ee4:
    if (ctx->pc == 0x396EE4u) {
        ctx->pc = 0x396EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EE0u;
        // 0x396ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EE8u;
        goto label_396ee8;
    }
    ctx->pc = 0x396EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EE0u;
        // 0x396ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396EE8u;
label_396ee8:
    // 0x396ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396eec:
    // 0x396eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ef0:
    // 0x396ef0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x396ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ef4:
    // 0x396ef4: 0x84660070  lh          $a2, 0x70($v1)
    ctx->pc = 0x396ef4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_396ef8:
    // 0x396ef8: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x396ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_396efc:
    // 0x396efc: 0x40f809  jalr        $v0
label_396f00:
    if (ctx->pc == 0x396F00u) {
        ctx->pc = 0x396F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EFCu;
        // 0x396f00: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F04u;
        goto label_396f04;
    }
    ctx->pc = 0x396EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396F04u);
        ctx->pc = 0x396F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EFCu;
        // 0x396f00: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EFCu, 0x396F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396F04u;
label_396f04:
    // 0x396f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396f08:
    // 0x396f08: 0x3e00008  jr          $ra
label_396f0c:
    if (ctx->pc == 0x396F0Cu) {
        ctx->pc = 0x396F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F08u;
        // 0x396f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F10u;
        goto label_396f10;
    }
    ctx->pc = 0x396F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F08u;
        // 0x396f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396F10u;
label_396f10:
    // 0x396f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396f14:
    // 0x396f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396f18:
    // 0x396f18: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x396f18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396f1c:
    // 0x396f1c: 0x85220078  lh          $v0, 0x78($t1)
    ctx->pc = 0x396f1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 120)));
label_396f20:
    // 0x396f20: 0x8d23007c  lw          $v1, 0x7C($t1)
    ctx->pc = 0x396f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 124)));
label_396f24:
    // 0x396f24: 0x60f809  jalr        $v1
label_396f28:
    if (ctx->pc == 0x396F28u) {
        ctx->pc = 0x396F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F24u;
        // 0x396f28: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F2Cu;
        goto label_396f2c;
    }
    ctx->pc = 0x396F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x396F2Cu);
        ctx->pc = 0x396F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F24u;
        // 0x396f28: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F24u, 0x396F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396F2Cu;
label_396f2c:
    // 0x396f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396f30:
    // 0x396f30: 0x3e00008  jr          $ra
label_396f34:
    if (ctx->pc == 0x396F34u) {
        ctx->pc = 0x396F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F30u;
        // 0x396f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F38u;
        goto label_396f38;
    }
    ctx->pc = 0x396F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F30u;
        // 0x396f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396F38u;
label_396f38:
    // 0x396f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396f3c:
    // 0x396f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396f40:
    // 0x396f40: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x396f40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396f44:
    // 0x396f44: 0x85220080  lh          $v0, 0x80($t1)
    ctx->pc = 0x396f44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 128)));
label_396f48:
    // 0x396f48: 0x8d230084  lw          $v1, 0x84($t1)
    ctx->pc = 0x396f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 132)));
label_396f4c:
    // 0x396f4c: 0x60f809  jalr        $v1
label_396f50:
    if (ctx->pc == 0x396F50u) {
        ctx->pc = 0x396F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F4Cu;
        // 0x396f50: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F54u;
        goto label_396f54;
    }
    ctx->pc = 0x396F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x396F54u);
        ctx->pc = 0x396F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F4Cu;
        // 0x396f50: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F4Cu, 0x396F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396F54u;
label_396f54:
    // 0x396f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396f58:
    // 0x396f58: 0x3e00008  jr          $ra
label_396f5c:
    if (ctx->pc == 0x396F5Cu) {
        ctx->pc = 0x396F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F58u;
        // 0x396f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F60u;
        goto label_396f60;
    }
    ctx->pc = 0x396F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F58u;
        // 0x396f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396F60u;
label_396f60:
    // 0x396f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396f64:
    // 0x396f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396f68:
    // 0x396f68: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x396f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396f6c:
    // 0x396f6c: 0x84660088  lh          $a2, 0x88($v1)
    ctx->pc = 0x396f6cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_396f70:
    // 0x396f70: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x396f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_396f74:
    // 0x396f74: 0x40f809  jalr        $v0
label_396f78:
    if (ctx->pc == 0x396F78u) {
        ctx->pc = 0x396F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F74u;
        // 0x396f78: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F7Cu;
        goto label_396f7c;
    }
    ctx->pc = 0x396F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396F7Cu);
        ctx->pc = 0x396F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F74u;
        // 0x396f78: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F74u, 0x396F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396F7Cu;
label_396f7c:
    // 0x396f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396f80:
    // 0x396f80: 0x3e00008  jr          $ra
label_396f84:
    if (ctx->pc == 0x396F84u) {
        ctx->pc = 0x396F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F80u;
        // 0x396f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F88u;
        goto label_396f88;
    }
    ctx->pc = 0x396F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F80u;
        // 0x396f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396F88u;
label_396f88:
    // 0x396f88: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x396f88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_396f8c:
    // 0x396f8c: 0x0  nop
    ctx->pc = 0x396f8cu;
    // NOP
label_396f90:
    // 0x396f90: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_396f94:
    // 0x396f94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396f94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396f98:
    // 0x396f98: 0x2442e618  addiu       $v0, $v0, -0x19E8
    ctx->pc = 0x396f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960664));
label_396f9c:
    // 0x396f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396fa0:
    // 0x396fa0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x396fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_396fa4:
    // 0x396fa4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_396fa8:
    if (ctx->pc == 0x396FA8u) {
        ctx->pc = 0x396FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FA4u;
        // 0x396fa8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396FACu;
        goto label_396fac;
    }
    ctx->pc = 0x396FA4u;
    {
        const bool branch_taken_0x396fa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x396FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FA4u;
        // 0x396fa8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396fa4) {
            ctx->pc = 0x396FB4u;
            goto label_396fb4;
        }
    }
    ctx->pc = 0x396FACu;
label_396fac:
    // 0x396fac: 0xc1f203e  jal         func_7C80F8
label_396fb0:
    if (ctx->pc == 0x396FB0u) {
        ctx->pc = 0x396FB4u;
        goto label_396fb4;
    }
    ctx->pc = 0x396FACu;
    SET_GPR_U32(ctx, 31, 0x396FB4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x396FACu, 0x396FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396FB4u;
label_396fb4:
    // 0x396fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396fb8:
    // 0x396fb8: 0x3e00008  jr          $ra
label_396fbc:
    if (ctx->pc == 0x396FBCu) {
        ctx->pc = 0x396FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FB8u;
        // 0x396fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396FC0u;
        goto label_396fc0;
    }
    ctx->pc = 0x396FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FB8u;
        // 0x396fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396FC0u;
label_396fc0:
    // 0x396fc0: 0x3e00008  jr          $ra
label_396fc4:
    if (ctx->pc == 0x396FC4u) {
        ctx->pc = 0x396FC8u;
        goto label_396fc8;
    }
    ctx->pc = 0x396FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396FC8u;
label_396fc8:
    // 0x396fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396fcc:
    // 0x396fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396fd0:
    // 0x396fd0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x396fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396fd4:
    // 0x396fd4: 0x84660058  lh          $a2, 0x58($v1)
    ctx->pc = 0x396fd4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_396fd8:
    // 0x396fd8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x396fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_396fdc:
    // 0x396fdc: 0x40f809  jalr        $v0
label_396fe0:
    if (ctx->pc == 0x396FE0u) {
        ctx->pc = 0x396FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FDCu;
        // 0x396fe0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396FE4u;
        goto label_396fe4;
    }
    ctx->pc = 0x396FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396FE4u);
        ctx->pc = 0x396FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FDCu;
        // 0x396fe0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396FDCu, 0x396FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396FE4u;
label_396fe4:
    // 0x396fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396fe8:
    // 0x396fe8: 0x3e00008  jr          $ra
label_396fec:
    if (ctx->pc == 0x396FECu) {
        ctx->pc = 0x396FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FE8u;
        // 0x396fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396FF0u;
        goto label_396ff0;
    }
    ctx->pc = 0x396FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FE8u;
        // 0x396fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396FF0u;
label_396ff0:
    // 0x396ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396ff4:
    // 0x396ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ff8:
    // 0x396ff8: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x396ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ffc:
    // 0x396ffc: 0x85020060  lh          $v0, 0x60($t0)
    ctx->pc = 0x396ffcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 96)));
label_397000:
    // 0x397000: 0x8d030064  lw          $v1, 0x64($t0)
    ctx->pc = 0x397000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 100)));
label_397004:
    // 0x397004: 0x60f809  jalr        $v1
label_397008:
    if (ctx->pc == 0x397008u) {
        ctx->pc = 0x397008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397004u;
        // 0x397008: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39700Cu;
        goto label_39700c;
    }
    ctx->pc = 0x397004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39700Cu);
        ctx->pc = 0x397008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397004u;
        // 0x397008: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397004u, 0x39700Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39700Cu;
label_39700c:
    // 0x39700c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39700cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397010:
    // 0x397010: 0x3e00008  jr          $ra
label_397014:
    if (ctx->pc == 0x397014u) {
        ctx->pc = 0x397014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397010u;
        // 0x397014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397018u;
        goto label_397018;
    }
    ctx->pc = 0x397010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397010u;
        // 0x397014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397018u;
label_397018:
    // 0x397018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39701c:
    // 0x39701c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39701cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397020:
    // 0x397020: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x397020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_397024:
    // 0x397024: 0x84660068  lh          $a2, 0x68($v1)
    ctx->pc = 0x397024u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_397028:
    // 0x397028: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x397028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39702c:
    // 0x39702c: 0x40f809  jalr        $v0
label_397030:
    if (ctx->pc == 0x397030u) {
        ctx->pc = 0x397030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39702Cu;
        // 0x397030: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397034u;
        goto label_397034;
    }
    ctx->pc = 0x39702Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397034u);
        ctx->pc = 0x397030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39702Cu;
        // 0x397030: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39702Cu, 0x397034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397034u;
label_397034:
    // 0x397034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x397034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397038:
    // 0x397038: 0x3e00008  jr          $ra
label_39703c:
    if (ctx->pc == 0x39703Cu) {
        ctx->pc = 0x39703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397038u;
        // 0x39703c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397040u;
        goto label_397040;
    }
    ctx->pc = 0x397038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397038u;
        // 0x39703c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397040u;
label_397040:
    // 0x397040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_397044:
    // 0x397044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x397044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397048:
    // 0x397048: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x397048u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_39704c:
    // 0x39704c: 0x85230070  lh          $v1, 0x70($t1)
    ctx->pc = 0x39704cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 112)));
label_397050:
    // 0x397050: 0x8d220074  lw          $v0, 0x74($t1)
    ctx->pc = 0x397050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 116)));
label_397054:
    // 0x397054: 0x40f809  jalr        $v0
label_397058:
    if (ctx->pc == 0x397058u) {
        ctx->pc = 0x397058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397054u;
        // 0x397058: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39705Cu;
        goto label_39705c;
    }
    ctx->pc = 0x397054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39705Cu);
        ctx->pc = 0x397058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397054u;
        // 0x397058: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397054u, 0x39705Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39705Cu;
label_39705c:
    // 0x39705c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39705cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397060:
    // 0x397060: 0x3e00008  jr          $ra
label_397064:
    if (ctx->pc == 0x397064u) {
        ctx->pc = 0x397064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397060u;
        // 0x397064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397068u;
        goto label_397068;
    }
    ctx->pc = 0x397060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397060u;
        // 0x397064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397068u;
label_397068:
    // 0x397068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39706c:
    // 0x39706c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39706cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397070:
    // 0x397070: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x397070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_397074:
    // 0x397074: 0x84670078  lh          $a3, 0x78($v1)
    ctx->pc = 0x397074u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_397078:
    // 0x397078: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x397078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_39707c:
    // 0x39707c: 0x40f809  jalr        $v0
label_397080:
    if (ctx->pc == 0x397080u) {
        ctx->pc = 0x397080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39707Cu;
        // 0x397080: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397084u;
        goto label_397084;
    }
    ctx->pc = 0x39707Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397084u);
        ctx->pc = 0x397080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39707Cu;
        // 0x397080: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39707Cu, 0x397084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397084u;
label_397084:
    // 0x397084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x397084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397088:
    // 0x397088: 0x3e00008  jr          $ra
label_39708c:
    if (ctx->pc == 0x39708Cu) {
        ctx->pc = 0x39708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397088u;
        // 0x39708c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397090u;
        goto label_397090;
    }
    ctx->pc = 0x397088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397088u;
        // 0x39708c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397090u;
label_397090:
    // 0x397090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_397094:
    // 0x397094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x397094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397098:
    // 0x397098: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x397098u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_39709c:
    // 0x39709c: 0x85030080  lh          $v1, 0x80($t0)
    ctx->pc = 0x39709cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 128)));
label_3970a0:
    // 0x3970a0: 0x8d020084  lw          $v0, 0x84($t0)
    ctx->pc = 0x3970a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 132)));
label_3970a4:
    // 0x3970a4: 0x40f809  jalr        $v0
label_3970a8:
    if (ctx->pc == 0x3970A8u) {
        ctx->pc = 0x3970A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970A4u;
        // 0x3970a8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970ACu;
        goto label_3970ac;
    }
    ctx->pc = 0x3970A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3970ACu);
        ctx->pc = 0x3970A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970A4u;
        // 0x3970a8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970A4u, 0x3970ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3970ACu;
label_3970ac:
    // 0x3970ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3970acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3970b0:
    // 0x3970b0: 0x3e00008  jr          $ra
label_3970b4:
    if (ctx->pc == 0x3970B4u) {
        ctx->pc = 0x3970B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970B0u;
        // 0x3970b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970B8u;
        goto label_3970b8;
    }
    ctx->pc = 0x3970B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3970B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970B0u;
        // 0x3970b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3970B8u;
label_3970b8:
    // 0x3970b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3970b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3970bc:
    // 0x3970bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3970bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3970c0:
    // 0x3970c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3970c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3970c4:
    // 0x3970c4: 0x84670088  lh          $a3, 0x88($v1)
    ctx->pc = 0x3970c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_3970c8:
    // 0x3970c8: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x3970c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_3970cc:
    // 0x3970cc: 0x40f809  jalr        $v0
label_3970d0:
    if (ctx->pc == 0x3970D0u) {
        ctx->pc = 0x3970D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970CCu;
        // 0x3970d0: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970D4u;
        goto label_3970d4;
    }
    ctx->pc = 0x3970CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3970D4u);
        ctx->pc = 0x3970D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970CCu;
        // 0x3970d0: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970CCu, 0x3970D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3970D4u;
label_3970d4:
    // 0x3970d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3970d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3970d8:
    // 0x3970d8: 0x3e00008  jr          $ra
label_3970dc:
    if (ctx->pc == 0x3970DCu) {
        ctx->pc = 0x3970DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970D8u;
        // 0x3970dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970E0u;
        goto label_3970e0;
    }
    ctx->pc = 0x3970D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3970DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970D8u;
        // 0x3970dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3970E0u;
label_3970e0:
    // 0x3970e0: 0x3e00008  jr          $ra
label_3970e4:
    if (ctx->pc == 0x3970E4u) {
        ctx->pc = 0x3970E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970E0u;
        // 0x3970e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970E8u;
        goto label_3970e8;
    }
    ctx->pc = 0x3970E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3970E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970E0u;
        // 0x3970e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3970E8u;
label_3970e8:
    // 0x3970e8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3970e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_3970ec:
    // 0x3970ec: 0x0  nop
    ctx->pc = 0x3970ecu;
    // NOP
label_3970f0:
    // 0x3970f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3970f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3970f4:
    // 0x3970f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3970f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3970f8:
    // 0x3970f8: 0x2442e580  addiu       $v0, $v0, -0x1A80
    ctx->pc = 0x3970f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960512));
label_3970fc:
    // 0x3970fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3970fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397100:
    // 0x397100: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x397100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_397104:
    // 0x397104: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_397108:
    if (ctx->pc == 0x397108u) {
        ctx->pc = 0x397108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397104u;
        // 0x397108: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39710Cu;
        goto label_39710c;
    }
    ctx->pc = 0x397104u;
    {
        const bool branch_taken_0x397104 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x397108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397104u;
        // 0x397108: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x397104) {
            ctx->pc = 0x397114u;
            goto label_397114;
        }
    }
    ctx->pc = 0x39710Cu;
label_39710c:
    // 0x39710c: 0xc1f203e  jal         func_7C80F8
label_397110:
    if (ctx->pc == 0x397110u) {
        ctx->pc = 0x397114u;
        goto label_397114;
    }
    ctx->pc = 0x39710Cu;
    SET_GPR_U32(ctx, 31, 0x397114u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x39710Cu, 0x397114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397114u;
label_397114:
    // 0x397114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x397114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397118:
    // 0x397118: 0x3e00008  jr          $ra
label_39711c:
    if (ctx->pc == 0x39711Cu) {
        ctx->pc = 0x39711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397118u;
        // 0x39711c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397120u;
        goto label_397120;
    }
    ctx->pc = 0x397118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397118u;
        // 0x39711c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397120u;
label_397120:
    // 0x397120: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397124:
    // 0x397124: 0x0  nop
    ctx->pc = 0x397124u;
    // NOP
label_397128:
    // 0x397128: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39712c:
    // 0x39712c: 0x0  nop
    ctx->pc = 0x39712cu;
    // NOP
label_397130:
    // 0x397130: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397134:
    // 0x397134: 0x0  nop
    ctx->pc = 0x397134u;
    // NOP
label_397138:
    // 0x397138: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39713c:
    // 0x39713c: 0x0  nop
    ctx->pc = 0x39713cu;
    // NOP
label_397140:
    // 0x397140: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397144:
    // 0x397144: 0x0  nop
    ctx->pc = 0x397144u;
    // NOP
label_397148:
    // 0x397148: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39714c:
    // 0x39714c: 0x0  nop
    ctx->pc = 0x39714cu;
    // NOP
label_397150:
    // 0x397150: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397154:
    // 0x397154: 0x0  nop
    ctx->pc = 0x397154u;
    // NOP
label_397158:
    // 0x397158: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39715c:
    // 0x39715c: 0x0  nop
    ctx->pc = 0x39715cu;
    // NOP
label_397160:
    // 0x397160: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397164:
    // 0x397164: 0x0  nop
    ctx->pc = 0x397164u;
    // NOP
label_397168:
    // 0x397168: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39716c:
    // 0x39716c: 0x0  nop
    ctx->pc = 0x39716cu;
    // NOP
label_397170:
    // 0x397170: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397174:
    // 0x397174: 0x0  nop
    ctx->pc = 0x397174u;
    // NOP
label_397178:
    // 0x397178: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39717c:
    // 0x39717c: 0x0  nop
    ctx->pc = 0x39717cu;
    // NOP
label_397180:
    // 0x397180: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397184:
    // 0x397184: 0x0  nop
    ctx->pc = 0x397184u;
    // NOP
label_397188:
    // 0x397188: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39718c:
    // 0x39718c: 0x0  nop
    ctx->pc = 0x39718cu;
    // NOP
label_397190:
    // 0x397190: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397194:
    // 0x397194: 0x0  nop
    ctx->pc = 0x397194u;
    // NOP
label_397198:
    // 0x397198: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39719c:
    // 0x39719c: 0x0  nop
    ctx->pc = 0x39719cu;
    // NOP
label_3971a0:
    // 0x3971a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3971a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3971a4:
    // 0x3971a4: 0x0  nop
    ctx->pc = 0x3971a4u;
    // NOP
label_3971a8:
    // 0x3971a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3971a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3971ac:
    // 0x3971ac: 0x0  nop
    ctx->pc = 0x3971acu;
    // NOP
label_3971b0:
    // 0x3971b0: 0x3e00008  jr          $ra
label_3971b4:
    if (ctx->pc == 0x3971B4u) {
        ctx->pc = 0x3971B8u;
        goto label_3971b8;
    }
    ctx->pc = 0x3971B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3971B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3971B8u;
label_3971b8:
    // 0x3971b8: 0x3e00008  jr          $ra
label_3971bc:
    if (ctx->pc == 0x3971BCu) {
        ctx->pc = 0x3971C0u;
        goto label_3971c0;
    }
    ctx->pc = 0x3971B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3971B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3971C0u;
label_3971c0:
    // 0x3971c0: 0x3e00008  jr          $ra
label_3971c4:
    if (ctx->pc == 0x3971C4u) {
        ctx->pc = 0x3971C8u;
        goto label_3971c8;
    }
    ctx->pc = 0x3971C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3971C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3971C8u;
label_3971c8:
    // 0x3971c8: 0x3e00008  jr          $ra
label_3971cc:
    if (ctx->pc == 0x3971CCu) {
        ctx->pc = 0x3971D0u;
        goto label_3971d0;
    }
    ctx->pc = 0x3971C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3971C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3971D0u;
label_3971d0:
    // 0x3971d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3971d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3971d4:
    // 0x3971d4: 0x3e00008  jr          $ra
label_3971d8:
    if (ctx->pc == 0x3971D8u) {
        ctx->pc = 0x3971D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3971D4u;
        // 0x3971d8: 0xac82006c  sw          $v0, 0x6C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3971DCu;
        goto label_3971dc;
    }
    ctx->pc = 0x3971D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3971D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3971D4u;
        // 0x3971d8: 0xac82006c  sw          $v0, 0x6C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3971D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3971DCu;
label_3971dc:
    // 0x3971dc: 0x0  nop
    ctx->pc = 0x3971dcu;
    // NOP
label_3971e0:
    // 0x3971e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3971e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3971e4:
    // 0x3971e4: 0x3e00008  jr          $ra
label_3971e8:
    if (ctx->pc == 0x3971E8u) {
        ctx->pc = 0x3971E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3971E4u;
        // 0x3971e8: 0xac82006c  sw          $v0, 0x6C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3971ECu;
        goto label_3971ec;
    }
    ctx->pc = 0x3971E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3971E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3971E4u;
        // 0x3971e8: 0xac82006c  sw          $v0, 0x6C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3971E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3971ECu;
label_3971ec:
    // 0x3971ec: 0x0  nop
    ctx->pc = 0x3971ecu;
    // NOP
label_3971f0:
    // 0x3971f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3971f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3971f4:
    // 0x3971f4: 0x3e00008  jr          $ra
label_3971f8:
    if (ctx->pc == 0x3971F8u) {
        ctx->pc = 0x3971F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3971F4u;
        // 0x3971f8: 0xac82006c  sw          $v0, 0x6C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3971FCu;
        goto label_3971fc;
    }
    ctx->pc = 0x3971F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3971F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3971F4u;
        // 0x3971f8: 0xac82006c  sw          $v0, 0x6C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3971F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3971FCu;
label_3971fc:
    // 0x3971fc: 0x0  nop
    ctx->pc = 0x3971fcu;
    // NOP
label_397200:
    // 0x397200: 0x3e00008  jr          $ra
label_397204:
    if (ctx->pc == 0x397204u) {
        ctx->pc = 0x397208u;
        goto label_397208;
    }
    ctx->pc = 0x397200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397208u;
label_397208:
    // 0x397208: 0x3e00008  jr          $ra
label_39720c:
    if (ctx->pc == 0x39720Cu) {
        ctx->pc = 0x397210u;
        goto label_397210;
    }
    ctx->pc = 0x397208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397210u;
label_397210:
    // 0x397210: 0x3e00008  jr          $ra
label_397214:
    if (ctx->pc == 0x397214u) {
        ctx->pc = 0x397218u;
        goto label_397218;
    }
    ctx->pc = 0x397210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397218u;
label_397218:
    // 0x397218: 0x3e00008  jr          $ra
label_39721c:
    if (ctx->pc == 0x39721Cu) {
        ctx->pc = 0x397220u;
        goto label_397220;
    }
    ctx->pc = 0x397218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397220u;
label_397220:
    // 0x397220: 0x3e00008  jr          $ra
label_397224:
    if (ctx->pc == 0x397224u) {
        ctx->pc = 0x397228u;
        goto label_397228;
    }
    ctx->pc = 0x397220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397228u;
label_397228:
    // 0x397228: 0x3e00008  jr          $ra
label_39722c:
    if (ctx->pc == 0x39722Cu) {
        ctx->pc = 0x397230u;
        goto label_397230;
    }
    ctx->pc = 0x397228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397230u;
label_397230:
    // 0x397230: 0x3e00008  jr          $ra
label_397234:
    if (ctx->pc == 0x397234u) {
        ctx->pc = 0x397238u;
        goto label_397238;
    }
    ctx->pc = 0x397230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397238u;
label_397238:
    // 0x397238: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x397238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_39723c:
    // 0x39723c: 0x0  nop
    ctx->pc = 0x39723cu;
    // NOP
label_397240:
    // 0x397240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x397240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_397244:
    // 0x397244: 0x3e00008  jr          $ra
label_397248:
    if (ctx->pc == 0x397248u) {
        ctx->pc = 0x397248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397244u;
        // 0x397248: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39724Cu;
        goto label_39724c;
    }
    ctx->pc = 0x397244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397244u;
        // 0x397248: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39724Cu;
label_39724c:
    // 0x39724c: 0x0  nop
    ctx->pc = 0x39724cu;
    // NOP
label_397250:
    // 0x397250: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x397250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_397254:
    // 0x397254: 0x3e00008  jr          $ra
label_397258:
    if (ctx->pc == 0x397258u) {
        ctx->pc = 0x397258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397254u;
        // 0x397258: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39725Cu;
        goto label_39725c;
    }
    ctx->pc = 0x397254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397254u;
        // 0x397258: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39725Cu;
label_39725c:
    // 0x39725c: 0x0  nop
    ctx->pc = 0x39725cu;
    // NOP
label_397260:
    // 0x397260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x397260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_397264:
    // 0x397264: 0x3e00008  jr          $ra
label_397268:
    if (ctx->pc == 0x397268u) {
        ctx->pc = 0x397268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397264u;
        // 0x397268: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39726Cu;
        goto label_39726c;
    }
    ctx->pc = 0x397264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397264u;
        // 0x397268: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39726Cu;
label_39726c:
    // 0x39726c: 0x0  nop
    ctx->pc = 0x39726cu;
    // NOP
label_397270:
    // 0x397270: 0x3e00008  jr          $ra
label_397274:
    if (ctx->pc == 0x397274u) {
        ctx->pc = 0x397278u;
        goto label_397278;
    }
    ctx->pc = 0x397270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397278u;
label_397278:
    // 0x397278: 0x3e00008  jr          $ra
label_39727c:
    if (ctx->pc == 0x39727Cu) {
        ctx->pc = 0x397280u;
        goto label_397280;
    }
    ctx->pc = 0x397278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397280u;
label_397280:
    // 0x397280: 0x3e00008  jr          $ra
label_397284:
    if (ctx->pc == 0x397284u) {
        ctx->pc = 0x397288u;
        goto label_397288;
    }
    ctx->pc = 0x397280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397288u;
label_397288:
    // 0x397288: 0x3e00008  jr          $ra
label_39728c:
    if (ctx->pc == 0x39728Cu) {
        ctx->pc = 0x397290u;
        goto label_397290;
    }
    ctx->pc = 0x397288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397290u;
label_397290:
    // 0x397290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x397290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_397294:
    // 0x397294: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x397294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_397298:
    // 0x397298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x397298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39729c:
    // 0x39729c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39729cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3972a0:
    // 0x3972a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3972a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3972a4:
    // 0x3972a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3972a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3972a8:
    // 0x3972a8: 0xc1197de  jal         func_465F78
label_3972ac:
    if (ctx->pc == 0x3972ACu) {
        ctx->pc = 0x3972ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972A8u;
        // 0x3972ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3972B0u;
        goto label_3972b0;
    }
    ctx->pc = 0x3972A8u;
    SET_GPR_U32(ctx, 31, 0x3972B0u);
    ctx->pc = 0x3972ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3972A8u;
    // 0x3972ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3972A8u, 0x3972B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3972B0u;
label_3972b0:
    // 0x3972b0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3972b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3972b4:
    // 0x3972b4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3972b8:
    if (ctx->pc == 0x3972B8u) {
        ctx->pc = 0x3972B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972B4u;
        // 0x3972b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3972BCu;
        goto label_3972bc;
    }
    ctx->pc = 0x3972B4u;
    {
        const bool branch_taken_0x3972b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3972B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972B4u;
        // 0x3972b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3972b4) {
            ctx->pc = 0x3972C8u;
            goto label_3972c8;
        }
    }
    ctx->pc = 0x3972BCu;
label_3972bc:
    // 0x3972bc: 0xc115cfa  jal         func_4573E8
label_3972c0:
    if (ctx->pc == 0x3972C0u) {
        ctx->pc = 0x3972C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972BCu;
        // 0x3972c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3972C4u;
        goto label_3972c4;
    }
    ctx->pc = 0x3972BCu;
    SET_GPR_U32(ctx, 31, 0x3972C4u);
    ctx->pc = 0x3972C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3972BCu;
    // 0x3972c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3972BCu, 0x3972C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3972C4u;
label_3972c4:
    // 0x3972c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3972c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3972c8:
    // 0x3972c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3972c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3972cc:
    // 0x3972cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3972ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3972d0:
    // 0x3972d0: 0x3e00008  jr          $ra
label_3972d4:
    if (ctx->pc == 0x3972D4u) {
        ctx->pc = 0x3972D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972D0u;
        // 0x3972d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3972D8u;
        goto label_3972d8;
    }
    ctx->pc = 0x3972D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3972D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972D0u;
        // 0x3972d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3972D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3972D8u;
label_3972d8:
    // 0x3972d8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3972d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3972dc:
    // 0x3972dc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3972dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3972e0:
    // 0x3972e0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3972e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_3972e4:
    // 0x3972e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3972e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3972e8:
    // 0x3972e8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3972e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_3972ec:
    // 0x3972ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3972ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3972f0:
    // 0x3972f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3972f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3972f4:
    // 0x3972f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3972f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3972f8:
    // 0x3972f8: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x3972f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_3972fc:
    // 0x3972fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3972fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_397300:
    // 0x397300: 0xc1eb53a  jal         func_7AD4E8
label_397304:
    if (ctx->pc == 0x397304u) {
        ctx->pc = 0x397304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397300u;
        // 0x397304: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397308u;
        goto label_397308;
    }
    ctx->pc = 0x397300u;
    SET_GPR_U32(ctx, 31, 0x397308u);
    ctx->pc = 0x397304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397300u;
    // 0x397304: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x397300u, 0x397308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397308u;
label_397308:
    // 0x397308: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x397308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_39730c:
    // 0x39730c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x39730cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_397310:
    // 0x397310: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x397310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_397314:
    // 0x397314: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x397314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_397318:
    // 0x397318: 0x40f809  jalr        $v0
label_39731c:
    if (ctx->pc == 0x39731Cu) {
        ctx->pc = 0x39731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397318u;
        // 0x39731c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397320u;
        goto label_397320;
    }
    ctx->pc = 0x397318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397320u);
        ctx->pc = 0x39731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397318u;
        // 0x39731c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397318u, 0x397320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397320u;
label_397320:
    // 0x397320: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x397320u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_397324:
    // 0x397324: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x397324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_397328:
    // 0x397328: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x397328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39732c:
    // 0x39732c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x39732cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_397330:
    // 0x397330: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x397330u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_397334:
    // 0x397334: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x397334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_397338:
    // 0x397338: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x397338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_39733c:
    // 0x39733c: 0x60f809  jalr        $v1
label_397340:
    if (ctx->pc == 0x397340u) {
        ctx->pc = 0x397340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39733Cu;
        // 0x397340: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397344u;
        goto label_397344;
    }
    ctx->pc = 0x39733Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x397344u);
        ctx->pc = 0x397340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39733Cu;
        // 0x397340: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39733Cu, 0x397344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397344u;
label_397344:
    // 0x397344: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x397344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_397348:
    // 0x397348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x397348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39734c:
    // 0x39734c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x39734cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_397350:
    // 0x397350: 0xc1eb53a  jal         func_7AD4E8
label_397354:
    if (ctx->pc == 0x397354u) {
        ctx->pc = 0x397354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397350u;
        // 0x397354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397358u;
        goto label_397358;
    }
    ctx->pc = 0x397350u;
    SET_GPR_U32(ctx, 31, 0x397358u);
    ctx->pc = 0x397354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397350u;
    // 0x397354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x397350u, 0x397358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397358u;
label_397358:
    // 0x397358: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x397358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_39735c:
    // 0x39735c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x39735cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_397360:
    // 0x397360: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x397360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_397364:
    // 0x397364: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x397364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_397368:
    // 0x397368: 0x40f809  jalr        $v0
label_39736c:
    if (ctx->pc == 0x39736Cu) {
        ctx->pc = 0x39736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397368u;
        // 0x39736c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397370u;
        goto label_397370;
    }
    ctx->pc = 0x397368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397370u);
        ctx->pc = 0x39736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397368u;
        // 0x39736c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397368u, 0x397370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397370u;
label_397370:
    // 0x397370: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x397370u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_397374:
    // 0x397374: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x397374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_397378:
    // 0x397378: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x397378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39737c:
    // 0x39737c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x39737cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_397380:
    // 0x397380: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x397380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_397384:
    // 0x397384: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x397384u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_397388:
    // 0x397388: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x397388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_39738c:
    // 0x39738c: 0x60f809  jalr        $v1
label_397390:
    if (ctx->pc == 0x397390u) {
        ctx->pc = 0x397390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39738Cu;
        // 0x397390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397394u;
        goto label_397394;
    }
    ctx->pc = 0x39738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x397394u);
        ctx->pc = 0x397390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39738Cu;
        // 0x397390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39738Cu, 0x397394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397394u;
label_397394:
    // 0x397394: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x397394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_397398:
    // 0x397398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x397398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39739c:
    // 0x39739c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_3973a0:
    if (ctx->pc == 0x3973A0u) {
        ctx->pc = 0x3973A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39739Cu;
        // 0x3973a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3973A4u;
        goto label_3973a4;
    }
    ctx->pc = 0x39739Cu;
    {
        const bool branch_taken_0x39739c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3973A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39739Cu;
        // 0x3973a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39739c) {
            ctx->pc = 0x3973ACu;
            goto label_3973ac;
        }
    }
    ctx->pc = 0x3973A4u;
label_3973a4:
    // 0x3973a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3973a8:
    if (ctx->pc == 0x3973A8u) {
        ctx->pc = 0x3973A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973A4u;
        // 0x3973a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3973ACu;
        goto label_3973ac;
    }
    ctx->pc = 0x3973A4u;
    {
        const bool branch_taken_0x3973a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3973A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973A4u;
        // 0x3973a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3973a4) {
            ctx->pc = 0x3973B4u;
            goto label_3973b4;
        }
    }
    ctx->pc = 0x3973ACu;
label_3973ac:
    // 0x3973ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3973acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3973b0:
    // 0x3973b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3973b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3973b4:
    // 0x3973b4: 0xc1eba04  jal         func_7AE810
label_3973b8:
    if (ctx->pc == 0x3973B8u) {
        ctx->pc = 0x3973BCu;
        goto label_3973bc;
    }
    ctx->pc = 0x3973B4u;
    SET_GPR_U32(ctx, 31, 0x3973BCu);
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x3973B4u, 0x3973BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3973BCu;
label_3973bc:
    // 0x3973bc: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3973bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3973c0:
    // 0x3973c0: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3973c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3973c4:
    // 0x3973c4: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3973c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3973c8:
    // 0x3973c8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x3973c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_3973cc:
    // 0x3973cc: 0x3e00008  jr          $ra
label_3973d0:
    if (ctx->pc == 0x3973D0u) {
        ctx->pc = 0x3973D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973CCu;
        // 0x3973d0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3973D4u;
        goto label_3973d4;
    }
    ctx->pc = 0x3973CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3973D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973CCu;
        // 0x3973d0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3973CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3973D4u;
label_3973d4:
    // 0x3973d4: 0x0  nop
    ctx->pc = 0x3973d4u;
    // NOP
label_3973d8:
    // 0x3973d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3973d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3973dc:
    // 0x3973dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3973dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3973e0:
    // 0x3973e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3973e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3973e4:
    // 0x3973e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3973e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3973e8:
    // 0x3973e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3973e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3973ec:
    // 0x3973ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3973ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3973f0:
    // 0x3973f0: 0xc1197de  jal         func_465F78
label_3973f4:
    if (ctx->pc == 0x3973F4u) {
        ctx->pc = 0x3973F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973F0u;
        // 0x3973f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3973F8u;
        goto label_3973f8;
    }
    ctx->pc = 0x3973F0u;
    SET_GPR_U32(ctx, 31, 0x3973F8u);
    ctx->pc = 0x3973F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3973F0u;
    // 0x3973f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3973F0u, 0x3973F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3973F8u;
label_3973f8:
    // 0x3973f8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3973f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3973fc:
    // 0x3973fc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_397400:
    if (ctx->pc == 0x397400u) {
        ctx->pc = 0x397400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973FCu;
        // 0x397400: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397404u;
        goto label_397404;
    }
    ctx->pc = 0x3973FCu;
    {
        const bool branch_taken_0x3973fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x397400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973FCu;
        // 0x397400: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3973fc) {
            ctx->pc = 0x397410u;
            goto label_397410;
        }
    }
    ctx->pc = 0x397404u;
label_397404:
    // 0x397404: 0xc115cfa  jal         func_4573E8
label_397408:
    if (ctx->pc == 0x397408u) {
        ctx->pc = 0x397408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397404u;
        // 0x397408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39740Cu;
        goto label_39740c;
    }
    ctx->pc = 0x397404u;
    SET_GPR_U32(ctx, 31, 0x39740Cu);
    ctx->pc = 0x397408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397404u;
    // 0x397408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x397404u, 0x39740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39740Cu;
label_39740c:
    // 0x39740c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39740cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_397410:
    // 0x397410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x397410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_397414:
    // 0x397414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x397414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397418:
    // 0x397418: 0x3e00008  jr          $ra
label_39741c:
    if (ctx->pc == 0x39741Cu) {
        ctx->pc = 0x39741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397418u;
        // 0x39741c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397420u;
        goto label_397420;
    }
    ctx->pc = 0x397418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397418u;
        // 0x39741c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397420u;
label_397420:
    // 0x397420: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x397420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_397424:
    // 0x397424: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x397424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_397428:
    // 0x397428: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x397428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_39742c:
    // 0x39742c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39742cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_397430:
    // 0x397430: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x397430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_397434:
    // 0x397434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x397434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_397438:
    // 0x397438: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x397438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_39743c:
    // 0x39743c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x39743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_397440:
    // 0x397440: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x397440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_397444:
    // 0x397444: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x397444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_397448:
    // 0x397448: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x397448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_39744c:
    // 0x39744c: 0xc1eb53a  jal         func_7AD4E8
label_397450:
    if (ctx->pc == 0x397450u) {
        ctx->pc = 0x397450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39744Cu;
        // 0x397450: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397454u;
        goto label_397454;
    }
    ctx->pc = 0x39744Cu;
    SET_GPR_U32(ctx, 31, 0x397454u);
    ctx->pc = 0x397450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39744Cu;
    // 0x397450: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39744Cu, 0x397454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397454u;
label_397454:
    // 0x397454: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x397454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_397458:
    // 0x397458: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x397458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_39745c:
    // 0x39745c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x39745cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_397460:
    // 0x397460: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x397460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_397464:
    // 0x397464: 0x40f809  jalr        $v0
label_397468:
    if (ctx->pc == 0x397468u) {
        ctx->pc = 0x397468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397464u;
        // 0x397468: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39746Cu;
        goto label_39746c;
    }
    ctx->pc = 0x397464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39746Cu);
        ctx->pc = 0x397468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397464u;
        // 0x397468: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397464u, 0x39746Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39746Cu;
label_39746c:
    // 0x39746c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x39746cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_397470:
    // 0x397470: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x397470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_397474:
    // 0x397474: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x397474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_397478:
    // 0x397478: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x397478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_39747c:
    // 0x39747c: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x39747cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_397480:
    // 0x397480: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x397480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_397484:
    // 0x397484: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x397484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_397488:
    // 0x397488: 0x60f809  jalr        $v1
label_39748c:
    if (ctx->pc == 0x39748Cu) {
        ctx->pc = 0x39748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397488u;
        // 0x39748c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397490u;
        goto label_397490;
    }
    ctx->pc = 0x397488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x397490u);
        ctx->pc = 0x39748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397488u;
        // 0x39748c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397488u, 0x397490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397490u;
label_397490:
    // 0x397490: 0xc1eba78  jal         func_7AE9E0
label_397494:
    if (ctx->pc == 0x397494u) {
        ctx->pc = 0x397494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397490u;
        // 0x397494: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397498u;
        goto label_397498;
    }
    ctx->pc = 0x397490u;
    SET_GPR_U32(ctx, 31, 0x397498u);
    ctx->pc = 0x397494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397490u;
    // 0x397494: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x397490u, 0x397498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397498u;
label_397498:
    // 0x397498: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x397498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_39749c:
    // 0x39749c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39749cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3974a0:
    // 0x3974a0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x3974a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3974a4:
    // 0x3974a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3974a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3974a8:
    // 0x3974a8: 0xc1eb53a  jal         func_7AD4E8
label_3974ac:
    if (ctx->pc == 0x3974ACu) {
        ctx->pc = 0x3974ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974A8u;
        // 0x3974ac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974B0u;
        goto label_3974b0;
    }
    ctx->pc = 0x3974A8u;
    SET_GPR_U32(ctx, 31, 0x3974B0u);
    ctx->pc = 0x3974ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3974A8u;
    // 0x3974ac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3974A8u, 0x3974B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3974B0u;
label_3974b0:
    // 0x3974b0: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3974b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3974b4:
    // 0x3974b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3974b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3974b8:
    // 0x3974b8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3974b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3974bc:
    // 0x3974bc: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3974bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3974c0:
    // 0x3974c0: 0x40f809  jalr        $v0
label_3974c4:
    if (ctx->pc == 0x3974C4u) {
        ctx->pc = 0x3974C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974C0u;
        // 0x3974c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974C8u;
        goto label_3974c8;
    }
    ctx->pc = 0x3974C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3974C8u);
        ctx->pc = 0x3974C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974C0u;
        // 0x3974c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3974C0u, 0x3974C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3974C8u;
label_3974c8:
    // 0x3974c8: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3974c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3974cc:
    // 0x3974cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3974ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3974d0:
    // 0x3974d0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3974d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3974d4:
    // 0x3974d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3974d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3974d8:
    // 0x3974d8: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x3974d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_3974dc:
    // 0x3974dc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3974dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3974e0:
    // 0x3974e0: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x3974e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_3974e4:
    // 0x3974e4: 0x60f809  jalr        $v1
label_3974e8:
    if (ctx->pc == 0x3974E8u) {
        ctx->pc = 0x3974E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974E4u;
        // 0x3974e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974ECu;
        goto label_3974ec;
    }
    ctx->pc = 0x3974E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3974ECu);
        ctx->pc = 0x3974E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974E4u;
        // 0x3974e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3974E4u, 0x3974ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3974ECu;
label_3974ec:
    // 0x3974ec: 0xc1eba78  jal         func_7AE9E0
label_3974f0:
    if (ctx->pc == 0x3974F0u) {
        ctx->pc = 0x3974F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974ECu;
        // 0x3974f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974F4u;
        goto label_3974f4;
    }
    ctx->pc = 0x3974ECu;
    SET_GPR_U32(ctx, 31, 0x3974F4u);
    ctx->pc = 0x3974F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3974ECu;
    // 0x3974f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3974ECu, 0x3974F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3974F4u;
label_3974f4:
    // 0x3974f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3974f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3974f8:
    // 0x3974f8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3974f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3974fc:
    // 0x3974fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3974fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_397500:
    // 0x397500: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_397504:
    if (ctx->pc == 0x397504u) {
        ctx->pc = 0x397504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397500u;
        // 0x397504: 0x931023  subu        $v0, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397508u;
        goto label_397508;
    }
    ctx->pc = 0x397500u;
    {
        const bool branch_taken_0x397500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x397504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397500u;
        // 0x397504: 0x931023  subu        $v0, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x397500) {
            ctx->pc = 0x39750Cu;
            goto label_39750c;
        }
    }
    ctx->pc = 0x397508u;
label_397508:
    // 0x397508: 0x2641023  subu        $v0, $s3, $a0
    ctx->pc = 0x397508u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_39750c:
    // 0x39750c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x39750cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_397510:
    // 0x397510: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x397510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_397514:
    // 0x397514: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x397514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_397518:
    // 0x397518: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x397518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_39751c:
    // 0x39751c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x39751cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_397520:
    // 0x397520: 0x3e00008  jr          $ra
label_397524:
    if (ctx->pc == 0x397524u) {
        ctx->pc = 0x397524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397520u;
        // 0x397524: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397528u;
        goto label_397528;
    }
    ctx->pc = 0x397520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397520u;
        // 0x397524: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397528u;
label_397528:
    // 0x397528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x397528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39752c:
    // 0x39752c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_397530:
    // 0x397530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x397530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_397534:
    // 0x397534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x397534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_397538:
    // 0x397538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x397538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39753c:
    // 0x39753c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x39753cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_397540:
    // 0x397540: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_397544:
    if (ctx->pc == 0x397544u) {
        ctx->pc = 0x397544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397540u;
        // 0x397544: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397548u;
        goto label_397548;
    }
    ctx->pc = 0x397540u;
    {
        const bool branch_taken_0x397540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x397544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397540u;
        // 0x397544: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x397540) {
            ctx->pc = 0x397550u;
            goto label_397550;
        }
    }
    ctx->pc = 0x397548u;
label_397548:
    // 0x397548: 0xc115d3c  jal         func_4574F0
label_39754c:
    if (ctx->pc == 0x39754Cu) {
        ctx->pc = 0x397550u;
        goto label_397550;
    }
    ctx->pc = 0x397548u;
    SET_GPR_U32(ctx, 31, 0x397550u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x397548u, 0x397550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397550u;
label_397550:
    // 0x397550: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x397550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_397554:
    // 0x397554: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_397558:
    if (ctx->pc == 0x397558u) {
        ctx->pc = 0x397558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397554u;
        // 0x397558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39755Cu;
        goto label_39755c;
    }
    ctx->pc = 0x397554u;
    {
        const bool branch_taken_0x397554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x397554) {
            ctx->pc = 0x397558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x397554u;
            // 0x397558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x397568u;
            goto label_397568;
        }
    }
    ctx->pc = 0x39755Cu;
label_39755c:
    // 0x39755c: 0xc115d3c  jal         func_4574F0
label_397560:
    if (ctx->pc == 0x397560u) {
        ctx->pc = 0x397564u;
        goto label_397564;
    }
    ctx->pc = 0x39755Cu;
    SET_GPR_U32(ctx, 31, 0x397564u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39755Cu, 0x397564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397564u;
label_397564:
    // 0x397564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x397564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_397568:
    // 0x397568: 0xc115cda  jal         func_457368
label_39756c:
    if (ctx->pc == 0x39756Cu) {
        ctx->pc = 0x39756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397568u;
        // 0x39756c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397570u;
        goto label_397570;
    }
    ctx->pc = 0x397568u;
    SET_GPR_U32(ctx, 31, 0x397570u);
    ctx->pc = 0x39756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397568u;
    // 0x39756c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x397568u, 0x397570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397570u;
label_397570:
    // 0x397570: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x397570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_397574:
    // 0x397574: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_397578:
    if (ctx->pc == 0x397578u) {
        ctx->pc = 0x397578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397574u;
        // 0x397578: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39757Cu;
        goto label_39757c;
    }
    ctx->pc = 0x397574u;
    {
        const bool branch_taken_0x397574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x397574) {
            ctx->pc = 0x397578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x397574u;
            // 0x397578: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x397588u;
            goto label_397588;
        }
    }
    ctx->pc = 0x39757Cu;
label_39757c:
    // 0x39757c: 0xc115cfa  jal         func_4573E8
label_397580:
    if (ctx->pc == 0x397580u) {
        ctx->pc = 0x397580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39757Cu;
        // 0x397580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397584u;
        goto label_397584;
    }
    ctx->pc = 0x39757Cu;
    SET_GPR_U32(ctx, 31, 0x397584u);
    ctx->pc = 0x397580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39757Cu;
    // 0x397580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x39757Cu, 0x397584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397584u;
label_397584:
    // 0x397584: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x397584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_397588:
    // 0x397588: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x397588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39758c:
    // 0x39758c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39758cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397590:
    // 0x397590: 0x3e00008  jr          $ra
label_397594:
    if (ctx->pc == 0x397594u) {
        ctx->pc = 0x397594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397590u;
        // 0x397594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397598u;
        goto label_397598;
    }
    ctx->pc = 0x397590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397590u;
        // 0x397594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397598u;
label_397598:
    // 0x397598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x397598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39759c:
    // 0x39759c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39759cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3975a0:
    // 0x3975a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3975a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3975a4:
    // 0x3975a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3975a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3975a8:
    // 0x3975a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3975a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3975ac:
    // 0x3975ac: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3975acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3975b0:
    // 0x3975b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3975b4:
    if (ctx->pc == 0x3975B4u) {
        ctx->pc = 0x3975B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3975B0u;
        // 0x3975b4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3975B8u;
        goto label_3975b8;
    }
    ctx->pc = 0x3975B0u;
    {
        const bool branch_taken_0x3975b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3975B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3975B0u;
        // 0x3975b4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3975b0) {
            ctx->pc = 0x3975C0u;
            goto label_3975c0;
        }
    }
    ctx->pc = 0x3975B8u;
label_3975b8:
    // 0x3975b8: 0xc115d3c  jal         func_4574F0
label_3975bc:
    if (ctx->pc == 0x3975BCu) {
        ctx->pc = 0x3975C0u;
        goto label_3975c0;
    }
    ctx->pc = 0x3975B8u;
    SET_GPR_U32(ctx, 31, 0x3975C0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3975B8u, 0x3975C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975C0u;
label_3975c0:
    // 0x3975c0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3975c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3975c4:
    // 0x3975c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3975c8:
    if (ctx->pc == 0x3975C8u) {
        ctx->pc = 0x3975C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3975C4u;
        // 0x3975c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3975CCu;
        goto label_3975cc;
    }
    ctx->pc = 0x3975C4u;
    {
        const bool branch_taken_0x3975c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3975c4) {
            ctx->pc = 0x3975C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3975C4u;
            // 0x3975c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3975D8u;
            goto label_3975d8;
        }
    }
    ctx->pc = 0x3975CCu;
label_3975cc:
    // 0x3975cc: 0xc115d3c  jal         func_4574F0
label_3975d0:
    if (ctx->pc == 0x3975D0u) {
        ctx->pc = 0x3975D4u;
        goto label_3975d4;
    }
    ctx->pc = 0x3975CCu;
    SET_GPR_U32(ctx, 31, 0x3975D4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3975CCu, 0x3975D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975D4u;
label_3975d4:
    // 0x3975d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3975d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3975d8:
    // 0x3975d8: 0xc115cda  jal         func_457368
label_3975dc:
    if (ctx->pc == 0x3975DCu) {
        ctx->pc = 0x3975DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3975D8u;
        // 0x3975dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3975E0u;
        goto label_3975e0;
    }
    ctx->pc = 0x3975D8u;
    SET_GPR_U32(ctx, 31, 0x3975E0u);
    ctx->pc = 0x3975DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3975D8u;
    // 0x3975dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3975D8u, 0x3975E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975E0u;
label_3975e0:
    // 0x3975e0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3975e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3975e4:
    // 0x3975e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3975e8:
    if (ctx->pc == 0x3975E8u) {
        ctx->pc = 0x3975E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3975E4u;
        // 0x3975e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3975ECu;
        goto label_3975ec;
    }
    ctx->pc = 0x3975E4u;
    {
        const bool branch_taken_0x3975e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3975e4) {
            ctx->pc = 0x3975E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3975E4u;
            // 0x3975e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3975F8u;
            goto label_3975f8;
        }
    }
    ctx->pc = 0x3975ECu;
label_3975ec:
    // 0x3975ec: 0xc115cfa  jal         func_4573E8
label_3975f0:
    if (ctx->pc == 0x3975F0u) {
        ctx->pc = 0x3975F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3975ECu;
        // 0x3975f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3975F4u;
        goto label_3975f4;
    }
    ctx->pc = 0x3975ECu;
    SET_GPR_U32(ctx, 31, 0x3975F4u);
    ctx->pc = 0x3975F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3975ECu;
    // 0x3975f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3975ECu, 0x3975F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975F4u;
label_3975f4:
    // 0x3975f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3975f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3975f8:
    // 0x3975f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3975f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3975fc:
    // 0x3975fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3975fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397600:
    // 0x397600: 0x3e00008  jr          $ra
label_397604:
    if (ctx->pc == 0x397604u) {
        ctx->pc = 0x397604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397600u;
        // 0x397604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397608u;
        goto label_397608;
    }
    ctx->pc = 0x397600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397600u;
        // 0x397604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397608u;
label_397608:
    // 0x397608: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39760c:
    // 0x39760c: 0x0  nop
    ctx->pc = 0x39760cu;
    // NOP
label_397610:
    // 0x397610: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397614:
    // 0x397614: 0x0  nop
    ctx->pc = 0x397614u;
    // NOP
label_397618:
    // 0x397618: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39761c:
    // 0x39761c: 0x0  nop
    ctx->pc = 0x39761cu;
    // NOP
label_397620:
    // 0x397620: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397624:
    // 0x397624: 0x0  nop
    ctx->pc = 0x397624u;
    // NOP
label_397628:
    // 0x397628: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39762c:
    // 0x39762c: 0x0  nop
    ctx->pc = 0x39762cu;
    // NOP
label_397630:
    // 0x397630: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397634:
    // 0x397634: 0x0  nop
    ctx->pc = 0x397634u;
    // NOP
label_397638:
    // 0x397638: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39763c:
    // 0x39763c: 0x0  nop
    ctx->pc = 0x39763cu;
    // NOP
label_397640:
    // 0x397640: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397644:
    // 0x397644: 0x0  nop
    ctx->pc = 0x397644u;
    // NOP
label_397648:
    // 0x397648: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39764c:
    // 0x39764c: 0x0  nop
    ctx->pc = 0x39764cu;
    // NOP
label_397650:
    // 0x397650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_397654:
    // 0x397654: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x397654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_397658:
    // 0x397658: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x397658u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39765c:
    // 0x39765c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39765cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397660:
    // 0x397660: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x397660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_397664:
    // 0x397664: 0xc0e3cea  jal         func_38F3A8
label_397668:
    if (ctx->pc == 0x397668u) {
        ctx->pc = 0x397668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397664u;
        // 0x397668: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39766Cu;
        goto label_39766c;
    }
    ctx->pc = 0x397664u;
    SET_GPR_U32(ctx, 31, 0x39766Cu);
    ctx->pc = 0x397668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397664u;
    // 0x397668: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x397664u, 0x39766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39766Cu;
label_39766c:
    // 0x39766c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39766cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397670:
    // 0x397670: 0x3e00008  jr          $ra
label_397674:
    if (ctx->pc == 0x397674u) {
        ctx->pc = 0x397674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397670u;
        // 0x397674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397678u;
        goto label_397678;
    }
    ctx->pc = 0x397670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397670u;
        // 0x397674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397678u;
label_397678:
    // 0x397678: 0x3e00008  jr          $ra
label_39767c:
    if (ctx->pc == 0x39767Cu) {
        ctx->pc = 0x397680u;
        goto label_397680;
    }
    ctx->pc = 0x397678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397680u;
label_397680:
    // 0x397680: 0x3e00008  jr          $ra
label_397684:
    if (ctx->pc == 0x397684u) {
        ctx->pc = 0x397688u;
        goto label_397688;
    }
    ctx->pc = 0x397680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397688u;
label_397688:
    // 0x397688: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39768c:
    // 0x39768c: 0x0  nop
    ctx->pc = 0x39768cu;
    // NOP
label_397690:
    // 0x397690: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397694:
    // 0x397694: 0x0  nop
    ctx->pc = 0x397694u;
    // NOP
label_397698:
    // 0x397698: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39769c:
    // 0x39769c: 0x0  nop
    ctx->pc = 0x39769cu;
    // NOP
label_3976a0:
    // 0x3976a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3976a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3976a4:
    // 0x3976a4: 0x0  nop
    ctx->pc = 0x3976a4u;
    // NOP
label_3976a8:
    // 0x3976a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3976a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3976ac:
    // 0x3976ac: 0x0  nop
    ctx->pc = 0x3976acu;
    // NOP
label_3976b0:
    // 0x3976b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3976b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3976b4:
    // 0x3976b4: 0x0  nop
    ctx->pc = 0x3976b4u;
    // NOP
label_3976b8:
    // 0x3976b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3976b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3976bc:
    // 0x3976bc: 0x0  nop
    ctx->pc = 0x3976bcu;
    // NOP
label_3976c0:
    // 0x3976c0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3976c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3976c4:
    // 0x3976c4: 0x0  nop
    ctx->pc = 0x3976c4u;
    // NOP
label_3976c8:
    // 0x3976c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3976c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3976cc:
    // 0x3976cc: 0x0  nop
    ctx->pc = 0x3976ccu;
    // NOP
label_3976d0:
    // 0x3976d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3976d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3976d4:
    // 0x3976d4: 0x0  nop
    ctx->pc = 0x3976d4u;
    // NOP
label_3976d8:
    // 0x3976d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3976d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3976dc:
    // 0x3976dc: 0x0  nop
    ctx->pc = 0x3976dcu;
    // NOP
label_3976e0:
    // 0x3976e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3976e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3976e4:
    // 0x3976e4: 0x0  nop
    ctx->pc = 0x3976e4u;
    // NOP
label_3976e8:
    // 0x3976e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3976e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3976ec:
    // 0x3976ec: 0x0  nop
    ctx->pc = 0x3976ecu;
    // NOP
label_3976f0:
    // 0x3976f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3976f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3976f4:
    // 0x3976f4: 0x0  nop
    ctx->pc = 0x3976f4u;
    // NOP
label_3976f8:
    // 0x3976f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3976f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3976fc:
    // 0x3976fc: 0x0  nop
    ctx->pc = 0x3976fcu;
    // NOP
label_397700:
    // 0x397700: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x397700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_397704:
    // 0x397704: 0x0  nop
    ctx->pc = 0x397704u;
    // NOP
label_397708:
    // 0x397708: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39770c:
    // 0x39770c: 0x0  nop
    ctx->pc = 0x39770cu;
    // NOP
label_397710:
    // 0x397710: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397714:
    // 0x397714: 0x0  nop
    ctx->pc = 0x397714u;
    // NOP
label_397718:
    // 0x397718: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39771c:
    // 0x39771c: 0x0  nop
    ctx->pc = 0x39771cu;
    // NOP
label_397720:
    // 0x397720: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397724:
    // 0x397724: 0x0  nop
    ctx->pc = 0x397724u;
    // NOP
label_397728:
    // 0x397728: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39772c:
    // 0x39772c: 0x0  nop
    ctx->pc = 0x39772cu;
    // NOP
label_397730:
    // 0x397730: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397734:
    // 0x397734: 0x0  nop
    ctx->pc = 0x397734u;
    // NOP
label_397738:
    // 0x397738: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39773c:
    // 0x39773c: 0x0  nop
    ctx->pc = 0x39773cu;
    // NOP
label_397740:
    // 0x397740: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397744:
    // 0x397744: 0x0  nop
    ctx->pc = 0x397744u;
    // NOP
label_397748:
    // 0x397748: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x397748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_39774c:
    // 0x39774c: 0x0  nop
    ctx->pc = 0x39774cu;
    // NOP
label_397750:
    // 0x397750: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397754:
    // 0x397754: 0x0  nop
    ctx->pc = 0x397754u;
    // NOP
label_397758:
    // 0x397758: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39775c:
    // 0x39775c: 0x0  nop
    ctx->pc = 0x39775cu;
    // NOP
label_397760:
    // 0x397760: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397764:
    // 0x397764: 0x0  nop
    ctx->pc = 0x397764u;
    // NOP
label_397768:
    // 0x397768: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39776c:
    // 0x39776c: 0x0  nop
    ctx->pc = 0x39776cu;
    // NOP
label_397770:
    // 0x397770: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397774:
    // 0x397774: 0x0  nop
    ctx->pc = 0x397774u;
    // NOP
label_397778:
    // 0x397778: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39777c:
    // 0x39777c: 0x0  nop
    ctx->pc = 0x39777cu;
    // NOP
label_397780:
    // 0x397780: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397784:
    // 0x397784: 0x0  nop
    ctx->pc = 0x397784u;
    // NOP
label_397788:
    // 0x397788: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39778c:
    // 0x39778c: 0x0  nop
    ctx->pc = 0x39778cu;
    // NOP
label_397790:
    // 0x397790: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397794:
    // 0x397794: 0x0  nop
    ctx->pc = 0x397794u;
    // NOP
label_397798:
    // 0x397798: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x397798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_39779c:
    // 0x39779c: 0x0  nop
    ctx->pc = 0x39779cu;
    // NOP
label_3977a0:
    // 0x3977a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977a4:
    // 0x3977a4: 0x0  nop
    ctx->pc = 0x3977a4u;
    // NOP
label_3977a8:
    // 0x3977a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977ac:
    // 0x3977ac: 0x0  nop
    ctx->pc = 0x3977acu;
    // NOP
label_3977b0:
    // 0x3977b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977b4:
    // 0x3977b4: 0x0  nop
    ctx->pc = 0x3977b4u;
    // NOP
label_3977b8:
    // 0x3977b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977bc:
    // 0x3977bc: 0x0  nop
    ctx->pc = 0x3977bcu;
    // NOP
label_3977c0:
    // 0x3977c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977c4:
    // 0x3977c4: 0x0  nop
    ctx->pc = 0x3977c4u;
    // NOP
label_3977c8:
    // 0x3977c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977cc:
    // 0x3977cc: 0x0  nop
    ctx->pc = 0x3977ccu;
    // NOP
label_3977d0:
    // 0x3977d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977d4:
    // 0x3977d4: 0x0  nop
    ctx->pc = 0x3977d4u;
    // NOP
label_3977d8:
    // 0x3977d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977dc:
    // 0x3977dc: 0x0  nop
    ctx->pc = 0x3977dcu;
    // NOP
label_3977e0:
    // 0x3977e0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3977e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3977e4:
    // 0x3977e4: 0x0  nop
    ctx->pc = 0x3977e4u;
    // NOP
label_3977e8:
    // 0x3977e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977ec:
    // 0x3977ec: 0x0  nop
    ctx->pc = 0x3977ecu;
    // NOP
label_3977f0:
    // 0x3977f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977f4:
    // 0x3977f4: 0x0  nop
    ctx->pc = 0x3977f4u;
    // NOP
label_3977f8:
    // 0x3977f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3977f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3977fc:
    // 0x3977fc: 0x0  nop
    ctx->pc = 0x3977fcu;
    // NOP
label_397800:
    // 0x397800: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397804:
    // 0x397804: 0x0  nop
    ctx->pc = 0x397804u;
    // NOP
label_397808:
    // 0x397808: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39780c:
    // 0x39780c: 0x0  nop
    ctx->pc = 0x39780cu;
    // NOP
label_397810:
    // 0x397810: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397814:
    // 0x397814: 0x0  nop
    ctx->pc = 0x397814u;
    // NOP
label_397818:
    // 0x397818: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39781c:
    // 0x39781c: 0x0  nop
    ctx->pc = 0x39781cu;
    // NOP
label_397820:
    // 0x397820: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397824:
    // 0x397824: 0x0  nop
    ctx->pc = 0x397824u;
    // NOP
label_397828:
    // 0x397828: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39782c:
    // 0x39782c: 0x0  nop
    ctx->pc = 0x39782cu;
    // NOP
label_397830:
    // 0x397830: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x397830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_397834:
    // 0x397834: 0x0  nop
    ctx->pc = 0x397834u;
    // NOP
label_397838:
    // 0x397838: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39783c:
    // 0x39783c: 0x0  nop
    ctx->pc = 0x39783cu;
    // NOP
label_397840:
    // 0x397840: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397844:
    // 0x397844: 0x0  nop
    ctx->pc = 0x397844u;
    // NOP
label_397848:
    // 0x397848: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39784c:
    // 0x39784c: 0x0  nop
    ctx->pc = 0x39784cu;
    // NOP
label_397850:
    // 0x397850: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397854:
    // 0x397854: 0x0  nop
    ctx->pc = 0x397854u;
    // NOP
label_397858:
    // 0x397858: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39785c:
    // 0x39785c: 0x0  nop
    ctx->pc = 0x39785cu;
    // NOP
label_397860:
    // 0x397860: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397864:
    // 0x397864: 0x0  nop
    ctx->pc = 0x397864u;
    // NOP
label_397868:
    // 0x397868: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39786c:
    // 0x39786c: 0x0  nop
    ctx->pc = 0x39786cu;
    // NOP
label_397870:
    // 0x397870: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397874:
    // 0x397874: 0x0  nop
    ctx->pc = 0x397874u;
    // NOP
label_397878:
    // 0x397878: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x397878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_39787c:
    // 0x39787c: 0x0  nop
    ctx->pc = 0x39787cu;
    // NOP
label_397880:
    // 0x397880: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397884:
    // 0x397884: 0x0  nop
    ctx->pc = 0x397884u;
    // NOP
label_397888:
    // 0x397888: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39788c:
    // 0x39788c: 0x0  nop
    ctx->pc = 0x39788cu;
    // NOP
label_397890:
    // 0x397890: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397894:
    // 0x397894: 0x0  nop
    ctx->pc = 0x397894u;
    // NOP
label_397898:
    // 0x397898: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39789c:
    // 0x39789c: 0x0  nop
    ctx->pc = 0x39789cu;
    // NOP
label_3978a0:
    // 0x3978a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978a4:
    // 0x3978a4: 0x0  nop
    ctx->pc = 0x3978a4u;
    // NOP
label_3978a8:
    // 0x3978a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978ac:
    // 0x3978ac: 0x0  nop
    ctx->pc = 0x3978acu;
    // NOP
label_3978b0:
    // 0x3978b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978b4:
    // 0x3978b4: 0x0  nop
    ctx->pc = 0x3978b4u;
    // NOP
label_3978b8:
    // 0x3978b8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3978b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3978bc:
    // 0x3978bc: 0x0  nop
    ctx->pc = 0x3978bcu;
    // NOP
label_3978c0:
    // 0x3978c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978c4:
    // 0x3978c4: 0x0  nop
    ctx->pc = 0x3978c4u;
    // NOP
label_3978c8:
    // 0x3978c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978cc:
    // 0x3978cc: 0x0  nop
    ctx->pc = 0x3978ccu;
    // NOP
label_3978d0:
    // 0x3978d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978d4:
    // 0x3978d4: 0x0  nop
    ctx->pc = 0x3978d4u;
    // NOP
label_3978d8:
    // 0x3978d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978dc:
    // 0x3978dc: 0x0  nop
    ctx->pc = 0x3978dcu;
    // NOP
label_3978e0:
    // 0x3978e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978e4:
    // 0x3978e4: 0x0  nop
    ctx->pc = 0x3978e4u;
    // NOP
label_3978e8:
    // 0x3978e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978ec:
    // 0x3978ec: 0x0  nop
    ctx->pc = 0x3978ecu;
    // NOP
label_3978f0:
    // 0x3978f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3978f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3978f4:
    // 0x3978f4: 0x0  nop
    ctx->pc = 0x3978f4u;
    // NOP
label_3978f8:
    // 0x3978f8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3978f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3978fc:
    // 0x3978fc: 0x0  nop
    ctx->pc = 0x3978fcu;
    // NOP
label_397900:
    // 0x397900: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397904:
    // 0x397904: 0x0  nop
    ctx->pc = 0x397904u;
    // NOP
label_397908:
    // 0x397908: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39790c:
    // 0x39790c: 0x0  nop
    ctx->pc = 0x39790cu;
    // NOP
label_397910:
    // 0x397910: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397914:
    // 0x397914: 0x0  nop
    ctx->pc = 0x397914u;
    // NOP
label_397918:
    // 0x397918: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39791c:
    // 0x39791c: 0x0  nop
    ctx->pc = 0x39791cu;
    // NOP
label_397920:
    // 0x397920: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_397924:
    // 0x397924: 0x0  nop
    ctx->pc = 0x397924u;
    // NOP
label_397928:
    // 0x397928: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x397928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39792c:
    // 0x39792c: 0x0  nop
    ctx->pc = 0x39792cu;
    // NOP
}
