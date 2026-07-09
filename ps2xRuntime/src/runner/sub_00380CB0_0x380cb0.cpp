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

// Function: sub_00380CB0
// Address: 0x380cb0 - 0x381640
void sub_00380CB0_0x380cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00380CB0_0x380cb0");
#endif

    switch (ctx->pc) {
        case 0x380cb0u: goto label_380cb0;
        case 0x380cb4u: goto label_380cb4;
        case 0x380cb8u: goto label_380cb8;
        case 0x380cbcu: goto label_380cbc;
        case 0x380cc0u: goto label_380cc0;
        case 0x380cc4u: goto label_380cc4;
        case 0x380cc8u: goto label_380cc8;
        case 0x380cccu: goto label_380ccc;
        case 0x380cd0u: goto label_380cd0;
        case 0x380cd4u: goto label_380cd4;
        case 0x380cd8u: goto label_380cd8;
        case 0x380cdcu: goto label_380cdc;
        case 0x380ce0u: goto label_380ce0;
        case 0x380ce4u: goto label_380ce4;
        case 0x380ce8u: goto label_380ce8;
        case 0x380cecu: goto label_380cec;
        case 0x380cf0u: goto label_380cf0;
        case 0x380cf4u: goto label_380cf4;
        case 0x380cf8u: goto label_380cf8;
        case 0x380cfcu: goto label_380cfc;
        case 0x380d00u: goto label_380d00;
        case 0x380d04u: goto label_380d04;
        case 0x380d08u: goto label_380d08;
        case 0x380d0cu: goto label_380d0c;
        case 0x380d10u: goto label_380d10;
        case 0x380d14u: goto label_380d14;
        case 0x380d18u: goto label_380d18;
        case 0x380d1cu: goto label_380d1c;
        case 0x380d20u: goto label_380d20;
        case 0x380d24u: goto label_380d24;
        case 0x380d28u: goto label_380d28;
        case 0x380d2cu: goto label_380d2c;
        case 0x380d30u: goto label_380d30;
        case 0x380d34u: goto label_380d34;
        case 0x380d38u: goto label_380d38;
        case 0x380d3cu: goto label_380d3c;
        case 0x380d40u: goto label_380d40;
        case 0x380d44u: goto label_380d44;
        case 0x380d48u: goto label_380d48;
        case 0x380d4cu: goto label_380d4c;
        case 0x380d50u: goto label_380d50;
        case 0x380d54u: goto label_380d54;
        case 0x380d58u: goto label_380d58;
        case 0x380d5cu: goto label_380d5c;
        case 0x380d60u: goto label_380d60;
        case 0x380d64u: goto label_380d64;
        case 0x380d68u: goto label_380d68;
        case 0x380d6cu: goto label_380d6c;
        case 0x380d70u: goto label_380d70;
        case 0x380d74u: goto label_380d74;
        case 0x380d78u: goto label_380d78;
        case 0x380d7cu: goto label_380d7c;
        case 0x380d80u: goto label_380d80;
        case 0x380d84u: goto label_380d84;
        case 0x380d88u: goto label_380d88;
        case 0x380d8cu: goto label_380d8c;
        case 0x380d90u: goto label_380d90;
        case 0x380d94u: goto label_380d94;
        case 0x380d98u: goto label_380d98;
        case 0x380d9cu: goto label_380d9c;
        case 0x380da0u: goto label_380da0;
        case 0x380da4u: goto label_380da4;
        case 0x380da8u: goto label_380da8;
        case 0x380dacu: goto label_380dac;
        case 0x380db0u: goto label_380db0;
        case 0x380db4u: goto label_380db4;
        case 0x380db8u: goto label_380db8;
        case 0x380dbcu: goto label_380dbc;
        case 0x380dc0u: goto label_380dc0;
        case 0x380dc4u: goto label_380dc4;
        case 0x380dc8u: goto label_380dc8;
        case 0x380dccu: goto label_380dcc;
        case 0x380dd0u: goto label_380dd0;
        case 0x380dd4u: goto label_380dd4;
        case 0x380dd8u: goto label_380dd8;
        case 0x380ddcu: goto label_380ddc;
        case 0x380de0u: goto label_380de0;
        case 0x380de4u: goto label_380de4;
        case 0x380de8u: goto label_380de8;
        case 0x380decu: goto label_380dec;
        case 0x380df0u: goto label_380df0;
        case 0x380df4u: goto label_380df4;
        case 0x380df8u: goto label_380df8;
        case 0x380dfcu: goto label_380dfc;
        case 0x380e00u: goto label_380e00;
        case 0x380e04u: goto label_380e04;
        case 0x380e08u: goto label_380e08;
        case 0x380e0cu: goto label_380e0c;
        case 0x380e10u: goto label_380e10;
        case 0x380e14u: goto label_380e14;
        case 0x380e18u: goto label_380e18;
        case 0x380e1cu: goto label_380e1c;
        case 0x380e20u: goto label_380e20;
        case 0x380e24u: goto label_380e24;
        case 0x380e28u: goto label_380e28;
        case 0x380e2cu: goto label_380e2c;
        case 0x380e30u: goto label_380e30;
        case 0x380e34u: goto label_380e34;
        case 0x380e38u: goto label_380e38;
        case 0x380e3cu: goto label_380e3c;
        case 0x380e40u: goto label_380e40;
        case 0x380e44u: goto label_380e44;
        case 0x380e48u: goto label_380e48;
        case 0x380e4cu: goto label_380e4c;
        case 0x380e50u: goto label_380e50;
        case 0x380e54u: goto label_380e54;
        case 0x380e58u: goto label_380e58;
        case 0x380e5cu: goto label_380e5c;
        case 0x380e60u: goto label_380e60;
        case 0x380e64u: goto label_380e64;
        case 0x380e68u: goto label_380e68;
        case 0x380e6cu: goto label_380e6c;
        case 0x380e70u: goto label_380e70;
        case 0x380e74u: goto label_380e74;
        case 0x380e78u: goto label_380e78;
        case 0x380e7cu: goto label_380e7c;
        case 0x380e80u: goto label_380e80;
        case 0x380e84u: goto label_380e84;
        case 0x380e88u: goto label_380e88;
        case 0x380e8cu: goto label_380e8c;
        case 0x380e90u: goto label_380e90;
        case 0x380e94u: goto label_380e94;
        case 0x380e98u: goto label_380e98;
        case 0x380e9cu: goto label_380e9c;
        case 0x380ea0u: goto label_380ea0;
        case 0x380ea4u: goto label_380ea4;
        case 0x380ea8u: goto label_380ea8;
        case 0x380eacu: goto label_380eac;
        case 0x380eb0u: goto label_380eb0;
        case 0x380eb4u: goto label_380eb4;
        case 0x380eb8u: goto label_380eb8;
        case 0x380ebcu: goto label_380ebc;
        case 0x380ec0u: goto label_380ec0;
        case 0x380ec4u: goto label_380ec4;
        case 0x380ec8u: goto label_380ec8;
        case 0x380eccu: goto label_380ecc;
        case 0x380ed0u: goto label_380ed0;
        case 0x380ed4u: goto label_380ed4;
        case 0x380ed8u: goto label_380ed8;
        case 0x380edcu: goto label_380edc;
        case 0x380ee0u: goto label_380ee0;
        case 0x380ee4u: goto label_380ee4;
        case 0x380ee8u: goto label_380ee8;
        case 0x380eecu: goto label_380eec;
        case 0x380ef0u: goto label_380ef0;
        case 0x380ef4u: goto label_380ef4;
        case 0x380ef8u: goto label_380ef8;
        case 0x380efcu: goto label_380efc;
        case 0x380f00u: goto label_380f00;
        case 0x380f04u: goto label_380f04;
        case 0x380f08u: goto label_380f08;
        case 0x380f0cu: goto label_380f0c;
        case 0x380f10u: goto label_380f10;
        case 0x380f14u: goto label_380f14;
        case 0x380f18u: goto label_380f18;
        case 0x380f1cu: goto label_380f1c;
        case 0x380f20u: goto label_380f20;
        case 0x380f24u: goto label_380f24;
        case 0x380f28u: goto label_380f28;
        case 0x380f2cu: goto label_380f2c;
        case 0x380f30u: goto label_380f30;
        case 0x380f34u: goto label_380f34;
        case 0x380f38u: goto label_380f38;
        case 0x380f3cu: goto label_380f3c;
        case 0x380f40u: goto label_380f40;
        case 0x380f44u: goto label_380f44;
        case 0x380f48u: goto label_380f48;
        case 0x380f4cu: goto label_380f4c;
        case 0x380f50u: goto label_380f50;
        case 0x380f54u: goto label_380f54;
        case 0x380f58u: goto label_380f58;
        case 0x380f5cu: goto label_380f5c;
        case 0x380f60u: goto label_380f60;
        case 0x380f64u: goto label_380f64;
        case 0x380f68u: goto label_380f68;
        case 0x380f6cu: goto label_380f6c;
        case 0x380f70u: goto label_380f70;
        case 0x380f74u: goto label_380f74;
        case 0x380f78u: goto label_380f78;
        case 0x380f7cu: goto label_380f7c;
        case 0x380f80u: goto label_380f80;
        case 0x380f84u: goto label_380f84;
        case 0x380f88u: goto label_380f88;
        case 0x380f8cu: goto label_380f8c;
        case 0x380f90u: goto label_380f90;
        case 0x380f94u: goto label_380f94;
        case 0x380f98u: goto label_380f98;
        case 0x380f9cu: goto label_380f9c;
        case 0x380fa0u: goto label_380fa0;
        case 0x380fa4u: goto label_380fa4;
        case 0x380fa8u: goto label_380fa8;
        case 0x380facu: goto label_380fac;
        case 0x380fb0u: goto label_380fb0;
        case 0x380fb4u: goto label_380fb4;
        case 0x380fb8u: goto label_380fb8;
        case 0x380fbcu: goto label_380fbc;
        case 0x380fc0u: goto label_380fc0;
        case 0x380fc4u: goto label_380fc4;
        case 0x380fc8u: goto label_380fc8;
        case 0x380fccu: goto label_380fcc;
        case 0x380fd0u: goto label_380fd0;
        case 0x380fd4u: goto label_380fd4;
        case 0x380fd8u: goto label_380fd8;
        case 0x380fdcu: goto label_380fdc;
        case 0x380fe0u: goto label_380fe0;
        case 0x380fe4u: goto label_380fe4;
        case 0x380fe8u: goto label_380fe8;
        case 0x380fecu: goto label_380fec;
        case 0x380ff0u: goto label_380ff0;
        case 0x380ff4u: goto label_380ff4;
        case 0x380ff8u: goto label_380ff8;
        case 0x380ffcu: goto label_380ffc;
        case 0x381000u: goto label_381000;
        case 0x381004u: goto label_381004;
        case 0x381008u: goto label_381008;
        case 0x38100cu: goto label_38100c;
        case 0x381010u: goto label_381010;
        case 0x381014u: goto label_381014;
        case 0x381018u: goto label_381018;
        case 0x38101cu: goto label_38101c;
        case 0x381020u: goto label_381020;
        case 0x381024u: goto label_381024;
        case 0x381028u: goto label_381028;
        case 0x38102cu: goto label_38102c;
        case 0x381030u: goto label_381030;
        case 0x381034u: goto label_381034;
        case 0x381038u: goto label_381038;
        case 0x38103cu: goto label_38103c;
        case 0x381040u: goto label_381040;
        case 0x381044u: goto label_381044;
        case 0x381048u: goto label_381048;
        case 0x38104cu: goto label_38104c;
        case 0x381050u: goto label_381050;
        case 0x381054u: goto label_381054;
        case 0x381058u: goto label_381058;
        case 0x38105cu: goto label_38105c;
        case 0x381060u: goto label_381060;
        case 0x381064u: goto label_381064;
        case 0x381068u: goto label_381068;
        case 0x38106cu: goto label_38106c;
        case 0x381070u: goto label_381070;
        case 0x381074u: goto label_381074;
        case 0x381078u: goto label_381078;
        case 0x38107cu: goto label_38107c;
        case 0x381080u: goto label_381080;
        case 0x381084u: goto label_381084;
        case 0x381088u: goto label_381088;
        case 0x38108cu: goto label_38108c;
        case 0x381090u: goto label_381090;
        case 0x381094u: goto label_381094;
        case 0x381098u: goto label_381098;
        case 0x38109cu: goto label_38109c;
        case 0x3810a0u: goto label_3810a0;
        case 0x3810a4u: goto label_3810a4;
        case 0x3810a8u: goto label_3810a8;
        case 0x3810acu: goto label_3810ac;
        case 0x3810b0u: goto label_3810b0;
        case 0x3810b4u: goto label_3810b4;
        case 0x3810b8u: goto label_3810b8;
        case 0x3810bcu: goto label_3810bc;
        case 0x3810c0u: goto label_3810c0;
        case 0x3810c4u: goto label_3810c4;
        case 0x3810c8u: goto label_3810c8;
        case 0x3810ccu: goto label_3810cc;
        case 0x3810d0u: goto label_3810d0;
        case 0x3810d4u: goto label_3810d4;
        case 0x3810d8u: goto label_3810d8;
        case 0x3810dcu: goto label_3810dc;
        case 0x3810e0u: goto label_3810e0;
        case 0x3810e4u: goto label_3810e4;
        case 0x3810e8u: goto label_3810e8;
        case 0x3810ecu: goto label_3810ec;
        case 0x3810f0u: goto label_3810f0;
        case 0x3810f4u: goto label_3810f4;
        case 0x3810f8u: goto label_3810f8;
        case 0x3810fcu: goto label_3810fc;
        case 0x381100u: goto label_381100;
        case 0x381104u: goto label_381104;
        case 0x381108u: goto label_381108;
        case 0x38110cu: goto label_38110c;
        case 0x381110u: goto label_381110;
        case 0x381114u: goto label_381114;
        case 0x381118u: goto label_381118;
        case 0x38111cu: goto label_38111c;
        case 0x381120u: goto label_381120;
        case 0x381124u: goto label_381124;
        case 0x381128u: goto label_381128;
        case 0x38112cu: goto label_38112c;
        case 0x381130u: goto label_381130;
        case 0x381134u: goto label_381134;
        case 0x381138u: goto label_381138;
        case 0x38113cu: goto label_38113c;
        case 0x381140u: goto label_381140;
        case 0x381144u: goto label_381144;
        case 0x381148u: goto label_381148;
        case 0x38114cu: goto label_38114c;
        case 0x381150u: goto label_381150;
        case 0x381154u: goto label_381154;
        case 0x381158u: goto label_381158;
        case 0x38115cu: goto label_38115c;
        case 0x381160u: goto label_381160;
        case 0x381164u: goto label_381164;
        case 0x381168u: goto label_381168;
        case 0x38116cu: goto label_38116c;
        case 0x381170u: goto label_381170;
        case 0x381174u: goto label_381174;
        case 0x381178u: goto label_381178;
        case 0x38117cu: goto label_38117c;
        case 0x381180u: goto label_381180;
        case 0x381184u: goto label_381184;
        case 0x381188u: goto label_381188;
        case 0x38118cu: goto label_38118c;
        case 0x381190u: goto label_381190;
        case 0x381194u: goto label_381194;
        case 0x381198u: goto label_381198;
        case 0x38119cu: goto label_38119c;
        case 0x3811a0u: goto label_3811a0;
        case 0x3811a4u: goto label_3811a4;
        case 0x3811a8u: goto label_3811a8;
        case 0x3811acu: goto label_3811ac;
        case 0x3811b0u: goto label_3811b0;
        case 0x3811b4u: goto label_3811b4;
        case 0x3811b8u: goto label_3811b8;
        case 0x3811bcu: goto label_3811bc;
        case 0x3811c0u: goto label_3811c0;
        case 0x3811c4u: goto label_3811c4;
        case 0x3811c8u: goto label_3811c8;
        case 0x3811ccu: goto label_3811cc;
        case 0x3811d0u: goto label_3811d0;
        case 0x3811d4u: goto label_3811d4;
        case 0x3811d8u: goto label_3811d8;
        case 0x3811dcu: goto label_3811dc;
        case 0x3811e0u: goto label_3811e0;
        case 0x3811e4u: goto label_3811e4;
        case 0x3811e8u: goto label_3811e8;
        case 0x3811ecu: goto label_3811ec;
        case 0x3811f0u: goto label_3811f0;
        case 0x3811f4u: goto label_3811f4;
        case 0x3811f8u: goto label_3811f8;
        case 0x3811fcu: goto label_3811fc;
        case 0x381200u: goto label_381200;
        case 0x381204u: goto label_381204;
        case 0x381208u: goto label_381208;
        case 0x38120cu: goto label_38120c;
        case 0x381210u: goto label_381210;
        case 0x381214u: goto label_381214;
        case 0x381218u: goto label_381218;
        case 0x38121cu: goto label_38121c;
        case 0x381220u: goto label_381220;
        case 0x381224u: goto label_381224;
        case 0x381228u: goto label_381228;
        case 0x38122cu: goto label_38122c;
        case 0x381230u: goto label_381230;
        case 0x381234u: goto label_381234;
        case 0x381238u: goto label_381238;
        case 0x38123cu: goto label_38123c;
        case 0x381240u: goto label_381240;
        case 0x381244u: goto label_381244;
        case 0x381248u: goto label_381248;
        case 0x38124cu: goto label_38124c;
        case 0x381250u: goto label_381250;
        case 0x381254u: goto label_381254;
        case 0x381258u: goto label_381258;
        case 0x38125cu: goto label_38125c;
        case 0x381260u: goto label_381260;
        case 0x381264u: goto label_381264;
        case 0x381268u: goto label_381268;
        case 0x38126cu: goto label_38126c;
        case 0x381270u: goto label_381270;
        case 0x381274u: goto label_381274;
        case 0x381278u: goto label_381278;
        case 0x38127cu: goto label_38127c;
        case 0x381280u: goto label_381280;
        case 0x381284u: goto label_381284;
        case 0x381288u: goto label_381288;
        case 0x38128cu: goto label_38128c;
        case 0x381290u: goto label_381290;
        case 0x381294u: goto label_381294;
        case 0x381298u: goto label_381298;
        case 0x38129cu: goto label_38129c;
        case 0x3812a0u: goto label_3812a0;
        case 0x3812a4u: goto label_3812a4;
        case 0x3812a8u: goto label_3812a8;
        case 0x3812acu: goto label_3812ac;
        case 0x3812b0u: goto label_3812b0;
        case 0x3812b4u: goto label_3812b4;
        case 0x3812b8u: goto label_3812b8;
        case 0x3812bcu: goto label_3812bc;
        case 0x3812c0u: goto label_3812c0;
        case 0x3812c4u: goto label_3812c4;
        case 0x3812c8u: goto label_3812c8;
        case 0x3812ccu: goto label_3812cc;
        case 0x3812d0u: goto label_3812d0;
        case 0x3812d4u: goto label_3812d4;
        case 0x3812d8u: goto label_3812d8;
        case 0x3812dcu: goto label_3812dc;
        case 0x3812e0u: goto label_3812e0;
        case 0x3812e4u: goto label_3812e4;
        case 0x3812e8u: goto label_3812e8;
        case 0x3812ecu: goto label_3812ec;
        case 0x3812f0u: goto label_3812f0;
        case 0x3812f4u: goto label_3812f4;
        case 0x3812f8u: goto label_3812f8;
        case 0x3812fcu: goto label_3812fc;
        case 0x381300u: goto label_381300;
        case 0x381304u: goto label_381304;
        case 0x381308u: goto label_381308;
        case 0x38130cu: goto label_38130c;
        case 0x381310u: goto label_381310;
        case 0x381314u: goto label_381314;
        case 0x381318u: goto label_381318;
        case 0x38131cu: goto label_38131c;
        case 0x381320u: goto label_381320;
        case 0x381324u: goto label_381324;
        case 0x381328u: goto label_381328;
        case 0x38132cu: goto label_38132c;
        case 0x381330u: goto label_381330;
        case 0x381334u: goto label_381334;
        case 0x381338u: goto label_381338;
        case 0x38133cu: goto label_38133c;
        case 0x381340u: goto label_381340;
        case 0x381344u: goto label_381344;
        case 0x381348u: goto label_381348;
        case 0x38134cu: goto label_38134c;
        case 0x381350u: goto label_381350;
        case 0x381354u: goto label_381354;
        case 0x381358u: goto label_381358;
        case 0x38135cu: goto label_38135c;
        case 0x381360u: goto label_381360;
        case 0x381364u: goto label_381364;
        case 0x381368u: goto label_381368;
        case 0x38136cu: goto label_38136c;
        case 0x381370u: goto label_381370;
        case 0x381374u: goto label_381374;
        case 0x381378u: goto label_381378;
        case 0x38137cu: goto label_38137c;
        case 0x381380u: goto label_381380;
        case 0x381384u: goto label_381384;
        case 0x381388u: goto label_381388;
        case 0x38138cu: goto label_38138c;
        case 0x381390u: goto label_381390;
        case 0x381394u: goto label_381394;
        case 0x381398u: goto label_381398;
        case 0x38139cu: goto label_38139c;
        case 0x3813a0u: goto label_3813a0;
        case 0x3813a4u: goto label_3813a4;
        case 0x3813a8u: goto label_3813a8;
        case 0x3813acu: goto label_3813ac;
        case 0x3813b0u: goto label_3813b0;
        case 0x3813b4u: goto label_3813b4;
        case 0x3813b8u: goto label_3813b8;
        case 0x3813bcu: goto label_3813bc;
        case 0x3813c0u: goto label_3813c0;
        case 0x3813c4u: goto label_3813c4;
        case 0x3813c8u: goto label_3813c8;
        case 0x3813ccu: goto label_3813cc;
        case 0x3813d0u: goto label_3813d0;
        case 0x3813d4u: goto label_3813d4;
        case 0x3813d8u: goto label_3813d8;
        case 0x3813dcu: goto label_3813dc;
        case 0x3813e0u: goto label_3813e0;
        case 0x3813e4u: goto label_3813e4;
        case 0x3813e8u: goto label_3813e8;
        case 0x3813ecu: goto label_3813ec;
        case 0x3813f0u: goto label_3813f0;
        case 0x3813f4u: goto label_3813f4;
        case 0x3813f8u: goto label_3813f8;
        case 0x3813fcu: goto label_3813fc;
        case 0x381400u: goto label_381400;
        case 0x381404u: goto label_381404;
        case 0x381408u: goto label_381408;
        case 0x38140cu: goto label_38140c;
        case 0x381410u: goto label_381410;
        case 0x381414u: goto label_381414;
        case 0x381418u: goto label_381418;
        case 0x38141cu: goto label_38141c;
        case 0x381420u: goto label_381420;
        case 0x381424u: goto label_381424;
        case 0x381428u: goto label_381428;
        case 0x38142cu: goto label_38142c;
        case 0x381430u: goto label_381430;
        case 0x381434u: goto label_381434;
        case 0x381438u: goto label_381438;
        case 0x38143cu: goto label_38143c;
        case 0x381440u: goto label_381440;
        case 0x381444u: goto label_381444;
        case 0x381448u: goto label_381448;
        case 0x38144cu: goto label_38144c;
        case 0x381450u: goto label_381450;
        case 0x381454u: goto label_381454;
        case 0x381458u: goto label_381458;
        case 0x38145cu: goto label_38145c;
        case 0x381460u: goto label_381460;
        case 0x381464u: goto label_381464;
        case 0x381468u: goto label_381468;
        case 0x38146cu: goto label_38146c;
        case 0x381470u: goto label_381470;
        case 0x381474u: goto label_381474;
        case 0x381478u: goto label_381478;
        case 0x38147cu: goto label_38147c;
        case 0x381480u: goto label_381480;
        case 0x381484u: goto label_381484;
        case 0x381488u: goto label_381488;
        case 0x38148cu: goto label_38148c;
        case 0x381490u: goto label_381490;
        case 0x381494u: goto label_381494;
        case 0x381498u: goto label_381498;
        case 0x38149cu: goto label_38149c;
        case 0x3814a0u: goto label_3814a0;
        case 0x3814a4u: goto label_3814a4;
        case 0x3814a8u: goto label_3814a8;
        case 0x3814acu: goto label_3814ac;
        case 0x3814b0u: goto label_3814b0;
        case 0x3814b4u: goto label_3814b4;
        case 0x3814b8u: goto label_3814b8;
        case 0x3814bcu: goto label_3814bc;
        case 0x3814c0u: goto label_3814c0;
        case 0x3814c4u: goto label_3814c4;
        case 0x3814c8u: goto label_3814c8;
        case 0x3814ccu: goto label_3814cc;
        case 0x3814d0u: goto label_3814d0;
        case 0x3814d4u: goto label_3814d4;
        case 0x3814d8u: goto label_3814d8;
        case 0x3814dcu: goto label_3814dc;
        case 0x3814e0u: goto label_3814e0;
        case 0x3814e4u: goto label_3814e4;
        case 0x3814e8u: goto label_3814e8;
        case 0x3814ecu: goto label_3814ec;
        case 0x3814f0u: goto label_3814f0;
        case 0x3814f4u: goto label_3814f4;
        case 0x3814f8u: goto label_3814f8;
        case 0x3814fcu: goto label_3814fc;
        case 0x381500u: goto label_381500;
        case 0x381504u: goto label_381504;
        case 0x381508u: goto label_381508;
        case 0x38150cu: goto label_38150c;
        case 0x381510u: goto label_381510;
        case 0x381514u: goto label_381514;
        case 0x381518u: goto label_381518;
        case 0x38151cu: goto label_38151c;
        case 0x381520u: goto label_381520;
        case 0x381524u: goto label_381524;
        case 0x381528u: goto label_381528;
        case 0x38152cu: goto label_38152c;
        case 0x381530u: goto label_381530;
        case 0x381534u: goto label_381534;
        case 0x381538u: goto label_381538;
        case 0x38153cu: goto label_38153c;
        case 0x381540u: goto label_381540;
        case 0x381544u: goto label_381544;
        case 0x381548u: goto label_381548;
        case 0x38154cu: goto label_38154c;
        case 0x381550u: goto label_381550;
        case 0x381554u: goto label_381554;
        case 0x381558u: goto label_381558;
        case 0x38155cu: goto label_38155c;
        case 0x381560u: goto label_381560;
        case 0x381564u: goto label_381564;
        case 0x381568u: goto label_381568;
        case 0x38156cu: goto label_38156c;
        case 0x381570u: goto label_381570;
        case 0x381574u: goto label_381574;
        case 0x381578u: goto label_381578;
        case 0x38157cu: goto label_38157c;
        case 0x381580u: goto label_381580;
        case 0x381584u: goto label_381584;
        case 0x381588u: goto label_381588;
        case 0x38158cu: goto label_38158c;
        case 0x381590u: goto label_381590;
        case 0x381594u: goto label_381594;
        case 0x381598u: goto label_381598;
        case 0x38159cu: goto label_38159c;
        case 0x3815a0u: goto label_3815a0;
        case 0x3815a4u: goto label_3815a4;
        case 0x3815a8u: goto label_3815a8;
        case 0x3815acu: goto label_3815ac;
        case 0x3815b0u: goto label_3815b0;
        case 0x3815b4u: goto label_3815b4;
        case 0x3815b8u: goto label_3815b8;
        case 0x3815bcu: goto label_3815bc;
        case 0x3815c0u: goto label_3815c0;
        case 0x3815c4u: goto label_3815c4;
        case 0x3815c8u: goto label_3815c8;
        case 0x3815ccu: goto label_3815cc;
        case 0x3815d0u: goto label_3815d0;
        case 0x3815d4u: goto label_3815d4;
        case 0x3815d8u: goto label_3815d8;
        case 0x3815dcu: goto label_3815dc;
        case 0x3815e0u: goto label_3815e0;
        case 0x3815e4u: goto label_3815e4;
        case 0x3815e8u: goto label_3815e8;
        case 0x3815ecu: goto label_3815ec;
        case 0x3815f0u: goto label_3815f0;
        case 0x3815f4u: goto label_3815f4;
        case 0x3815f8u: goto label_3815f8;
        case 0x3815fcu: goto label_3815fc;
        case 0x381600u: goto label_381600;
        case 0x381604u: goto label_381604;
        case 0x381608u: goto label_381608;
        case 0x38160cu: goto label_38160c;
        case 0x381610u: goto label_381610;
        case 0x381614u: goto label_381614;
        case 0x381618u: goto label_381618;
        case 0x38161cu: goto label_38161c;
        case 0x381620u: goto label_381620;
        case 0x381624u: goto label_381624;
        case 0x381628u: goto label_381628;
        case 0x38162cu: goto label_38162c;
        case 0x381630u: goto label_381630;
        case 0x381634u: goto label_381634;
        case 0x381638u: goto label_381638;
        case 0x38163cu: goto label_38163c;
        default: break;
    }

    ctx->pc = 0x380cb0u;

label_380cb0:
    // 0x380cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x380cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_380cb4:
    // 0x380cb4: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x380cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_380cb8:
    // 0x380cb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x380cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_380cbc:
    // 0x380cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x380cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_380cc0:
    // 0x380cc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x380cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_380cc4:
    // 0x380cc4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x380cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_380cc8:
    // 0x380cc8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x380cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_380ccc:
    // 0x380ccc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x380cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_380cd0:
    // 0x380cd0: 0x40f809  jalr        $v0
label_380cd4:
    if (ctx->pc == 0x380CD4u) {
        ctx->pc = 0x380CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380CD0u;
        // 0x380cd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380CD8u;
        goto label_380cd8;
    }
    ctx->pc = 0x380CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380CD8u);
        ctx->pc = 0x380CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380CD0u;
        // 0x380cd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380CD0u, 0x380CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380CD8u;
label_380cd8:
    // 0x380cd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x380cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_380cdc:
    // 0x380cdc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x380cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_380ce0:
    // 0x380ce0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x380ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_380ce4:
    // 0x380ce4: 0xa0f809  jalr        $a1
label_380ce8:
    if (ctx->pc == 0x380CE8u) {
        ctx->pc = 0x380CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380CE4u;
        // 0x380ce8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380CECu;
        goto label_380cec;
    }
    ctx->pc = 0x380CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x380CECu);
        ctx->pc = 0x380CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380CE4u;
        // 0x380ce8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380CE4u, 0x380CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380CECu;
label_380cec:
    // 0x380cec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380cf0:
    // 0x380cf0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x380cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_380cf4:
    // 0x380cf4: 0x24a50998  addiu       $a1, $a1, 0x998
    ctx->pc = 0x380cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2456));
label_380cf8:
    // 0x380cf8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x380cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_380cfc:
    // 0x380cfc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x380cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_380d00:
    // 0x380d00: 0x40f809  jalr        $v0
label_380d04:
    if (ctx->pc == 0x380D04u) {
        ctx->pc = 0x380D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D00u;
        // 0x380d04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380D08u;
        goto label_380d08;
    }
    ctx->pc = 0x380D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380D08u);
        ctx->pc = 0x380D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D00u;
        // 0x380d04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380D00u, 0x380D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380D08u;
label_380d08:
    // 0x380d08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380d0c:
    // 0x380d0c: 0x8f85283c  lw          $a1, 0x283C($gp)
    ctx->pc = 0x380d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10300)));
label_380d10:
    // 0x380d10: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380d14:
    // 0x380d14: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380d18:
    // 0x380d18: 0x40f809  jalr        $v0
label_380d1c:
    if (ctx->pc == 0x380D1Cu) {
        ctx->pc = 0x380D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D18u;
        // 0x380d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380D20u;
        goto label_380d20;
    }
    ctx->pc = 0x380D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380D20u);
        ctx->pc = 0x380D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D18u;
        // 0x380d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380D18u, 0x380D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380D20u;
label_380d20:
    // 0x380d20: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380d24:
    // 0x380d24: 0x8f852840  lw          $a1, 0x2840($gp)
    ctx->pc = 0x380d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10304)));
label_380d28:
    // 0x380d28: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380d2c:
    // 0x380d2c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380d30:
    // 0x380d30: 0x40f809  jalr        $v0
label_380d34:
    if (ctx->pc == 0x380D34u) {
        ctx->pc = 0x380D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D30u;
        // 0x380d34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380D38u;
        goto label_380d38;
    }
    ctx->pc = 0x380D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380D38u);
        ctx->pc = 0x380D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D30u;
        // 0x380d34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380D30u, 0x380D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380D38u;
label_380d38:
    // 0x380d38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380d3c:
    // 0x380d3c: 0x8f852844  lw          $a1, 0x2844($gp)
    ctx->pc = 0x380d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10308)));
label_380d40:
    // 0x380d40: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380d44:
    // 0x380d44: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380d48:
    // 0x380d48: 0x40f809  jalr        $v0
label_380d4c:
    if (ctx->pc == 0x380D4Cu) {
        ctx->pc = 0x380D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D48u;
        // 0x380d4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380D50u;
        goto label_380d50;
    }
    ctx->pc = 0x380D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380D50u);
        ctx->pc = 0x380D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D48u;
        // 0x380d4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380D48u, 0x380D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380D50u;
label_380d50:
    // 0x380d50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380d54:
    // 0x380d54: 0x8f852848  lw          $a1, 0x2848($gp)
    ctx->pc = 0x380d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10312)));
label_380d58:
    // 0x380d58: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380d58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380d5c:
    // 0x380d5c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380d60:
    // 0x380d60: 0x40f809  jalr        $v0
label_380d64:
    if (ctx->pc == 0x380D64u) {
        ctx->pc = 0x380D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D60u;
        // 0x380d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380D68u;
        goto label_380d68;
    }
    ctx->pc = 0x380D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380D68u);
        ctx->pc = 0x380D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D60u;
        // 0x380d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380D60u, 0x380D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380D68u;
label_380d68:
    // 0x380d68: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380d6c:
    // 0x380d6c: 0x8f85284c  lw          $a1, 0x284C($gp)
    ctx->pc = 0x380d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
label_380d70:
    // 0x380d70: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380d74:
    // 0x380d74: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380d78:
    // 0x380d78: 0x40f809  jalr        $v0
label_380d7c:
    if (ctx->pc == 0x380D7Cu) {
        ctx->pc = 0x380D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D78u;
        // 0x380d7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380D80u;
        goto label_380d80;
    }
    ctx->pc = 0x380D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380D80u);
        ctx->pc = 0x380D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D78u;
        // 0x380d7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380D78u, 0x380D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380D80u;
label_380d80:
    // 0x380d80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380d84:
    // 0x380d84: 0x8f852868  lw          $a1, 0x2868($gp)
    ctx->pc = 0x380d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10344)));
label_380d88:
    // 0x380d88: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380d8c:
    // 0x380d8c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380d90:
    // 0x380d90: 0x40f809  jalr        $v0
label_380d94:
    if (ctx->pc == 0x380D94u) {
        ctx->pc = 0x380D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D90u;
        // 0x380d94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380D98u;
        goto label_380d98;
    }
    ctx->pc = 0x380D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380D98u);
        ctx->pc = 0x380D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380D90u;
        // 0x380d94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380D90u, 0x380D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380D98u;
label_380d98:
    // 0x380d98: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380d9c:
    // 0x380d9c: 0x8f85286c  lw          $a1, 0x286C($gp)
    ctx->pc = 0x380d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10348)));
label_380da0:
    // 0x380da0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380da4:
    // 0x380da4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380da8:
    // 0x380da8: 0x40f809  jalr        $v0
label_380dac:
    if (ctx->pc == 0x380DACu) {
        ctx->pc = 0x380DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DA8u;
        // 0x380dac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380DB0u;
        goto label_380db0;
    }
    ctx->pc = 0x380DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380DB0u);
        ctx->pc = 0x380DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DA8u;
        // 0x380dac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380DA8u, 0x380DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380DB0u;
label_380db0:
    // 0x380db0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380db4:
    // 0x380db4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x380db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_380db8:
    // 0x380db8: 0x24a509b0  addiu       $a1, $a1, 0x9B0
    ctx->pc = 0x380db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2480));
label_380dbc:
    // 0x380dbc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x380dbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_380dc0:
    // 0x380dc0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x380dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_380dc4:
    // 0x380dc4: 0x40f809  jalr        $v0
label_380dc8:
    if (ctx->pc == 0x380DC8u) {
        ctx->pc = 0x380DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DC4u;
        // 0x380dc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380DCCu;
        goto label_380dcc;
    }
    ctx->pc = 0x380DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380DCCu);
        ctx->pc = 0x380DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DC4u;
        // 0x380dc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380DC4u, 0x380DCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380DCCu;
label_380dcc:
    // 0x380dcc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380dd0:
    // 0x380dd0: 0x8f852888  lw          $a1, 0x2888($gp)
    ctx->pc = 0x380dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10376)));
label_380dd4:
    // 0x380dd4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380dd8:
    // 0x380dd8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380ddc:
    // 0x380ddc: 0x40f809  jalr        $v0
label_380de0:
    if (ctx->pc == 0x380DE0u) {
        ctx->pc = 0x380DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DDCu;
        // 0x380de0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380DE4u;
        goto label_380de4;
    }
    ctx->pc = 0x380DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380DE4u);
        ctx->pc = 0x380DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DDCu;
        // 0x380de0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380DDCu, 0x380DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380DE4u;
label_380de4:
    // 0x380de4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380de8:
    // 0x380de8: 0x8f852894  lw          $a1, 0x2894($gp)
    ctx->pc = 0x380de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10388)));
label_380dec:
    // 0x380dec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380df0:
    // 0x380df0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380df4:
    // 0x380df4: 0x40f809  jalr        $v0
label_380df8:
    if (ctx->pc == 0x380DF8u) {
        ctx->pc = 0x380DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DF4u;
        // 0x380df8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380DFCu;
        goto label_380dfc;
    }
    ctx->pc = 0x380DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380DFCu);
        ctx->pc = 0x380DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380DF4u;
        // 0x380df8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380DF4u, 0x380DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380DFCu;
label_380dfc:
    // 0x380dfc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380e00:
    // 0x380e00: 0x8f852898  lw          $a1, 0x2898($gp)
    ctx->pc = 0x380e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10392)));
label_380e04:
    // 0x380e04: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380e08:
    // 0x380e08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380e0c:
    // 0x380e0c: 0x40f809  jalr        $v0
label_380e10:
    if (ctx->pc == 0x380E10u) {
        ctx->pc = 0x380E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E0Cu;
        // 0x380e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380E14u;
        goto label_380e14;
    }
    ctx->pc = 0x380E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380E14u);
        ctx->pc = 0x380E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E0Cu;
        // 0x380e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380E0Cu, 0x380E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380E14u;
label_380e14:
    // 0x380e14: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380e18:
    // 0x380e18: 0x8f8528a8  lw          $a1, 0x28A8($gp)
    ctx->pc = 0x380e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_380e1c:
    // 0x380e1c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380e20:
    // 0x380e20: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380e24:
    // 0x380e24: 0x40f809  jalr        $v0
label_380e28:
    if (ctx->pc == 0x380E28u) {
        ctx->pc = 0x380E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E24u;
        // 0x380e28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380E2Cu;
        goto label_380e2c;
    }
    ctx->pc = 0x380E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380E2Cu);
        ctx->pc = 0x380E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E24u;
        // 0x380e28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380E24u, 0x380E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380E2Cu;
label_380e2c:
    // 0x380e2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380e30:
    // 0x380e30: 0x8f8528ac  lw          $a1, 0x28AC($gp)
    ctx->pc = 0x380e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10412)));
label_380e34:
    // 0x380e34: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380e34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380e38:
    // 0x380e38: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380e3c:
    // 0x380e3c: 0x40f809  jalr        $v0
label_380e40:
    if (ctx->pc == 0x380E40u) {
        ctx->pc = 0x380E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E3Cu;
        // 0x380e40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380E44u;
        goto label_380e44;
    }
    ctx->pc = 0x380E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380E44u);
        ctx->pc = 0x380E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E3Cu;
        // 0x380e40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380E3Cu, 0x380E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380E44u;
label_380e44:
    // 0x380e44: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380e48:
    // 0x380e48: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x380e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_380e4c:
    // 0x380e4c: 0x24a5fed8  addiu       $a1, $a1, -0x128
    ctx->pc = 0x380e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967000));
label_380e50:
    // 0x380e50: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x380e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_380e54:
    // 0x380e54: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x380e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_380e58:
    // 0x380e58: 0x40f809  jalr        $v0
label_380e5c:
    if (ctx->pc == 0x380E5Cu) {
        ctx->pc = 0x380E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E58u;
        // 0x380e5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380E60u;
        goto label_380e60;
    }
    ctx->pc = 0x380E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380E60u);
        ctx->pc = 0x380E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E58u;
        // 0x380e5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380E58u, 0x380E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380E60u;
label_380e60:
    // 0x380e60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380e64:
    // 0x380e64: 0x8f8528c4  lw          $a1, 0x28C4($gp)
    ctx->pc = 0x380e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_380e68:
    // 0x380e68: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380e6c:
    // 0x380e6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380e70:
    // 0x380e70: 0x40f809  jalr        $v0
label_380e74:
    if (ctx->pc == 0x380E74u) {
        ctx->pc = 0x380E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E70u;
        // 0x380e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380E78u;
        goto label_380e78;
    }
    ctx->pc = 0x380E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380E78u);
        ctx->pc = 0x380E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E70u;
        // 0x380e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380E70u, 0x380E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380E78u;
label_380e78:
    // 0x380e78: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380e7c:
    // 0x380e7c: 0x8f8528c8  lw          $a1, 0x28C8($gp)
    ctx->pc = 0x380e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_380e80:
    // 0x380e80: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380e80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380e84:
    // 0x380e84: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380e88:
    // 0x380e88: 0x40f809  jalr        $v0
label_380e8c:
    if (ctx->pc == 0x380E8Cu) {
        ctx->pc = 0x380E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E88u;
        // 0x380e8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380E90u;
        goto label_380e90;
    }
    ctx->pc = 0x380E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380E90u);
        ctx->pc = 0x380E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380E88u;
        // 0x380e8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380E88u, 0x380E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380E90u;
label_380e90:
    // 0x380e90: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380e94:
    // 0x380e94: 0x8f8528dc  lw          $a1, 0x28DC($gp)
    ctx->pc = 0x380e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10460)));
label_380e98:
    // 0x380e98: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380e98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380e9c:
    // 0x380e9c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380ea0:
    // 0x380ea0: 0x40f809  jalr        $v0
label_380ea4:
    if (ctx->pc == 0x380EA4u) {
        ctx->pc = 0x380EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380EA0u;
        // 0x380ea4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380EA8u;
        goto label_380ea8;
    }
    ctx->pc = 0x380EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380EA8u);
        ctx->pc = 0x380EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380EA0u;
        // 0x380ea4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380EA0u, 0x380EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380EA8u;
label_380ea8:
    // 0x380ea8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380eac:
    // 0x380eac: 0x8f8528e0  lw          $a1, 0x28E0($gp)
    ctx->pc = 0x380eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10464)));
label_380eb0:
    // 0x380eb0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380eb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380eb4:
    // 0x380eb4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380eb8:
    // 0x380eb8: 0x40f809  jalr        $v0
label_380ebc:
    if (ctx->pc == 0x380EBCu) {
        ctx->pc = 0x380EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380EB8u;
        // 0x380ebc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380EC0u;
        goto label_380ec0;
    }
    ctx->pc = 0x380EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380EC0u);
        ctx->pc = 0x380EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380EB8u;
        // 0x380ebc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380EB8u, 0x380EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380EC0u;
label_380ec0:
    // 0x380ec0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380ec4:
    // 0x380ec4: 0x8f8528e4  lw          $a1, 0x28E4($gp)
    ctx->pc = 0x380ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10468)));
label_380ec8:
    // 0x380ec8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380ecc:
    // 0x380ecc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380ed0:
    // 0x380ed0: 0x40f809  jalr        $v0
label_380ed4:
    if (ctx->pc == 0x380ED4u) {
        ctx->pc = 0x380ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380ED0u;
        // 0x380ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380ED8u;
        goto label_380ed8;
    }
    ctx->pc = 0x380ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380ED8u);
        ctx->pc = 0x380ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380ED0u;
        // 0x380ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380ED0u, 0x380ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380ED8u;
label_380ed8:
    // 0x380ed8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380edc:
    // 0x380edc: 0x8f8528e8  lw          $a1, 0x28E8($gp)
    ctx->pc = 0x380edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_380ee0:
    // 0x380ee0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380ee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380ee4:
    // 0x380ee4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380ee8:
    // 0x380ee8: 0x40f809  jalr        $v0
label_380eec:
    if (ctx->pc == 0x380EECu) {
        ctx->pc = 0x380EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380EE8u;
        // 0x380eec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380EF0u;
        goto label_380ef0;
    }
    ctx->pc = 0x380EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380EF0u);
        ctx->pc = 0x380EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380EE8u;
        // 0x380eec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380EE8u, 0x380EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380EF0u;
label_380ef0:
    // 0x380ef0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380ef4:
    // 0x380ef4: 0x8f8528ec  lw          $a1, 0x28EC($gp)
    ctx->pc = 0x380ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10476)));
label_380ef8:
    // 0x380ef8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380ef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380efc:
    // 0x380efc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380f00:
    // 0x380f00: 0x40f809  jalr        $v0
label_380f04:
    if (ctx->pc == 0x380F04u) {
        ctx->pc = 0x380F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F00u;
        // 0x380f04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380F08u;
        goto label_380f08;
    }
    ctx->pc = 0x380F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380F08u);
        ctx->pc = 0x380F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F00u;
        // 0x380f04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380F00u, 0x380F08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380F08u;
label_380f08:
    // 0x380f08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380f0c:
    // 0x380f0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x380f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_380f10:
    // 0x380f10: 0x24a509d8  addiu       $a1, $a1, 0x9D8
    ctx->pc = 0x380f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2520));
label_380f14:
    // 0x380f14: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x380f14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_380f18:
    // 0x380f18: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x380f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_380f1c:
    // 0x380f1c: 0x40f809  jalr        $v0
label_380f20:
    if (ctx->pc == 0x380F20u) {
        ctx->pc = 0x380F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F1Cu;
        // 0x380f20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380F24u;
        goto label_380f24;
    }
    ctx->pc = 0x380F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380F24u);
        ctx->pc = 0x380F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F1Cu;
        // 0x380f20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380F1Cu, 0x380F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380F24u;
label_380f24:
    // 0x380f24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380f28:
    // 0x380f28: 0x8f852900  lw          $a1, 0x2900($gp)
    ctx->pc = 0x380f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10496)));
label_380f2c:
    // 0x380f2c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380f2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380f30:
    // 0x380f30: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380f34:
    // 0x380f34: 0x40f809  jalr        $v0
label_380f38:
    if (ctx->pc == 0x380F38u) {
        ctx->pc = 0x380F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F34u;
        // 0x380f38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380F3Cu;
        goto label_380f3c;
    }
    ctx->pc = 0x380F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380F3Cu);
        ctx->pc = 0x380F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F34u;
        // 0x380f38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380F34u, 0x380F3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380F3Cu;
label_380f3c:
    // 0x380f3c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380f40:
    // 0x380f40: 0x8f852910  lw          $a1, 0x2910($gp)
    ctx->pc = 0x380f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10512)));
label_380f44:
    // 0x380f44: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380f48:
    // 0x380f48: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380f4c:
    // 0x380f4c: 0x40f809  jalr        $v0
label_380f50:
    if (ctx->pc == 0x380F50u) {
        ctx->pc = 0x380F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F4Cu;
        // 0x380f50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380F54u;
        goto label_380f54;
    }
    ctx->pc = 0x380F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380F54u);
        ctx->pc = 0x380F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F4Cu;
        // 0x380f50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380F4Cu, 0x380F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380F54u;
label_380f54:
    // 0x380f54: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380f58:
    // 0x380f58: 0x8f852920  lw          $a1, 0x2920($gp)
    ctx->pc = 0x380f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10528)));
label_380f5c:
    // 0x380f5c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380f60:
    // 0x380f60: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380f64:
    // 0x380f64: 0x40f809  jalr        $v0
label_380f68:
    if (ctx->pc == 0x380F68u) {
        ctx->pc = 0x380F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F64u;
        // 0x380f68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380F6Cu;
        goto label_380f6c;
    }
    ctx->pc = 0x380F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380F6Cu);
        ctx->pc = 0x380F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F64u;
        // 0x380f68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380F64u, 0x380F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380F6Cu;
label_380f6c:
    // 0x380f6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380f70:
    // 0x380f70: 0x8f852930  lw          $a1, 0x2930($gp)
    ctx->pc = 0x380f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10544)));
label_380f74:
    // 0x380f74: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380f74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380f78:
    // 0x380f78: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380f7c:
    // 0x380f7c: 0x40f809  jalr        $v0
label_380f80:
    if (ctx->pc == 0x380F80u) {
        ctx->pc = 0x380F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F7Cu;
        // 0x380f80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380F84u;
        goto label_380f84;
    }
    ctx->pc = 0x380F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380F84u);
        ctx->pc = 0x380F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F7Cu;
        // 0x380f80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380F7Cu, 0x380F84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380F84u;
label_380f84:
    // 0x380f84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380f88:
    // 0x380f88: 0x8f852940  lw          $a1, 0x2940($gp)
    ctx->pc = 0x380f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10560)));
label_380f8c:
    // 0x380f8c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380f90:
    // 0x380f90: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380f94:
    // 0x380f94: 0x40f809  jalr        $v0
label_380f98:
    if (ctx->pc == 0x380F98u) {
        ctx->pc = 0x380F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F94u;
        // 0x380f98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380F9Cu;
        goto label_380f9c;
    }
    ctx->pc = 0x380F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380F9Cu);
        ctx->pc = 0x380F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380F94u;
        // 0x380f98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380F94u, 0x380F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380F9Cu;
label_380f9c:
    // 0x380f9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380fa0:
    // 0x380fa0: 0x8f852950  lw          $a1, 0x2950($gp)
    ctx->pc = 0x380fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10576)));
label_380fa4:
    // 0x380fa4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380fa8:
    // 0x380fa8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380fac:
    // 0x380fac: 0x40f809  jalr        $v0
label_380fb0:
    if (ctx->pc == 0x380FB0u) {
        ctx->pc = 0x380FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FACu;
        // 0x380fb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380FB4u;
        goto label_380fb4;
    }
    ctx->pc = 0x380FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380FB4u);
        ctx->pc = 0x380FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FACu;
        // 0x380fb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380FACu, 0x380FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380FB4u;
label_380fb4:
    // 0x380fb4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380fb8:
    // 0x380fb8: 0x8f852960  lw          $a1, 0x2960($gp)
    ctx->pc = 0x380fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10592)));
label_380fbc:
    // 0x380fbc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380fc0:
    // 0x380fc0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380fc4:
    // 0x380fc4: 0x40f809  jalr        $v0
label_380fc8:
    if (ctx->pc == 0x380FC8u) {
        ctx->pc = 0x380FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FC4u;
        // 0x380fc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380FCCu;
        goto label_380fcc;
    }
    ctx->pc = 0x380FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380FCCu);
        ctx->pc = 0x380FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FC4u;
        // 0x380fc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380FC4u, 0x380FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380FCCu;
label_380fcc:
    // 0x380fcc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380fd0:
    // 0x380fd0: 0x8f852970  lw          $a1, 0x2970($gp)
    ctx->pc = 0x380fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10608)));
label_380fd4:
    // 0x380fd4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380fd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380fd8:
    // 0x380fd8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380fdc:
    // 0x380fdc: 0x40f809  jalr        $v0
label_380fe0:
    if (ctx->pc == 0x380FE0u) {
        ctx->pc = 0x380FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FDCu;
        // 0x380fe0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380FE4u;
        goto label_380fe4;
    }
    ctx->pc = 0x380FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380FE4u);
        ctx->pc = 0x380FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FDCu;
        // 0x380fe0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380FDCu, 0x380FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380FE4u;
label_380fe4:
    // 0x380fe4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_380fe8:
    // 0x380fe8: 0x8f852980  lw          $a1, 0x2980($gp)
    ctx->pc = 0x380fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10624)));
label_380fec:
    // 0x380fec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x380fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_380ff0:
    // 0x380ff0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x380ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_380ff4:
    // 0x380ff4: 0x40f809  jalr        $v0
label_380ff8:
    if (ctx->pc == 0x380FF8u) {
        ctx->pc = 0x380FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FF4u;
        // 0x380ff8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380FFCu;
        goto label_380ffc;
    }
    ctx->pc = 0x380FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380FFCu);
        ctx->pc = 0x380FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380FF4u;
        // 0x380ff8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380FF4u, 0x380FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380FFCu;
label_380ffc:
    // 0x380ffc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x380ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381000:
    // 0x381000: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x381000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_381004:
    // 0x381004: 0x24a5fa58  addiu       $a1, $a1, -0x5A8
    ctx->pc = 0x381004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965848));
label_381008:
    // 0x381008: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x381008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38100c:
    // 0x38100c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38100cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_381010:
    // 0x381010: 0x40f809  jalr        $v0
label_381014:
    if (ctx->pc == 0x381014u) {
        ctx->pc = 0x381014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381010u;
        // 0x381014: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381018u;
        goto label_381018;
    }
    ctx->pc = 0x381010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x381018u);
        ctx->pc = 0x381014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381010u;
        // 0x381014: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381010u, 0x381018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381018u;
label_381018:
    // 0x381018: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38101c:
    // 0x38101c: 0x8f8529d4  lw          $a1, 0x29D4($gp)
    ctx->pc = 0x38101cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10708)));
label_381020:
    // 0x381020: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x381020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_381024:
    // 0x381024: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x381024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_381028:
    // 0x381028: 0x40f809  jalr        $v0
label_38102c:
    if (ctx->pc == 0x38102Cu) {
        ctx->pc = 0x38102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381028u;
        // 0x38102c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381030u;
        goto label_381030;
    }
    ctx->pc = 0x381028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x381030u);
        ctx->pc = 0x38102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381028u;
        // 0x38102c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381028u, 0x381030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381030u;
label_381030:
    // 0x381030: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381034:
    // 0x381034: 0x8f8529e0  lw          $a1, 0x29E0($gp)
    ctx->pc = 0x381034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10720)));
label_381038:
    // 0x381038: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x381038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38103c:
    // 0x38103c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x38103cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_381040:
    // 0x381040: 0x40f809  jalr        $v0
label_381044:
    if (ctx->pc == 0x381044u) {
        ctx->pc = 0x381044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381040u;
        // 0x381044: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381048u;
        goto label_381048;
    }
    ctx->pc = 0x381040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x381048u);
        ctx->pc = 0x381044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381040u;
        // 0x381044: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381040u, 0x381048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381048u;
label_381048:
    // 0x381048: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38104c:
    // 0x38104c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38104cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_381050:
    // 0x381050: 0x24a50a08  addiu       $a1, $a1, 0xA08
    ctx->pc = 0x381050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2568));
label_381054:
    // 0x381054: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x381054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_381058:
    // 0x381058: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x381058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38105c:
    // 0x38105c: 0x40f809  jalr        $v0
label_381060:
    if (ctx->pc == 0x381060u) {
        ctx->pc = 0x381060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38105Cu;
        // 0x381060: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381064u;
        goto label_381064;
    }
    ctx->pc = 0x38105Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x381064u);
        ctx->pc = 0x381060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38105Cu;
        // 0x381060: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38105Cu, 0x381064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381064u;
label_381064:
    // 0x381064: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381068:
    // 0x381068: 0x8f8529b8  lw          $a1, 0x29B8($gp)
    ctx->pc = 0x381068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10680)));
label_38106c:
    // 0x38106c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38106cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_381070:
    // 0x381070: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x381070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_381074:
    // 0x381074: 0x40f809  jalr        $v0
label_381078:
    if (ctx->pc == 0x381078u) {
        ctx->pc = 0x381078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381074u;
        // 0x381078: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38107Cu;
        goto label_38107c;
    }
    ctx->pc = 0x381074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38107Cu);
        ctx->pc = 0x381078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381074u;
        // 0x381078: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381074u, 0x38107Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38107Cu;
label_38107c:
    // 0x38107c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38107cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381080:
    // 0x381080: 0x8f8529bc  lw          $a1, 0x29BC($gp)
    ctx->pc = 0x381080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10684)));
label_381084:
    // 0x381084: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x381084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_381088:
    // 0x381088: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x381088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38108c:
    // 0x38108c: 0x40f809  jalr        $v0
label_381090:
    if (ctx->pc == 0x381090u) {
        ctx->pc = 0x381090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38108Cu;
        // 0x381090: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381094u;
        goto label_381094;
    }
    ctx->pc = 0x38108Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x381094u);
        ctx->pc = 0x381090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38108Cu;
        // 0x381090: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38108Cu, 0x381094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381094u;
label_381094:
    // 0x381094: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381098:
    // 0x381098: 0x8f8529c0  lw          $a1, 0x29C0($gp)
    ctx->pc = 0x381098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10688)));
label_38109c:
    // 0x38109c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38109cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3810a0:
    // 0x3810a0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3810a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3810a4:
    // 0x3810a4: 0x40f809  jalr        $v0
label_3810a8:
    if (ctx->pc == 0x3810A8u) {
        ctx->pc = 0x3810A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3810A4u;
        // 0x3810a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3810ACu;
        goto label_3810ac;
    }
    ctx->pc = 0x3810A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3810ACu);
        ctx->pc = 0x3810A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3810A4u;
        // 0x3810a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3810A4u, 0x3810ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3810ACu;
label_3810ac:
    // 0x3810ac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3810acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3810b0:
    // 0x3810b0: 0x8f8529c4  lw          $a1, 0x29C4($gp)
    ctx->pc = 0x3810b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10692)));
label_3810b4:
    // 0x3810b4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3810b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3810b8:
    // 0x3810b8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3810b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3810bc:
    // 0x3810bc: 0x40f809  jalr        $v0
label_3810c0:
    if (ctx->pc == 0x3810C0u) {
        ctx->pc = 0x3810C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3810BCu;
        // 0x3810c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3810C4u;
        goto label_3810c4;
    }
    ctx->pc = 0x3810BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3810C4u);
        ctx->pc = 0x3810C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3810BCu;
        // 0x3810c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3810BCu, 0x3810C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3810C4u;
label_3810c4:
    // 0x3810c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3810c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3810c8:
    // 0x3810c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3810c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3810cc:
    // 0x3810cc: 0x3e00008  jr          $ra
label_3810d0:
    if (ctx->pc == 0x3810D0u) {
        ctx->pc = 0x3810D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3810CCu;
        // 0x3810d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3810D4u;
        goto label_3810d4;
    }
    ctx->pc = 0x3810CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3810D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3810CCu;
        // 0x3810d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3810CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3810D4u;
label_3810d4:
    // 0x3810d4: 0x0  nop
    ctx->pc = 0x3810d4u;
    // NOP
label_3810d8:
    // 0x3810d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3810d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3810dc:
    // 0x3810dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3810dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3810e0:
    // 0x3810e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3810e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3810e4:
    // 0x3810e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3810e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3810e8:
    // 0x3810e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3810e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3810ec:
    // 0x3810ec: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x3810ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3810f0:
    // 0x3810f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3810f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3810f4:
    // 0x3810f4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x3810f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3810f8:
    // 0x3810f8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3810f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3810fc:
    // 0x3810fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3810fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381100:
    // 0x381100: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x381100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_381104:
    // 0x381104: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x381104u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_381108:
    // 0x381108: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x381108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_38110c:
    // 0x38110c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x38110cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_381110:
    // 0x381110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381114:
    // 0x381114: 0xc117170  jal         func_45C5C0
label_381118:
    if (ctx->pc == 0x381118u) {
        ctx->pc = 0x381118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381114u;
        // 0x381118: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38111Cu;
        goto label_38111c;
    }
    ctx->pc = 0x381114u;
    SET_GPR_U32(ctx, 31, 0x38111Cu);
    ctx->pc = 0x381118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381114u;
    // 0x381118: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381114u, 0x38111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38111Cu;
label_38111c:
    // 0x38111c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38111cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381120:
    // 0x381120: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x381120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_381124:
    // 0x381124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x381124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381128:
    // 0x381128: 0xc115ce6  jal         func_457398
label_38112c:
    if (ctx->pc == 0x38112Cu) {
        ctx->pc = 0x38112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381128u;
        // 0x38112c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381130u;
        goto label_381130;
    }
    ctx->pc = 0x381128u;
    SET_GPR_U32(ctx, 31, 0x381130u);
    ctx->pc = 0x38112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381128u;
    // 0x38112c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381128u, 0x381130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381130u;
label_381130:
    // 0x381130: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x381130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_381134:
    // 0x381134: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x381134u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381138:
    // 0x381138: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x381138u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38113c:
    // 0x38113c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x38113cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_381140:
    // 0x381140: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x381140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_381144:
    // 0x381144: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x381144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_381148:
    // 0x381148: 0xc0e05f0  jal         func_3817C0
label_38114c:
    if (ctx->pc == 0x38114Cu) {
        ctx->pc = 0x38114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381148u;
        // 0x38114c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381150u;
        goto label_381150;
    }
    ctx->pc = 0x381148u;
    SET_GPR_U32(ctx, 31, 0x381150u);
    ctx->pc = 0x38114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381148u;
    // 0x38114c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3817C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3817C0u, 0x381148u, 0x381150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381150u;
label_381150:
    // 0x381150: 0x26c40010  addiu       $a0, $s6, 0x10
    ctx->pc = 0x381150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
label_381154:
    // 0x381154: 0xc116f22  jal         func_45BC88
label_381158:
    if (ctx->pc == 0x381158u) {
        ctx->pc = 0x381158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381154u;
        // 0x381158: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38115Cu;
        goto label_38115c;
    }
    ctx->pc = 0x381154u;
    SET_GPR_U32(ctx, 31, 0x38115Cu);
    ctx->pc = 0x381158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381154u;
    // 0x381158: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x381154u, 0x38115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38115Cu;
label_38115c:
    // 0x38115c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x38115cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_381160:
    // 0x381160: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x381160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_381164:
    // 0x381164: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x381164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_381168:
    // 0x381168: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x381168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38116c:
    // 0x38116c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x38116cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381170:
    // 0x381170: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x381170u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381174:
    // 0x381174: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x381174u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381178:
    // 0x381178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38117c:
    // 0x38117c: 0x3e00008  jr          $ra
label_381180:
    if (ctx->pc == 0x381180u) {
        ctx->pc = 0x381180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38117Cu;
        // 0x381180: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381184u;
        goto label_381184;
    }
    ctx->pc = 0x38117Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38117Cu;
        // 0x381180: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38117Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381184u;
label_381184:
    // 0x381184: 0x0  nop
    ctx->pc = 0x381184u;
    // NOP
label_381188:
    // 0x381188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x381188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38118c:
    // 0x38118c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_381190:
    // 0x381190: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x381190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_381194:
    // 0x381194: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x381194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381198:
    // 0x381198: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x381198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_38119c:
    // 0x38119c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x38119cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3811a0:
    // 0x3811a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3811a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3811a4:
    // 0x3811a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3811a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3811a8:
    // 0x3811a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3811a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3811ac:
    // 0x3811ac: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x3811acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_3811b0:
    // 0x3811b0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_3811b4:
    if (ctx->pc == 0x3811B4u) {
        ctx->pc = 0x3811B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811B0u;
        // 0x3811b4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3811B8u;
        goto label_3811b8;
    }
    ctx->pc = 0x3811B0u;
    {
        const bool branch_taken_0x3811b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3811B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811B0u;
        // 0x3811b4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811b0) {
            ctx->pc = 0x3811F4u;
            goto label_3811f4;
        }
    }
    ctx->pc = 0x3811B8u;
label_3811b8:
    // 0x3811b8: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x3811b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_3811bc:
    // 0x3811bc: 0x0  nop
    ctx->pc = 0x3811bcu;
    // NOP
label_3811c0:
    // 0x3811c0: 0xc116efa  jal         func_45BBE8
label_3811c4:
    if (ctx->pc == 0x3811C4u) {
        ctx->pc = 0x3811C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811C0u;
        // 0x3811c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3811C8u;
        goto label_3811c8;
    }
    ctx->pc = 0x3811C0u;
    SET_GPR_U32(ctx, 31, 0x3811C8u);
    ctx->pc = 0x3811C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3811C0u;
    // 0x3811c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3811C0u, 0x3811C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3811C8u;
label_3811c8:
    // 0x3811c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3811c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3811cc:
    // 0x3811cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3811ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3811d0:
    // 0x3811d0: 0xc1eb932  jal         func_7AE4C8
label_3811d4:
    if (ctx->pc == 0x3811D4u) {
        ctx->pc = 0x3811D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811D0u;
        // 0x3811d4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3811D8u;
        goto label_3811d8;
    }
    ctx->pc = 0x3811D0u;
    SET_GPR_U32(ctx, 31, 0x3811D8u);
    ctx->pc = 0x3811D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3811D0u;
    // 0x3811d4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3811D0u, 0x3811D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3811D8u;
label_3811d8:
    // 0x3811d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3811dc:
    if (ctx->pc == 0x3811DCu) {
        ctx->pc = 0x3811DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811D8u;
        // 0x3811dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3811E0u;
        goto label_3811e0;
    }
    ctx->pc = 0x3811D8u;
    {
        const bool branch_taken_0x3811d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3811DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811D8u;
        // 0x3811dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811d8) {
            ctx->pc = 0x3811E8u;
            goto label_3811e8;
        }
    }
    ctx->pc = 0x3811E0u;
label_3811e0:
    // 0x3811e0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3811e4:
    if (ctx->pc == 0x3811E4u) {
        ctx->pc = 0x3811E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811E0u;
        // 0x3811e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3811E8u;
        goto label_3811e8;
    }
    ctx->pc = 0x3811E0u;
    {
        const bool branch_taken_0x3811e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3811E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811E0u;
        // 0x3811e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811e0) {
            ctx->pc = 0x3811F8u;
            goto label_3811f8;
        }
    }
    ctx->pc = 0x3811E8u;
label_3811e8:
    // 0x3811e8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3811e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3811ec:
    // 0x3811ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_3811f0:
    if (ctx->pc == 0x3811F0u) {
        ctx->pc = 0x3811F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811ECu;
        // 0x3811f0: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3811F4u;
        goto label_3811f4;
    }
    ctx->pc = 0x3811ECu;
    {
        const bool branch_taken_0x3811ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3811F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811ECu;
        // 0x3811f0: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811ec) {
            ctx->pc = 0x3811C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3811c0;
        }
    }
    ctx->pc = 0x3811F4u;
label_3811f4:
    // 0x3811f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3811f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3811f8:
    // 0x3811f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3811f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3811fc:
    // 0x3811fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3811fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_381200:
    // 0x381200: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x381200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381204:
    // 0x381204: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x381204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381208:
    // 0x381208: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381208u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38120c:
    // 0x38120c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38120cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381210:
    // 0x381210: 0x3e00008  jr          $ra
label_381214:
    if (ctx->pc == 0x381214u) {
        ctx->pc = 0x381214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381210u;
        // 0x381214: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381218u;
        goto label_381218;
    }
    ctx->pc = 0x381210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381210u;
        // 0x381214: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381218u;
label_381218:
    // 0x381218: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x381218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_38121c:
    // 0x38121c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x38121cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_381220:
    // 0x381220: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x381220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_381224:
    // 0x381224: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x381224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_381228:
    // 0x381228: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x381228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_38122c:
    // 0x38122c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x38122cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_381230:
    // 0x381230: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x381230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_381234:
    // 0x381234: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x381234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381238:
    // 0x381238: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x381238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_38123c:
    // 0x38123c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x38123cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_381240:
    // 0x381240: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x381240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_381244:
    // 0x381244: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x381244u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_381248:
    // 0x381248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38124c:
    // 0x38124c: 0xc117170  jal         func_45C5C0
label_381250:
    if (ctx->pc == 0x381250u) {
        ctx->pc = 0x381250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38124Cu;
        // 0x381250: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381254u;
        goto label_381254;
    }
    ctx->pc = 0x38124Cu;
    SET_GPR_U32(ctx, 31, 0x381254u);
    ctx->pc = 0x381250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38124Cu;
    // 0x381250: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38124Cu, 0x381254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381254u;
label_381254:
    // 0x381254: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x381254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381258:
    // 0x381258: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x381258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_38125c:
    // 0x38125c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38125cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381260:
    // 0x381260: 0xc115ce6  jal         func_457398
label_381264:
    if (ctx->pc == 0x381264u) {
        ctx->pc = 0x381264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381260u;
        // 0x381264: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381268u;
        goto label_381268;
    }
    ctx->pc = 0x381260u;
    SET_GPR_U32(ctx, 31, 0x381268u);
    ctx->pc = 0x381264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381260u;
    // 0x381264: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381260u, 0x381268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381268u;
label_381268:
    // 0x381268: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x381268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38126c:
    // 0x38126c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x38126cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381270:
    // 0x381270: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x381270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_381274:
    // 0x381274: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x381274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_381278:
    // 0x381278: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x381278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38127c:
    // 0x38127c: 0xc0e06b8  jal         func_381AE0
label_381280:
    if (ctx->pc == 0x381280u) {
        ctx->pc = 0x381280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38127Cu;
        // 0x381280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381284u;
        goto label_381284;
    }
    ctx->pc = 0x38127Cu;
    SET_GPR_U32(ctx, 31, 0x381284u);
    ctx->pc = 0x381280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38127Cu;
    // 0x381280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381AE0u, 0x38127Cu, 0x381284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381284u;
label_381284:
    // 0x381284: 0x26a40038  addiu       $a0, $s5, 0x38
    ctx->pc = 0x381284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
label_381288:
    // 0x381288: 0xc116f22  jal         func_45BC88
label_38128c:
    if (ctx->pc == 0x38128Cu) {
        ctx->pc = 0x38128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381288u;
        // 0x38128c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381290u;
        goto label_381290;
    }
    ctx->pc = 0x381288u;
    SET_GPR_U32(ctx, 31, 0x381290u);
    ctx->pc = 0x38128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381288u;
    // 0x38128c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x381288u, 0x381290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381290u;
label_381290:
    // 0x381290: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x381290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_381294:
    // 0x381294: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x381294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_381298:
    // 0x381298: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x381298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38129c:
    // 0x38129c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x38129cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3812a0:
    // 0x3812a0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3812a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3812a4:
    // 0x3812a4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3812a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3812a8:
    // 0x3812a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3812a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3812ac:
    // 0x3812ac: 0x3e00008  jr          $ra
label_3812b0:
    if (ctx->pc == 0x3812B0u) {
        ctx->pc = 0x3812B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3812ACu;
        // 0x3812b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3812B4u;
        goto label_3812b4;
    }
    ctx->pc = 0x3812ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3812B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3812ACu;
        // 0x3812b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3812ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3812B4u;
label_3812b4:
    // 0x3812b4: 0x0  nop
    ctx->pc = 0x3812b4u;
    // NOP
label_3812b8:
    // 0x3812b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3812b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3812bc:
    // 0x3812bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3812bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3812c0:
    // 0x3812c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3812c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3812c4:
    // 0x3812c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3812c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3812c8:
    // 0x3812c8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3812c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3812cc:
    // 0x3812cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3812ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3812d0:
    // 0x3812d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3812d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3812d4:
    // 0x3812d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3812d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3812d8:
    // 0x3812d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3812d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3812dc:
    // 0x3812dc: 0x8e720044  lw          $s2, 0x44($s3)
    ctx->pc = 0x3812dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_3812e0:
    // 0x3812e0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_3812e4:
    if (ctx->pc == 0x3812E4u) {
        ctx->pc = 0x3812E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3812E0u;
        // 0x3812e4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3812E8u;
        goto label_3812e8;
    }
    ctx->pc = 0x3812E0u;
    {
        const bool branch_taken_0x3812e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3812E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3812E0u;
        // 0x3812e4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3812e0) {
            ctx->pc = 0x381324u;
            goto label_381324;
        }
    }
    ctx->pc = 0x3812E8u;
label_3812e8:
    // 0x3812e8: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x3812e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
label_3812ec:
    // 0x3812ec: 0x0  nop
    ctx->pc = 0x3812ecu;
    // NOP
label_3812f0:
    // 0x3812f0: 0xc116efa  jal         func_45BBE8
label_3812f4:
    if (ctx->pc == 0x3812F4u) {
        ctx->pc = 0x3812F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3812F0u;
        // 0x3812f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3812F8u;
        goto label_3812f8;
    }
    ctx->pc = 0x3812F0u;
    SET_GPR_U32(ctx, 31, 0x3812F8u);
    ctx->pc = 0x3812F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3812F0u;
    // 0x3812f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3812F0u, 0x3812F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3812F8u;
label_3812f8:
    // 0x3812f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3812f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3812fc:
    // 0x3812fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3812fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_381300:
    // 0x381300: 0xc1eb932  jal         func_7AE4C8
label_381304:
    if (ctx->pc == 0x381304u) {
        ctx->pc = 0x381304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381300u;
        // 0x381304: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381308u;
        goto label_381308;
    }
    ctx->pc = 0x381300u;
    SET_GPR_U32(ctx, 31, 0x381308u);
    ctx->pc = 0x381304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381300u;
    // 0x381304: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x381300u, 0x381308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381308u;
label_381308:
    // 0x381308: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_38130c:
    if (ctx->pc == 0x38130Cu) {
        ctx->pc = 0x38130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381308u;
        // 0x38130c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381310u;
        goto label_381310;
    }
    ctx->pc = 0x381308u;
    {
        const bool branch_taken_0x381308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381308u;
        // 0x38130c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381308) {
            ctx->pc = 0x381318u;
            goto label_381318;
        }
    }
    ctx->pc = 0x381310u;
label_381310:
    // 0x381310: 0x10000005  b           . + 4 + (0x5 << 2)
label_381314:
    if (ctx->pc == 0x381314u) {
        ctx->pc = 0x381314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381310u;
        // 0x381314: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381318u;
        goto label_381318;
    }
    ctx->pc = 0x381310u;
    {
        const bool branch_taken_0x381310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381310u;
        // 0x381314: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381310) {
            ctx->pc = 0x381328u;
            goto label_381328;
        }
    }
    ctx->pc = 0x381318u;
label_381318:
    // 0x381318: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x381318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_38131c:
    // 0x38131c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_381320:
    if (ctx->pc == 0x381320u) {
        ctx->pc = 0x381320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38131Cu;
        // 0x381320: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381324u;
        goto label_381324;
    }
    ctx->pc = 0x38131Cu;
    {
        const bool branch_taken_0x38131c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38131Cu;
        // 0x381320: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38131c) {
            ctx->pc = 0x3812F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3812f0;
        }
    }
    ctx->pc = 0x381324u;
label_381324:
    // 0x381324: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x381324u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381328:
    // 0x381328: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x381328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38132c:
    // 0x38132c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38132cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_381330:
    // 0x381330: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x381330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381334:
    // 0x381334: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x381334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381338:
    // 0x381338: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381338u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38133c:
    // 0x38133c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38133cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381340:
    // 0x381340: 0x3e00008  jr          $ra
label_381344:
    if (ctx->pc == 0x381344u) {
        ctx->pc = 0x381344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381340u;
        // 0x381344: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381348u;
        goto label_381348;
    }
    ctx->pc = 0x381340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381340u;
        // 0x381344: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381348u;
label_381348:
    // 0x381348: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x381348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38134c:
    // 0x38134c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x38134cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_381350:
    // 0x381350: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x381350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_381354:
    // 0x381354: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x381354u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381358:
    // 0x381358: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x381358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_38135c:
    // 0x38135c: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x38135cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_381360:
    // 0x381360: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x381360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_381364:
    // 0x381364: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x381364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381368:
    // 0x381368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38136c:
    // 0x38136c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38136cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_381370:
    // 0x381370: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x381370u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_381374:
    // 0x381374: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_381378:
    if (ctx->pc == 0x381378u) {
        ctx->pc = 0x381378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381374u;
        // 0x381378: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38137Cu;
        goto label_38137c;
    }
    ctx->pc = 0x381374u;
    {
        const bool branch_taken_0x381374 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x381378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381374u;
        // 0x381378: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381374) {
            ctx->pc = 0x3813B0u;
            goto label_3813b0;
        }
    }
    ctx->pc = 0x38137Cu;
label_38137c:
    // 0x38137c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38137cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381380:
    // 0x381380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381384:
    // 0x381384: 0xc116efa  jal         func_45BBE8
label_381388:
    if (ctx->pc == 0x381388u) {
        ctx->pc = 0x381388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381384u;
        // 0x381388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38138Cu;
        goto label_38138c;
    }
    ctx->pc = 0x381384u;
    SET_GPR_U32(ctx, 31, 0x38138Cu);
    ctx->pc = 0x381388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381384u;
    // 0x381388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x381384u, 0x38138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38138Cu;
label_38138c:
    // 0x38138c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x38138cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_381390:
    // 0x381390: 0xc1eb932  jal         func_7AE4C8
label_381394:
    if (ctx->pc == 0x381394u) {
        ctx->pc = 0x381394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381390u;
        // 0x381394: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381398u;
        goto label_381398;
    }
    ctx->pc = 0x381390u;
    SET_GPR_U32(ctx, 31, 0x381398u);
    ctx->pc = 0x381394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381390u;
    // 0x381394: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x381390u, 0x381398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381398u;
label_381398:
    // 0x381398: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_38139c:
    if (ctx->pc == 0x38139Cu) {
        ctx->pc = 0x38139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381398u;
        // 0x38139c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3813A0u;
        goto label_3813a0;
    }
    ctx->pc = 0x381398u;
    {
        const bool branch_taken_0x381398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381398u;
        // 0x38139c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381398) {
            ctx->pc = 0x3813E8u;
            goto label_3813e8;
        }
    }
    ctx->pc = 0x3813A0u;
label_3813a0:
    // 0x3813a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3813a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3813a4:
    // 0x3813a4: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3813a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3813a8:
    // 0x3813a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3813ac:
    if (ctx->pc == 0x3813ACu) {
        ctx->pc = 0x3813B0u;
        goto label_3813b0;
    }
    ctx->pc = 0x3813A8u;
    {
        const bool branch_taken_0x3813a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3813a8) {
            ctx->pc = 0x381380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_381380;
        }
    }
    ctx->pc = 0x3813B0u;
label_3813b0:
    // 0x3813b0: 0x26820038  addiu       $v0, $s4, 0x38
    ctx->pc = 0x3813b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
label_3813b4:
    // 0x3813b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3813b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3813b8:
    // 0x3813b8: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x3813b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3813bc:
    // 0x3813bc: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_3813c0:
    if (ctx->pc == 0x3813C0u) {
        ctx->pc = 0x3813C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813BCu;
        // 0x3813c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3813C4u;
        goto label_3813c4;
    }
    ctx->pc = 0x3813BCu;
    {
        const bool branch_taken_0x3813bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3813C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813BCu;
        // 0x3813c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3813bc) {
            ctx->pc = 0x381404u;
            goto label_381404;
        }
    }
    ctx->pc = 0x3813C4u;
label_3813c4:
    // 0x3813c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3813c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3813c8:
    // 0x3813c8: 0xc116efa  jal         func_45BBE8
label_3813cc:
    if (ctx->pc == 0x3813CCu) {
        ctx->pc = 0x3813CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813C8u;
        // 0x3813cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3813D0u;
        goto label_3813d0;
    }
    ctx->pc = 0x3813C8u;
    SET_GPR_U32(ctx, 31, 0x3813D0u);
    ctx->pc = 0x3813CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3813C8u;
    // 0x3813cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3813C8u, 0x3813D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3813D0u;
label_3813d0:
    // 0x3813d0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3813d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3813d4:
    // 0x3813d4: 0xc1eb932  jal         func_7AE4C8
label_3813d8:
    if (ctx->pc == 0x3813D8u) {
        ctx->pc = 0x3813D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813D4u;
        // 0x3813d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3813DCu;
        goto label_3813dc;
    }
    ctx->pc = 0x3813D4u;
    SET_GPR_U32(ctx, 31, 0x3813DCu);
    ctx->pc = 0x3813D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3813D4u;
    // 0x3813d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3813D4u, 0x3813DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3813DCu;
label_3813dc:
    // 0x3813dc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3813e0:
    if (ctx->pc == 0x3813E0u) {
        ctx->pc = 0x3813E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813DCu;
        // 0x3813e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3813E4u;
        goto label_3813e4;
    }
    ctx->pc = 0x3813DCu;
    {
        const bool branch_taken_0x3813dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3813dc) {
            ctx->pc = 0x3813E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3813DCu;
            // 0x3813e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3813F8u;
            goto label_3813f8;
        }
    }
    ctx->pc = 0x3813E4u;
label_3813e4:
    // 0x3813e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3813e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3813e8:
    // 0x3813e8: 0xc116fbc  jal         func_45BEF0
label_3813ec:
    if (ctx->pc == 0x3813ECu) {
        ctx->pc = 0x3813ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813E8u;
        // 0x3813ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3813F0u;
        goto label_3813f0;
    }
    ctx->pc = 0x3813E8u;
    SET_GPR_U32(ctx, 31, 0x3813F0u);
    ctx->pc = 0x3813ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3813E8u;
    // 0x3813ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3813E8u, 0x3813F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3813F0u;
label_3813f0:
    // 0x3813f0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3813f4:
    if (ctx->pc == 0x3813F4u) {
        ctx->pc = 0x3813F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813F0u;
        // 0x3813f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3813F8u;
        goto label_3813f8;
    }
    ctx->pc = 0x3813F0u;
    {
        const bool branch_taken_0x3813f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3813F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813F0u;
        // 0x3813f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3813f0) {
            ctx->pc = 0x381408u;
            goto label_381408;
        }
    }
    ctx->pc = 0x3813F8u;
label_3813f8:
    // 0x3813f8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3813f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3813fc:
    // 0x3813fc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_381400:
    if (ctx->pc == 0x381400u) {
        ctx->pc = 0x381400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813FCu;
        // 0x381400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381404u;
        goto label_381404;
    }
    ctx->pc = 0x3813FCu;
    {
        const bool branch_taken_0x3813fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813FCu;
        // 0x381400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3813fc) {
            ctx->pc = 0x3813C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3813c8;
        }
    }
    ctx->pc = 0x381404u;
label_381404:
    // 0x381404: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x381404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_381408:
    // 0x381408: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x381408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38140c:
    // 0x38140c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38140cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381410:
    // 0x381410: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x381410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381414:
    // 0x381414: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381418:
    // 0x381418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38141c:
    // 0x38141c: 0x3e00008  jr          $ra
label_381420:
    if (ctx->pc == 0x381420u) {
        ctx->pc = 0x381420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38141Cu;
        // 0x381420: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381424u;
        goto label_381424;
    }
    ctx->pc = 0x38141Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38141Cu;
        // 0x381420: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38141Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381424u;
label_381424:
    // 0x381424: 0x0  nop
    ctx->pc = 0x381424u;
    // NOP
label_381428:
    // 0x381428: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x381428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_38142c:
    // 0x38142c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x38142cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_381430:
    // 0x381430: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x381430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_381434:
    // 0x381434: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x381434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381438:
    // 0x381438: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x381438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_38143c:
    // 0x38143c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38143cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_381440:
    // 0x381440: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x381440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_381444:
    // 0x381444: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x381444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_381448:
    // 0x381448: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x381448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_38144c:
    // 0x38144c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x38144cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_381450:
    // 0x381450: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x381450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_381454:
    // 0x381454: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x381454u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_381458:
    // 0x381458: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x381458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_38145c:
    // 0x38145c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x38145cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_381460:
    // 0x381460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381464:
    // 0x381464: 0xc117170  jal         func_45C5C0
label_381468:
    if (ctx->pc == 0x381468u) {
        ctx->pc = 0x381468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381464u;
        // 0x381468: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38146Cu;
        goto label_38146c;
    }
    ctx->pc = 0x381464u;
    SET_GPR_U32(ctx, 31, 0x38146Cu);
    ctx->pc = 0x381468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381464u;
    // 0x381468: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381464u, 0x38146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38146Cu;
label_38146c:
    // 0x38146c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38146cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381470:
    // 0x381470: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x381470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_381474:
    // 0x381474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x381474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381478:
    // 0x381478: 0xc115ce6  jal         func_457398
label_38147c:
    if (ctx->pc == 0x38147Cu) {
        ctx->pc = 0x38147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381478u;
        // 0x38147c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381480u;
        goto label_381480;
    }
    ctx->pc = 0x381478u;
    SET_GPR_U32(ctx, 31, 0x381480u);
    ctx->pc = 0x38147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381478u;
    // 0x38147c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381478u, 0x381480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381480u;
label_381480:
    // 0x381480: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x381480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_381484:
    // 0x381484: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x381484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381488:
    // 0x381488: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x381488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38148c:
    // 0x38148c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x38148cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_381490:
    // 0x381490: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x381490u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_381494:
    // 0x381494: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x381494u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_381498:
    // 0x381498: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x381498u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_38149c:
    // 0x38149c: 0xc0e0886  jal         func_382218
label_3814a0:
    if (ctx->pc == 0x3814A0u) {
        ctx->pc = 0x3814A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38149Cu;
        // 0x3814a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3814A4u;
        goto label_3814a4;
    }
    ctx->pc = 0x38149Cu;
    SET_GPR_U32(ctx, 31, 0x3814A4u);
    ctx->pc = 0x3814A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38149Cu;
    // 0x3814a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382218u, 0x38149Cu, 0x3814A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3814A4u;
label_3814a4:
    // 0x3814a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3814a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3814a8:
    // 0x3814a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3814a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3814ac:
    // 0x3814ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3814acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3814b0:
    // 0x3814b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3814b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3814b4:
    // 0x3814b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3814b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3814b8:
    // 0x3814b8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3814b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3814bc:
    // 0x3814bc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3814bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3814c0:
    // 0x3814c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3814c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3814c4:
    // 0x3814c4: 0x3e00008  jr          $ra
label_3814c8:
    if (ctx->pc == 0x3814C8u) {
        ctx->pc = 0x3814C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3814C4u;
        // 0x3814c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3814CCu;
        goto label_3814cc;
    }
    ctx->pc = 0x3814C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3814C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3814C4u;
        // 0x3814c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3814C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3814CCu;
label_3814cc:
    // 0x3814cc: 0x0  nop
    ctx->pc = 0x3814ccu;
    // NOP
label_3814d0:
    // 0x3814d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3814d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3814d4:
    // 0x3814d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3814d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3814d8:
    // 0x3814d8: 0xc116f22  jal         func_45BC88
label_3814dc:
    if (ctx->pc == 0x3814DCu) {
        ctx->pc = 0x3814DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3814D8u;
        // 0x3814dc: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3814E0u;
        goto label_3814e0;
    }
    ctx->pc = 0x3814D8u;
    SET_GPR_U32(ctx, 31, 0x3814E0u);
    ctx->pc = 0x3814DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3814D8u;
    // 0x3814dc: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3814D8u, 0x3814E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3814E0u;
label_3814e0:
    // 0x3814e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3814e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3814e4:
    // 0x3814e4: 0x3e00008  jr          $ra
label_3814e8:
    if (ctx->pc == 0x3814E8u) {
        ctx->pc = 0x3814E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3814E4u;
        // 0x3814e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3814ECu;
        goto label_3814ec;
    }
    ctx->pc = 0x3814E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3814E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3814E4u;
        // 0x3814e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3814E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3814ECu;
label_3814ec:
    // 0x3814ec: 0x0  nop
    ctx->pc = 0x3814ecu;
    // NOP
label_3814f0:
    // 0x3814f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3814f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3814f4:
    // 0x3814f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3814f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3814f8:
    // 0x3814f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3814f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3814fc:
    // 0x3814fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3814fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381500:
    // 0x381500: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x381500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_381504:
    // 0x381504: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x381504u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381508:
    // 0x381508: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x381508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38150c:
    // 0x38150c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38150cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381510:
    // 0x381510: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x381510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_381514:
    // 0x381514: 0x8e72006c  lw          $s2, 0x6C($s3)
    ctx->pc = 0x381514u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
label_381518:
    // 0x381518: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_38151c:
    if (ctx->pc == 0x38151Cu) {
        ctx->pc = 0x38151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381518u;
        // 0x38151c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381520u;
        goto label_381520;
    }
    ctx->pc = 0x381518u;
    {
        const bool branch_taken_0x381518 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x38151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381518u;
        // 0x38151c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381518) {
            ctx->pc = 0x38155Cu;
            goto label_38155c;
        }
    }
    ctx->pc = 0x381520u;
label_381520:
    // 0x381520: 0x26640060  addiu       $a0, $s3, 0x60
    ctx->pc = 0x381520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
label_381524:
    // 0x381524: 0x0  nop
    ctx->pc = 0x381524u;
    // NOP
label_381528:
    // 0x381528: 0xc116efa  jal         func_45BBE8
label_38152c:
    if (ctx->pc == 0x38152Cu) {
        ctx->pc = 0x38152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381528u;
        // 0x38152c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381530u;
        goto label_381530;
    }
    ctx->pc = 0x381528u;
    SET_GPR_U32(ctx, 31, 0x381530u);
    ctx->pc = 0x38152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381528u;
    // 0x38152c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x381528u, 0x381530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381530u;
label_381530:
    // 0x381530: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x381530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381534:
    // 0x381534: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x381534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_381538:
    // 0x381538: 0xc1eb932  jal         func_7AE4C8
label_38153c:
    if (ctx->pc == 0x38153Cu) {
        ctx->pc = 0x38153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381538u;
        // 0x38153c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381540u;
        goto label_381540;
    }
    ctx->pc = 0x381538u;
    SET_GPR_U32(ctx, 31, 0x381540u);
    ctx->pc = 0x38153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381538u;
    // 0x38153c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x381538u, 0x381540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381540u;
label_381540:
    // 0x381540: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_381544:
    if (ctx->pc == 0x381544u) {
        ctx->pc = 0x381544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381540u;
        // 0x381544: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381548u;
        goto label_381548;
    }
    ctx->pc = 0x381540u;
    {
        const bool branch_taken_0x381540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381540u;
        // 0x381544: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381540) {
            ctx->pc = 0x381550u;
            goto label_381550;
        }
    }
    ctx->pc = 0x381548u;
label_381548:
    // 0x381548: 0x10000005  b           . + 4 + (0x5 << 2)
label_38154c:
    if (ctx->pc == 0x38154Cu) {
        ctx->pc = 0x38154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381548u;
        // 0x38154c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381550u;
        goto label_381550;
    }
    ctx->pc = 0x381548u;
    {
        const bool branch_taken_0x381548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381548u;
        // 0x38154c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381548) {
            ctx->pc = 0x381560u;
            goto label_381560;
        }
    }
    ctx->pc = 0x381550u;
label_381550:
    // 0x381550: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x381550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_381554:
    // 0x381554: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_381558:
    if (ctx->pc == 0x381558u) {
        ctx->pc = 0x381558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381554u;
        // 0x381558: 0x26640060  addiu       $a0, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38155Cu;
        goto label_38155c;
    }
    ctx->pc = 0x381554u;
    {
        const bool branch_taken_0x381554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381554u;
        // 0x381558: 0x26640060  addiu       $a0, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381554) {
            ctx->pc = 0x381528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_381528;
        }
    }
    ctx->pc = 0x38155Cu;
label_38155c:
    // 0x38155c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x38155cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381560:
    // 0x381560: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x381560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_381564:
    // 0x381564: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x381564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_381568:
    // 0x381568: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x381568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38156c:
    // 0x38156c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38156cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381570:
    // 0x381570: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381574:
    // 0x381574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381578:
    // 0x381578: 0x3e00008  jr          $ra
label_38157c:
    if (ctx->pc == 0x38157Cu) {
        ctx->pc = 0x38157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381578u;
        // 0x38157c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381580u;
        goto label_381580;
    }
    ctx->pc = 0x381578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381578u;
        // 0x38157c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381580u;
label_381580:
    // 0x381580: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x381580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_381584:
    // 0x381584: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x381584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_381588:
    // 0x381588: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x381588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38158c:
    // 0x38158c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x38158cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381590:
    // 0x381590: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x381590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_381594:
    // 0x381594: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x381594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381598:
    // 0x381598: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x381598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38159c:
    // 0x38159c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x38159cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3815a0:
    // 0x3815a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3815a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3815a4:
    // 0x3815a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3815a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3815a8:
    // 0x3815a8: 0x8e53006c  lw          $s3, 0x6C($s2)
    ctx->pc = 0x3815a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_3815ac:
    // 0x3815ac: 0x0  nop
    ctx->pc = 0x3815acu;
    // NOP
label_3815b0:
    // 0x3815b0: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x3815b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_3815b4:
    // 0x3815b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3815b8:
    if (ctx->pc == 0x3815B8u) {
        ctx->pc = 0x3815B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3815B4u;
        // 0x3815b8: 0x26500060  addiu       $s0, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3815BCu;
        goto label_3815bc;
    }
    ctx->pc = 0x3815B4u;
    {
        const bool branch_taken_0x3815b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3815B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3815B4u;
        // 0x3815b8: 0x26500060  addiu       $s0, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3815b4) {
            ctx->pc = 0x3815E8u;
            goto label_3815e8;
        }
    }
    ctx->pc = 0x3815BCu;
label_3815bc:
    // 0x3815bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3815bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3815c0:
    // 0x3815c0: 0xc116efa  jal         func_45BBE8
label_3815c4:
    if (ctx->pc == 0x3815C4u) {
        ctx->pc = 0x3815C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3815C0u;
        // 0x3815c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3815C8u;
        goto label_3815c8;
    }
    ctx->pc = 0x3815C0u;
    SET_GPR_U32(ctx, 31, 0x3815C8u);
    ctx->pc = 0x3815C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3815C0u;
    // 0x3815c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3815C0u, 0x3815C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3815C8u;
label_3815c8:
    // 0x3815c8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3815c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3815cc:
    // 0x3815cc: 0xc1eb932  jal         func_7AE4C8
label_3815d0:
    if (ctx->pc == 0x3815D0u) {
        ctx->pc = 0x3815D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3815CCu;
        // 0x3815d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3815D4u;
        goto label_3815d4;
    }
    ctx->pc = 0x3815CCu;
    SET_GPR_U32(ctx, 31, 0x3815D4u);
    ctx->pc = 0x3815D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3815CCu;
    // 0x3815d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3815CCu, 0x3815D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3815D4u;
label_3815d4:
    // 0x3815d4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_3815d8:
    if (ctx->pc == 0x3815D8u) {
        ctx->pc = 0x3815D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3815D4u;
        // 0x3815d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3815DCu;
        goto label_3815dc;
    }
    ctx->pc = 0x3815D4u;
    {
        const bool branch_taken_0x3815d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3815d4) {
            ctx->pc = 0x3815D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3815D4u;
            // 0x3815d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3815B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3815b0;
        }
    }
    ctx->pc = 0x3815DCu;
label_3815dc:
    // 0x3815dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3815dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3815e0:
    // 0x3815e0: 0xc116fbc  jal         func_45BEF0
label_3815e4:
    if (ctx->pc == 0x3815E4u) {
        ctx->pc = 0x3815E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3815E0u;
        // 0x3815e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3815E8u;
        goto label_3815e8;
    }
    ctx->pc = 0x3815E0u;
    SET_GPR_U32(ctx, 31, 0x3815E8u);
    ctx->pc = 0x3815E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3815E0u;
    // 0x3815e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3815E0u, 0x3815E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3815E8u;
label_3815e8:
    // 0x3815e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3815e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3815ec:
    // 0x3815ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3815ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3815f0:
    // 0x3815f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3815f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3815f4:
    // 0x3815f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3815f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3815f8:
    // 0x3815f8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3815f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3815fc:
    // 0x3815fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3815fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381600:
    // 0x381600: 0x3e00008  jr          $ra
label_381604:
    if (ctx->pc == 0x381604u) {
        ctx->pc = 0x381604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381600u;
        // 0x381604: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381608u;
        goto label_381608;
    }
    ctx->pc = 0x381600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381600u;
        // 0x381604: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381608u;
label_381608:
    // 0x381608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x381608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38160c:
    // 0x38160c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38160cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381610:
    // 0x381610: 0xac860080  sw          $a2, 0x80($a0)
    ctx->pc = 0x381610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 6));
label_381614:
    // 0x381614: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x381614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381618:
    // 0x381618: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x381618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_38161c:
    // 0x38161c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x38161cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_381620:
    // 0x381620: 0x84430048  lh          $v1, 0x48($v0)
    ctx->pc = 0x381620u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_381624:
    // 0x381624: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x381624u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_381628:
    // 0x381628: 0xc0f809  jalr        $a2
label_38162c:
    if (ctx->pc == 0x38162Cu) {
        ctx->pc = 0x38162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381628u;
        // 0x38162c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381630u;
        goto label_381630;
    }
    ctx->pc = 0x381628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x381630u);
        ctx->pc = 0x38162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381628u;
        // 0x38162c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381628u, 0x381630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381630u;
label_381630:
    // 0x381630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381634:
    // 0x381634: 0x3e00008  jr          $ra
label_381638:
    if (ctx->pc == 0x381638u) {
        ctx->pc = 0x381638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381634u;
        // 0x381638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38163Cu;
        goto label_38163c;
    }
    ctx->pc = 0x381634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381634u;
        // 0x381638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38163Cu;
label_38163c:
    // 0x38163c: 0x0  nop
    ctx->pc = 0x38163cu;
    // NOP
}
