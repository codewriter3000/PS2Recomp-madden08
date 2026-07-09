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

// Function: sub_00331D38
// Address: 0x331d38 - 0x3328b0
void sub_00331D38_0x331d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00331D38_0x331d38");
#endif

    switch (ctx->pc) {
        case 0x331d38u: goto label_331d38;
        case 0x331d3cu: goto label_331d3c;
        case 0x331d40u: goto label_331d40;
        case 0x331d44u: goto label_331d44;
        case 0x331d48u: goto label_331d48;
        case 0x331d4cu: goto label_331d4c;
        case 0x331d50u: goto label_331d50;
        case 0x331d54u: goto label_331d54;
        case 0x331d58u: goto label_331d58;
        case 0x331d5cu: goto label_331d5c;
        case 0x331d60u: goto label_331d60;
        case 0x331d64u: goto label_331d64;
        case 0x331d68u: goto label_331d68;
        case 0x331d6cu: goto label_331d6c;
        case 0x331d70u: goto label_331d70;
        case 0x331d74u: goto label_331d74;
        case 0x331d78u: goto label_331d78;
        case 0x331d7cu: goto label_331d7c;
        case 0x331d80u: goto label_331d80;
        case 0x331d84u: goto label_331d84;
        case 0x331d88u: goto label_331d88;
        case 0x331d8cu: goto label_331d8c;
        case 0x331d90u: goto label_331d90;
        case 0x331d94u: goto label_331d94;
        case 0x331d98u: goto label_331d98;
        case 0x331d9cu: goto label_331d9c;
        case 0x331da0u: goto label_331da0;
        case 0x331da4u: goto label_331da4;
        case 0x331da8u: goto label_331da8;
        case 0x331dacu: goto label_331dac;
        case 0x331db0u: goto label_331db0;
        case 0x331db4u: goto label_331db4;
        case 0x331db8u: goto label_331db8;
        case 0x331dbcu: goto label_331dbc;
        case 0x331dc0u: goto label_331dc0;
        case 0x331dc4u: goto label_331dc4;
        case 0x331dc8u: goto label_331dc8;
        case 0x331dccu: goto label_331dcc;
        case 0x331dd0u: goto label_331dd0;
        case 0x331dd4u: goto label_331dd4;
        case 0x331dd8u: goto label_331dd8;
        case 0x331ddcu: goto label_331ddc;
        case 0x331de0u: goto label_331de0;
        case 0x331de4u: goto label_331de4;
        case 0x331de8u: goto label_331de8;
        case 0x331decu: goto label_331dec;
        case 0x331df0u: goto label_331df0;
        case 0x331df4u: goto label_331df4;
        case 0x331df8u: goto label_331df8;
        case 0x331dfcu: goto label_331dfc;
        case 0x331e00u: goto label_331e00;
        case 0x331e04u: goto label_331e04;
        case 0x331e08u: goto label_331e08;
        case 0x331e0cu: goto label_331e0c;
        case 0x331e10u: goto label_331e10;
        case 0x331e14u: goto label_331e14;
        case 0x331e18u: goto label_331e18;
        case 0x331e1cu: goto label_331e1c;
        case 0x331e20u: goto label_331e20;
        case 0x331e24u: goto label_331e24;
        case 0x331e28u: goto label_331e28;
        case 0x331e2cu: goto label_331e2c;
        case 0x331e30u: goto label_331e30;
        case 0x331e34u: goto label_331e34;
        case 0x331e38u: goto label_331e38;
        case 0x331e3cu: goto label_331e3c;
        case 0x331e40u: goto label_331e40;
        case 0x331e44u: goto label_331e44;
        case 0x331e48u: goto label_331e48;
        case 0x331e4cu: goto label_331e4c;
        case 0x331e50u: goto label_331e50;
        case 0x331e54u: goto label_331e54;
        case 0x331e58u: goto label_331e58;
        case 0x331e5cu: goto label_331e5c;
        case 0x331e60u: goto label_331e60;
        case 0x331e64u: goto label_331e64;
        case 0x331e68u: goto label_331e68;
        case 0x331e6cu: goto label_331e6c;
        case 0x331e70u: goto label_331e70;
        case 0x331e74u: goto label_331e74;
        case 0x331e78u: goto label_331e78;
        case 0x331e7cu: goto label_331e7c;
        case 0x331e80u: goto label_331e80;
        case 0x331e84u: goto label_331e84;
        case 0x331e88u: goto label_331e88;
        case 0x331e8cu: goto label_331e8c;
        case 0x331e90u: goto label_331e90;
        case 0x331e94u: goto label_331e94;
        case 0x331e98u: goto label_331e98;
        case 0x331e9cu: goto label_331e9c;
        case 0x331ea0u: goto label_331ea0;
        case 0x331ea4u: goto label_331ea4;
        case 0x331ea8u: goto label_331ea8;
        case 0x331eacu: goto label_331eac;
        case 0x331eb0u: goto label_331eb0;
        case 0x331eb4u: goto label_331eb4;
        case 0x331eb8u: goto label_331eb8;
        case 0x331ebcu: goto label_331ebc;
        case 0x331ec0u: goto label_331ec0;
        case 0x331ec4u: goto label_331ec4;
        case 0x331ec8u: goto label_331ec8;
        case 0x331eccu: goto label_331ecc;
        case 0x331ed0u: goto label_331ed0;
        case 0x331ed4u: goto label_331ed4;
        case 0x331ed8u: goto label_331ed8;
        case 0x331edcu: goto label_331edc;
        case 0x331ee0u: goto label_331ee0;
        case 0x331ee4u: goto label_331ee4;
        case 0x331ee8u: goto label_331ee8;
        case 0x331eecu: goto label_331eec;
        case 0x331ef0u: goto label_331ef0;
        case 0x331ef4u: goto label_331ef4;
        case 0x331ef8u: goto label_331ef8;
        case 0x331efcu: goto label_331efc;
        case 0x331f00u: goto label_331f00;
        case 0x331f04u: goto label_331f04;
        case 0x331f08u: goto label_331f08;
        case 0x331f0cu: goto label_331f0c;
        case 0x331f10u: goto label_331f10;
        case 0x331f14u: goto label_331f14;
        case 0x331f18u: goto label_331f18;
        case 0x331f1cu: goto label_331f1c;
        case 0x331f20u: goto label_331f20;
        case 0x331f24u: goto label_331f24;
        case 0x331f28u: goto label_331f28;
        case 0x331f2cu: goto label_331f2c;
        case 0x331f30u: goto label_331f30;
        case 0x331f34u: goto label_331f34;
        case 0x331f38u: goto label_331f38;
        case 0x331f3cu: goto label_331f3c;
        case 0x331f40u: goto label_331f40;
        case 0x331f44u: goto label_331f44;
        case 0x331f48u: goto label_331f48;
        case 0x331f4cu: goto label_331f4c;
        case 0x331f50u: goto label_331f50;
        case 0x331f54u: goto label_331f54;
        case 0x331f58u: goto label_331f58;
        case 0x331f5cu: goto label_331f5c;
        case 0x331f60u: goto label_331f60;
        case 0x331f64u: goto label_331f64;
        case 0x331f68u: goto label_331f68;
        case 0x331f6cu: goto label_331f6c;
        case 0x331f70u: goto label_331f70;
        case 0x331f74u: goto label_331f74;
        case 0x331f78u: goto label_331f78;
        case 0x331f7cu: goto label_331f7c;
        case 0x331f80u: goto label_331f80;
        case 0x331f84u: goto label_331f84;
        case 0x331f88u: goto label_331f88;
        case 0x331f8cu: goto label_331f8c;
        case 0x331f90u: goto label_331f90;
        case 0x331f94u: goto label_331f94;
        case 0x331f98u: goto label_331f98;
        case 0x331f9cu: goto label_331f9c;
        case 0x331fa0u: goto label_331fa0;
        case 0x331fa4u: goto label_331fa4;
        case 0x331fa8u: goto label_331fa8;
        case 0x331facu: goto label_331fac;
        case 0x331fb0u: goto label_331fb0;
        case 0x331fb4u: goto label_331fb4;
        case 0x331fb8u: goto label_331fb8;
        case 0x331fbcu: goto label_331fbc;
        case 0x331fc0u: goto label_331fc0;
        case 0x331fc4u: goto label_331fc4;
        case 0x331fc8u: goto label_331fc8;
        case 0x331fccu: goto label_331fcc;
        case 0x331fd0u: goto label_331fd0;
        case 0x331fd4u: goto label_331fd4;
        case 0x331fd8u: goto label_331fd8;
        case 0x331fdcu: goto label_331fdc;
        case 0x331fe0u: goto label_331fe0;
        case 0x331fe4u: goto label_331fe4;
        case 0x331fe8u: goto label_331fe8;
        case 0x331fecu: goto label_331fec;
        case 0x331ff0u: goto label_331ff0;
        case 0x331ff4u: goto label_331ff4;
        case 0x331ff8u: goto label_331ff8;
        case 0x331ffcu: goto label_331ffc;
        case 0x332000u: goto label_332000;
        case 0x332004u: goto label_332004;
        case 0x332008u: goto label_332008;
        case 0x33200cu: goto label_33200c;
        case 0x332010u: goto label_332010;
        case 0x332014u: goto label_332014;
        case 0x332018u: goto label_332018;
        case 0x33201cu: goto label_33201c;
        case 0x332020u: goto label_332020;
        case 0x332024u: goto label_332024;
        case 0x332028u: goto label_332028;
        case 0x33202cu: goto label_33202c;
        case 0x332030u: goto label_332030;
        case 0x332034u: goto label_332034;
        case 0x332038u: goto label_332038;
        case 0x33203cu: goto label_33203c;
        case 0x332040u: goto label_332040;
        case 0x332044u: goto label_332044;
        case 0x332048u: goto label_332048;
        case 0x33204cu: goto label_33204c;
        case 0x332050u: goto label_332050;
        case 0x332054u: goto label_332054;
        case 0x332058u: goto label_332058;
        case 0x33205cu: goto label_33205c;
        case 0x332060u: goto label_332060;
        case 0x332064u: goto label_332064;
        case 0x332068u: goto label_332068;
        case 0x33206cu: goto label_33206c;
        case 0x332070u: goto label_332070;
        case 0x332074u: goto label_332074;
        case 0x332078u: goto label_332078;
        case 0x33207cu: goto label_33207c;
        case 0x332080u: goto label_332080;
        case 0x332084u: goto label_332084;
        case 0x332088u: goto label_332088;
        case 0x33208cu: goto label_33208c;
        case 0x332090u: goto label_332090;
        case 0x332094u: goto label_332094;
        case 0x332098u: goto label_332098;
        case 0x33209cu: goto label_33209c;
        case 0x3320a0u: goto label_3320a0;
        case 0x3320a4u: goto label_3320a4;
        case 0x3320a8u: goto label_3320a8;
        case 0x3320acu: goto label_3320ac;
        case 0x3320b0u: goto label_3320b0;
        case 0x3320b4u: goto label_3320b4;
        case 0x3320b8u: goto label_3320b8;
        case 0x3320bcu: goto label_3320bc;
        case 0x3320c0u: goto label_3320c0;
        case 0x3320c4u: goto label_3320c4;
        case 0x3320c8u: goto label_3320c8;
        case 0x3320ccu: goto label_3320cc;
        case 0x3320d0u: goto label_3320d0;
        case 0x3320d4u: goto label_3320d4;
        case 0x3320d8u: goto label_3320d8;
        case 0x3320dcu: goto label_3320dc;
        case 0x3320e0u: goto label_3320e0;
        case 0x3320e4u: goto label_3320e4;
        case 0x3320e8u: goto label_3320e8;
        case 0x3320ecu: goto label_3320ec;
        case 0x3320f0u: goto label_3320f0;
        case 0x3320f4u: goto label_3320f4;
        case 0x3320f8u: goto label_3320f8;
        case 0x3320fcu: goto label_3320fc;
        case 0x332100u: goto label_332100;
        case 0x332104u: goto label_332104;
        case 0x332108u: goto label_332108;
        case 0x33210cu: goto label_33210c;
        case 0x332110u: goto label_332110;
        case 0x332114u: goto label_332114;
        case 0x332118u: goto label_332118;
        case 0x33211cu: goto label_33211c;
        case 0x332120u: goto label_332120;
        case 0x332124u: goto label_332124;
        case 0x332128u: goto label_332128;
        case 0x33212cu: goto label_33212c;
        case 0x332130u: goto label_332130;
        case 0x332134u: goto label_332134;
        case 0x332138u: goto label_332138;
        case 0x33213cu: goto label_33213c;
        case 0x332140u: goto label_332140;
        case 0x332144u: goto label_332144;
        case 0x332148u: goto label_332148;
        case 0x33214cu: goto label_33214c;
        case 0x332150u: goto label_332150;
        case 0x332154u: goto label_332154;
        case 0x332158u: goto label_332158;
        case 0x33215cu: goto label_33215c;
        case 0x332160u: goto label_332160;
        case 0x332164u: goto label_332164;
        case 0x332168u: goto label_332168;
        case 0x33216cu: goto label_33216c;
        case 0x332170u: goto label_332170;
        case 0x332174u: goto label_332174;
        case 0x332178u: goto label_332178;
        case 0x33217cu: goto label_33217c;
        case 0x332180u: goto label_332180;
        case 0x332184u: goto label_332184;
        case 0x332188u: goto label_332188;
        case 0x33218cu: goto label_33218c;
        case 0x332190u: goto label_332190;
        case 0x332194u: goto label_332194;
        case 0x332198u: goto label_332198;
        case 0x33219cu: goto label_33219c;
        case 0x3321a0u: goto label_3321a0;
        case 0x3321a4u: goto label_3321a4;
        case 0x3321a8u: goto label_3321a8;
        case 0x3321acu: goto label_3321ac;
        case 0x3321b0u: goto label_3321b0;
        case 0x3321b4u: goto label_3321b4;
        case 0x3321b8u: goto label_3321b8;
        case 0x3321bcu: goto label_3321bc;
        case 0x3321c0u: goto label_3321c0;
        case 0x3321c4u: goto label_3321c4;
        case 0x3321c8u: goto label_3321c8;
        case 0x3321ccu: goto label_3321cc;
        case 0x3321d0u: goto label_3321d0;
        case 0x3321d4u: goto label_3321d4;
        case 0x3321d8u: goto label_3321d8;
        case 0x3321dcu: goto label_3321dc;
        case 0x3321e0u: goto label_3321e0;
        case 0x3321e4u: goto label_3321e4;
        case 0x3321e8u: goto label_3321e8;
        case 0x3321ecu: goto label_3321ec;
        case 0x3321f0u: goto label_3321f0;
        case 0x3321f4u: goto label_3321f4;
        case 0x3321f8u: goto label_3321f8;
        case 0x3321fcu: goto label_3321fc;
        case 0x332200u: goto label_332200;
        case 0x332204u: goto label_332204;
        case 0x332208u: goto label_332208;
        case 0x33220cu: goto label_33220c;
        case 0x332210u: goto label_332210;
        case 0x332214u: goto label_332214;
        case 0x332218u: goto label_332218;
        case 0x33221cu: goto label_33221c;
        case 0x332220u: goto label_332220;
        case 0x332224u: goto label_332224;
        case 0x332228u: goto label_332228;
        case 0x33222cu: goto label_33222c;
        case 0x332230u: goto label_332230;
        case 0x332234u: goto label_332234;
        case 0x332238u: goto label_332238;
        case 0x33223cu: goto label_33223c;
        case 0x332240u: goto label_332240;
        case 0x332244u: goto label_332244;
        case 0x332248u: goto label_332248;
        case 0x33224cu: goto label_33224c;
        case 0x332250u: goto label_332250;
        case 0x332254u: goto label_332254;
        case 0x332258u: goto label_332258;
        case 0x33225cu: goto label_33225c;
        case 0x332260u: goto label_332260;
        case 0x332264u: goto label_332264;
        case 0x332268u: goto label_332268;
        case 0x33226cu: goto label_33226c;
        case 0x332270u: goto label_332270;
        case 0x332274u: goto label_332274;
        case 0x332278u: goto label_332278;
        case 0x33227cu: goto label_33227c;
        case 0x332280u: goto label_332280;
        case 0x332284u: goto label_332284;
        case 0x332288u: goto label_332288;
        case 0x33228cu: goto label_33228c;
        case 0x332290u: goto label_332290;
        case 0x332294u: goto label_332294;
        case 0x332298u: goto label_332298;
        case 0x33229cu: goto label_33229c;
        case 0x3322a0u: goto label_3322a0;
        case 0x3322a4u: goto label_3322a4;
        case 0x3322a8u: goto label_3322a8;
        case 0x3322acu: goto label_3322ac;
        case 0x3322b0u: goto label_3322b0;
        case 0x3322b4u: goto label_3322b4;
        case 0x3322b8u: goto label_3322b8;
        case 0x3322bcu: goto label_3322bc;
        case 0x3322c0u: goto label_3322c0;
        case 0x3322c4u: goto label_3322c4;
        case 0x3322c8u: goto label_3322c8;
        case 0x3322ccu: goto label_3322cc;
        case 0x3322d0u: goto label_3322d0;
        case 0x3322d4u: goto label_3322d4;
        case 0x3322d8u: goto label_3322d8;
        case 0x3322dcu: goto label_3322dc;
        case 0x3322e0u: goto label_3322e0;
        case 0x3322e4u: goto label_3322e4;
        case 0x3322e8u: goto label_3322e8;
        case 0x3322ecu: goto label_3322ec;
        case 0x3322f0u: goto label_3322f0;
        case 0x3322f4u: goto label_3322f4;
        case 0x3322f8u: goto label_3322f8;
        case 0x3322fcu: goto label_3322fc;
        case 0x332300u: goto label_332300;
        case 0x332304u: goto label_332304;
        case 0x332308u: goto label_332308;
        case 0x33230cu: goto label_33230c;
        case 0x332310u: goto label_332310;
        case 0x332314u: goto label_332314;
        case 0x332318u: goto label_332318;
        case 0x33231cu: goto label_33231c;
        case 0x332320u: goto label_332320;
        case 0x332324u: goto label_332324;
        case 0x332328u: goto label_332328;
        case 0x33232cu: goto label_33232c;
        case 0x332330u: goto label_332330;
        case 0x332334u: goto label_332334;
        case 0x332338u: goto label_332338;
        case 0x33233cu: goto label_33233c;
        case 0x332340u: goto label_332340;
        case 0x332344u: goto label_332344;
        case 0x332348u: goto label_332348;
        case 0x33234cu: goto label_33234c;
        case 0x332350u: goto label_332350;
        case 0x332354u: goto label_332354;
        case 0x332358u: goto label_332358;
        case 0x33235cu: goto label_33235c;
        case 0x332360u: goto label_332360;
        case 0x332364u: goto label_332364;
        case 0x332368u: goto label_332368;
        case 0x33236cu: goto label_33236c;
        case 0x332370u: goto label_332370;
        case 0x332374u: goto label_332374;
        case 0x332378u: goto label_332378;
        case 0x33237cu: goto label_33237c;
        case 0x332380u: goto label_332380;
        case 0x332384u: goto label_332384;
        case 0x332388u: goto label_332388;
        case 0x33238cu: goto label_33238c;
        case 0x332390u: goto label_332390;
        case 0x332394u: goto label_332394;
        case 0x332398u: goto label_332398;
        case 0x33239cu: goto label_33239c;
        case 0x3323a0u: goto label_3323a0;
        case 0x3323a4u: goto label_3323a4;
        case 0x3323a8u: goto label_3323a8;
        case 0x3323acu: goto label_3323ac;
        case 0x3323b0u: goto label_3323b0;
        case 0x3323b4u: goto label_3323b4;
        case 0x3323b8u: goto label_3323b8;
        case 0x3323bcu: goto label_3323bc;
        case 0x3323c0u: goto label_3323c0;
        case 0x3323c4u: goto label_3323c4;
        case 0x3323c8u: goto label_3323c8;
        case 0x3323ccu: goto label_3323cc;
        case 0x3323d0u: goto label_3323d0;
        case 0x3323d4u: goto label_3323d4;
        case 0x3323d8u: goto label_3323d8;
        case 0x3323dcu: goto label_3323dc;
        case 0x3323e0u: goto label_3323e0;
        case 0x3323e4u: goto label_3323e4;
        case 0x3323e8u: goto label_3323e8;
        case 0x3323ecu: goto label_3323ec;
        case 0x3323f0u: goto label_3323f0;
        case 0x3323f4u: goto label_3323f4;
        case 0x3323f8u: goto label_3323f8;
        case 0x3323fcu: goto label_3323fc;
        case 0x332400u: goto label_332400;
        case 0x332404u: goto label_332404;
        case 0x332408u: goto label_332408;
        case 0x33240cu: goto label_33240c;
        case 0x332410u: goto label_332410;
        case 0x332414u: goto label_332414;
        case 0x332418u: goto label_332418;
        case 0x33241cu: goto label_33241c;
        case 0x332420u: goto label_332420;
        case 0x332424u: goto label_332424;
        case 0x332428u: goto label_332428;
        case 0x33242cu: goto label_33242c;
        case 0x332430u: goto label_332430;
        case 0x332434u: goto label_332434;
        case 0x332438u: goto label_332438;
        case 0x33243cu: goto label_33243c;
        case 0x332440u: goto label_332440;
        case 0x332444u: goto label_332444;
        case 0x332448u: goto label_332448;
        case 0x33244cu: goto label_33244c;
        case 0x332450u: goto label_332450;
        case 0x332454u: goto label_332454;
        case 0x332458u: goto label_332458;
        case 0x33245cu: goto label_33245c;
        case 0x332460u: goto label_332460;
        case 0x332464u: goto label_332464;
        case 0x332468u: goto label_332468;
        case 0x33246cu: goto label_33246c;
        case 0x332470u: goto label_332470;
        case 0x332474u: goto label_332474;
        case 0x332478u: goto label_332478;
        case 0x33247cu: goto label_33247c;
        case 0x332480u: goto label_332480;
        case 0x332484u: goto label_332484;
        case 0x332488u: goto label_332488;
        case 0x33248cu: goto label_33248c;
        case 0x332490u: goto label_332490;
        case 0x332494u: goto label_332494;
        case 0x332498u: goto label_332498;
        case 0x33249cu: goto label_33249c;
        case 0x3324a0u: goto label_3324a0;
        case 0x3324a4u: goto label_3324a4;
        case 0x3324a8u: goto label_3324a8;
        case 0x3324acu: goto label_3324ac;
        case 0x3324b0u: goto label_3324b0;
        case 0x3324b4u: goto label_3324b4;
        case 0x3324b8u: goto label_3324b8;
        case 0x3324bcu: goto label_3324bc;
        case 0x3324c0u: goto label_3324c0;
        case 0x3324c4u: goto label_3324c4;
        case 0x3324c8u: goto label_3324c8;
        case 0x3324ccu: goto label_3324cc;
        case 0x3324d0u: goto label_3324d0;
        case 0x3324d4u: goto label_3324d4;
        case 0x3324d8u: goto label_3324d8;
        case 0x3324dcu: goto label_3324dc;
        case 0x3324e0u: goto label_3324e0;
        case 0x3324e4u: goto label_3324e4;
        case 0x3324e8u: goto label_3324e8;
        case 0x3324ecu: goto label_3324ec;
        case 0x3324f0u: goto label_3324f0;
        case 0x3324f4u: goto label_3324f4;
        case 0x3324f8u: goto label_3324f8;
        case 0x3324fcu: goto label_3324fc;
        case 0x332500u: goto label_332500;
        case 0x332504u: goto label_332504;
        case 0x332508u: goto label_332508;
        case 0x33250cu: goto label_33250c;
        case 0x332510u: goto label_332510;
        case 0x332514u: goto label_332514;
        case 0x332518u: goto label_332518;
        case 0x33251cu: goto label_33251c;
        case 0x332520u: goto label_332520;
        case 0x332524u: goto label_332524;
        case 0x332528u: goto label_332528;
        case 0x33252cu: goto label_33252c;
        case 0x332530u: goto label_332530;
        case 0x332534u: goto label_332534;
        case 0x332538u: goto label_332538;
        case 0x33253cu: goto label_33253c;
        case 0x332540u: goto label_332540;
        case 0x332544u: goto label_332544;
        case 0x332548u: goto label_332548;
        case 0x33254cu: goto label_33254c;
        case 0x332550u: goto label_332550;
        case 0x332554u: goto label_332554;
        case 0x332558u: goto label_332558;
        case 0x33255cu: goto label_33255c;
        case 0x332560u: goto label_332560;
        case 0x332564u: goto label_332564;
        case 0x332568u: goto label_332568;
        case 0x33256cu: goto label_33256c;
        case 0x332570u: goto label_332570;
        case 0x332574u: goto label_332574;
        case 0x332578u: goto label_332578;
        case 0x33257cu: goto label_33257c;
        case 0x332580u: goto label_332580;
        case 0x332584u: goto label_332584;
        case 0x332588u: goto label_332588;
        case 0x33258cu: goto label_33258c;
        case 0x332590u: goto label_332590;
        case 0x332594u: goto label_332594;
        case 0x332598u: goto label_332598;
        case 0x33259cu: goto label_33259c;
        case 0x3325a0u: goto label_3325a0;
        case 0x3325a4u: goto label_3325a4;
        case 0x3325a8u: goto label_3325a8;
        case 0x3325acu: goto label_3325ac;
        case 0x3325b0u: goto label_3325b0;
        case 0x3325b4u: goto label_3325b4;
        case 0x3325b8u: goto label_3325b8;
        case 0x3325bcu: goto label_3325bc;
        case 0x3325c0u: goto label_3325c0;
        case 0x3325c4u: goto label_3325c4;
        case 0x3325c8u: goto label_3325c8;
        case 0x3325ccu: goto label_3325cc;
        case 0x3325d0u: goto label_3325d0;
        case 0x3325d4u: goto label_3325d4;
        case 0x3325d8u: goto label_3325d8;
        case 0x3325dcu: goto label_3325dc;
        case 0x3325e0u: goto label_3325e0;
        case 0x3325e4u: goto label_3325e4;
        case 0x3325e8u: goto label_3325e8;
        case 0x3325ecu: goto label_3325ec;
        case 0x3325f0u: goto label_3325f0;
        case 0x3325f4u: goto label_3325f4;
        case 0x3325f8u: goto label_3325f8;
        case 0x3325fcu: goto label_3325fc;
        case 0x332600u: goto label_332600;
        case 0x332604u: goto label_332604;
        case 0x332608u: goto label_332608;
        case 0x33260cu: goto label_33260c;
        case 0x332610u: goto label_332610;
        case 0x332614u: goto label_332614;
        case 0x332618u: goto label_332618;
        case 0x33261cu: goto label_33261c;
        case 0x332620u: goto label_332620;
        case 0x332624u: goto label_332624;
        case 0x332628u: goto label_332628;
        case 0x33262cu: goto label_33262c;
        case 0x332630u: goto label_332630;
        case 0x332634u: goto label_332634;
        case 0x332638u: goto label_332638;
        case 0x33263cu: goto label_33263c;
        case 0x332640u: goto label_332640;
        case 0x332644u: goto label_332644;
        case 0x332648u: goto label_332648;
        case 0x33264cu: goto label_33264c;
        case 0x332650u: goto label_332650;
        case 0x332654u: goto label_332654;
        case 0x332658u: goto label_332658;
        case 0x33265cu: goto label_33265c;
        case 0x332660u: goto label_332660;
        case 0x332664u: goto label_332664;
        case 0x332668u: goto label_332668;
        case 0x33266cu: goto label_33266c;
        case 0x332670u: goto label_332670;
        case 0x332674u: goto label_332674;
        case 0x332678u: goto label_332678;
        case 0x33267cu: goto label_33267c;
        case 0x332680u: goto label_332680;
        case 0x332684u: goto label_332684;
        case 0x332688u: goto label_332688;
        case 0x33268cu: goto label_33268c;
        case 0x332690u: goto label_332690;
        case 0x332694u: goto label_332694;
        case 0x332698u: goto label_332698;
        case 0x33269cu: goto label_33269c;
        case 0x3326a0u: goto label_3326a0;
        case 0x3326a4u: goto label_3326a4;
        case 0x3326a8u: goto label_3326a8;
        case 0x3326acu: goto label_3326ac;
        case 0x3326b0u: goto label_3326b0;
        case 0x3326b4u: goto label_3326b4;
        case 0x3326b8u: goto label_3326b8;
        case 0x3326bcu: goto label_3326bc;
        case 0x3326c0u: goto label_3326c0;
        case 0x3326c4u: goto label_3326c4;
        case 0x3326c8u: goto label_3326c8;
        case 0x3326ccu: goto label_3326cc;
        case 0x3326d0u: goto label_3326d0;
        case 0x3326d4u: goto label_3326d4;
        case 0x3326d8u: goto label_3326d8;
        case 0x3326dcu: goto label_3326dc;
        case 0x3326e0u: goto label_3326e0;
        case 0x3326e4u: goto label_3326e4;
        case 0x3326e8u: goto label_3326e8;
        case 0x3326ecu: goto label_3326ec;
        case 0x3326f0u: goto label_3326f0;
        case 0x3326f4u: goto label_3326f4;
        case 0x3326f8u: goto label_3326f8;
        case 0x3326fcu: goto label_3326fc;
        case 0x332700u: goto label_332700;
        case 0x332704u: goto label_332704;
        case 0x332708u: goto label_332708;
        case 0x33270cu: goto label_33270c;
        case 0x332710u: goto label_332710;
        case 0x332714u: goto label_332714;
        case 0x332718u: goto label_332718;
        case 0x33271cu: goto label_33271c;
        case 0x332720u: goto label_332720;
        case 0x332724u: goto label_332724;
        case 0x332728u: goto label_332728;
        case 0x33272cu: goto label_33272c;
        case 0x332730u: goto label_332730;
        case 0x332734u: goto label_332734;
        case 0x332738u: goto label_332738;
        case 0x33273cu: goto label_33273c;
        case 0x332740u: goto label_332740;
        case 0x332744u: goto label_332744;
        case 0x332748u: goto label_332748;
        case 0x33274cu: goto label_33274c;
        case 0x332750u: goto label_332750;
        case 0x332754u: goto label_332754;
        case 0x332758u: goto label_332758;
        case 0x33275cu: goto label_33275c;
        case 0x332760u: goto label_332760;
        case 0x332764u: goto label_332764;
        case 0x332768u: goto label_332768;
        case 0x33276cu: goto label_33276c;
        case 0x332770u: goto label_332770;
        case 0x332774u: goto label_332774;
        case 0x332778u: goto label_332778;
        case 0x33277cu: goto label_33277c;
        case 0x332780u: goto label_332780;
        case 0x332784u: goto label_332784;
        case 0x332788u: goto label_332788;
        case 0x33278cu: goto label_33278c;
        case 0x332790u: goto label_332790;
        case 0x332794u: goto label_332794;
        case 0x332798u: goto label_332798;
        case 0x33279cu: goto label_33279c;
        case 0x3327a0u: goto label_3327a0;
        case 0x3327a4u: goto label_3327a4;
        case 0x3327a8u: goto label_3327a8;
        case 0x3327acu: goto label_3327ac;
        case 0x3327b0u: goto label_3327b0;
        case 0x3327b4u: goto label_3327b4;
        case 0x3327b8u: goto label_3327b8;
        case 0x3327bcu: goto label_3327bc;
        case 0x3327c0u: goto label_3327c0;
        case 0x3327c4u: goto label_3327c4;
        case 0x3327c8u: goto label_3327c8;
        case 0x3327ccu: goto label_3327cc;
        case 0x3327d0u: goto label_3327d0;
        case 0x3327d4u: goto label_3327d4;
        case 0x3327d8u: goto label_3327d8;
        case 0x3327dcu: goto label_3327dc;
        case 0x3327e0u: goto label_3327e0;
        case 0x3327e4u: goto label_3327e4;
        case 0x3327e8u: goto label_3327e8;
        case 0x3327ecu: goto label_3327ec;
        case 0x3327f0u: goto label_3327f0;
        case 0x3327f4u: goto label_3327f4;
        case 0x3327f8u: goto label_3327f8;
        case 0x3327fcu: goto label_3327fc;
        case 0x332800u: goto label_332800;
        case 0x332804u: goto label_332804;
        case 0x332808u: goto label_332808;
        case 0x33280cu: goto label_33280c;
        case 0x332810u: goto label_332810;
        case 0x332814u: goto label_332814;
        case 0x332818u: goto label_332818;
        case 0x33281cu: goto label_33281c;
        case 0x332820u: goto label_332820;
        case 0x332824u: goto label_332824;
        case 0x332828u: goto label_332828;
        case 0x33282cu: goto label_33282c;
        case 0x332830u: goto label_332830;
        case 0x332834u: goto label_332834;
        case 0x332838u: goto label_332838;
        case 0x33283cu: goto label_33283c;
        case 0x332840u: goto label_332840;
        case 0x332844u: goto label_332844;
        case 0x332848u: goto label_332848;
        case 0x33284cu: goto label_33284c;
        case 0x332850u: goto label_332850;
        case 0x332854u: goto label_332854;
        case 0x332858u: goto label_332858;
        case 0x33285cu: goto label_33285c;
        case 0x332860u: goto label_332860;
        case 0x332864u: goto label_332864;
        case 0x332868u: goto label_332868;
        case 0x33286cu: goto label_33286c;
        case 0x332870u: goto label_332870;
        case 0x332874u: goto label_332874;
        case 0x332878u: goto label_332878;
        case 0x33287cu: goto label_33287c;
        case 0x332880u: goto label_332880;
        case 0x332884u: goto label_332884;
        case 0x332888u: goto label_332888;
        case 0x33288cu: goto label_33288c;
        case 0x332890u: goto label_332890;
        case 0x332894u: goto label_332894;
        case 0x332898u: goto label_332898;
        case 0x33289cu: goto label_33289c;
        case 0x3328a0u: goto label_3328a0;
        case 0x3328a4u: goto label_3328a4;
        case 0x3328a8u: goto label_3328a8;
        case 0x3328acu: goto label_3328ac;
        default: break;
    }

    ctx->pc = 0x331d38u;

label_331d38:
    // 0x331d38: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x331d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_331d3c:
    // 0x331d3c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x331d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_331d40:
    // 0x331d40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x331d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331d44:
    // 0x331d44: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x331d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_331d48:
    // 0x331d48: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x331d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_331d4c:
    // 0x331d4c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x331d4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_331d50:
    // 0x331d50: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x331d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_331d54:
    // 0x331d54: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x331d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_331d58:
    // 0x331d58: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x331d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_331d5c:
    // 0x331d5c: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x331d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_331d60:
    // 0x331d60: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x331d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_331d64:
    // 0x331d64: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x331d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_331d68:
    // 0x331d68: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x331d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_331d6c:
    // 0x331d6c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x331d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_331d70:
    // 0x331d70: 0xe7bb0158  swc1        $f27, 0x158($sp)
    ctx->pc = 0x331d70u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
label_331d74:
    // 0x331d74: 0xe7ba0150  swc1        $f26, 0x150($sp)
    ctx->pc = 0x331d74u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
label_331d78:
    // 0x331d78: 0xe7b90148  swc1        $f25, 0x148($sp)
    ctx->pc = 0x331d78u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_331d7c:
    // 0x331d7c: 0xe7b80140  swc1        $f24, 0x140($sp)
    ctx->pc = 0x331d7cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
label_331d80:
    // 0x331d80: 0xe7b70138  swc1        $f23, 0x138($sp)
    ctx->pc = 0x331d80u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
label_331d84:
    // 0x331d84: 0xe7b60130  swc1        $f22, 0x130($sp)
    ctx->pc = 0x331d84u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
label_331d88:
    // 0x331d88: 0xe7b50128  swc1        $f21, 0x128($sp)
    ctx->pc = 0x331d88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
label_331d8c:
    // 0x331d8c: 0xe7b40120  swc1        $f20, 0x120($sp)
    ctx->pc = 0x331d8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_331d90:
    // 0x331d90: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x331d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
label_331d94:
    // 0x331d94: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x331d94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_331d98:
    // 0x331d98: 0xc4ac0010  lwc1        $f12, 0x10($a1)
    ctx->pc = 0x331d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_331d9c:
    // 0x331d9c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x331d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_331da0:
    // 0x331da0: 0xc4ab0004  lwc1        $f11, 0x4($a1)
    ctx->pc = 0x331da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
label_331da4:
    // 0x331da4: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x331da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_331da8:
    // 0x331da8: 0x46005982  mul.s       $f6, $f11, $f0
    ctx->pc = 0x331da8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
label_331dac:
    // 0x331dac: 0xc4a90008  lwc1        $f9, 0x8($a1)
    ctx->pc = 0x331dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
label_331db0:
    // 0x331db0: 0xc4aa000c  lwc1        $f10, 0xC($a1)
    ctx->pc = 0x331db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
label_331db4:
    // 0x331db4: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x331db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_331db8:
    // 0x331db8: 0x460049c2  mul.s       $f7, $f9, $f0
    ctx->pc = 0x331db8u;
    ctx->f[7] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
label_331dbc:
    // 0x331dbc: 0xc4a30014  lwc1        $f3, 0x14($a1)
    ctx->pc = 0x331dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_331dc0:
    // 0x331dc0: 0x46005202  mul.s       $f8, $f10, $f0
    ctx->pc = 0x331dc0u;
    ctx->f[8] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
label_331dc4:
    // 0x331dc4: 0xc4a20018  lwc1        $f2, 0x18($a1)
    ctx->pc = 0x331dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_331dc8:
    // 0x331dc8: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x331dc8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_331dcc:
    // 0x331dcc: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x331dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_331dd0:
    // 0x331dd0: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x331dd0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
label_331dd4:
    // 0x331dd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x331dd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331dd8:
    // 0x331dd8: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x331dd8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
label_331ddc:
    // 0x331ddc: 0xe7a60010  swc1        $f6, 0x10($sp)
    ctx->pc = 0x331ddcu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_331de0:
    // 0x331de0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x331de0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
label_331de4:
    // 0x331de4: 0xe7a70014  swc1        $f7, 0x14($sp)
    ctx->pc = 0x331de4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_331de8:
    // 0x331de8: 0xe7a80018  swc1        $f8, 0x18($sp)
    ctx->pc = 0x331de8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_331dec:
    // 0x331dec: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x331decu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_331df0:
    // 0x331df0: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    ctx->pc = 0x331df0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_331df4:
    // 0x331df4: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x331df4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_331df8:
    // 0x331df8: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x331df8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_331dfc:
    // 0x331dfc: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x331dfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_331e00:
    // 0x331e00: 0xe7ab0000  swc1        $f11, 0x0($sp)
    ctx->pc = 0x331e00u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_331e04:
    // 0x331e04: 0xe7a90004  swc1        $f9, 0x4($sp)
    ctx->pc = 0x331e04u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_331e08:
    // 0x331e08: 0xe7aa0008  swc1        $f10, 0x8($sp)
    ctx->pc = 0x331e08u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_331e0c:
    // 0x331e0c: 0x4501000d  bc1t        . + 4 + (0xD << 2)
label_331e10:
    if (ctx->pc == 0x331E10u) {
        ctx->pc = 0x331E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331E0Cu;
        // 0x331e10: 0xe7a4000c  swc1        $f4, 0xC($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x331E14u;
        goto label_331e14;
    }
    ctx->pc = 0x331E0Cu;
    {
        const bool branch_taken_0x331e0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x331E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331E0Cu;
        // 0x331e10: 0xe7a4000c  swc1        $f4, 0xC($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x331e0c) {
            ctx->pc = 0x331E44u;
            goto label_331e44;
        }
    }
    ctx->pc = 0x331E14u;
label_331e14:
    // 0x331e14: 0xc1e0fe0  jal         func_783F80
label_331e18:
    if (ctx->pc == 0x331E18u) {
        ctx->pc = 0x331E1Cu;
        goto label_331e1c;
    }
    ctx->pc = 0x331E14u;
    SET_GPR_U32(ctx, 31, 0x331E1Cu);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x331E14u, 0x331E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331E1Cu;
label_331e1c:
    // 0x331e1c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x331e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_331e20:
    // 0x331e20: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x331e20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_331e24:
    // 0x331e24: 0xc1e0d02  jal         func_783408
label_331e28:
    if (ctx->pc == 0x331E28u) {
        ctx->pc = 0x331E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331E24u;
        // 0x331e28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331E2Cu;
        goto label_331e2c;
    }
    ctx->pc = 0x331E24u;
    SET_GPR_U32(ctx, 31, 0x331E2Cu);
    ctx->pc = 0x331E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331E24u;
    // 0x331e28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x331E24u, 0x331E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331E2Cu;
label_331e2c:
    // 0x331e2c: 0x340580c0  ori         $a1, $zero, 0x80C0
    ctx->pc = 0x331e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32960);
label_331e30:
    // 0x331e30: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x331e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_331e34:
    // 0x331e34: 0xc1e0d1c  jal         func_783470
label_331e38:
    if (ctx->pc == 0x331E38u) {
        ctx->pc = 0x331E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331E34u;
        // 0x331e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331E3Cu;
        goto label_331e3c;
    }
    ctx->pc = 0x331E34u;
    SET_GPR_U32(ctx, 31, 0x331E3Cu);
    ctx->pc = 0x331E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331E34u;
    // 0x331e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x331E34u, 0x331E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331E3Cu;
label_331e3c:
    // 0x331e3c: 0xc1e0f02  jal         func_783C08
label_331e40:
    if (ctx->pc == 0x331E40u) {
        ctx->pc = 0x331E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331E3Cu;
        // 0x331e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331E44u;
        goto label_331e44;
    }
    ctx->pc = 0x331E3Cu;
    SET_GPR_U32(ctx, 31, 0x331E44u);
    ctx->pc = 0x331E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331E3Cu;
    // 0x331e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x331E3Cu, 0x331E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331E44u;
label_331e44:
    // 0x331e44: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x331e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_331e48:
    // 0x331e48: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x331e48u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_331e4c:
    // 0x331e4c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x331e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_331e50:
    // 0x331e50: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x331e50u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_331e54:
    // 0x331e54: 0xc0cae78  jal         func_32B9E0
label_331e58:
    if (ctx->pc == 0x331E58u) {
        ctx->pc = 0x331E5Cu;
        goto label_331e5c;
    }
    ctx->pc = 0x331E54u;
    SET_GPR_U32(ctx, 31, 0x331E5Cu);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x331E54u, 0x331E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331E5Cu;
label_331e5c:
    // 0x331e5c: 0xc1f032c  jal         func_7C0CB0
label_331e60:
    if (ctx->pc == 0x331E60u) {
        ctx->pc = 0x331E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331E5Cu;
        // 0x331e60: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331E64u;
        goto label_331e64;
    }
    ctx->pc = 0x331E5Cu;
    SET_GPR_U32(ctx, 31, 0x331E64u);
    ctx->pc = 0x331E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331E5Cu;
    // 0x331e60: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x331E5Cu, 0x331E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331E64u;
label_331e64:
    // 0x331e64: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x331e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_331e68:
    // 0x331e68: 0xc1f0332  jal         func_7C0CC8
label_331e6c:
    if (ctx->pc == 0x331E6Cu) {
        ctx->pc = 0x331E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331E68u;
        // 0x331e6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331E70u;
        goto label_331e70;
    }
    ctx->pc = 0x331E68u;
    SET_GPR_U32(ctx, 31, 0x331E70u);
    ctx->pc = 0x331E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331E68u;
    // 0x331e6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x331E68u, 0x331E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331E70u;
label_331e70:
    // 0x331e70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x331e70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_331e74:
    // 0x331e74: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x331e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_331e78:
    // 0x331e78: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x331e78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_331e7c:
    // 0x331e7c: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x331e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
label_331e80:
    // 0x331e80: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x331e80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_331e84:
    // 0x331e84: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x331e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_331e88:
    // 0x331e88: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x331e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_331e8c:
    // 0x331e8c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x331e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_331e90:
    // 0x331e90: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x331e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_331e94:
    // 0x331e94: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x331e94u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_331e98:
    // 0x331e98: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x331e98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_331e9c:
    // 0x331e9c: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x331e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
label_331ea0:
    // 0x331ea0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x331ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_331ea4:
    // 0x331ea4: 0xfe240008  sd          $a0, 0x8($s1)
    ctx->pc = 0x331ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 4));
label_331ea8:
    // 0x331ea8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x331ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_331eac:
    // 0x331eac: 0xfe200000  sd          $zero, 0x0($s1)
    ctx->pc = 0x331eacu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 0));
label_331eb0:
    // 0x331eb0: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x331eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_331eb4:
    // 0x331eb4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x331eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_331eb8:
    // 0x331eb8: 0xfe250000  sd          $a1, 0x0($s1)
    ctx->pc = 0x331eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 5));
label_331ebc:
    // 0x331ebc: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x331ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
label_331ec0:
    // 0x331ec0: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_331ec4:
    if (ctx->pc == 0x331EC4u) {
        ctx->pc = 0x331EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331EC0u;
        // 0x331ec4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331EC8u;
        goto label_331ec8;
    }
    ctx->pc = 0x331EC0u;
    {
        const bool branch_taken_0x331ec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x331EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331EC0u;
        // 0x331ec4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331ec0) {
            ctx->pc = 0x331F0Cu;
            goto label_331f0c;
        }
    }
    ctx->pc = 0x331EC8u;
label_331ec8:
    // 0x331ec8: 0xc1f009c  jal         func_7C0270
label_331ecc:
    if (ctx->pc == 0x331ECCu) {
        ctx->pc = 0x331ED0u;
        goto label_331ed0;
    }
    ctx->pc = 0x331EC8u;
    SET_GPR_U32(ctx, 31, 0x331ED0u);
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x331EC8u, 0x331ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331ED0u;
label_331ed0:
    // 0x331ed0: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x331ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_331ed4:
    // 0x331ed4: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x331ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_331ed8:
    // 0x331ed8: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x331ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_331edc:
    // 0x331edc: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x331edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
label_331ee0:
    // 0x331ee0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x331ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_331ee4:
    // 0x331ee4: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x331ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_331ee8:
    // 0x331ee8: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x331ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_331eec:
    // 0x331eec: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x331eecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
label_331ef0:
    // 0x331ef0: 0x3484000f  ori         $a0, $a0, 0xF
    ctx->pc = 0x331ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)15);
label_331ef4:
    // 0x331ef4: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x331ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_331ef8:
    // 0x331ef8: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x331ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_331efc:
    // 0x331efc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x331efcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_331f00:
    // 0x331f00: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x331f00u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
label_331f04:
    // 0x331f04: 0x10000018  b           . + 4 + (0x18 << 2)
label_331f08:
    if (ctx->pc == 0x331F08u) {
        ctx->pc = 0x331F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331F04u;
        // 0x331f08: 0xfe220008  sd          $v0, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331F0Cu;
        goto label_331f0c;
    }
    ctx->pc = 0x331F04u;
    {
        const bool branch_taken_0x331f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x331F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331F04u;
        // 0x331f08: 0xfe220008  sd          $v0, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331f04) {
            ctx->pc = 0x331F68u;
            goto label_331f68;
        }
    }
    ctx->pc = 0x331F0Cu;
label_331f0c:
    // 0x331f0c: 0xc1f00a4  jal         func_7C0290
label_331f10:
    if (ctx->pc == 0x331F10u) {
        ctx->pc = 0x331F14u;
        goto label_331f14;
    }
    ctx->pc = 0x331F0Cu;
    SET_GPR_U32(ctx, 31, 0x331F14u);
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x331F0Cu, 0x331F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331F14u;
label_331f14:
    // 0x331f14: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x331f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_331f18:
    // 0x331f18: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x331f18u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_331f1c:
    // 0x331f1c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x331f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_331f20:
    // 0x331f20: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x331f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_331f24:
    // 0x331f24: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x331f24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_331f28:
    // 0x331f28: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x331f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_331f2c:
    // 0x331f2c: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x331f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_331f30:
    // 0x331f30: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x331f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_331f34:
    // 0x331f34: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x331f34u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_331f38:
    // 0x331f38: 0x90822fc0  lbu         $v0, 0x2FC0($a0)
    ctx->pc = 0x331f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12224)));
label_331f3c:
    // 0x331f3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_331f40:
    if (ctx->pc == 0x331F40u) {
        ctx->pc = 0x331F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331F3Cu;
        // 0x331f40: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331F44u;
        goto label_331f44;
    }
    ctx->pc = 0x331F3Cu;
    {
        const bool branch_taken_0x331f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x331F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331F3Cu;
        // 0x331f40: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331f3c) {
            ctx->pc = 0x331F54u;
            goto label_331f54;
        }
    }
    ctx->pc = 0x331F44u;
label_331f44:
    // 0x331f44: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x331f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_331f48:
    // 0x331f48: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x331f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
label_331f4c:
    // 0x331f4c: 0x10000004  b           . + 4 + (0x4 << 2)
label_331f50:
    if (ctx->pc == 0x331F50u) {
        ctx->pc = 0x331F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331F4Cu;
        // 0x331f50: 0x24030047  addiu       $v1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331F54u;
        goto label_331f54;
    }
    ctx->pc = 0x331F4Cu;
    {
        const bool branch_taken_0x331f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x331F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331F4Cu;
        // 0x331f50: 0x24030047  addiu       $v1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331f4c) {
            ctx->pc = 0x331F60u;
            goto label_331f60;
        }
    }
    ctx->pc = 0x331F54u;
label_331f54:
    // 0x331f54: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x331f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
label_331f58:
    // 0x331f58: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x331f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
label_331f5c:
    // 0x331f5c: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x331f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_331f60:
    // 0x331f60: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x331f60u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_331f64:
    // 0x331f64: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x331f64u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_331f68:
    // 0x331f68: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x331f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_331f6c:
    // 0x331f6c: 0x2362023  subu        $a0, $s1, $s6
    ctx->pc = 0x331f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_331f70:
    // 0x331f70: 0x2321823  subu        $v1, $s1, $s2
    ctx->pc = 0x331f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_331f74:
    // 0x331f74: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x331f74u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
label_331f78:
    // 0x331f78: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x331f78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_331f7c:
    // 0x331f7c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x331f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_331f80:
    // 0x331f80: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x331f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_331f84:
    // 0x331f84: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x331f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_331f88:
    // 0x331f88: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x331f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_331f8c:
    // 0x331f8c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x331f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_331f90:
    // 0x331f90: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x331f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_331f94:
    // 0x331f94: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x331f94u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
label_331f98:
    // 0x331f98: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x331f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_331f9c:
    // 0x331f9c: 0xfec20000  sd          $v0, 0x0($s6)
    ctx->pc = 0x331f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 2));
label_331fa0:
    // 0x331fa0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_331fa4:
    if (ctx->pc == 0x331FA4u) {
        ctx->pc = 0x331FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FA0u;
        // 0x331fa4: 0xaec00008  sw          $zero, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331FA8u;
        goto label_331fa8;
    }
    ctx->pc = 0x331FA0u;
    {
        const bool branch_taken_0x331fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x331FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FA0u;
        // 0x331fa4: 0xaec00008  sw          $zero, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331fa0) {
            ctx->pc = 0x331FB8u;
            goto label_331fb8;
        }
    }
    ctx->pc = 0x331FA8u;
label_331fa8:
    // 0x331fa8: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x331fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_331fac:
    // 0x331fac: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x331facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_331fb0:
    // 0x331fb0: 0x10000002  b           . + 4 + (0x2 << 2)
label_331fb4:
    if (ctx->pc == 0x331FB4u) {
        ctx->pc = 0x331FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FB0u;
        // 0x331fb4: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331FB8u;
        goto label_331fb8;
    }
    ctx->pc = 0x331FB0u;
    {
        const bool branch_taken_0x331fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x331FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FB0u;
        // 0x331fb4: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331fb0) {
            ctx->pc = 0x331FBCu;
            goto label_331fbc;
        }
    }
    ctx->pc = 0x331FB8u;
label_331fb8:
    // 0x331fb8: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x331fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_331fbc:
    // 0x331fbc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x331fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_331fc0:
    // 0x331fc0: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x331fc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_331fc4:
    // 0x331fc4: 0x10400166  beqz        $v0, . + 4 + (0x166 << 2)
label_331fc8:
    if (ctx->pc == 0x331FC8u) {
        ctx->pc = 0x331FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FC4u;
        // 0x331fc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331FCCu;
        goto label_331fcc;
    }
    ctx->pc = 0x331FC4u;
    {
        const bool branch_taken_0x331fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x331FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FC4u;
        // 0x331fc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331fc4) {
            ctx->pc = 0x332560u;
            goto label_332560;
        }
    }
    ctx->pc = 0x331FCCu;
label_331fcc:
    // 0x331fcc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x331fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_331fd0:
    // 0x331fd0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x331fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_331fd4:
    // 0x331fd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x331fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_331fd8:
    // 0x331fd8: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x331fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_331fdc:
    // 0x331fdc: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x331fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
label_331fe0:
    // 0x331fe0: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x331fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
label_331fe4:
    // 0x331fe4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x331fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_331fe8:
    // 0x331fe8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x331fe8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_331fec:
    // 0x331fec: 0x10400155  beqz        $v0, . + 4 + (0x155 << 2)
label_331ff0:
    if (ctx->pc == 0x331FF0u) {
        ctx->pc = 0x331FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FECu;
        // 0x331ff0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331FF4u;
        goto label_331ff4;
    }
    ctx->pc = 0x331FECu;
    {
        const bool branch_taken_0x331fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x331FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331FECu;
        // 0x331ff0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331fec) {
            ctx->pc = 0x332544u;
            goto label_332544;
        }
    }
    ctx->pc = 0x331FF4u;
label_331ff4:
    // 0x331ff4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x331ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_331ff8:
    // 0x331ff8: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x331ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
label_331ffc:
    // 0x331ffc: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x331ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_332000:
    // 0x332000: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x332000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_332004:
    // 0x332004: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x332004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_332008:
    // 0x332008: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x332008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_33200c:
    // 0x33200c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x33200cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_332010:
    // 0x332010: 0x839821  addu        $s3, $a0, $v1
    ctx->pc = 0x332010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_332014:
    // 0x332014: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x332014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_332018:
    // 0x332018: 0x10450141  beq         $v0, $a1, . + 4 + (0x141 << 2)
label_33201c:
    if (ctx->pc == 0x33201Cu) {
        ctx->pc = 0x33201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332018u;
        // 0x33201c: 0x26860001  addiu       $a2, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332020u;
        goto label_332020;
    }
    ctx->pc = 0x332018u;
    {
        const bool branch_taken_0x332018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x33201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332018u;
        // 0x33201c: 0x26860001  addiu       $a2, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332018) {
            ctx->pc = 0x332520u;
            goto label_332520;
        }
    }
    ctx->pc = 0x332020u;
label_332020:
    // 0x332020: 0x92620009  lbu         $v0, 0x9($s3)
    ctx->pc = 0x332020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
label_332024:
    // 0x332024: 0x9263000a  lbu         $v1, 0xA($s3)
    ctx->pc = 0x332024u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
label_332028:
    // 0x332028: 0x4482d000  mtc1        $v0, $f26
    ctx->pc = 0x332028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
label_33202c:
    // 0x33202c: 0x4680d6a0  cvt.s.w     $f26, $f26
    ctx->pc = 0x33202cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[26], sizeof(tmp)); ctx->f[26] = FPU_CVT_S_W(tmp); }
label_332030:
    // 0x332030: 0x9264000b  lbu         $a0, 0xB($s3)
    ctx->pc = 0x332030u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
label_332034:
    // 0x332034: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x332034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
label_332038:
    // 0x332038: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x332038u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
label_33203c:
    // 0x33203c: 0x4680ce60  cvt.s.w     $f25, $f25
    ctx->pc = 0x33203cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[25], sizeof(tmp)); ctx->f[25] = FPU_CVT_S_W(tmp); }
label_332040:
    // 0x332040: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x332040u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_332044:
    // 0x332044: 0x4484c000  mtc1        $a0, $f24
    ctx->pc = 0x332044u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_332048:
    // 0x332048: 0x4680c620  cvt.s.w     $f24, $f24
    ctx->pc = 0x332048u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[24], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
label_33204c:
    // 0x33204c: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x33204cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_332050:
    // 0x332050: 0x4680bde0  cvt.s.w     $f23, $f23
    ctx->pc = 0x332050u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[23], sizeof(tmp)); ctx->f[23] = FPU_CVT_S_W(tmp); }
label_332054:
    // 0x332054: 0x120000b9  beqz        $s0, . + 4 + (0xB9 << 2)
label_332058:
    if (ctx->pc == 0x332058u) {
        ctx->pc = 0x332058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332054u;
        // 0x332058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33205Cu;
        goto label_33205c;
    }
    ctx->pc = 0x332054u;
    {
        const bool branch_taken_0x332054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x332058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332054u;
        // 0x332058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332054) {
            ctx->pc = 0x33233Cu;
            goto label_33233c;
        }
    }
    ctx->pc = 0x33205Cu;
label_33205c:
    // 0x33205c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x33205cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_332060:
    // 0x332060: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x332060u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_332064:
    // 0x332064: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x332064u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_332068:
    // 0x332068: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x332068u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33206c:
    // 0x33206c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x33206cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_332070:
    // 0x332070: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x332070u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332074:
    // 0x332074: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x332074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_332078:
    // 0x332078: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x332078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_33207c:
    // 0x33207c: 0x4600dd03  div.s       $f20, $f27, $f0
    ctx->pc = 0x33207cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[27] * 0.0f); } else ctx->f[20] = ctx->f[27] / ctx->f[0];
label_332080:
    // 0x332080: 0x4601dd43  div.s       $f21, $f27, $f1
    ctx->pc = 0x332080u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[27] * 0.0f); } else ctx->f[21] = ctx->f[27] / ctx->f[1];
label_332084:
    // 0x332084: 0xc0ccc88  jal         func_333220
label_332088:
    if (ctx->pc == 0x332088u) {
        ctx->pc = 0x332088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332084u;
        // 0x332088: 0xac71f3b0  sw          $s1, -0xC50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964144), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33208Cu;
        goto label_33208c;
    }
    ctx->pc = 0x332084u;
    SET_GPR_U32(ctx, 31, 0x33208Cu);
    ctx->pc = 0x332088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332084u;
    // 0x332088: 0xac71f3b0  sw          $s1, -0xC50($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294964144), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333220u, 0x332084u, 0x33208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33208Cu;
label_33208c:
    // 0x33208c: 0xc1f0332  jal         func_7C0CC8
label_332090:
    if (ctx->pc == 0x332090u) {
        ctx->pc = 0x332090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33208Cu;
        // 0x332090: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332094u;
        goto label_332094;
    }
    ctx->pc = 0x33208Cu;
    SET_GPR_U32(ctx, 31, 0x332094u);
    ctx->pc = 0x332090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33208Cu;
    // 0x332090: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x33208Cu, 0x332094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332094u;
label_332094:
    // 0x332094: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x332094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_332098:
    // 0x332098: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x332098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_33209c:
    // 0x33209c: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x33209cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3320a0:
    // 0x3320a0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3320a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3320a4:
    // 0x3320a4: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x3320a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_3320a8:
    // 0x3320a8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x3320a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3320ac:
    // 0x3320ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x3320acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3320b0:
    // 0x3320b0: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x3320b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3320b4:
    // 0x3320b4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3320b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3320b8:
    // 0x3320b8: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x3320b8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_3320bc:
    // 0x3320bc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x3320bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3320c0:
    // 0x3320c0: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x3320c0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
label_3320c4:
    // 0x3320c4: 0xde020018  ld          $v0, 0x18($s0)
    ctx->pc = 0x3320c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_3320c8:
    // 0x3320c8: 0xfe240008  sd          $a0, 0x8($s1)
    ctx->pc = 0x3320c8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 4));
label_3320cc:
    // 0x3320cc: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x3320ccu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_3320d0:
    // 0x3320d0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x3320d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3320d4:
    // 0x3320d4: 0xde020020  ld          $v0, 0x20($s0)
    ctx->pc = 0x3320d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_3320d8:
    // 0x3320d8: 0xfe250008  sd          $a1, 0x8($s1)
    ctx->pc = 0x3320d8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 5));
label_3320dc:
    // 0x3320dc: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x3320dcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_3320e0:
    // 0x3320e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3320e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3320e4:
    // 0x3320e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3320e8:
    if (ctx->pc == 0x3320E8u) {
        ctx->pc = 0x3320E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3320E4u;
        // 0x3320e8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3320ECu;
        goto label_3320ec;
    }
    ctx->pc = 0x3320E4u;
    {
        const bool branch_taken_0x3320e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3320E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3320E4u;
        // 0x3320e8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3320e4) {
            ctx->pc = 0x332100u;
            goto label_332100;
        }
    }
    ctx->pc = 0x3320ECu;
label_3320ec:
    // 0x3320ec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3320ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3320f0:
    // 0x3320f0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x3320f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3320f4:
    // 0x3320f4: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x3320f4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_3320f8:
    // 0x3320f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3320fc:
    if (ctx->pc == 0x3320FCu) {
        ctx->pc = 0x3320FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3320F8u;
        // 0x3320fc: 0xfe230008  sd          $v1, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332100u;
        goto label_332100;
    }
    ctx->pc = 0x3320F8u;
    {
        const bool branch_taken_0x3320f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3320FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3320F8u;
        // 0x3320fc: 0xfe230008  sd          $v1, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3320f8) {
            ctx->pc = 0x33210Cu;
            goto label_33210c;
        }
    }
    ctx->pc = 0x332100u;
label_332100:
    // 0x332100: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x332100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_332104:
    // 0x332104: 0xfe200000  sd          $zero, 0x0($s1)
    ctx->pc = 0x332104u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 0));
label_332108:
    // 0x332108: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x332108u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
label_33210c:
    // 0x33210c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x33210cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_332110:
    // 0x332110: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x332110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_332114:
    // 0x332114: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x332114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_332118:
    // 0x332118: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x332118u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_33211c:
    // 0x33211c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x33211cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_332120:
    // 0x332120: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x332120u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_332124:
    // 0x332124: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x332124u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_332128:
    // 0x332128: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x332128u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_33212c:
    // 0x33212c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x33212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_332130:
    // 0x332130: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x332130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_332134:
    // 0x332134: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x332134u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_332138:
    // 0x332138: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x332138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_33213c:
    // 0x33213c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_332140:
    if (ctx->pc == 0x332140u) {
        ctx->pc = 0x332140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33213Cu;
        // 0x332140: 0x26860001  addiu       $a2, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332144u;
        goto label_332144;
    }
    ctx->pc = 0x33213Cu;
    {
        const bool branch_taken_0x33213c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x332140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33213Cu;
        // 0x332140: 0x26860001  addiu       $a2, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33213c) {
            ctx->pc = 0x332160u;
            goto label_332160;
        }
    }
    ctx->pc = 0x332144u;
label_332144:
    // 0x332144: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x332144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_332148:
    // 0x332148: 0xd8530000  lqc2        $vf19, 0x0($v0)
    ctx->pc = 0x332148u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_33214c:
    // 0x33214c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x33214cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_332150:
    // 0x332150: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x332150u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_332154:
    // 0x332154: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x332154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_332158:
    // 0x332158: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x332158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_33215c:
    // 0x33215c: 0x26860001  addiu       $a2, $s4, 0x1
    ctx->pc = 0x33215cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_332160:
    // 0x332160: 0x9662002c  lhu         $v0, 0x2C($s3)
    ctx->pc = 0x332160u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
label_332164:
    // 0x332164: 0x104000df  beqz        $v0, . + 4 + (0xDF << 2)
label_332168:
    if (ctx->pc == 0x332168u) {
        ctx->pc = 0x332168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332164u;
        // 0x332168: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33216Cu;
        goto label_33216c;
    }
    ctx->pc = 0x332164u;
    {
        const bool branch_taken_0x332164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x332168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332164u;
        // 0x332168: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332164) {
            ctx->pc = 0x3324E4u;
            goto label_3324e4;
        }
    }
    ctx->pc = 0x33216Cu;
label_33216c:
    // 0x33216c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x33216cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_332170:
    // 0x332170: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x332170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_332174:
    // 0x332174: 0x0  nop
    ctx->pc = 0x332174u;
    // NOP
label_332178:
    // 0x332178: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x332178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_33217c:
    // 0x33217c: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x33217cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_332180:
    // 0x332180: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x332180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_332184:
    // 0x332184: 0xc6630014  lwc1        $f3, 0x14($s3)
    ctx->pc = 0x332184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_332188:
    // 0x332188: 0xc6650018  lwc1        $f5, 0x18($s3)
    ctx->pc = 0x332188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_33218c:
    // 0x33218c: 0xc666001c  lwc1        $f6, 0x1C($s3)
    ctx->pc = 0x33218cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_332190:
    // 0x332190: 0xc6620020  lwc1        $f2, 0x20($s3)
    ctx->pc = 0x332190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_332194:
    // 0x332194: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x332194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_332198:
    // 0x332198: 0xc66c0024  lwc1        $f12, 0x24($s3)
    ctx->pc = 0x332198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_33219c:
    // 0x33219c: 0xc4530024  lwc1        $f19, 0x24($v0)
    ctx->pc = 0x33219cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
label_3321a0:
    // 0x3321a0: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x3321a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_3321a4:
    // 0x3321a4: 0xc44e0004  lwc1        $f14, 0x4($v0)
    ctx->pc = 0x3321a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_3321a8:
    // 0x3321a8: 0x46059bc2  mul.s       $f15, $f19, $f5
    ctx->pc = 0x3321a8u;
    ctx->f[15] = FPU_MUL_S(ctx->f[19], ctx->f[5]);
label_3321ac:
    // 0x3321ac: 0xc4520020  lwc1        $f18, 0x20($v0)
    ctx->pc = 0x3321acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
label_3321b0:
    // 0x3321b0: 0x46029a42  mul.s       $f9, $f19, $f2
    ctx->pc = 0x3321b0u;
    ctx->f[9] = FPU_MUL_S(ctx->f[19], ctx->f[2]);
label_3321b4:
    // 0x3321b4: 0xc4510010  lwc1        $f17, 0x10($v0)
    ctx->pc = 0x3321b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
label_3321b8:
    // 0x3321b8: 0x46036902  mul.s       $f4, $f13, $f3
    ctx->pc = 0x3321b8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[13], ctx->f[3]);
label_3321bc:
    // 0x3321bc: 0xc4500014  lwc1        $f16, 0x14($v0)
    ctx->pc = 0x3321bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
label_3321c0:
    // 0x3321c0: 0x46057282  mul.s       $f10, $f14, $f5
    ctx->pc = 0x3321c0u;
    ctx->f[10] = FPU_MUL_S(ctx->f[14], ctx->f[5]);
label_3321c4:
    // 0x3321c4: 0x46027002  mul.s       $f0, $f14, $f2
    ctx->pc = 0x3321c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[2]);
label_3321c8:
    // 0x3321c8: 0xc6670028  lwc1        $f7, 0x28($s3)
    ctx->pc = 0x3321c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_3321cc:
    // 0x3321cc: 0x46039202  mul.s       $f8, $f18, $f3
    ctx->pc = 0x3321ccu;
    ctx->f[8] = FPU_MUL_S(ctx->f[18], ctx->f[3]);
label_3321d0:
    // 0x3321d0: 0x460692c2  mul.s       $f11, $f18, $f6
    ctx->pc = 0x3321d0u;
    ctx->f[11] = FPU_MUL_S(ctx->f[18], ctx->f[6]);
label_3321d4:
    // 0x3321d4: 0x46066842  mul.s       $f1, $f13, $f6
    ctx->pc = 0x3321d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[13], ctx->f[6]);
label_3321d8:
    // 0x3321d8: 0x460388c2  mul.s       $f3, $f17, $f3
    ctx->pc = 0x3321d8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[17], ctx->f[3]);
label_3321dc:
    // 0x3321dc: 0x46058142  mul.s       $f5, $f16, $f5
    ctx->pc = 0x3321dcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[16], ctx->f[5]);
label_3321e0:
    // 0x3321e0: 0x46028082  mul.s       $f2, $f16, $f2
    ctx->pc = 0x3321e0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[16], ctx->f[2]);
label_3321e4:
    // 0x3321e4: 0x46068982  mul.s       $f6, $f17, $f6
    ctx->pc = 0x3321e4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[17], ctx->f[6]);
label_3321e8:
    // 0x3321e8: 0x460a2101  sub.s       $f4, $f4, $f10
    ctx->pc = 0x3321e8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[10]);
label_3321ec:
    // 0x3321ec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x3321ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_3321f0:
    // 0x3321f0: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x3321f0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
label_3321f4:
    // 0x3321f4: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x3321f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
label_3321f8:
    // 0x3321f8: 0x460f4201  sub.s       $f8, $f8, $f15
    ctx->pc = 0x3321f8u;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[15]);
label_3321fc:
    // 0x3321fc: 0x460b4a41  sub.s       $f9, $f9, $f11
    ctx->pc = 0x3321fcu;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[11]);
label_332200:
    // 0x332200: 0x460c2100  add.s       $f4, $f4, $f12
    ctx->pc = 0x332200u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[12]);
label_332204:
    // 0x332204: 0x460c4200  add.s       $f8, $f8, $f12
    ctx->pc = 0x332204u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[12]);
label_332208:
    // 0x332208: 0x46074a40  add.s       $f9, $f9, $f7
    ctx->pc = 0x332208u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[7]);
label_33220c:
    // 0x33220c: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x33220cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
label_332210:
    // 0x332210: 0x460c18c0  add.s       $f3, $f3, $f12
    ctx->pc = 0x332210u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[12]);
label_332214:
    // 0x332214: 0x46071080  add.s       $f2, $f2, $f7
    ctx->pc = 0x332214u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
label_332218:
    // 0x332218: 0x46142102  mul.s       $f4, $f4, $f20
    ctx->pc = 0x332218u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
label_33221c:
    // 0x33221c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x33221cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_332220:
    // 0x332220: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x332220u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
label_332224:
    // 0x332224: 0x46151082  mul.s       $f2, $f2, $f21
    ctx->pc = 0x332224u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
label_332228:
    // 0x332228: 0x46144202  mul.s       $f8, $f8, $f20
    ctx->pc = 0x332228u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[20]);
label_33222c:
    // 0x33222c: 0x46154a42  mul.s       $f9, $f9, $f21
    ctx->pc = 0x33222cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[21]);
label_332230:
    // 0x332230: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x332230u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_332234:
    // 0x332234: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x332234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332238:
    // 0x332238: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x332238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_33223c:
    // 0x33223c: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x33223cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_332240:
    // 0x332240: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x332240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_332244:
    // 0x332244: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x332244u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_332248:
    // 0x332248: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x332248u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
label_33224c:
    // 0x33224c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x33224cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_332250:
    // 0x332250: 0xe7ba0030  swc1        $f26, 0x30($sp)
    ctx->pc = 0x332250u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_332254:
    // 0x332254: 0xe6190004  swc1        $f25, 0x4($s0)
    ctx->pc = 0x332254u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_332258:
    // 0x332258: 0xe6180008  swc1        $f24, 0x8($s0)
    ctx->pc = 0x332258u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_33225c:
    // 0x33225c: 0xe617000c  swc1        $f23, 0xC($s0)
    ctx->pc = 0x33225cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_332260:
    // 0x332260: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x332260u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_332264:
    // 0x332264: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x332264u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_332268:
    // 0x332268: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x332268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_33226c:
    // 0x33226c: 0xda1b0000  lqc2        $vf27, 0x0($s0)
    ctx->pc = 0x33226cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_332270:
    // 0x332270: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x332270u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_332274:
    // 0x332274: 0xe60e0004  swc1        $f14, 0x4($s0)
    ctx->pc = 0x332274u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_332278:
    // 0x332278: 0xe6160008  swc1        $f22, 0x8($s0)
    ctx->pc = 0x332278u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_33227c:
    // 0x33227c: 0xda1e0000  lqc2        $vf30, 0x0($s0)
    ctx->pc = 0x33227cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_332280:
    // 0x332280: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332280u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332284:
    // 0x332284: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332284u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332288:
    // 0x332288: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332288u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_33228c:
    // 0x33228c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x33228cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332290:
    // 0x332290: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332290u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_332294:
    // 0x332294: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x332294u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_332298:
    // 0x332298: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x332298u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_33229c:
    // 0x33229c: 0xda1b0000  lqc2        $vf27, 0x0($s0)
    ctx->pc = 0x33229cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_3322a0:
    // 0x3322a0: 0xe7b10030  swc1        $f17, 0x30($sp)
    ctx->pc = 0x3322a0u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_3322a4:
    // 0x3322a4: 0xe6100004  swc1        $f16, 0x4($s0)
    ctx->pc = 0x3322a4u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_3322a8:
    // 0x3322a8: 0xe6160008  swc1        $f22, 0x8($s0)
    ctx->pc = 0x3322a8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_3322ac:
    // 0x3322ac: 0xda1e0000  lqc2        $vf30, 0x0($s0)
    ctx->pc = 0x3322acu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_3322b0:
    // 0x3322b0: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x3322b0u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_3322b4:
    // 0x3322b4: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x3322b4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_3322b8:
    // 0x3322b8: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x3322b8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_3322bc:
    // 0x3322bc: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x3322bcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_3322c0:
    // 0x3322c0: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x3322c0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3322c4:
    // 0x3322c4: 0xe7a80030  swc1        $f8, 0x30($sp)
    ctx->pc = 0x3322c4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_3322c8:
    // 0x3322c8: 0xe6090004  swc1        $f9, 0x4($s0)
    ctx->pc = 0x3322c8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_3322cc:
    // 0x3322cc: 0xda1b0000  lqc2        $vf27, 0x0($s0)
    ctx->pc = 0x3322ccu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_3322d0:
    // 0x3322d0: 0xe7b20030  swc1        $f18, 0x30($sp)
    ctx->pc = 0x3322d0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_3322d4:
    // 0x3322d4: 0xe6130004  swc1        $f19, 0x4($s0)
    ctx->pc = 0x3322d4u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_3322d8:
    // 0x3322d8: 0xe6160008  swc1        $f22, 0x8($s0)
    ctx->pc = 0x3322d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_3322dc:
    // 0x3322dc: 0xda1e0000  lqc2        $vf30, 0x0($s0)
    ctx->pc = 0x3322dcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_3322e0:
    // 0x3322e0: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x3322e0u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_3322e4:
    // 0x3322e4: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x3322e4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_3322e8:
    // 0x3322e8: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x3322e8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_3322ec:
    // 0x3322ec: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x3322ecu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_3322f0:
    // 0x3322f0: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x3322f0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3322f4:
    // 0x3322f4: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x3322f4u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_3322f8:
    // 0x3322f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3322f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3322fc:
    // 0x3322fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3322fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332300:
    // 0x332300: 0x8c62f3c8  lw          $v0, -0xC38($v1)
    ctx->pc = 0x332300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294964168)));
label_332304:
    // 0x332304: 0x40f809  jalr        $v0
label_332308:
    if (ctx->pc == 0x332308u) {
        ctx->pc = 0x332308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332304u;
        // 0x332308: 0x7fa60070  sq          $a2, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33230Cu;
        goto label_33230c;
    }
    ctx->pc = 0x332304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33230Cu);
        ctx->pc = 0x332308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332304u;
        // 0x332308: 0x7fa60070  sq          $a2, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332304u, 0x33230Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33230Cu;
label_33230c:
    // 0x33230c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33230cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_332310:
    // 0x332310: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x332310u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_332314:
    // 0x332314: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x332314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_332318:
    // 0x332318: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x332318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_33231c:
    // 0x33231c: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x33231cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_332320:
    // 0x332320: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x332320u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_332324:
    // 0x332324: 0x9662002c  lhu         $v0, 0x2C($s3)
    ctx->pc = 0x332324u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
label_332328:
    // 0x332328: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x332328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33232c:
    // 0x33232c: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
label_332330:
    if (ctx->pc == 0x332330u) {
        ctx->pc = 0x332330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33232Cu;
        // 0x332330: 0x7ba60070  lq          $a2, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332334u;
        goto label_332334;
    }
    ctx->pc = 0x33232Cu;
    {
        const bool branch_taken_0x33232c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x332330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33232Cu;
        // 0x332330: 0x7ba60070  lq          $a2, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33232c) {
            ctx->pc = 0x332178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_332178;
        }
    }
    ctx->pc = 0x332334u;
label_332334:
    // 0x332334: 0x1000006c  b           . + 4 + (0x6C << 2)
label_332338:
    if (ctx->pc == 0x332338u) {
        ctx->pc = 0x332338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332334u;
        // 0x332338: 0x2361823  subu        $v1, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33233Cu;
        goto label_33233c;
    }
    ctx->pc = 0x332334u;
    {
        const bool branch_taken_0x332334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332334u;
        // 0x332338: 0x2361823  subu        $v1, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332334) {
            ctx->pc = 0x3324E8u;
            goto label_3324e8;
        }
    }
    ctx->pc = 0x33233Cu;
label_33233c:
    // 0x33233c: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x33233cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332340:
    // 0x332340: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x332340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_332344:
    // 0x332344: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x332344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_332348:
    // 0x332348: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x332348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_33234c:
    // 0x33234c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x33234cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_332350:
    // 0x332350: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x332350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332354:
    // 0x332354: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x332354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_332358:
    // 0x332358: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x332358u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_33235c:
    // 0x33235c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x33235cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_332360:
    // 0x332360: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x332360u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
label_332364:
    // 0x332364: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x332364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_332368:
    // 0x332368: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x332368u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
label_33236c:
    // 0x33236c: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x33236cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
label_332370:
    // 0x332370: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x332370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_332374:
    // 0x332374: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x332374u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_332378:
    // 0x332378: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x332378u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_33237c:
    // 0x33237c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x33237cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_332380:
    // 0x332380: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x332380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_332384:
    // 0x332384: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x332384u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_332388:
    // 0x332388: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x332388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_33238c:
    // 0x33238c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_332390:
    if (ctx->pc == 0x332390u) {
        ctx->pc = 0x332390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33238Cu;
        // 0x332390: 0x9662002c  lhu         $v0, 0x2C($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332394u;
        goto label_332394;
    }
    ctx->pc = 0x33238Cu;
    {
        const bool branch_taken_0x33238c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x33238c) {
            ctx->pc = 0x332390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33238Cu;
            // 0x332390: 0x9662002c  lhu         $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3323A8u;
            goto label_3323a8;
        }
    }
    ctx->pc = 0x332394u;
label_332394:
    // 0x332394: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x332394u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332398:
    // 0x332398: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x332398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_33239c:
    // 0x33239c: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x33239cu;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_3323a0:
    // 0x3323a0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x3323a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_3323a4:
    // 0x3323a4: 0x9662002c  lhu         $v0, 0x2C($s3)
    ctx->pc = 0x3323a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
label_3323a8:
    // 0x3323a8: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
label_3323ac:
    if (ctx->pc == 0x3323ACu) {
        ctx->pc = 0x3323ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3323A8u;
        // 0x3323ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3323B0u;
        goto label_3323b0;
    }
    ctx->pc = 0x3323A8u;
    {
        const bool branch_taken_0x3323a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3323ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3323A8u;
        // 0x3323ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3323a8) {
            ctx->pc = 0x3324E4u;
            goto label_3324e4;
        }
    }
    ctx->pc = 0x3323B0u;
label_3323b0:
    // 0x3323b0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x3323b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_3323b4:
    // 0x3323b4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3323b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3323b8:
    // 0x3323b8: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x3323b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3323bc:
    // 0x3323bc: 0x3405c00b  ori         $a1, $zero, 0xC00B
    ctx->pc = 0x3323bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_3323c0:
    // 0x3323c0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x3323c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_3323c4:
    // 0x3323c4: 0x241e0512  addiu       $fp, $zero, 0x512
    ctx->pc = 0x3323c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_3323c8:
    // 0x3323c8: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x3323c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_3323cc:
    // 0x3323cc: 0x0  nop
    ctx->pc = 0x3323ccu;
    // NOP
label_3323d0:
    // 0x3323d0: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x3323d0u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_3323d4:
    // 0x3323d4: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x3323d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3323d8:
    // 0x3323d8: 0xfe450000  sd          $a1, 0x0($s2)
    ctx->pc = 0x3323d8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 5));
label_3323dc:
    // 0x3323dc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x3323dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3323e0:
    // 0x3323e0: 0xfe5e0008  sd          $fp, 0x8($s2)
    ctx->pc = 0x3323e0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 30));
label_3323e4:
    // 0x3323e4: 0xe7ba0030  swc1        $f26, 0x30($sp)
    ctx->pc = 0x3323e4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_3323e8:
    // 0x3323e8: 0xe6190004  swc1        $f25, 0x4($s0)
    ctx->pc = 0x3323e8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_3323ec:
    // 0x3323ec: 0xe6180008  swc1        $f24, 0x8($s0)
    ctx->pc = 0x3323ecu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_3323f0:
    // 0x3323f0: 0xe617000c  swc1        $f23, 0xC($s0)
    ctx->pc = 0x3323f0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_3323f4:
    // 0x3323f4: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x3323f4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_3323f8:
    // 0x3323f8: 0x2951818  mult        $v1, $s4, $s5
    ctx->pc = 0x3323f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3323fc:
    // 0x3323fc: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x3323fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_332400:
    // 0x332400: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x332400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_332404:
    // 0x332404: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x332404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332408:
    // 0x332408: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x332408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33240c:
    // 0x33240c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x33240cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_332410:
    // 0x332410: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x332410u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_332414:
    // 0x332414: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x332414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_332418:
    // 0x332418: 0xda1e0000  lqc2        $vf30, 0x0($s0)
    ctx->pc = 0x332418u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_33241c:
    // 0x33241c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x33241cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332420:
    // 0x332420: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332420u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332424:
    // 0x332424: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332424u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332428:
    // 0x332428: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332428u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_33242c:
    // 0x33242c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x33242cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_332430:
    // 0x332430: 0x2951818  mult        $v1, $s4, $s5
    ctx->pc = 0x332430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_332434:
    // 0x332434: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x332434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_332438:
    // 0x332438: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x332438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33243c:
    // 0x33243c: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x33243cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332440:
    // 0x332440: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x332440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_332444:
    // 0x332444: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x332444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_332448:
    // 0x332448: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x332448u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_33244c:
    // 0x33244c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x33244cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_332450:
    // 0x332450: 0xda1e0000  lqc2        $vf30, 0x0($s0)
    ctx->pc = 0x332450u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_332454:
    // 0x332454: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332454u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332458:
    // 0x332458: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332458u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_33245c:
    // 0x33245c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x33245cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332460:
    // 0x332460: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332460u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332464:
    // 0x332464: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332464u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_332468:
    // 0x332468: 0x2951818  mult        $v1, $s4, $s5
    ctx->pc = 0x332468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_33246c:
    // 0x33246c: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x33246cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_332470:
    // 0x332470: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x332470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_332474:
    // 0x332474: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x332474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332478:
    // 0x332478: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x332478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33247c:
    // 0x33247c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x33247cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_332480:
    // 0x332480: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x332480u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_332484:
    // 0x332484: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x332484u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_332488:
    // 0x332488: 0xda1e0000  lqc2        $vf30, 0x0($s0)
    ctx->pc = 0x332488u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_33248c:
    // 0x33248c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x33248cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332490:
    // 0x332490: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332490u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332494:
    // 0x332494: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332494u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332498:
    // 0x332498: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332498u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_33249c:
    // 0x33249c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x33249cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3324a0:
    // 0x3324a0: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x3324a0u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_3324a4:
    // 0x3324a4: 0x8ee2f3c8  lw          $v0, -0xC38($s7)
    ctx->pc = 0x3324a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294964168)));
label_3324a8:
    // 0x3324a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3324a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3324ac:
    // 0x3324ac: 0x7fa50060  sq          $a1, 0x60($sp)
    ctx->pc = 0x3324acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 5));
label_3324b0:
    // 0x3324b0: 0x40f809  jalr        $v0
label_3324b4:
    if (ctx->pc == 0x3324B4u) {
        ctx->pc = 0x3324B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3324B0u;
        // 0x3324b4: 0x7fa60070  sq          $a2, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3324B8u;
        goto label_3324b8;
    }
    ctx->pc = 0x3324B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3324B8u);
        ctx->pc = 0x3324B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3324B0u;
        // 0x3324b4: 0x7fa60070  sq          $a2, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3324B0u, 0x3324B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3324B8u;
label_3324b8:
    // 0x3324b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3324b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3324bc:
    // 0x3324bc: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x3324bcu;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_3324c0:
    // 0x3324c0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3324c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_3324c4:
    // 0x3324c4: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x3324c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_3324c8:
    // 0x3324c8: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x3324c8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_3324cc:
    // 0x3324cc: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x3324ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_3324d0:
    // 0x3324d0: 0x9662002c  lhu         $v0, 0x2C($s3)
    ctx->pc = 0x3324d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
label_3324d4:
    // 0x3324d4: 0x7ba50060  lq          $a1, 0x60($sp)
    ctx->pc = 0x3324d4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3324d8:
    // 0x3324d8: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x3324d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3324dc:
    // 0x3324dc: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
label_3324e0:
    if (ctx->pc == 0x3324E0u) {
        ctx->pc = 0x3324E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3324DCu;
        // 0x3324e0: 0x7ba60070  lq          $a2, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3324E4u;
        goto label_3324e4;
    }
    ctx->pc = 0x3324DCu;
    {
        const bool branch_taken_0x3324dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3324E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3324DCu;
        // 0x3324e0: 0x7ba60070  lq          $a2, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3324dc) {
            ctx->pc = 0x3323D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3323d0;
        }
    }
    ctx->pc = 0x3324E4u;
label_3324e4:
    // 0x3324e4: 0x2361823  subu        $v1, $s1, $s6
    ctx->pc = 0x3324e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_3324e8:
    // 0x3324e8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x3324e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_3324ec:
    // 0x3324ec: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x3324ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_3324f0:
    // 0x3324f0: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x3324f0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
label_3324f4:
    // 0x3324f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3324f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3324f8:
    // 0x3324f8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3324f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_3324fc:
    // 0x3324fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3324fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_332500:
    // 0x332500: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x332500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_332504:
    // 0x332504: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_332508:
    if (ctx->pc == 0x332508u) {
        ctx->pc = 0x332508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332504u;
        // 0x332508: 0xfec20000  sd          $v0, 0x0($s6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33250Cu;
        goto label_33250c;
    }
    ctx->pc = 0x332504u;
    {
        const bool branch_taken_0x332504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x332508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332504u;
        // 0x332508: 0xfec20000  sd          $v0, 0x0($s6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332504) {
            ctx->pc = 0x33251Cu;
            goto label_33251c;
        }
    }
    ctx->pc = 0x33250Cu;
label_33250c:
    // 0x33250c: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x33250cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_332510:
    // 0x332510: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x332510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_332514:
    // 0x332514: 0x10000002  b           . + 4 + (0x2 << 2)
label_332518:
    if (ctx->pc == 0x332518u) {
        ctx->pc = 0x332518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332514u;
        // 0x332518: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33251Cu;
        goto label_33251c;
    }
    ctx->pc = 0x332514u;
    {
        const bool branch_taken_0x332514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332514u;
        // 0x332518: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332514) {
            ctx->pc = 0x332520u;
            goto label_332520;
        }
    }
    ctx->pc = 0x33251Cu;
label_33251c:
    // 0x33251c: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33251cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_332520:
    // 0x332520: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x332520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_332524:
    // 0x332524: 0x30d4ffff  andi        $s4, $a2, 0xFFFF
    ctx->pc = 0x332524u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_332528:
    // 0x332528: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x332528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_33252c:
    // 0x33252c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x33252cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_332530:
    // 0x332530: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x332530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_332534:
    // 0x332534: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x332534u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_332538:
    // 0x332538: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x332538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33253c:
    // 0x33253c: 0x1440feb0  bnez        $v0, . + 4 + (-0x150 << 2)
label_332540:
    if (ctx->pc == 0x332540u) {
        ctx->pc = 0x332540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33253Cu;
        // 0x332540: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332544u;
        goto label_332544;
    }
    ctx->pc = 0x33253Cu;
    {
        const bool branch_taken_0x33253c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x332540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33253Cu;
        // 0x332540: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33253c) {
            ctx->pc = 0x332000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_332000;
        }
    }
    ctx->pc = 0x332544u;
label_332544:
    // 0x332544: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x332544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_332548:
    // 0x332548: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x332548u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_33254c:
    // 0x33254c: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x33254cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_332550:
    // 0x332550: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x332550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_332554:
    // 0x332554: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x332554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_332558:
    // 0x332558: 0x1440fe9d  bnez        $v0, . + 4 + (-0x163 << 2)
label_33255c:
    if (ctx->pc == 0x33255Cu) {
        ctx->pc = 0x33255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332558u;
        // 0x33255c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332560u;
        goto label_332560;
    }
    ctx->pc = 0x332558u;
    {
        const bool branch_taken_0x332558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332558u;
        // 0x33255c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332558) {
            ctx->pc = 0x331FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_331fd0;
        }
    }
    ctx->pc = 0x332560u;
label_332560:
    // 0x332560: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x332560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_332564:
    // 0x332564: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x332564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_332568:
    // 0x332568: 0xac51f3b0  sw          $s1, -0xC50($v0)
    ctx->pc = 0x332568u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964144), GPR_U32(ctx, 17));
label_33256c:
    // 0x33256c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x33256cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_332570:
    // 0x332570: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x332570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_332574:
    // 0x332574: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x332574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_332578:
    // 0x332578: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x332578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_33257c:
    // 0x33257c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x33257cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_332580:
    // 0x332580: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x332580u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_332584:
    // 0x332584: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x332584u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_332588:
    // 0x332588: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x332588u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33258c:
    // 0x33258c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x33258cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_332590:
    // 0x332590: 0xc7bb0158  lwc1        $f27, 0x158($sp)
    ctx->pc = 0x332590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_332594:
    // 0x332594: 0xc7ba0150  lwc1        $f26, 0x150($sp)
    ctx->pc = 0x332594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_332598:
    // 0x332598: 0xc7b90148  lwc1        $f25, 0x148($sp)
    ctx->pc = 0x332598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_33259c:
    // 0x33259c: 0xc7b80140  lwc1        $f24, 0x140($sp)
    ctx->pc = 0x33259cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_3325a0:
    // 0x3325a0: 0xc7b70138  lwc1        $f23, 0x138($sp)
    ctx->pc = 0x3325a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_3325a4:
    // 0x3325a4: 0xc7b60130  lwc1        $f22, 0x130($sp)
    ctx->pc = 0x3325a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_3325a8:
    // 0x3325a8: 0xc7b50128  lwc1        $f21, 0x128($sp)
    ctx->pc = 0x3325a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_3325ac:
    // 0x3325ac: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x3325acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_3325b0:
    // 0x3325b0: 0x3e00008  jr          $ra
label_3325b4:
    if (ctx->pc == 0x3325B4u) {
        ctx->pc = 0x3325B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325B0u;
        // 0x3325b4: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325B8u;
        goto label_3325b8;
    }
    ctx->pc = 0x3325B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3325B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325B0u;
        // 0x3325b4: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3325B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3325B8u;
label_3325b8:
    // 0x3325b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3325b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3325bc:
    // 0x3325bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3325bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3325c0:
    // 0x3325c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3325c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3325c4:
    // 0x3325c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3325c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3325c8:
    // 0x3325c8: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x3325c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_3325cc:
    // 0x3325cc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x3325ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_3325d0:
    // 0x3325d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3325d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3325d4:
    // 0x3325d4: 0xc0cae78  jal         func_32B9E0
label_3325d8:
    if (ctx->pc == 0x3325D8u) {
        ctx->pc = 0x3325DCu;
        goto label_3325dc;
    }
    ctx->pc = 0x3325D4u;
    SET_GPR_U32(ctx, 31, 0x3325DCu);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3325D4u, 0x3325DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325DCu;
label_3325dc:
    // 0x3325dc: 0xc0cae78  jal         func_32B9E0
label_3325e0:
    if (ctx->pc == 0x3325E0u) {
        ctx->pc = 0x3325E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325DCu;
        // 0x3325e0: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325E4u;
        goto label_3325e4;
    }
    ctx->pc = 0x3325DCu;
    SET_GPR_U32(ctx, 31, 0x3325E4u);
    ctx->pc = 0x3325E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325DCu;
    // 0x3325e0: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3325DCu, 0x3325E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325E4u;
label_3325e4:
    // 0x3325e4: 0xc0cae78  jal         func_32B9E0
label_3325e8:
    if (ctx->pc == 0x3325E8u) {
        ctx->pc = 0x3325E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325E4u;
        // 0x3325e8: 0xc4550008  lwc1        $f21, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325ECu;
        goto label_3325ec;
    }
    ctx->pc = 0x3325E4u;
    SET_GPR_U32(ctx, 31, 0x3325ECu);
    ctx->pc = 0x3325E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325E4u;
    // 0x3325e8: 0xc4550008  lwc1        $f21, 0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3325E4u, 0x3325ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325ECu;
label_3325ec:
    // 0x3325ec: 0xc1f032c  jal         func_7C0CB0
label_3325f0:
    if (ctx->pc == 0x3325F0u) {
        ctx->pc = 0x3325F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325ECu;
        // 0x3325f0: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325F4u;
        goto label_3325f4;
    }
    ctx->pc = 0x3325ECu;
    SET_GPR_U32(ctx, 31, 0x3325F4u);
    ctx->pc = 0x3325F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325ECu;
    // 0x3325f0: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x3325ECu, 0x3325F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325F4u;
label_3325f4:
    // 0x3325f4: 0xc1f0332  jal         func_7C0CC8
label_3325f8:
    if (ctx->pc == 0x3325F8u) {
        ctx->pc = 0x3325F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325F4u;
        // 0x3325f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325FCu;
        goto label_3325fc;
    }
    ctx->pc = 0x3325F4u;
    SET_GPR_U32(ctx, 31, 0x3325FCu);
    ctx->pc = 0x3325F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325F4u;
    // 0x3325f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x3325F4u, 0x3325FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325FCu;
label_3325fc:
    // 0x3325fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3325fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_332600:
    // 0x332600: 0xc1f07f6  jal         func_7C1FD8
label_332604:
    if (ctx->pc == 0x332604u) {
        ctx->pc = 0x332604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332600u;
        // 0x332604: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332608u;
        goto label_332608;
    }
    ctx->pc = 0x332600u;
    SET_GPR_U32(ctx, 31, 0x332608u);
    ctx->pc = 0x332604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332600u;
    // 0x332604: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x332600u, 0x332608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332608u;
label_332608:
    // 0x332608: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x332608u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33260c:
    // 0x33260c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33260cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_332610:
    // 0x332610: 0xc1f06a8  jal         func_7C1AA0
label_332614:
    if (ctx->pc == 0x332614u) {
        ctx->pc = 0x332614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332610u;
        // 0x332614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332618u;
        goto label_332618;
    }
    ctx->pc = 0x332610u;
    SET_GPR_U32(ctx, 31, 0x332618u);
    ctx->pc = 0x332614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332610u;
    // 0x332614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x332610u, 0x332618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332618u;
label_332618:
    // 0x332618: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_33261c:
    // 0x33261c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x33261cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_332620:
    // 0x332620: 0xc1f0674  jal         func_7C19D0
label_332624:
    if (ctx->pc == 0x332624u) {
        ctx->pc = 0x332624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332620u;
        // 0x332624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332628u;
        goto label_332628;
    }
    ctx->pc = 0x332620u;
    SET_GPR_U32(ctx, 31, 0x332628u);
    ctx->pc = 0x332624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332620u;
    // 0x332624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x332620u, 0x332628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332628u;
label_332628:
    // 0x332628: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x332628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33262c:
    // 0x33262c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x33262cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_332630:
    // 0x332630: 0xc1f0636  jal         func_7C18D8
label_332634:
    if (ctx->pc == 0x332634u) {
        ctx->pc = 0x332634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332630u;
        // 0x332634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332638u;
        goto label_332638;
    }
    ctx->pc = 0x332630u;
    SET_GPR_U32(ctx, 31, 0x332638u);
    ctx->pc = 0x332634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332630u;
    // 0x332634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x332630u, 0x332638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332638u;
label_332638:
    // 0x332638: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_33263c:
    // 0x33263c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x33263cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_332640:
    // 0x332640: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x332640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_332644:
    // 0x332644: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x332644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_332648:
    // 0x332648: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x332648u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_33264c:
    // 0x33264c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x33264cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_332650:
    // 0x332650: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x332650u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_332654:
    // 0x332654: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x332654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_332658:
    // 0x332658: 0xfe040000  sd          $a0, 0x0($s0)
    ctx->pc = 0x332658u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 4));
label_33265c:
    // 0x33265c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x33265cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_332660:
    // 0x332660: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x332660u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_332664:
    // 0x332664: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_332668:
    // 0x332668: 0xfe000000  sd          $zero, 0x0($s0)
    ctx->pc = 0x332668u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 0));
label_33266c:
    // 0x33266c: 0xc1f009c  jal         func_7C0270
label_332670:
    if (ctx->pc == 0x332670u) {
        ctx->pc = 0x332670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33266Cu;
        // 0x332670: 0xfe030008  sd          $v1, 0x8($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332674u;
        goto label_332674;
    }
    ctx->pc = 0x33266Cu;
    SET_GPR_U32(ctx, 31, 0x332674u);
    ctx->pc = 0x332670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33266Cu;
    // 0x332670: 0xfe030008  sd          $v1, 0x8($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x33266Cu, 0x332674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332674u;
label_332674:
    // 0x332674: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_332678:
    // 0x332678: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x332678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_33267c:
    // 0x33267c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x33267cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_332680:
    // 0x332680: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x332680u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_332684:
    // 0x332684: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x332684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
label_332688:
    // 0x332688: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_33268c:
    // 0x33268c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x33268cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_332690:
    // 0x332690: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x332690u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_332694:
    // 0x332694: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x332694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
label_332698:
    // 0x332698: 0x34842001  ori         $a0, $a0, 0x2001
    ctx->pc = 0x332698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8193);
label_33269c:
    // 0x33269c: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x33269cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_3326a0:
    // 0x3326a0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x3326a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_3326a4:
    // 0x3326a4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326a8:
    // 0x3326a8: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x3326a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_3326ac:
    // 0x3326ac: 0xfe040000  sd          $a0, 0x0($s0)
    ctx->pc = 0x3326acu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 4));
label_3326b0:
    // 0x3326b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3326b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3326b4:
    // 0x3326b4: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x3326b4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_3326b8:
    // 0x3326b8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326bc:
    // 0x3326bc: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x3326bcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_3326c0:
    // 0x3326c0: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x3326c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_3326c4:
    // 0x3326c4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326c8:
    // 0x3326c8: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x3326c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_3326cc:
    // 0x3326cc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x3326ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_3326d0:
    // 0x3326d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3326d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3326d4:
    // 0x3326d4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3326d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_3326d8:
    // 0x3326d8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x3326d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_3326dc:
    // 0x3326dc: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x3326dcu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_3326e0:
    // 0x3326e0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3326e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3326e4:
    // 0x3326e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x3326e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_3326e8:
    // 0x3326e8: 0x3402c009  ori         $v0, $zero, 0xC009
    ctx->pc = 0x3326e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
label_3326ec:
    // 0x3326ec: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x3326ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_3326f0:
    // 0x3326f0: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x3326f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_3326f4:
    // 0x3326f4: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x3326f4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_3326f8:
    // 0x3326f8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326fc:
    // 0x3326fc: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x3326fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_332700:
    // 0x332700: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x332700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_332704:
    // 0x332704: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x332704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332708:
    // 0x332708: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x332708u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33270c:
    // 0x33270c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x33270cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332710:
    // 0x332710: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332714:
    // 0x332714: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x332714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_332718:
    // 0x332718: 0xdbbc0000  lqc2        $vf28, 0x0($sp)
    ctx->pc = 0x332718u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33271c:
    // 0x33271c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33271cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332720:
    // 0x332720: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x332720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_332724:
    // 0x332724: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x332724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332728:
    // 0x332728: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33272c:
    // 0x33272c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x33272cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332730:
    // 0x332730: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332730u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332734:
    // 0x332734: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332734u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332738:
    // 0x332738: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332738u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_33273c:
    // 0x33273c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x33273cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332740:
    // 0x332740: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332740u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332744:
    // 0x332744: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332744u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332748:
    // 0x332748: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332748u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_33274c:
    // 0x33274c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x33274cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332750:
    // 0x332750: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x332750u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332754:
    // 0x332754: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x332754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_332758:
    // 0x332758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x332758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33275c:
    // 0x33275c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x33275cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332760:
    // 0x332760: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x332760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332764:
    // 0x332764: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332764u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332768:
    // 0x332768: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332768u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_33276c:
    // 0x33276c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x33276cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332770:
    // 0x332770: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332770u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332774:
    // 0x332774: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332774u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332778:
    // 0x332778: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332778u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_33277c:
    // 0x33277c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33277cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332780:
    // 0x332780: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x332780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_332784:
    // 0x332784: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x332784u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332788:
    // 0x332788: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33278c:
    // 0x33278c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x33278cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332790:
    // 0x332790: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332790u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332794:
    // 0x332794: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332794u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332798:
    // 0x332798: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332798u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_33279c:
    // 0x33279c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x33279cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_3327a0:
    // 0x3327a0: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x3327a0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_3327a4:
    // 0x3327a4: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x3327a4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_3327a8:
    // 0x3327a8: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x3327a8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3327ac:
    // 0x3327ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x3327acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_3327b0:
    // 0x3327b0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x3327b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_3327b4:
    // 0x3327b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x3327b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3327b8:
    // 0x3327b8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x3327b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_3327bc:
    // 0x3327bc: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x3327bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_3327c0:
    // 0x3327c0: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x3327c0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3327c4:
    // 0x3327c4: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x3327c4u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_3327c8:
    // 0x3327c8: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x3327c8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_3327cc:
    // 0x3327cc: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x3327ccu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_3327d0:
    // 0x3327d0: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x3327d0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_3327d4:
    // 0x3327d4: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x3327d4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3327d8:
    // 0x3327d8: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x3327d8u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_3327dc:
    // 0x3327dc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3327dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3327e0:
    // 0x3327e0: 0x8c62f3c8  lw          $v0, -0xC38($v1)
    ctx->pc = 0x3327e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294964168)));
label_3327e4:
    // 0x3327e4: 0x40f809  jalr        $v0
label_3327e8:
    if (ctx->pc == 0x3327E8u) {
        ctx->pc = 0x3327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327E4u;
        // 0x3327e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3327ECu;
        goto label_3327ec;
    }
    ctx->pc = 0x3327E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3327ECu);
        ctx->pc = 0x3327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327E4u;
        // 0x3327e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3327E4u, 0x3327ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3327ECu;
label_3327ec:
    // 0x3327ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3327ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3327f0:
    // 0x3327f0: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x3327f0u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_3327f4:
    // 0x3327f4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3327f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_3327f8:
    // 0x3327f8: 0xc1f06ce  jal         func_7C1B38
label_3327fc:
    if (ctx->pc == 0x3327FCu) {
        ctx->pc = 0x3327FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327F8u;
        // 0x3327fc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332800u;
        goto label_332800;
    }
    ctx->pc = 0x3327F8u;
    SET_GPR_U32(ctx, 31, 0x332800u);
    ctx->pc = 0x3327FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3327F8u;
    // 0x3327fc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x3327F8u, 0x332800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332800u;
label_332800:
    // 0x332800: 0xc1f07f6  jal         func_7C1FD8
label_332804:
    if (ctx->pc == 0x332804u) {
        ctx->pc = 0x332804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332800u;
        // 0x332804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332808u;
        goto label_332808;
    }
    ctx->pc = 0x332800u;
    SET_GPR_U32(ctx, 31, 0x332808u);
    ctx->pc = 0x332804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332800u;
    // 0x332804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x332800u, 0x332808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332808u;
label_332808:
    // 0x332808: 0x2121823  subu        $v1, $s0, $s2
    ctx->pc = 0x332808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_33280c:
    // 0x33280c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x33280cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_332810:
    // 0x332810: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x332810u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_332814:
    // 0x332814: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x332814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_332818:
    // 0x332818: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x332818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_33281c:
    // 0x33281c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x33281cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_332820:
    // 0x332820: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x332820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_332824:
    // 0x332824: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x332824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_332828:
    // 0x332828: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33282c:
    if (ctx->pc == 0x33282Cu) {
        ctx->pc = 0x33282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332828u;
        // 0x33282c: 0xfe420000  sd          $v0, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332830u;
        goto label_332830;
    }
    ctx->pc = 0x332828u;
    {
        const bool branch_taken_0x332828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332828u;
        // 0x33282c: 0xfe420000  sd          $v0, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332828) {
            ctx->pc = 0x332840u;
            goto label_332840;
        }
    }
    ctx->pc = 0x332830u;
label_332830:
    // 0x332830: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x332830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_332834:
    // 0x332834: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x332834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_332838:
    // 0x332838: 0x10000002  b           . + 4 + (0x2 << 2)
label_33283c:
    if (ctx->pc == 0x33283Cu) {
        ctx->pc = 0x33283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332838u;
        // 0x33283c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332840u;
        goto label_332840;
    }
    ctx->pc = 0x332838u;
    {
        const bool branch_taken_0x332838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332838u;
        // 0x33283c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332838) {
            ctx->pc = 0x332844u;
            goto label_332844;
        }
    }
    ctx->pc = 0x332840u;
label_332840:
    // 0x332840: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x332840u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_332844:
    // 0x332844: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x332844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_332848:
    // 0x332848: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x332848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33284c:
    // 0x33284c: 0xac50f3b0  sw          $s0, -0xC50($v0)
    ctx->pc = 0x33284cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964144), GPR_U32(ctx, 16));
label_332850:
    // 0x332850: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x332850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_332854:
    // 0x332854: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x332854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_332858:
    // 0x332858: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x332858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33285c:
    // 0x33285c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x33285cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_332860:
    // 0x332860: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x332860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_332864:
    // 0x332864: 0x3e00008  jr          $ra
label_332868:
    if (ctx->pc == 0x332868u) {
        ctx->pc = 0x332868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332864u;
        // 0x332868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33286Cu;
        goto label_33286c;
    }
    ctx->pc = 0x332864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332864u;
        // 0x332868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33286Cu;
label_33286c:
    // 0x33286c: 0x0  nop
    ctx->pc = 0x33286cu;
    // NOP
label_332870:
    // 0x332870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x332870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_332874:
    // 0x332874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x332874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_332878:
    // 0x332878: 0xc0cbe36  jal         func_32F8D8
label_33287c:
    if (ctx->pc == 0x33287Cu) {
        ctx->pc = 0x332880u;
        goto label_332880;
    }
    ctx->pc = 0x332878u;
    SET_GPR_U32(ctx, 31, 0x332880u);
    ctx->pc = 0x32F8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F8D8u, 0x332878u, 0x332880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332880u;
label_332880:
    // 0x332880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x332880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_332884:
    // 0x332884: 0x3e00008  jr          $ra
label_332888:
    if (ctx->pc == 0x332888u) {
        ctx->pc = 0x332888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332884u;
        // 0x332888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33288Cu;
        goto label_33288c;
    }
    ctx->pc = 0x332884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332884u;
        // 0x332888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33288Cu;
label_33288c:
    // 0x33288c: 0x0  nop
    ctx->pc = 0x33288cu;
    // NOP
label_332890:
    // 0x332890: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x332890u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_332894:
    // 0x332894: 0x0  nop
    ctx->pc = 0x332894u;
    // NOP
label_332898:
    // 0x332898: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x332898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_33289c:
    // 0x33289c: 0x0  nop
    ctx->pc = 0x33289cu;
    // NOP
label_3328a0:
    // 0x3328a0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3328a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_3328a4:
    // 0x3328a4: 0x0  nop
    ctx->pc = 0x3328a4u;
    // NOP
label_3328a8:
    // 0x3328a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3328a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3328ac:
    // 0x3328ac: 0x0  nop
    ctx->pc = 0x3328acu;
    // NOP
}
