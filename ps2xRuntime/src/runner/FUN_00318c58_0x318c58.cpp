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

// Function: FUN_00318c58
// Address: 0x318c58 - 0x319398
void FUN_00318c58_0x318c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00318c58_0x318c58");
#endif

    switch (ctx->pc) {
        case 0x318c58u: goto label_318c58;
        case 0x318c5cu: goto label_318c5c;
        case 0x318c60u: goto label_318c60;
        case 0x318c64u: goto label_318c64;
        case 0x318c68u: goto label_318c68;
        case 0x318c6cu: goto label_318c6c;
        case 0x318c70u: goto label_318c70;
        case 0x318c74u: goto label_318c74;
        case 0x318c78u: goto label_318c78;
        case 0x318c7cu: goto label_318c7c;
        case 0x318c80u: goto label_318c80;
        case 0x318c84u: goto label_318c84;
        case 0x318c88u: goto label_318c88;
        case 0x318c8cu: goto label_318c8c;
        case 0x318c90u: goto label_318c90;
        case 0x318c94u: goto label_318c94;
        case 0x318c98u: goto label_318c98;
        case 0x318c9cu: goto label_318c9c;
        case 0x318ca0u: goto label_318ca0;
        case 0x318ca4u: goto label_318ca4;
        case 0x318ca8u: goto label_318ca8;
        case 0x318cacu: goto label_318cac;
        case 0x318cb0u: goto label_318cb0;
        case 0x318cb4u: goto label_318cb4;
        case 0x318cb8u: goto label_318cb8;
        case 0x318cbcu: goto label_318cbc;
        case 0x318cc0u: goto label_318cc0;
        case 0x318cc4u: goto label_318cc4;
        case 0x318cc8u: goto label_318cc8;
        case 0x318cccu: goto label_318ccc;
        case 0x318cd0u: goto label_318cd0;
        case 0x318cd4u: goto label_318cd4;
        case 0x318cd8u: goto label_318cd8;
        case 0x318cdcu: goto label_318cdc;
        case 0x318ce0u: goto label_318ce0;
        case 0x318ce4u: goto label_318ce4;
        case 0x318ce8u: goto label_318ce8;
        case 0x318cecu: goto label_318cec;
        case 0x318cf0u: goto label_318cf0;
        case 0x318cf4u: goto label_318cf4;
        case 0x318cf8u: goto label_318cf8;
        case 0x318cfcu: goto label_318cfc;
        case 0x318d00u: goto label_318d00;
        case 0x318d04u: goto label_318d04;
        case 0x318d08u: goto label_318d08;
        case 0x318d0cu: goto label_318d0c;
        case 0x318d10u: goto label_318d10;
        case 0x318d14u: goto label_318d14;
        case 0x318d18u: goto label_318d18;
        case 0x318d1cu: goto label_318d1c;
        case 0x318d20u: goto label_318d20;
        case 0x318d24u: goto label_318d24;
        case 0x318d28u: goto label_318d28;
        case 0x318d2cu: goto label_318d2c;
        case 0x318d30u: goto label_318d30;
        case 0x318d34u: goto label_318d34;
        case 0x318d38u: goto label_318d38;
        case 0x318d3cu: goto label_318d3c;
        case 0x318d40u: goto label_318d40;
        case 0x318d44u: goto label_318d44;
        case 0x318d48u: goto label_318d48;
        case 0x318d4cu: goto label_318d4c;
        case 0x318d50u: goto label_318d50;
        case 0x318d54u: goto label_318d54;
        case 0x318d58u: goto label_318d58;
        case 0x318d5cu: goto label_318d5c;
        case 0x318d60u: goto label_318d60;
        case 0x318d64u: goto label_318d64;
        case 0x318d68u: goto label_318d68;
        case 0x318d6cu: goto label_318d6c;
        case 0x318d70u: goto label_318d70;
        case 0x318d74u: goto label_318d74;
        case 0x318d78u: goto label_318d78;
        case 0x318d7cu: goto label_318d7c;
        case 0x318d80u: goto label_318d80;
        case 0x318d84u: goto label_318d84;
        case 0x318d88u: goto label_318d88;
        case 0x318d8cu: goto label_318d8c;
        case 0x318d90u: goto label_318d90;
        case 0x318d94u: goto label_318d94;
        case 0x318d98u: goto label_318d98;
        case 0x318d9cu: goto label_318d9c;
        case 0x318da0u: goto label_318da0;
        case 0x318da4u: goto label_318da4;
        case 0x318da8u: goto label_318da8;
        case 0x318dacu: goto label_318dac;
        case 0x318db0u: goto label_318db0;
        case 0x318db4u: goto label_318db4;
        case 0x318db8u: goto label_318db8;
        case 0x318dbcu: goto label_318dbc;
        case 0x318dc0u: goto label_318dc0;
        case 0x318dc4u: goto label_318dc4;
        case 0x318dc8u: goto label_318dc8;
        case 0x318dccu: goto label_318dcc;
        case 0x318dd0u: goto label_318dd0;
        case 0x318dd4u: goto label_318dd4;
        case 0x318dd8u: goto label_318dd8;
        case 0x318ddcu: goto label_318ddc;
        case 0x318de0u: goto label_318de0;
        case 0x318de4u: goto label_318de4;
        case 0x318de8u: goto label_318de8;
        case 0x318decu: goto label_318dec;
        case 0x318df0u: goto label_318df0;
        case 0x318df4u: goto label_318df4;
        case 0x318df8u: goto label_318df8;
        case 0x318dfcu: goto label_318dfc;
        case 0x318e00u: goto label_318e00;
        case 0x318e04u: goto label_318e04;
        case 0x318e08u: goto label_318e08;
        case 0x318e0cu: goto label_318e0c;
        case 0x318e10u: goto label_318e10;
        case 0x318e14u: goto label_318e14;
        case 0x318e18u: goto label_318e18;
        case 0x318e1cu: goto label_318e1c;
        case 0x318e20u: goto label_318e20;
        case 0x318e24u: goto label_318e24;
        case 0x318e28u: goto label_318e28;
        case 0x318e2cu: goto label_318e2c;
        case 0x318e30u: goto label_318e30;
        case 0x318e34u: goto label_318e34;
        case 0x318e38u: goto label_318e38;
        case 0x318e3cu: goto label_318e3c;
        case 0x318e40u: goto label_318e40;
        case 0x318e44u: goto label_318e44;
        case 0x318e48u: goto label_318e48;
        case 0x318e4cu: goto label_318e4c;
        case 0x318e50u: goto label_318e50;
        case 0x318e54u: goto label_318e54;
        case 0x318e58u: goto label_318e58;
        case 0x318e5cu: goto label_318e5c;
        case 0x318e60u: goto label_318e60;
        case 0x318e64u: goto label_318e64;
        case 0x318e68u: goto label_318e68;
        case 0x318e6cu: goto label_318e6c;
        case 0x318e70u: goto label_318e70;
        case 0x318e74u: goto label_318e74;
        case 0x318e78u: goto label_318e78;
        case 0x318e7cu: goto label_318e7c;
        case 0x318e80u: goto label_318e80;
        case 0x318e84u: goto label_318e84;
        case 0x318e88u: goto label_318e88;
        case 0x318e8cu: goto label_318e8c;
        case 0x318e90u: goto label_318e90;
        case 0x318e94u: goto label_318e94;
        case 0x318e98u: goto label_318e98;
        case 0x318e9cu: goto label_318e9c;
        case 0x318ea0u: goto label_318ea0;
        case 0x318ea4u: goto label_318ea4;
        case 0x318ea8u: goto label_318ea8;
        case 0x318eacu: goto label_318eac;
        case 0x318eb0u: goto label_318eb0;
        case 0x318eb4u: goto label_318eb4;
        case 0x318eb8u: goto label_318eb8;
        case 0x318ebcu: goto label_318ebc;
        case 0x318ec0u: goto label_318ec0;
        case 0x318ec4u: goto label_318ec4;
        case 0x318ec8u: goto label_318ec8;
        case 0x318eccu: goto label_318ecc;
        case 0x318ed0u: goto label_318ed0;
        case 0x318ed4u: goto label_318ed4;
        case 0x318ed8u: goto label_318ed8;
        case 0x318edcu: goto label_318edc;
        case 0x318ee0u: goto label_318ee0;
        case 0x318ee4u: goto label_318ee4;
        case 0x318ee8u: goto label_318ee8;
        case 0x318eecu: goto label_318eec;
        case 0x318ef0u: goto label_318ef0;
        case 0x318ef4u: goto label_318ef4;
        case 0x318ef8u: goto label_318ef8;
        case 0x318efcu: goto label_318efc;
        case 0x318f00u: goto label_318f00;
        case 0x318f04u: goto label_318f04;
        case 0x318f08u: goto label_318f08;
        case 0x318f0cu: goto label_318f0c;
        case 0x318f10u: goto label_318f10;
        case 0x318f14u: goto label_318f14;
        case 0x318f18u: goto label_318f18;
        case 0x318f1cu: goto label_318f1c;
        case 0x318f20u: goto label_318f20;
        case 0x318f24u: goto label_318f24;
        case 0x318f28u: goto label_318f28;
        case 0x318f2cu: goto label_318f2c;
        case 0x318f30u: goto label_318f30;
        case 0x318f34u: goto label_318f34;
        case 0x318f38u: goto label_318f38;
        case 0x318f3cu: goto label_318f3c;
        case 0x318f40u: goto label_318f40;
        case 0x318f44u: goto label_318f44;
        case 0x318f48u: goto label_318f48;
        case 0x318f4cu: goto label_318f4c;
        case 0x318f50u: goto label_318f50;
        case 0x318f54u: goto label_318f54;
        case 0x318f58u: goto label_318f58;
        case 0x318f5cu: goto label_318f5c;
        case 0x318f60u: goto label_318f60;
        case 0x318f64u: goto label_318f64;
        case 0x318f68u: goto label_318f68;
        case 0x318f6cu: goto label_318f6c;
        case 0x318f70u: goto label_318f70;
        case 0x318f74u: goto label_318f74;
        case 0x318f78u: goto label_318f78;
        case 0x318f7cu: goto label_318f7c;
        case 0x318f80u: goto label_318f80;
        case 0x318f84u: goto label_318f84;
        case 0x318f88u: goto label_318f88;
        case 0x318f8cu: goto label_318f8c;
        case 0x318f90u: goto label_318f90;
        case 0x318f94u: goto label_318f94;
        case 0x318f98u: goto label_318f98;
        case 0x318f9cu: goto label_318f9c;
        case 0x318fa0u: goto label_318fa0;
        case 0x318fa4u: goto label_318fa4;
        case 0x318fa8u: goto label_318fa8;
        case 0x318facu: goto label_318fac;
        case 0x318fb0u: goto label_318fb0;
        case 0x318fb4u: goto label_318fb4;
        case 0x318fb8u: goto label_318fb8;
        case 0x318fbcu: goto label_318fbc;
        case 0x318fc0u: goto label_318fc0;
        case 0x318fc4u: goto label_318fc4;
        case 0x318fc8u: goto label_318fc8;
        case 0x318fccu: goto label_318fcc;
        case 0x318fd0u: goto label_318fd0;
        case 0x318fd4u: goto label_318fd4;
        case 0x318fd8u: goto label_318fd8;
        case 0x318fdcu: goto label_318fdc;
        case 0x318fe0u: goto label_318fe0;
        case 0x318fe4u: goto label_318fe4;
        case 0x318fe8u: goto label_318fe8;
        case 0x318fecu: goto label_318fec;
        case 0x318ff0u: goto label_318ff0;
        case 0x318ff4u: goto label_318ff4;
        case 0x318ff8u: goto label_318ff8;
        case 0x318ffcu: goto label_318ffc;
        case 0x319000u: goto label_319000;
        case 0x319004u: goto label_319004;
        case 0x319008u: goto label_319008;
        case 0x31900cu: goto label_31900c;
        case 0x319010u: goto label_319010;
        case 0x319014u: goto label_319014;
        case 0x319018u: goto label_319018;
        case 0x31901cu: goto label_31901c;
        case 0x319020u: goto label_319020;
        case 0x319024u: goto label_319024;
        case 0x319028u: goto label_319028;
        case 0x31902cu: goto label_31902c;
        case 0x319030u: goto label_319030;
        case 0x319034u: goto label_319034;
        case 0x319038u: goto label_319038;
        case 0x31903cu: goto label_31903c;
        case 0x319040u: goto label_319040;
        case 0x319044u: goto label_319044;
        case 0x319048u: goto label_319048;
        case 0x31904cu: goto label_31904c;
        case 0x319050u: goto label_319050;
        case 0x319054u: goto label_319054;
        case 0x319058u: goto label_319058;
        case 0x31905cu: goto label_31905c;
        case 0x319060u: goto label_319060;
        case 0x319064u: goto label_319064;
        case 0x319068u: goto label_319068;
        case 0x31906cu: goto label_31906c;
        case 0x319070u: goto label_319070;
        case 0x319074u: goto label_319074;
        case 0x319078u: goto label_319078;
        case 0x31907cu: goto label_31907c;
        case 0x319080u: goto label_319080;
        case 0x319084u: goto label_319084;
        case 0x319088u: goto label_319088;
        case 0x31908cu: goto label_31908c;
        case 0x319090u: goto label_319090;
        case 0x319094u: goto label_319094;
        case 0x319098u: goto label_319098;
        case 0x31909cu: goto label_31909c;
        case 0x3190a0u: goto label_3190a0;
        case 0x3190a4u: goto label_3190a4;
        case 0x3190a8u: goto label_3190a8;
        case 0x3190acu: goto label_3190ac;
        case 0x3190b0u: goto label_3190b0;
        case 0x3190b4u: goto label_3190b4;
        case 0x3190b8u: goto label_3190b8;
        case 0x3190bcu: goto label_3190bc;
        case 0x3190c0u: goto label_3190c0;
        case 0x3190c4u: goto label_3190c4;
        case 0x3190c8u: goto label_3190c8;
        case 0x3190ccu: goto label_3190cc;
        case 0x3190d0u: goto label_3190d0;
        case 0x3190d4u: goto label_3190d4;
        case 0x3190d8u: goto label_3190d8;
        case 0x3190dcu: goto label_3190dc;
        case 0x3190e0u: goto label_3190e0;
        case 0x3190e4u: goto label_3190e4;
        case 0x3190e8u: goto label_3190e8;
        case 0x3190ecu: goto label_3190ec;
        case 0x3190f0u: goto label_3190f0;
        case 0x3190f4u: goto label_3190f4;
        case 0x3190f8u: goto label_3190f8;
        case 0x3190fcu: goto label_3190fc;
        case 0x319100u: goto label_319100;
        case 0x319104u: goto label_319104;
        case 0x319108u: goto label_319108;
        case 0x31910cu: goto label_31910c;
        case 0x319110u: goto label_319110;
        case 0x319114u: goto label_319114;
        case 0x319118u: goto label_319118;
        case 0x31911cu: goto label_31911c;
        case 0x319120u: goto label_319120;
        case 0x319124u: goto label_319124;
        case 0x319128u: goto label_319128;
        case 0x31912cu: goto label_31912c;
        case 0x319130u: goto label_319130;
        case 0x319134u: goto label_319134;
        case 0x319138u: goto label_319138;
        case 0x31913cu: goto label_31913c;
        case 0x319140u: goto label_319140;
        case 0x319144u: goto label_319144;
        case 0x319148u: goto label_319148;
        case 0x31914cu: goto label_31914c;
        case 0x319150u: goto label_319150;
        case 0x319154u: goto label_319154;
        case 0x319158u: goto label_319158;
        case 0x31915cu: goto label_31915c;
        case 0x319160u: goto label_319160;
        case 0x319164u: goto label_319164;
        case 0x319168u: goto label_319168;
        case 0x31916cu: goto label_31916c;
        case 0x319170u: goto label_319170;
        case 0x319174u: goto label_319174;
        case 0x319178u: goto label_319178;
        case 0x31917cu: goto label_31917c;
        case 0x319180u: goto label_319180;
        case 0x319184u: goto label_319184;
        case 0x319188u: goto label_319188;
        case 0x31918cu: goto label_31918c;
        case 0x319190u: goto label_319190;
        case 0x319194u: goto label_319194;
        case 0x319198u: goto label_319198;
        case 0x31919cu: goto label_31919c;
        case 0x3191a0u: goto label_3191a0;
        case 0x3191a4u: goto label_3191a4;
        case 0x3191a8u: goto label_3191a8;
        case 0x3191acu: goto label_3191ac;
        case 0x3191b0u: goto label_3191b0;
        case 0x3191b4u: goto label_3191b4;
        case 0x3191b8u: goto label_3191b8;
        case 0x3191bcu: goto label_3191bc;
        case 0x3191c0u: goto label_3191c0;
        case 0x3191c4u: goto label_3191c4;
        case 0x3191c8u: goto label_3191c8;
        case 0x3191ccu: goto label_3191cc;
        case 0x3191d0u: goto label_3191d0;
        case 0x3191d4u: goto label_3191d4;
        case 0x3191d8u: goto label_3191d8;
        case 0x3191dcu: goto label_3191dc;
        case 0x3191e0u: goto label_3191e0;
        case 0x3191e4u: goto label_3191e4;
        case 0x3191e8u: goto label_3191e8;
        case 0x3191ecu: goto label_3191ec;
        case 0x3191f0u: goto label_3191f0;
        case 0x3191f4u: goto label_3191f4;
        case 0x3191f8u: goto label_3191f8;
        case 0x3191fcu: goto label_3191fc;
        case 0x319200u: goto label_319200;
        case 0x319204u: goto label_319204;
        case 0x319208u: goto label_319208;
        case 0x31920cu: goto label_31920c;
        case 0x319210u: goto label_319210;
        case 0x319214u: goto label_319214;
        case 0x319218u: goto label_319218;
        case 0x31921cu: goto label_31921c;
        case 0x319220u: goto label_319220;
        case 0x319224u: goto label_319224;
        case 0x319228u: goto label_319228;
        case 0x31922cu: goto label_31922c;
        case 0x319230u: goto label_319230;
        case 0x319234u: goto label_319234;
        case 0x319238u: goto label_319238;
        case 0x31923cu: goto label_31923c;
        case 0x319240u: goto label_319240;
        case 0x319244u: goto label_319244;
        case 0x319248u: goto label_319248;
        case 0x31924cu: goto label_31924c;
        case 0x319250u: goto label_319250;
        case 0x319254u: goto label_319254;
        case 0x319258u: goto label_319258;
        case 0x31925cu: goto label_31925c;
        case 0x319260u: goto label_319260;
        case 0x319264u: goto label_319264;
        case 0x319268u: goto label_319268;
        case 0x31926cu: goto label_31926c;
        case 0x319270u: goto label_319270;
        case 0x319274u: goto label_319274;
        case 0x319278u: goto label_319278;
        case 0x31927cu: goto label_31927c;
        case 0x319280u: goto label_319280;
        case 0x319284u: goto label_319284;
        case 0x319288u: goto label_319288;
        case 0x31928cu: goto label_31928c;
        case 0x319290u: goto label_319290;
        case 0x319294u: goto label_319294;
        case 0x319298u: goto label_319298;
        case 0x31929cu: goto label_31929c;
        case 0x3192a0u: goto label_3192a0;
        case 0x3192a4u: goto label_3192a4;
        case 0x3192a8u: goto label_3192a8;
        case 0x3192acu: goto label_3192ac;
        case 0x3192b0u: goto label_3192b0;
        case 0x3192b4u: goto label_3192b4;
        case 0x3192b8u: goto label_3192b8;
        case 0x3192bcu: goto label_3192bc;
        case 0x3192c0u: goto label_3192c0;
        case 0x3192c4u: goto label_3192c4;
        case 0x3192c8u: goto label_3192c8;
        case 0x3192ccu: goto label_3192cc;
        case 0x3192d0u: goto label_3192d0;
        case 0x3192d4u: goto label_3192d4;
        case 0x3192d8u: goto label_3192d8;
        case 0x3192dcu: goto label_3192dc;
        case 0x3192e0u: goto label_3192e0;
        case 0x3192e4u: goto label_3192e4;
        case 0x3192e8u: goto label_3192e8;
        case 0x3192ecu: goto label_3192ec;
        case 0x3192f0u: goto label_3192f0;
        case 0x3192f4u: goto label_3192f4;
        case 0x3192f8u: goto label_3192f8;
        case 0x3192fcu: goto label_3192fc;
        case 0x319300u: goto label_319300;
        case 0x319304u: goto label_319304;
        case 0x319308u: goto label_319308;
        case 0x31930cu: goto label_31930c;
        case 0x319310u: goto label_319310;
        case 0x319314u: goto label_319314;
        case 0x319318u: goto label_319318;
        case 0x31931cu: goto label_31931c;
        case 0x319320u: goto label_319320;
        case 0x319324u: goto label_319324;
        case 0x319328u: goto label_319328;
        case 0x31932cu: goto label_31932c;
        case 0x319330u: goto label_319330;
        case 0x319334u: goto label_319334;
        case 0x319338u: goto label_319338;
        case 0x31933cu: goto label_31933c;
        case 0x319340u: goto label_319340;
        case 0x319344u: goto label_319344;
        case 0x319348u: goto label_319348;
        case 0x31934cu: goto label_31934c;
        case 0x319350u: goto label_319350;
        case 0x319354u: goto label_319354;
        case 0x319358u: goto label_319358;
        case 0x31935cu: goto label_31935c;
        case 0x319360u: goto label_319360;
        case 0x319364u: goto label_319364;
        case 0x319368u: goto label_319368;
        case 0x31936cu: goto label_31936c;
        case 0x319370u: goto label_319370;
        case 0x319374u: goto label_319374;
        case 0x319378u: goto label_319378;
        case 0x31937cu: goto label_31937c;
        case 0x319380u: goto label_319380;
        case 0x319384u: goto label_319384;
        case 0x319388u: goto label_319388;
        case 0x31938cu: goto label_31938c;
        case 0x319390u: goto label_319390;
        case 0x319394u: goto label_319394;
        default: break;
    }

    ctx->pc = 0x318c58u;

label_318c58:
    // 0x318c58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x318c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_318c5c:
    // 0x318c5c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x318c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_318c60:
    // 0x318c60: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x318c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_318c64:
    // 0x318c64: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x318c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_318c68:
    // 0x318c68: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x318c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_318c6c:
    // 0x318c6c: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x318c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_318c70:
    // 0x318c70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x318c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_318c74:
    // 0x318c74: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x318c74u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_318c78:
    // 0x318c78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x318c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_318c7c:
    // 0x318c7c: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x318c7cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_318c80:
    // 0x318c80: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x318c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_318c84:
    // 0x318c84: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x318c84u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_318c88:
    // 0x318c88: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x318c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_318c8c:
    // 0x318c8c: 0x26317560  addiu       $s1, $s1, 0x7560
    ctx->pc = 0x318c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 30048));
label_318c90:
    // 0x318c90: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x318c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_318c94:
    // 0x318c94: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x318c94u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_318c98:
    // 0x318c98: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x318c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_318c9c:
    // 0x318c9c: 0x3c1e0097  lui         $fp, 0x97
    ctx->pc = 0x318c9cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)151 << 16));
label_318ca0:
    // 0x318ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x318ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_318ca4:
    // 0x318ca4: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x318ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_318ca8:
    // 0x318ca8: 0x40f809  jalr        $v0
label_318cac:
    if (ctx->pc == 0x318CACu) {
        ctx->pc = 0x318CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CA8u;
        // 0x318cac: 0x3c160097  lui         $s6, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318CB0u;
        goto label_318cb0;
    }
    ctx->pc = 0x318CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318CB0u);
        ctx->pc = 0x318CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CA8u;
        // 0x318cac: 0x3c160097  lui         $s6, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318CA8u, 0x318CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318CB0u;
label_318cb0:
    // 0x318cb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318cb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318cb4:
    // 0x318cb4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x318cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_318cb8:
    // 0x318cb8: 0xc0ca318  jal         func_328C60
label_318cbc:
    if (ctx->pc == 0x318CBCu) {
        ctx->pc = 0x318CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CB8u;
        // 0x318cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318CC0u;
        goto label_318cc0;
    }
    ctx->pc = 0x318CB8u;
    SET_GPR_U32(ctx, 31, 0x318CC0u);
    ctx->pc = 0x318CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318CB8u;
    // 0x318cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318CB8u, 0x318CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318CC0u;
label_318cc0:
    // 0x318cc0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_318cc4:
    // 0x318cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318cc8:
    // 0x318cc8: 0x244274d8  addiu       $v0, $v0, 0x74D8
    ctx->pc = 0x318cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29912));
label_318ccc:
    // 0x318ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x318cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_318cd0:
    // 0x318cd0: 0xc0ca3b0  jal         func_328EC0
label_318cd4:
    if (ctx->pc == 0x318CD4u) {
        ctx->pc = 0x318CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CD0u;
        // 0x318cd4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318CD8u;
        goto label_318cd8;
    }
    ctx->pc = 0x318CD0u;
    SET_GPR_U32(ctx, 31, 0x318CD8u);
    ctx->pc = 0x318CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318CD0u;
    // 0x318cd4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EC0u, 0x318CD0u, 0x318CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318CD8u;
label_318cd8:
    // 0x318cd8: 0x24050fff  addiu       $a1, $zero, 0xFFF
    ctx->pc = 0x318cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_318cdc:
    // 0x318cdc: 0xc0ca398  jal         func_328E60
label_318ce0:
    if (ctx->pc == 0x318CE0u) {
        ctx->pc = 0x318CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CDCu;
        // 0x318ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318CE4u;
        goto label_318ce4;
    }
    ctx->pc = 0x318CDCu;
    SET_GPR_U32(ctx, 31, 0x318CE4u);
    ctx->pc = 0x318CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318CDCu;
    // 0x318ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x318CDCu, 0x318CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318CE4u;
label_318ce4:
    // 0x318ce4: 0xae5043dc  sw          $s0, 0x43DC($s2)
    ctx->pc = 0x318ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 17372), GPR_U32(ctx, 16));
label_318ce8:
    // 0x318ce8: 0x240403c0  addiu       $a0, $zero, 0x3C0
    ctx->pc = 0x318ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
label_318cec:
    // 0x318cec: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x318cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_318cf0:
    // 0x318cf0: 0x40f809  jalr        $v0
label_318cf4:
    if (ctx->pc == 0x318CF4u) {
        ctx->pc = 0x318CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CF0u;
        // 0x318cf4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318CF8u;
        goto label_318cf8;
    }
    ctx->pc = 0x318CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318CF8u);
        ctx->pc = 0x318CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CF0u;
        // 0x318cf4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318CF0u, 0x318CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318CF8u;
label_318cf8:
    // 0x318cf8: 0xc0c4964  jal         func_312590
label_318cfc:
    if (ctx->pc == 0x318CFCu) {
        ctx->pc = 0x318CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318CF8u;
        // 0x318cfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D00u;
        goto label_318d00;
    }
    ctx->pc = 0x318CF8u;
    SET_GPR_U32(ctx, 31, 0x318D00u);
    ctx->pc = 0x318CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318CF8u;
    // 0x318cfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312590u, 0x318CF8u, 0x318D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D00u;
label_318d00:
    // 0x318d00: 0x8fc33058  lw          $v1, 0x3058($fp)
    ctx->pc = 0x318d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_318d04:
    // 0x318d04: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x318d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_318d08:
    // 0x318d08: 0x60f809  jalr        $v1
label_318d0c:
    if (ctx->pc == 0x318D0Cu) {
        ctx->pc = 0x318D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D08u;
        // 0x318d0c: 0xae6243ec  sw          $v0, 0x43EC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 17388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D10u;
        goto label_318d10;
    }
    ctx->pc = 0x318D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318D10u);
        ctx->pc = 0x318D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D08u;
        // 0x318d0c: 0xae6243ec  sw          $v0, 0x43EC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 17388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318D08u, 0x318D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318D10u;
label_318d10:
    // 0x318d10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318d14:
    // 0x318d14: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x318d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_318d18:
    // 0x318d18: 0xc0ca318  jal         func_328C60
label_318d1c:
    if (ctx->pc == 0x318D1Cu) {
        ctx->pc = 0x318D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D18u;
        // 0x318d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D20u;
        goto label_318d20;
    }
    ctx->pc = 0x318D18u;
    SET_GPR_U32(ctx, 31, 0x318D20u);
    ctx->pc = 0x318D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D18u;
    // 0x318d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318D18u, 0x318D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D20u;
label_318d20:
    // 0x318d20: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318d24:
    // 0x318d24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318d28:
    // 0x318d28: 0x24637450  addiu       $v1, $v1, 0x7450
    ctx->pc = 0x318d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29776));
label_318d2c:
    // 0x318d2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x318d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_318d30:
    // 0x318d30: 0xc0ca3c4  jal         func_328F10
label_318d34:
    if (ctx->pc == 0x318D34u) {
        ctx->pc = 0x318D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D30u;
        // 0x318d34: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D38u;
        goto label_318d38;
    }
    ctx->pc = 0x318D30u;
    SET_GPR_U32(ctx, 31, 0x318D38u);
    ctx->pc = 0x318D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D30u;
    // 0x318d34: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x318D30u, 0x318D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D38u;
label_318d38:
    // 0x318d38: 0x24050fff  addiu       $a1, $zero, 0xFFF
    ctx->pc = 0x318d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_318d3c:
    // 0x318d3c: 0xc0ca398  jal         func_328E60
label_318d40:
    if (ctx->pc == 0x318D40u) {
        ctx->pc = 0x318D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D3Cu;
        // 0x318d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D44u;
        goto label_318d44;
    }
    ctx->pc = 0x318D3Cu;
    SET_GPR_U32(ctx, 31, 0x318D44u);
    ctx->pc = 0x318D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D3Cu;
    // 0x318d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x318D3Cu, 0x318D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D44u;
label_318d44:
    // 0x318d44: 0xae9043f0  sw          $s0, 0x43F0($s4)
    ctx->pc = 0x318d44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 17392), GPR_U32(ctx, 16));
label_318d48:
    // 0x318d48: 0xc0b614a  jal         func_2D8528
label_318d4c:
    if (ctx->pc == 0x318D4Cu) {
        ctx->pc = 0x318D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D48u;
        // 0x318d4c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D50u;
        goto label_318d50;
    }
    ctx->pc = 0x318D48u;
    SET_GPR_U32(ctx, 31, 0x318D50u);
    ctx->pc = 0x318D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D48u;
    // 0x318d4c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318D48u, 0x318D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D50u;
label_318d50:
    // 0x318d50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318d54:
    // 0x318d54: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x318d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_318d58:
    // 0x318d58: 0xc0ca318  jal         func_328C60
label_318d5c:
    if (ctx->pc == 0x318D5Cu) {
        ctx->pc = 0x318D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D58u;
        // 0x318d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D60u;
        goto label_318d60;
    }
    ctx->pc = 0x318D58u;
    SET_GPR_U32(ctx, 31, 0x318D60u);
    ctx->pc = 0x318D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D58u;
    // 0x318d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318D58u, 0x318D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D60u;
label_318d60:
    // 0x318d60: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x318d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_318d64:
    // 0x318d64: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318d68:
    // 0x318d68: 0xc0c447a  jal         func_3111E8
label_318d6c:
    if (ctx->pc == 0x318D6Cu) {
        ctx->pc = 0x318D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D68u;
        // 0x318d6c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D70u;
        goto label_318d70;
    }
    ctx->pc = 0x318D68u;
    SET_GPR_U32(ctx, 31, 0x318D70u);
    ctx->pc = 0x318D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D68u;
    // 0x318d6c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318D68u, 0x318D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D70u;
label_318d70:
    // 0x318d70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318d74:
    // 0x318d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318d78:
    // 0x318d78: 0x246371a8  addiu       $v1, $v1, 0x71A8
    ctx->pc = 0x318d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29096));
label_318d7c:
    // 0x318d7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x318d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_318d80:
    // 0x318d80: 0xc0ca3c4  jal         func_328F10
label_318d84:
    if (ctx->pc == 0x318D84u) {
        ctx->pc = 0x318D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D80u;
        // 0x318d84: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D88u;
        goto label_318d88;
    }
    ctx->pc = 0x318D80u;
    SET_GPR_U32(ctx, 31, 0x318D88u);
    ctx->pc = 0x318D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D80u;
    // 0x318d84: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x318D80u, 0x318D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D88u;
label_318d88:
    // 0x318d88: 0x24050fff  addiu       $a1, $zero, 0xFFF
    ctx->pc = 0x318d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_318d8c:
    // 0x318d8c: 0xc0ca398  jal         func_328E60
label_318d90:
    if (ctx->pc == 0x318D90u) {
        ctx->pc = 0x318D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D8Cu;
        // 0x318d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318D94u;
        goto label_318d94;
    }
    ctx->pc = 0x318D8Cu;
    SET_GPR_U32(ctx, 31, 0x318D94u);
    ctx->pc = 0x318D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D8Cu;
    // 0x318d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x318D8Cu, 0x318D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318D94u;
label_318d94:
    // 0x318d94: 0xaeb043d4  sw          $s0, 0x43D4($s5)
    ctx->pc = 0x318d94u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 17364), GPR_U32(ctx, 16));
label_318d98:
    // 0x318d98: 0xc0b614a  jal         func_2D8528
label_318d9c:
    if (ctx->pc == 0x318D9Cu) {
        ctx->pc = 0x318D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318D98u;
        // 0x318d9c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318DA0u;
        goto label_318da0;
    }
    ctx->pc = 0x318D98u;
    SET_GPR_U32(ctx, 31, 0x318DA0u);
    ctx->pc = 0x318D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D98u;
    // 0x318d9c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318D98u, 0x318DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318DA0u;
label_318da0:
    // 0x318da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318da4:
    // 0x318da4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x318da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_318da8:
    // 0x318da8: 0xc0ca318  jal         func_328C60
label_318dac:
    if (ctx->pc == 0x318DACu) {
        ctx->pc = 0x318DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DA8u;
        // 0x318dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318DB0u;
        goto label_318db0;
    }
    ctx->pc = 0x318DA8u;
    SET_GPR_U32(ctx, 31, 0x318DB0u);
    ctx->pc = 0x318DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318DA8u;
    // 0x318dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318DA8u, 0x318DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318DB0u;
label_318db0:
    // 0x318db0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x318db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_318db4:
    // 0x318db4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318db8:
    // 0x318db8: 0xc0c447a  jal         func_3111E8
label_318dbc:
    if (ctx->pc == 0x318DBCu) {
        ctx->pc = 0x318DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DB8u;
        // 0x318dbc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318DC0u;
        goto label_318dc0;
    }
    ctx->pc = 0x318DB8u;
    SET_GPR_U32(ctx, 31, 0x318DC0u);
    ctx->pc = 0x318DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318DB8u;
    // 0x318dbc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318DB8u, 0x318DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318DC0u;
label_318dc0:
    // 0x318dc0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318dc4:
    // 0x318dc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318dc8:
    // 0x318dc8: 0x24637120  addiu       $v1, $v1, 0x7120
    ctx->pc = 0x318dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28960));
label_318dcc:
    // 0x318dcc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x318dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_318dd0:
    // 0x318dd0: 0xc0ca3c4  jal         func_328F10
label_318dd4:
    if (ctx->pc == 0x318DD4u) {
        ctx->pc = 0x318DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DD0u;
        // 0x318dd4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318DD8u;
        goto label_318dd8;
    }
    ctx->pc = 0x318DD0u;
    SET_GPR_U32(ctx, 31, 0x318DD8u);
    ctx->pc = 0x318DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318DD0u;
    // 0x318dd4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x318DD0u, 0x318DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318DD8u;
label_318dd8:
    // 0x318dd8: 0x24050fff  addiu       $a1, $zero, 0xFFF
    ctx->pc = 0x318dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_318ddc:
    // 0x318ddc: 0xc0ca398  jal         func_328E60
label_318de0:
    if (ctx->pc == 0x318DE0u) {
        ctx->pc = 0x318DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DDCu;
        // 0x318de0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318DE4u;
        goto label_318de4;
    }
    ctx->pc = 0x318DDCu;
    SET_GPR_U32(ctx, 31, 0x318DE4u);
    ctx->pc = 0x318DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318DDCu;
    // 0x318de0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x318DDCu, 0x318DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318DE4u;
label_318de4:
    // 0x318de4: 0xaed043d8  sw          $s0, 0x43D8($s6)
    ctx->pc = 0x318de4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 17368), GPR_U32(ctx, 16));
label_318de8:
    // 0x318de8: 0xc0b614a  jal         func_2D8528
label_318dec:
    if (ctx->pc == 0x318DECu) {
        ctx->pc = 0x318DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DE8u;
        // 0x318dec: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318DF0u;
        goto label_318df0;
    }
    ctx->pc = 0x318DE8u;
    SET_GPR_U32(ctx, 31, 0x318DF0u);
    ctx->pc = 0x318DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318DE8u;
    // 0x318dec: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318DE8u, 0x318DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318DF0u;
label_318df0:
    // 0x318df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318df4:
    // 0x318df4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x318df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_318df8:
    // 0x318df8: 0xc0ca318  jal         func_328C60
label_318dfc:
    if (ctx->pc == 0x318DFCu) {
        ctx->pc = 0x318DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DF8u;
        // 0x318dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E00u;
        goto label_318e00;
    }
    ctx->pc = 0x318DF8u;
    SET_GPR_U32(ctx, 31, 0x318E00u);
    ctx->pc = 0x318DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318DF8u;
    // 0x318dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318DF8u, 0x318E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E00u;
label_318e00:
    // 0x318e00: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x318e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_318e04:
    // 0x318e04: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318e08:
    // 0x318e08: 0xc0c447a  jal         func_3111E8
label_318e0c:
    if (ctx->pc == 0x318E0Cu) {
        ctx->pc = 0x318E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E08u;
        // 0x318e0c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E10u;
        goto label_318e10;
    }
    ctx->pc = 0x318E08u;
    SET_GPR_U32(ctx, 31, 0x318E10u);
    ctx->pc = 0x318E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E08u;
    // 0x318e0c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318E08u, 0x318E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E10u;
label_318e10:
    // 0x318e10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318e14:
    // 0x318e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318e18:
    // 0x318e18: 0x24637670  addiu       $v1, $v1, 0x7670
    ctx->pc = 0x318e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30320));
label_318e1c:
    // 0x318e1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x318e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_318e20:
    // 0x318e20: 0xc0ca3c4  jal         func_328F10
label_318e24:
    if (ctx->pc == 0x318E24u) {
        ctx->pc = 0x318E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E20u;
        // 0x318e24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E28u;
        goto label_318e28;
    }
    ctx->pc = 0x318E20u;
    SET_GPR_U32(ctx, 31, 0x318E28u);
    ctx->pc = 0x318E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E20u;
    // 0x318e24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x318E20u, 0x318E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E28u;
label_318e28:
    // 0x318e28: 0x24050fff  addiu       $a1, $zero, 0xFFF
    ctx->pc = 0x318e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_318e2c:
    // 0x318e2c: 0xc0ca398  jal         func_328E60
label_318e30:
    if (ctx->pc == 0x318E30u) {
        ctx->pc = 0x318E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E2Cu;
        // 0x318e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E34u;
        goto label_318e34;
    }
    ctx->pc = 0x318E2Cu;
    SET_GPR_U32(ctx, 31, 0x318E34u);
    ctx->pc = 0x318E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E2Cu;
    // 0x318e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x318E2Cu, 0x318E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E34u;
label_318e34:
    // 0x318e34: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_318e38:
    // 0x318e38: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x318e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_318e3c:
    // 0x318e3c: 0xc0b614a  jal         func_2D8528
label_318e40:
    if (ctx->pc == 0x318E40u) {
        ctx->pc = 0x318E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E3Cu;
        // 0x318e40: 0xac502c6c  sw          $s0, 0x2C6C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11372), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E44u;
        goto label_318e44;
    }
    ctx->pc = 0x318E3Cu;
    SET_GPR_U32(ctx, 31, 0x318E44u);
    ctx->pc = 0x318E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E3Cu;
    // 0x318e40: 0xac502c6c  sw          $s0, 0x2C6C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 11372), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318E3Cu, 0x318E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E44u;
label_318e44:
    // 0x318e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318e48:
    // 0x318e48: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x318e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_318e4c:
    // 0x318e4c: 0xc0ca318  jal         func_328C60
label_318e50:
    if (ctx->pc == 0x318E50u) {
        ctx->pc = 0x318E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E4Cu;
        // 0x318e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E54u;
        goto label_318e54;
    }
    ctx->pc = 0x318E4Cu;
    SET_GPR_U32(ctx, 31, 0x318E54u);
    ctx->pc = 0x318E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E4Cu;
    // 0x318e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318E4Cu, 0x318E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E54u;
label_318e54:
    // 0x318e54: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x318e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_318e58:
    // 0x318e58: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318e5c:
    // 0x318e5c: 0xc0c447a  jal         func_3111E8
label_318e60:
    if (ctx->pc == 0x318E60u) {
        ctx->pc = 0x318E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E5Cu;
        // 0x318e60: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E64u;
        goto label_318e64;
    }
    ctx->pc = 0x318E5Cu;
    SET_GPR_U32(ctx, 31, 0x318E64u);
    ctx->pc = 0x318E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E5Cu;
    // 0x318e60: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318E5Cu, 0x318E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E64u;
label_318e64:
    // 0x318e64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318e68:
    // 0x318e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318e6c:
    // 0x318e6c: 0x246373c8  addiu       $v1, $v1, 0x73C8
    ctx->pc = 0x318e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29640));
label_318e70:
    // 0x318e70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x318e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_318e74:
    // 0x318e74: 0xc0ca3c4  jal         func_328F10
label_318e78:
    if (ctx->pc == 0x318E78u) {
        ctx->pc = 0x318E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E74u;
        // 0x318e78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E7Cu;
        goto label_318e7c;
    }
    ctx->pc = 0x318E74u;
    SET_GPR_U32(ctx, 31, 0x318E7Cu);
    ctx->pc = 0x318E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E74u;
    // 0x318e78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x318E74u, 0x318E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E7Cu;
label_318e7c:
    // 0x318e7c: 0x24050fff  addiu       $a1, $zero, 0xFFF
    ctx->pc = 0x318e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_318e80:
    // 0x318e80: 0xc0ca398  jal         func_328E60
label_318e84:
    if (ctx->pc == 0x318E84u) {
        ctx->pc = 0x318E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E80u;
        // 0x318e84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E88u;
        goto label_318e88;
    }
    ctx->pc = 0x318E80u;
    SET_GPR_U32(ctx, 31, 0x318E88u);
    ctx->pc = 0x318E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E80u;
    // 0x318e84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x318E80u, 0x318E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E88u;
label_318e88:
    // 0x318e88: 0xae502c68  sw          $s0, 0x2C68($s2)
    ctx->pc = 0x318e88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11368), GPR_U32(ctx, 16));
label_318e8c:
    // 0x318e8c: 0xc0b614a  jal         func_2D8528
label_318e90:
    if (ctx->pc == 0x318E90u) {
        ctx->pc = 0x318E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E8Cu;
        // 0x318e90: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318E94u;
        goto label_318e94;
    }
    ctx->pc = 0x318E8Cu;
    SET_GPR_U32(ctx, 31, 0x318E94u);
    ctx->pc = 0x318E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E8Cu;
    // 0x318e90: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318E8Cu, 0x318E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318E94u;
label_318e94:
    // 0x318e94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318e98:
    // 0x318e98: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x318e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_318e9c:
    // 0x318e9c: 0xc0ca318  jal         func_328C60
label_318ea0:
    if (ctx->pc == 0x318EA0u) {
        ctx->pc = 0x318EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E9Cu;
        // 0x318ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318EA4u;
        goto label_318ea4;
    }
    ctx->pc = 0x318E9Cu;
    SET_GPR_U32(ctx, 31, 0x318EA4u);
    ctx->pc = 0x318EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318E9Cu;
    // 0x318ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318E9Cu, 0x318EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318EA4u;
label_318ea4:
    // 0x318ea4: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x318ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_318ea8:
    // 0x318ea8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318eac:
    // 0x318eac: 0xc0c447a  jal         func_3111E8
label_318eb0:
    if (ctx->pc == 0x318EB0u) {
        ctx->pc = 0x318EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318EACu;
        // 0x318eb0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318EB4u;
        goto label_318eb4;
    }
    ctx->pc = 0x318EACu;
    SET_GPR_U32(ctx, 31, 0x318EB4u);
    ctx->pc = 0x318EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318EACu;
    // 0x318eb0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318EACu, 0x318EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318EB4u;
label_318eb4:
    // 0x318eb4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318eb8:
    // 0x318eb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318ebc:
    // 0x318ebc: 0x24636f88  addiu       $v1, $v1, 0x6F88
    ctx->pc = 0x318ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28552));
label_318ec0:
    // 0x318ec0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x318ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_318ec4:
    // 0x318ec4: 0xc0ca3c4  jal         func_328F10
label_318ec8:
    if (ctx->pc == 0x318EC8u) {
        ctx->pc = 0x318EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318EC4u;
        // 0x318ec8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318ECCu;
        goto label_318ecc;
    }
    ctx->pc = 0x318EC4u;
    SET_GPR_U32(ctx, 31, 0x318ECCu);
    ctx->pc = 0x318EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318EC4u;
    // 0x318ec8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x318EC4u, 0x318ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318ECCu;
label_318ecc:
    // 0x318ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318ed0:
    // 0x318ed0: 0xc0ca398  jal         func_328E60
label_318ed4:
    if (ctx->pc == 0x318ED4u) {
        ctx->pc = 0x318ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318ED0u;
        // 0x318ed4: 0x24050fff  addiu       $a1, $zero, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318ED8u;
        goto label_318ed8;
    }
    ctx->pc = 0x318ED0u;
    SET_GPR_U32(ctx, 31, 0x318ED8u);
    ctx->pc = 0x318ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318ED0u;
    // 0x318ed4: 0x24050fff  addiu       $a1, $zero, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x318ED0u, 0x318ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318ED8u;
label_318ed8:
    // 0x318ed8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x318ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_318edc:
    // 0x318edc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x318edcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318ee0:
    // 0x318ee0: 0xac7043e8  sw          $s0, 0x43E8($v1)
    ctx->pc = 0x318ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17384), GPR_U32(ctx, 16));
label_318ee4:
    // 0x318ee4: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x318ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_318ee8:
    // 0x318ee8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_318eec:
    if (ctx->pc == 0x318EECu) {
        ctx->pc = 0x318EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318EE8u;
        // 0x318eec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318EF0u;
        goto label_318ef0;
    }
    ctx->pc = 0x318EE8u;
    {
        const bool branch_taken_0x318ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x318EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318EE8u;
        // 0x318eec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318ee8) {
            ctx->pc = 0x318F70u;
            goto label_318f70;
        }
    }
    ctx->pc = 0x318EF0u;
label_318ef0:
    // 0x318ef0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x318ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_318ef4:
    // 0x318ef4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x318ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_318ef8:
    // 0x318ef8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x318ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_318efc:
    // 0x318efc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x318efcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_318f00:
    // 0x318f00: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x318f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_318f04:
    // 0x318f04: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x318f04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_318f08:
    // 0x318f08: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_318f0c:
    // 0x318f0c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x318f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_318f10:
    // 0x318f10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x318f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_318f14:
    // 0x318f14: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x318f14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_318f18:
    // 0x318f18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_318f1c:
    if (ctx->pc == 0x318F1Cu) {
        ctx->pc = 0x318F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F18u;
        // 0x318f1c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F20u;
        goto label_318f20;
    }
    ctx->pc = 0x318F18u;
    {
        const bool branch_taken_0x318f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x318f18) {
            ctx->pc = 0x318F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318F18u;
            // 0x318f1c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318F34u;
            goto label_318f34;
        }
    }
    ctx->pc = 0x318F20u;
label_318f20:
    // 0x318f20: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x318f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_318f24:
    // 0x318f24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x318f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_318f28:
    // 0x318f28: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x318f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_318f2c:
    // 0x318f2c: 0x10000006  b           . + 4 + (0x6 << 2)
label_318f30:
    if (ctx->pc == 0x318F30u) {
        ctx->pc = 0x318F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F2Cu;
        // 0x318f30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F34u;
        goto label_318f34;
    }
    ctx->pc = 0x318F2Cu;
    {
        const bool branch_taken_0x318f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F2Cu;
        // 0x318f30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318f2c) {
            ctx->pc = 0x318F48u;
            goto label_318f48;
        }
    }
    ctx->pc = 0x318F34u;
label_318f34:
    // 0x318f34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x318f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_318f38:
    // 0x318f38: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x318f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_318f3c:
    // 0x318f3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x318f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_318f40:
    // 0x318f40: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x318f40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_318f44:
    // 0x318f44: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x318f44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_318f48:
    // 0x318f48: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x318f48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318f4c:
    // 0x318f4c: 0xc0c9d22  jal         func_327488
label_318f50:
    if (ctx->pc == 0x318F50u) {
        ctx->pc = 0x318F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F4Cu;
        // 0x318f50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F54u;
        goto label_318f54;
    }
    ctx->pc = 0x318F4Cu;
    SET_GPR_U32(ctx, 31, 0x318F54u);
    ctx->pc = 0x318F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318F4Cu;
    // 0x318f50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x318F4Cu, 0x318F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318F54u;
label_318f54:
    // 0x318f54: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_318f58:
    if (ctx->pc == 0x318F58u) {
        ctx->pc = 0x318F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F54u;
        // 0x318f58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F5Cu;
        goto label_318f5c;
    }
    ctx->pc = 0x318F54u;
    {
        const bool branch_taken_0x318f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x318f54) {
            ctx->pc = 0x318F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318F54u;
            // 0x318f58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318F88u;
            goto label_318f88;
        }
    }
    ctx->pc = 0x318F5Cu;
label_318f5c:
    // 0x318f5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x318f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_318f60:
    // 0x318f60: 0xc0c7c90  jal         func_31F240
label_318f64:
    if (ctx->pc == 0x318F64u) {
        ctx->pc = 0x318F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F60u;
        // 0x318f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F68u;
        goto label_318f68;
    }
    ctx->pc = 0x318F60u;
    SET_GPR_U32(ctx, 31, 0x318F68u);
    ctx->pc = 0x318F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318F60u;
    // 0x318f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x318F60u, 0x318F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318F68u;
label_318f68:
    // 0x318f68: 0x10000007  b           . + 4 + (0x7 << 2)
label_318f6c:
    if (ctx->pc == 0x318F6Cu) {
        ctx->pc = 0x318F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F68u;
        // 0x318f6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F70u;
        goto label_318f70;
    }
    ctx->pc = 0x318F68u;
    {
        const bool branch_taken_0x318f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F68u;
        // 0x318f6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318f68) {
            ctx->pc = 0x318F88u;
            goto label_318f88;
        }
    }
    ctx->pc = 0x318F70u;
label_318f70:
    // 0x318f70: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x318f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_318f74:
    // 0x318f74: 0x40f809  jalr        $v0
label_318f78:
    if (ctx->pc == 0x318F78u) {
        ctx->pc = 0x318F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F74u;
        // 0x318f78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F7Cu;
        goto label_318f7c;
    }
    ctx->pc = 0x318F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318F7Cu);
        ctx->pc = 0x318F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F74u;
        // 0x318f78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318F74u, 0x318F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318F7Cu;
label_318f7c:
    // 0x318f7c: 0xc0c4dba  jal         func_3136E8
label_318f80:
    if (ctx->pc == 0x318F80u) {
        ctx->pc = 0x318F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F7Cu;
        // 0x318f80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318F84u;
        goto label_318f84;
    }
    ctx->pc = 0x318F7Cu;
    SET_GPR_U32(ctx, 31, 0x318F84u);
    ctx->pc = 0x318F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318F7Cu;
    // 0x318f80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x318F7Cu, 0x318F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318F84u;
label_318f84:
    // 0x318f84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x318f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318f88:
    // 0x318f88: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x318f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_318f8c:
    // 0x318f8c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x318f8cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_318f90:
    // 0x318f90: 0x3673c03f  ori         $s3, $s3, 0xC03F
    ctx->pc = 0x318f90u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)49215);
label_318f94:
    // 0x318f94: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x318f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_318f98:
    // 0x318f98: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x318f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_318f9c:
    // 0x318f9c: 0xac6543fc  sw          $a1, 0x43FC($v1)
    ctx->pc = 0x318f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17404), GPR_U32(ctx, 5));
label_318fa0:
    // 0x318fa0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x318fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318fa4:
    // 0x318fa4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x318fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318fa8:
    // 0x318fa8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x318fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_318fac:
    // 0x318fac: 0x3c14f000  lui         $s4, 0xF000
    ctx->pc = 0x318facu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61440 << 16));
label_318fb0:
    // 0x318fb0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_318fb4:
    // 0x318fb4: 0x241efeff  addiu       $fp, $zero, -0x101
    ctx->pc = 0x318fb4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_318fb8:
    // 0x318fb8: 0x24557560  addiu       $s5, $v0, 0x7560
    ctx->pc = 0x318fb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
label_318fbc:
    // 0x318fbc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x318fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_318fc0:
    // 0x318fc0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x318fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_318fc4:
    // 0x318fc4: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x318fc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
label_318fc8:
    // 0x318fc8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x318fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_318fcc:
    // 0x318fcc: 0x40f809  jalr        $v0
label_318fd0:
    if (ctx->pc == 0x318FD0u) {
        ctx->pc = 0x318FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318FCCu;
        // 0x318fd0: 0x3c160064  lui         $s6, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)100 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318FD4u;
        goto label_318fd4;
    }
    ctx->pc = 0x318FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318FD4u);
        ctx->pc = 0x318FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318FCCu;
        // 0x318fd0: 0x3c160064  lui         $s6, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)100 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318FCCu, 0x318FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318FD4u;
label_318fd4:
    // 0x318fd4: 0x3c170097  lui         $s7, 0x97
    ctx->pc = 0x318fd4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)151 << 16));
label_318fd8:
    // 0x318fd8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x318fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_318fdc:
    // 0x318fdc: 0xc0c5e70  jal         func_3179C0
label_318fe0:
    if (ctx->pc == 0x318FE0u) {
        ctx->pc = 0x318FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318FDCu;
        // 0x318fe0: 0xac4043f4  sw          $zero, 0x43F4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318FE4u;
        goto label_318fe4;
    }
    ctx->pc = 0x318FDCu;
    SET_GPR_U32(ctx, 31, 0x318FE4u);
    ctx->pc = 0x318FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318FDCu;
    // 0x318fe0: 0xac4043f4  sw          $zero, 0x43F4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 17396), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3179C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3179C0u, 0x318FDCu, 0x318FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318FE4u;
label_318fe4:
    // 0x318fe4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x318fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_318fe8:
    // 0x318fe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x318fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_318fec:
    // 0x318fec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x318fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_318ff0:
    // 0x318ff0: 0x24624398  addiu       $v0, $v1, 0x4398
    ctx->pc = 0x318ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 17304));
label_318ff4:
    // 0x318ff4: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x318ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_318ff8:
    // 0x318ff8: 0xe4604398  swc1        $f0, 0x4398($v1)
    ctx->pc = 0x318ff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 17304), bits); }
label_318ffc:
    // 0x318ffc: 0x24c54380  addiu       $a1, $a2, 0x4380
    ctx->pc = 0x318ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 17280));
label_319000:
    // 0x319000: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x319000u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_319004:
    // 0x319004: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x319004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_319008:
    // 0x319008: 0xe4c04380  swc1        $f0, 0x4380($a2)
    ctx->pc = 0x319008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 17280), bits); }
label_31900c:
    // 0x31900c: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x31900cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_319010:
    // 0x319010: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x319010u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
label_319014:
    // 0x319014: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x319014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_319018:
    // 0x319018: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x319018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_31901c:
    // 0x31901c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x31901cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_319020:
    // 0x319020: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x319020u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_319024:
    // 0x319024: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x319024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_319028:
    // 0x319028: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x319028u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_31902c:
    // 0x31902c: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x31902cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
label_319030:
    // 0x319030: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x319030u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
label_319034:
    // 0x319034: 0xc0b614a  jal         func_2D8528
label_319038:
    if (ctx->pc == 0x319038u) {
        ctx->pc = 0x319038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319034u;
        // 0x319038: 0xaca00010  sw          $zero, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31903Cu;
        goto label_31903c;
    }
    ctx->pc = 0x319034u;
    SET_GPR_U32(ctx, 31, 0x31903Cu);
    ctx->pc = 0x319038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319034u;
    // 0x319038: 0xaca00010  sw          $zero, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x319034u, 0x31903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31903Cu;
label_31903c:
    // 0x31903c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31903cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319040:
    // 0x319040: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x319040u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_319044:
    // 0x319044: 0x26319df8  addiu       $s1, $s1, -0x6208
    ctx->pc = 0x319044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942200));
label_319048:
    // 0x319048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x319048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31904c:
    // 0x31904c: 0xc0ca318  jal         func_328C60
label_319050:
    if (ctx->pc == 0x319050u) {
        ctx->pc = 0x319050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31904Cu;
        // 0x319050: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319054u;
        goto label_319054;
    }
    ctx->pc = 0x31904Cu;
    SET_GPR_U32(ctx, 31, 0x319054u);
    ctx->pc = 0x319050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31904Cu;
    // 0x319050: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31904Cu, 0x319054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319054u;
label_319054:
    // 0x319054: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x319054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_319058:
    // 0x319058: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x319058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31905c:
    // 0x31905c: 0xc0c447a  jal         func_3111E8
label_319060:
    if (ctx->pc == 0x319060u) {
        ctx->pc = 0x319060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31905Cu;
        // 0x319060: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319064u;
        goto label_319064;
    }
    ctx->pc = 0x31905Cu;
    SET_GPR_U32(ctx, 31, 0x319064u);
    ctx->pc = 0x319060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31905Cu;
    // 0x319060: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31905Cu, 0x319064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319064u;
label_319064:
    // 0x319064: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x319064u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_319068:
    // 0x319068: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x319068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31906c:
    // 0x31906c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31906cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319070:
    // 0x319070: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x319070u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_319074:
    // 0x319074: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x319074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_319078:
    // 0x319078: 0x26526cb0  addiu       $s2, $s2, 0x6CB0
    ctx->pc = 0x319078u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 27824));
label_31907c:
    // 0x31907c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x31907cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_319080:
    // 0x319080: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x319080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_319084:
    // 0x319084: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x319084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
label_319088:
    // 0x319088: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x319088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_31908c:
    // 0x31908c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31908cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_319090:
    // 0x319090: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x319090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_319094:
    // 0x319094: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x319094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_319098:
    // 0x319098: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x319098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_31909c:
    // 0x31909c: 0xaef043b8  sw          $s0, 0x43B8($s7)
    ctx->pc = 0x31909cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 17336), GPR_U32(ctx, 16));
label_3190a0:
    // 0x3190a0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3190a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_3190a4:
    // 0x3190a4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3190a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3190a8:
    // 0x3190a8: 0xc0b614a  jal         func_2D8528
label_3190ac:
    if (ctx->pc == 0x3190ACu) {
        ctx->pc = 0x3190ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3190A8u;
        // 0x3190ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3190B0u;
        goto label_3190b0;
    }
    ctx->pc = 0x3190A8u;
    SET_GPR_U32(ctx, 31, 0x3190B0u);
    ctx->pc = 0x3190ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3190A8u;
    // 0x3190ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3190A8u, 0x3190B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3190B0u;
label_3190b0:
    // 0x3190b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3190b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3190b4:
    // 0x3190b4: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x3190b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_3190b8:
    // 0x3190b8: 0x2631a1e0  addiu       $s1, $s1, -0x5E20
    ctx->pc = 0x3190b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943200));
label_3190bc:
    // 0x3190bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3190bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3190c0:
    // 0x3190c0: 0xc0ca318  jal         func_328C60
label_3190c4:
    if (ctx->pc == 0x3190C4u) {
        ctx->pc = 0x3190C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3190C0u;
        // 0x3190c4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3190C8u;
        goto label_3190c8;
    }
    ctx->pc = 0x3190C0u;
    SET_GPR_U32(ctx, 31, 0x3190C8u);
    ctx->pc = 0x3190C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3190C0u;
    // 0x3190c4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3190C0u, 0x3190C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3190C8u;
label_3190c8:
    // 0x3190c8: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x3190c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_3190cc:
    // 0x3190cc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3190ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3190d0:
    // 0x3190d0: 0xc0c447a  jal         func_3111E8
label_3190d4:
    if (ctx->pc == 0x3190D4u) {
        ctx->pc = 0x3190D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3190D0u;
        // 0x3190d4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3190D8u;
        goto label_3190d8;
    }
    ctx->pc = 0x3190D0u;
    SET_GPR_U32(ctx, 31, 0x3190D8u);
    ctx->pc = 0x3190D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3190D0u;
    // 0x3190d4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3190D0u, 0x3190D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3190D8u;
label_3190d8:
    // 0x3190d8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3190d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3190dc:
    // 0x3190dc: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x3190dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3190e0:
    // 0x3190e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3190e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3190e4:
    // 0x3190e4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3190e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3190e8:
    // 0x3190e8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3190e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3190ec:
    // 0x3190ec: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x3190ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_3190f0:
    // 0x3190f0: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3190f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3190f4:
    // 0x3190f4: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x3190f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
label_3190f8:
    // 0x3190f8: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x3190f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_3190fc:
    // 0x3190fc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x3190fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_319100:
    // 0x319100: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x319100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_319104:
    // 0x319104: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x319104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_319108:
    // 0x319108: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x319108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_31910c:
    // 0x31910c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31910cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319110:
    // 0x319110: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x319110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_319114:
    // 0x319114: 0xac7043bc  sw          $s0, 0x43BC($v1)
    ctx->pc = 0x319114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17340), GPR_U32(ctx, 16));
label_319118:
    // 0x319118: 0xc0b614a  jal         func_2D8528
label_31911c:
    if (ctx->pc == 0x31911Cu) {
        ctx->pc = 0x31911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319118u;
        // 0x31911c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319120u;
        goto label_319120;
    }
    ctx->pc = 0x319118u;
    SET_GPR_U32(ctx, 31, 0x319120u);
    ctx->pc = 0x31911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319118u;
    // 0x31911c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x319118u, 0x319120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319120u;
label_319120:
    // 0x319120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319124:
    // 0x319124: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x319124u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_319128:
    // 0x319128: 0x2631a308  addiu       $s1, $s1, -0x5CF8
    ctx->pc = 0x319128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943496));
label_31912c:
    // 0x31912c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31912cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_319130:
    // 0x319130: 0xc0ca318  jal         func_328C60
label_319134:
    if (ctx->pc == 0x319134u) {
        ctx->pc = 0x319134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319130u;
        // 0x319134: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319138u;
        goto label_319138;
    }
    ctx->pc = 0x319130u;
    SET_GPR_U32(ctx, 31, 0x319138u);
    ctx->pc = 0x319134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319130u;
    // 0x319134: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x319130u, 0x319138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319138u;
label_319138:
    // 0x319138: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x319138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_31913c:
    // 0x31913c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31913cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_319140:
    // 0x319140: 0xc0c447a  jal         func_3111E8
label_319144:
    if (ctx->pc == 0x319144u) {
        ctx->pc = 0x319144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319140u;
        // 0x319144: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319148u;
        goto label_319148;
    }
    ctx->pc = 0x319140u;
    SET_GPR_U32(ctx, 31, 0x319148u);
    ctx->pc = 0x319144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319140u;
    // 0x319144: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x319140u, 0x319148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319148u;
label_319148:
    // 0x319148: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x319148u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31914c:
    // 0x31914c: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31914cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_319150:
    // 0x319150: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x319150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319154:
    // 0x319154: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x319154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_319158:
    // 0x319158: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x319158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31915c:
    // 0x31915c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x31915cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_319160:
    // 0x319160: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x319160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_319164:
    // 0x319164: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x319164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
label_319168:
    // 0x319168: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x319168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_31916c:
    // 0x31916c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31916cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_319170:
    // 0x319170: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x319170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_319174:
    // 0x319174: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x319174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_319178:
    // 0x319178: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x319178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_31917c:
    // 0x31917c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31917cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319180:
    // 0x319180: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x319180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_319184:
    // 0x319184: 0xac7043c0  sw          $s0, 0x43C0($v1)
    ctx->pc = 0x319184u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17344), GPR_U32(ctx, 16));
label_319188:
    // 0x319188: 0xc0b614a  jal         func_2D8528
label_31918c:
    if (ctx->pc == 0x31918Cu) {
        ctx->pc = 0x31918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319188u;
        // 0x31918c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319190u;
        goto label_319190;
    }
    ctx->pc = 0x319188u;
    SET_GPR_U32(ctx, 31, 0x319190u);
    ctx->pc = 0x31918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319188u;
    // 0x31918c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x319188u, 0x319190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319190u;
label_319190:
    // 0x319190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319194:
    // 0x319194: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x319194u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_319198:
    // 0x319198: 0x2631a818  addiu       $s1, $s1, -0x57E8
    ctx->pc = 0x319198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944792));
label_31919c:
    // 0x31919c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3191a0:
    // 0x3191a0: 0xc0ca318  jal         func_328C60
label_3191a4:
    if (ctx->pc == 0x3191A4u) {
        ctx->pc = 0x3191A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3191A0u;
        // 0x3191a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3191A8u;
        goto label_3191a8;
    }
    ctx->pc = 0x3191A0u;
    SET_GPR_U32(ctx, 31, 0x3191A8u);
    ctx->pc = 0x3191A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3191A0u;
    // 0x3191a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3191A0u, 0x3191A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3191A8u;
label_3191a8:
    // 0x3191a8: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x3191a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_3191ac:
    // 0x3191ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3191acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3191b0:
    // 0x3191b0: 0xc0c447a  jal         func_3111E8
label_3191b4:
    if (ctx->pc == 0x3191B4u) {
        ctx->pc = 0x3191B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3191B0u;
        // 0x3191b4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3191B8u;
        goto label_3191b8;
    }
    ctx->pc = 0x3191B0u;
    SET_GPR_U32(ctx, 31, 0x3191B8u);
    ctx->pc = 0x3191B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3191B0u;
    // 0x3191b4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3191B0u, 0x3191B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3191B8u;
label_3191b8:
    // 0x3191b8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3191b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3191bc:
    // 0x3191bc: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x3191bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3191c0:
    // 0x3191c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3191c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3191c4:
    // 0x3191c4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3191c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3191c8:
    // 0x3191c8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3191c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3191cc:
    // 0x3191cc: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x3191ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_3191d0:
    // 0x3191d0: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3191d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3191d4:
    // 0x3191d4: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x3191d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
label_3191d8:
    // 0x3191d8: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x3191d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_3191dc:
    // 0x3191dc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x3191dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_3191e0:
    // 0x3191e0: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x3191e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_3191e4:
    // 0x3191e4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3191e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3191e8:
    // 0x3191e8: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x3191e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_3191ec:
    // 0x3191ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3191ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3191f0:
    // 0x3191f0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3191f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_3191f4:
    // 0x3191f4: 0xac7043c4  sw          $s0, 0x43C4($v1)
    ctx->pc = 0x3191f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17348), GPR_U32(ctx, 16));
label_3191f8:
    // 0x3191f8: 0xc0b614a  jal         func_2D8528
label_3191fc:
    if (ctx->pc == 0x3191FCu) {
        ctx->pc = 0x3191FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3191F8u;
        // 0x3191fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319200u;
        goto label_319200;
    }
    ctx->pc = 0x3191F8u;
    SET_GPR_U32(ctx, 31, 0x319200u);
    ctx->pc = 0x3191FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3191F8u;
    // 0x3191fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3191F8u, 0x319200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319200u;
label_319200:
    // 0x319200: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319204:
    // 0x319204: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x319204u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_319208:
    // 0x319208: 0x2631a9d0  addiu       $s1, $s1, -0x5630
    ctx->pc = 0x319208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945232));
label_31920c:
    // 0x31920c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31920cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_319210:
    // 0x319210: 0xc0ca318  jal         func_328C60
label_319214:
    if (ctx->pc == 0x319214u) {
        ctx->pc = 0x319214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319210u;
        // 0x319214: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319218u;
        goto label_319218;
    }
    ctx->pc = 0x319210u;
    SET_GPR_U32(ctx, 31, 0x319218u);
    ctx->pc = 0x319214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319210u;
    // 0x319214: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x319210u, 0x319218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319218u;
label_319218:
    // 0x319218: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x319218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_31921c:
    // 0x31921c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31921cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_319220:
    // 0x319220: 0xc0c447a  jal         func_3111E8
label_319224:
    if (ctx->pc == 0x319224u) {
        ctx->pc = 0x319224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319220u;
        // 0x319224: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319228u;
        goto label_319228;
    }
    ctx->pc = 0x319220u;
    SET_GPR_U32(ctx, 31, 0x319228u);
    ctx->pc = 0x319224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319220u;
    // 0x319224: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x319220u, 0x319228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319228u;
label_319228:
    // 0x319228: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x319228u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31922c:
    // 0x31922c: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31922cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_319230:
    // 0x319230: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x319230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319234:
    // 0x319234: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x319234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_319238:
    // 0x319238: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x319238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31923c:
    // 0x31923c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x31923cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_319240:
    // 0x319240: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x319240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_319244:
    // 0x319244: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x319244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
label_319248:
    // 0x319248: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x319248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_31924c:
    // 0x31924c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31924cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_319250:
    // 0x319250: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x319250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_319254:
    // 0x319254: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x319254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_319258:
    // 0x319258: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x319258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_31925c:
    // 0x31925c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31925cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319260:
    // 0x319260: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x319260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_319264:
    // 0x319264: 0xac7043c8  sw          $s0, 0x43C8($v1)
    ctx->pc = 0x319264u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17352), GPR_U32(ctx, 16));
label_319268:
    // 0x319268: 0xc0b614a  jal         func_2D8528
label_31926c:
    if (ctx->pc == 0x31926Cu) {
        ctx->pc = 0x31926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319268u;
        // 0x31926c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319270u;
        goto label_319270;
    }
    ctx->pc = 0x319268u;
    SET_GPR_U32(ctx, 31, 0x319270u);
    ctx->pc = 0x31926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319268u;
    // 0x31926c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x319268u, 0x319270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319270u;
label_319270:
    // 0x319270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319274:
    // 0x319274: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x319274u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_319278:
    // 0x319278: 0x2631ab60  addiu       $s1, $s1, -0x54A0
    ctx->pc = 0x319278u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945632));
label_31927c:
    // 0x31927c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31927cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_319280:
    // 0x319280: 0xc0ca318  jal         func_328C60
label_319284:
    if (ctx->pc == 0x319284u) {
        ctx->pc = 0x319284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319280u;
        // 0x319284: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319288u;
        goto label_319288;
    }
    ctx->pc = 0x319280u;
    SET_GPR_U32(ctx, 31, 0x319288u);
    ctx->pc = 0x319284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319280u;
    // 0x319284: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x319280u, 0x319288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319288u;
label_319288:
    // 0x319288: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x319288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_31928c:
    // 0x31928c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31928cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_319290:
    // 0x319290: 0xc0c447a  jal         func_3111E8
label_319294:
    if (ctx->pc == 0x319294u) {
        ctx->pc = 0x319294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319290u;
        // 0x319294: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319298u;
        goto label_319298;
    }
    ctx->pc = 0x319290u;
    SET_GPR_U32(ctx, 31, 0x319298u);
    ctx->pc = 0x319294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319290u;
    // 0x319294: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x319290u, 0x319298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319298u;
label_319298:
    // 0x319298: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x319298u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31929c:
    // 0x31929c: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31929cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3192a0:
    // 0x3192a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3192a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3192a4:
    // 0x3192a4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3192a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3192a8:
    // 0x3192a8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3192a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3192ac:
    // 0x3192ac: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x3192acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_3192b0:
    // 0x3192b0: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3192b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3192b4:
    // 0x3192b4: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x3192b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
label_3192b8:
    // 0x3192b8: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x3192b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_3192bc:
    // 0x3192bc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x3192bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_3192c0:
    // 0x3192c0: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x3192c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_3192c4:
    // 0x3192c4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3192c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3192c8:
    // 0x3192c8: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x3192c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_3192cc:
    // 0x3192cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3192ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3192d0:
    // 0x3192d0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3192d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_3192d4:
    // 0x3192d4: 0xac7043cc  sw          $s0, 0x43CC($v1)
    ctx->pc = 0x3192d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17356), GPR_U32(ctx, 16));
label_3192d8:
    // 0x3192d8: 0xc0b614a  jal         func_2D8528
label_3192dc:
    if (ctx->pc == 0x3192DCu) {
        ctx->pc = 0x3192DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3192D8u;
        // 0x3192dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3192E0u;
        goto label_3192e0;
    }
    ctx->pc = 0x3192D8u;
    SET_GPR_U32(ctx, 31, 0x3192E0u);
    ctx->pc = 0x3192DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3192D8u;
    // 0x3192dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3192D8u, 0x3192E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3192E0u;
label_3192e0:
    // 0x3192e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3192e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3192e4:
    // 0x3192e4: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x3192e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_3192e8:
    // 0x3192e8: 0x2631b378  addiu       $s1, $s1, -0x4C88
    ctx->pc = 0x3192e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947704));
label_3192ec:
    // 0x3192ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3192ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3192f0:
    // 0x3192f0: 0xc0ca318  jal         func_328C60
label_3192f4:
    if (ctx->pc == 0x3192F4u) {
        ctx->pc = 0x3192F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3192F0u;
        // 0x3192f4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3192F8u;
        goto label_3192f8;
    }
    ctx->pc = 0x3192F0u;
    SET_GPR_U32(ctx, 31, 0x3192F8u);
    ctx->pc = 0x3192F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3192F0u;
    // 0x3192f4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3192F0u, 0x3192F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3192F8u;
label_3192f8:
    // 0x3192f8: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x3192f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_3192fc:
    // 0x3192fc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3192fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_319300:
    // 0x319300: 0xc0c447a  jal         func_3111E8
label_319304:
    if (ctx->pc == 0x319304u) {
        ctx->pc = 0x319304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319300u;
        // 0x319304: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319308u;
        goto label_319308;
    }
    ctx->pc = 0x319300u;
    SET_GPR_U32(ctx, 31, 0x319308u);
    ctx->pc = 0x319304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319300u;
    // 0x319304: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x319300u, 0x319308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319308u;
label_319308:
    // 0x319308: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x319308u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31930c:
    // 0x31930c: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31930cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_319310:
    // 0x319310: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x319310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319314:
    // 0x319314: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x319314u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_319318:
    // 0x319318: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x319318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31931c:
    // 0x31931c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x31931cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_319320:
    // 0x319320: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x319320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_319324:
    // 0x319324: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x319324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_319328:
    // 0x319328: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x319328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
label_31932c:
    // 0x31932c: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x31932cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_319330:
    // 0x319330: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x319330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_319334:
    // 0x319334: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x319334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_319338:
    // 0x319338: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x319338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31933c:
    // 0x31933c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x31933cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_319340:
    // 0x319340: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x319340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319344:
    // 0x319344: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x319344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_319348:
    // 0x319348: 0xac7043d0  sw          $s0, 0x43D0($v1)
    ctx->pc = 0x319348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17360), GPR_U32(ctx, 16));
label_31934c:
    // 0x31934c: 0x24843188  addiu       $a0, $a0, 0x3188
    ctx->pc = 0x31934cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12680));
label_319350:
    // 0x319350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x319350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_319354:
    // 0x319354: 0xc1eb53a  jal         func_7AD4E8
label_319358:
    if (ctx->pc == 0x319358u) {
        ctx->pc = 0x319358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319354u;
        // 0x319358: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31935Cu;
        goto label_31935c;
    }
    ctx->pc = 0x319354u;
    SET_GPR_U32(ctx, 31, 0x31935Cu);
    ctx->pc = 0x319358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319354u;
    // 0x319358: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x319354u, 0x31935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31935Cu;
label_31935c:
    // 0x31935c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31935cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_319360:
    // 0x319360: 0xc0c7b1e  jal         func_31EC78
label_319364:
    if (ctx->pc == 0x319364u) {
        ctx->pc = 0x319364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319360u;
        // 0x319364: 0x8ca41634  lw          $a0, 0x1634($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319368u;
        goto label_319368;
    }
    ctx->pc = 0x319360u;
    SET_GPR_U32(ctx, 31, 0x319368u);
    ctx->pc = 0x319364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319360u;
    // 0x319364: 0x8ca41634  lw          $a0, 0x1634($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x319360u, 0x319368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319368u;
label_319368:
    // 0x319368: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x319368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_31936c:
    // 0x31936c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x31936cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_319370:
    // 0x319370: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x319370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_319374:
    // 0x319374: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x319374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_319378:
    // 0x319378: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x319378u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31937c:
    // 0x31937c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x31937cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_319380:
    // 0x319380: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x319380u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_319384:
    // 0x319384: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x319384u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_319388:
    // 0x319388: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x319388u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31938c:
    // 0x31938c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31938cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_319390:
    // 0x319390: 0x3e00008  jr          $ra
label_319394:
    if (ctx->pc == 0x319394u) {
        ctx->pc = 0x319394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319390u;
        // 0x319394: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319398u;
        goto label_fallthrough_0x319390;
    }
    ctx->pc = 0x319390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319390u;
        // 0x319394: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x319390:
    ctx->pc = 0x319398u;
}
