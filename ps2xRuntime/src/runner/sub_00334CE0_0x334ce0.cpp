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

// Function: sub_00334CE0
// Address: 0x334ce0 - 0x335860
void sub_00334CE0_0x334ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334CE0_0x334ce0");
#endif

    switch (ctx->pc) {
        case 0x334ce0u: goto label_334ce0;
        case 0x334ce4u: goto label_334ce4;
        case 0x334ce8u: goto label_334ce8;
        case 0x334cecu: goto label_334cec;
        case 0x334cf0u: goto label_334cf0;
        case 0x334cf4u: goto label_334cf4;
        case 0x334cf8u: goto label_334cf8;
        case 0x334cfcu: goto label_334cfc;
        case 0x334d00u: goto label_334d00;
        case 0x334d04u: goto label_334d04;
        case 0x334d08u: goto label_334d08;
        case 0x334d0cu: goto label_334d0c;
        case 0x334d10u: goto label_334d10;
        case 0x334d14u: goto label_334d14;
        case 0x334d18u: goto label_334d18;
        case 0x334d1cu: goto label_334d1c;
        case 0x334d20u: goto label_334d20;
        case 0x334d24u: goto label_334d24;
        case 0x334d28u: goto label_334d28;
        case 0x334d2cu: goto label_334d2c;
        case 0x334d30u: goto label_334d30;
        case 0x334d34u: goto label_334d34;
        case 0x334d38u: goto label_334d38;
        case 0x334d3cu: goto label_334d3c;
        case 0x334d40u: goto label_334d40;
        case 0x334d44u: goto label_334d44;
        case 0x334d48u: goto label_334d48;
        case 0x334d4cu: goto label_334d4c;
        case 0x334d50u: goto label_334d50;
        case 0x334d54u: goto label_334d54;
        case 0x334d58u: goto label_334d58;
        case 0x334d5cu: goto label_334d5c;
        case 0x334d60u: goto label_334d60;
        case 0x334d64u: goto label_334d64;
        case 0x334d68u: goto label_334d68;
        case 0x334d6cu: goto label_334d6c;
        case 0x334d70u: goto label_334d70;
        case 0x334d74u: goto label_334d74;
        case 0x334d78u: goto label_334d78;
        case 0x334d7cu: goto label_334d7c;
        case 0x334d80u: goto label_334d80;
        case 0x334d84u: goto label_334d84;
        case 0x334d88u: goto label_334d88;
        case 0x334d8cu: goto label_334d8c;
        case 0x334d90u: goto label_334d90;
        case 0x334d94u: goto label_334d94;
        case 0x334d98u: goto label_334d98;
        case 0x334d9cu: goto label_334d9c;
        case 0x334da0u: goto label_334da0;
        case 0x334da4u: goto label_334da4;
        case 0x334da8u: goto label_334da8;
        case 0x334dacu: goto label_334dac;
        case 0x334db0u: goto label_334db0;
        case 0x334db4u: goto label_334db4;
        case 0x334db8u: goto label_334db8;
        case 0x334dbcu: goto label_334dbc;
        case 0x334dc0u: goto label_334dc0;
        case 0x334dc4u: goto label_334dc4;
        case 0x334dc8u: goto label_334dc8;
        case 0x334dccu: goto label_334dcc;
        case 0x334dd0u: goto label_334dd0;
        case 0x334dd4u: goto label_334dd4;
        case 0x334dd8u: goto label_334dd8;
        case 0x334ddcu: goto label_334ddc;
        case 0x334de0u: goto label_334de0;
        case 0x334de4u: goto label_334de4;
        case 0x334de8u: goto label_334de8;
        case 0x334decu: goto label_334dec;
        case 0x334df0u: goto label_334df0;
        case 0x334df4u: goto label_334df4;
        case 0x334df8u: goto label_334df8;
        case 0x334dfcu: goto label_334dfc;
        case 0x334e00u: goto label_334e00;
        case 0x334e04u: goto label_334e04;
        case 0x334e08u: goto label_334e08;
        case 0x334e0cu: goto label_334e0c;
        case 0x334e10u: goto label_334e10;
        case 0x334e14u: goto label_334e14;
        case 0x334e18u: goto label_334e18;
        case 0x334e1cu: goto label_334e1c;
        case 0x334e20u: goto label_334e20;
        case 0x334e24u: goto label_334e24;
        case 0x334e28u: goto label_334e28;
        case 0x334e2cu: goto label_334e2c;
        case 0x334e30u: goto label_334e30;
        case 0x334e34u: goto label_334e34;
        case 0x334e38u: goto label_334e38;
        case 0x334e3cu: goto label_334e3c;
        case 0x334e40u: goto label_334e40;
        case 0x334e44u: goto label_334e44;
        case 0x334e48u: goto label_334e48;
        case 0x334e4cu: goto label_334e4c;
        case 0x334e50u: goto label_334e50;
        case 0x334e54u: goto label_334e54;
        case 0x334e58u: goto label_334e58;
        case 0x334e5cu: goto label_334e5c;
        case 0x334e60u: goto label_334e60;
        case 0x334e64u: goto label_334e64;
        case 0x334e68u: goto label_334e68;
        case 0x334e6cu: goto label_334e6c;
        case 0x334e70u: goto label_334e70;
        case 0x334e74u: goto label_334e74;
        case 0x334e78u: goto label_334e78;
        case 0x334e7cu: goto label_334e7c;
        case 0x334e80u: goto label_334e80;
        case 0x334e84u: goto label_334e84;
        case 0x334e88u: goto label_334e88;
        case 0x334e8cu: goto label_334e8c;
        case 0x334e90u: goto label_334e90;
        case 0x334e94u: goto label_334e94;
        case 0x334e98u: goto label_334e98;
        case 0x334e9cu: goto label_334e9c;
        case 0x334ea0u: goto label_334ea0;
        case 0x334ea4u: goto label_334ea4;
        case 0x334ea8u: goto label_334ea8;
        case 0x334eacu: goto label_334eac;
        case 0x334eb0u: goto label_334eb0;
        case 0x334eb4u: goto label_334eb4;
        case 0x334eb8u: goto label_334eb8;
        case 0x334ebcu: goto label_334ebc;
        case 0x334ec0u: goto label_334ec0;
        case 0x334ec4u: goto label_334ec4;
        case 0x334ec8u: goto label_334ec8;
        case 0x334eccu: goto label_334ecc;
        case 0x334ed0u: goto label_334ed0;
        case 0x334ed4u: goto label_334ed4;
        case 0x334ed8u: goto label_334ed8;
        case 0x334edcu: goto label_334edc;
        case 0x334ee0u: goto label_334ee0;
        case 0x334ee4u: goto label_334ee4;
        case 0x334ee8u: goto label_334ee8;
        case 0x334eecu: goto label_334eec;
        case 0x334ef0u: goto label_334ef0;
        case 0x334ef4u: goto label_334ef4;
        case 0x334ef8u: goto label_334ef8;
        case 0x334efcu: goto label_334efc;
        case 0x334f00u: goto label_334f00;
        case 0x334f04u: goto label_334f04;
        case 0x334f08u: goto label_334f08;
        case 0x334f0cu: goto label_334f0c;
        case 0x334f10u: goto label_334f10;
        case 0x334f14u: goto label_334f14;
        case 0x334f18u: goto label_334f18;
        case 0x334f1cu: goto label_334f1c;
        case 0x334f20u: goto label_334f20;
        case 0x334f24u: goto label_334f24;
        case 0x334f28u: goto label_334f28;
        case 0x334f2cu: goto label_334f2c;
        case 0x334f30u: goto label_334f30;
        case 0x334f34u: goto label_334f34;
        case 0x334f38u: goto label_334f38;
        case 0x334f3cu: goto label_334f3c;
        case 0x334f40u: goto label_334f40;
        case 0x334f44u: goto label_334f44;
        case 0x334f48u: goto label_334f48;
        case 0x334f4cu: goto label_334f4c;
        case 0x334f50u: goto label_334f50;
        case 0x334f54u: goto label_334f54;
        case 0x334f58u: goto label_334f58;
        case 0x334f5cu: goto label_334f5c;
        case 0x334f60u: goto label_334f60;
        case 0x334f64u: goto label_334f64;
        case 0x334f68u: goto label_334f68;
        case 0x334f6cu: goto label_334f6c;
        case 0x334f70u: goto label_334f70;
        case 0x334f74u: goto label_334f74;
        case 0x334f78u: goto label_334f78;
        case 0x334f7cu: goto label_334f7c;
        case 0x334f80u: goto label_334f80;
        case 0x334f84u: goto label_334f84;
        case 0x334f88u: goto label_334f88;
        case 0x334f8cu: goto label_334f8c;
        case 0x334f90u: goto label_334f90;
        case 0x334f94u: goto label_334f94;
        case 0x334f98u: goto label_334f98;
        case 0x334f9cu: goto label_334f9c;
        case 0x334fa0u: goto label_334fa0;
        case 0x334fa4u: goto label_334fa4;
        case 0x334fa8u: goto label_334fa8;
        case 0x334facu: goto label_334fac;
        case 0x334fb0u: goto label_334fb0;
        case 0x334fb4u: goto label_334fb4;
        case 0x334fb8u: goto label_334fb8;
        case 0x334fbcu: goto label_334fbc;
        case 0x334fc0u: goto label_334fc0;
        case 0x334fc4u: goto label_334fc4;
        case 0x334fc8u: goto label_334fc8;
        case 0x334fccu: goto label_334fcc;
        case 0x334fd0u: goto label_334fd0;
        case 0x334fd4u: goto label_334fd4;
        case 0x334fd8u: goto label_334fd8;
        case 0x334fdcu: goto label_334fdc;
        case 0x334fe0u: goto label_334fe0;
        case 0x334fe4u: goto label_334fe4;
        case 0x334fe8u: goto label_334fe8;
        case 0x334fecu: goto label_334fec;
        case 0x334ff0u: goto label_334ff0;
        case 0x334ff4u: goto label_334ff4;
        case 0x334ff8u: goto label_334ff8;
        case 0x334ffcu: goto label_334ffc;
        case 0x335000u: goto label_335000;
        case 0x335004u: goto label_335004;
        case 0x335008u: goto label_335008;
        case 0x33500cu: goto label_33500c;
        case 0x335010u: goto label_335010;
        case 0x335014u: goto label_335014;
        case 0x335018u: goto label_335018;
        case 0x33501cu: goto label_33501c;
        case 0x335020u: goto label_335020;
        case 0x335024u: goto label_335024;
        case 0x335028u: goto label_335028;
        case 0x33502cu: goto label_33502c;
        case 0x335030u: goto label_335030;
        case 0x335034u: goto label_335034;
        case 0x335038u: goto label_335038;
        case 0x33503cu: goto label_33503c;
        case 0x335040u: goto label_335040;
        case 0x335044u: goto label_335044;
        case 0x335048u: goto label_335048;
        case 0x33504cu: goto label_33504c;
        case 0x335050u: goto label_335050;
        case 0x335054u: goto label_335054;
        case 0x335058u: goto label_335058;
        case 0x33505cu: goto label_33505c;
        case 0x335060u: goto label_335060;
        case 0x335064u: goto label_335064;
        case 0x335068u: goto label_335068;
        case 0x33506cu: goto label_33506c;
        case 0x335070u: goto label_335070;
        case 0x335074u: goto label_335074;
        case 0x335078u: goto label_335078;
        case 0x33507cu: goto label_33507c;
        case 0x335080u: goto label_335080;
        case 0x335084u: goto label_335084;
        case 0x335088u: goto label_335088;
        case 0x33508cu: goto label_33508c;
        case 0x335090u: goto label_335090;
        case 0x335094u: goto label_335094;
        case 0x335098u: goto label_335098;
        case 0x33509cu: goto label_33509c;
        case 0x3350a0u: goto label_3350a0;
        case 0x3350a4u: goto label_3350a4;
        case 0x3350a8u: goto label_3350a8;
        case 0x3350acu: goto label_3350ac;
        case 0x3350b0u: goto label_3350b0;
        case 0x3350b4u: goto label_3350b4;
        case 0x3350b8u: goto label_3350b8;
        case 0x3350bcu: goto label_3350bc;
        case 0x3350c0u: goto label_3350c0;
        case 0x3350c4u: goto label_3350c4;
        case 0x3350c8u: goto label_3350c8;
        case 0x3350ccu: goto label_3350cc;
        case 0x3350d0u: goto label_3350d0;
        case 0x3350d4u: goto label_3350d4;
        case 0x3350d8u: goto label_3350d8;
        case 0x3350dcu: goto label_3350dc;
        case 0x3350e0u: goto label_3350e0;
        case 0x3350e4u: goto label_3350e4;
        case 0x3350e8u: goto label_3350e8;
        case 0x3350ecu: goto label_3350ec;
        case 0x3350f0u: goto label_3350f0;
        case 0x3350f4u: goto label_3350f4;
        case 0x3350f8u: goto label_3350f8;
        case 0x3350fcu: goto label_3350fc;
        case 0x335100u: goto label_335100;
        case 0x335104u: goto label_335104;
        case 0x335108u: goto label_335108;
        case 0x33510cu: goto label_33510c;
        case 0x335110u: goto label_335110;
        case 0x335114u: goto label_335114;
        case 0x335118u: goto label_335118;
        case 0x33511cu: goto label_33511c;
        case 0x335120u: goto label_335120;
        case 0x335124u: goto label_335124;
        case 0x335128u: goto label_335128;
        case 0x33512cu: goto label_33512c;
        case 0x335130u: goto label_335130;
        case 0x335134u: goto label_335134;
        case 0x335138u: goto label_335138;
        case 0x33513cu: goto label_33513c;
        case 0x335140u: goto label_335140;
        case 0x335144u: goto label_335144;
        case 0x335148u: goto label_335148;
        case 0x33514cu: goto label_33514c;
        case 0x335150u: goto label_335150;
        case 0x335154u: goto label_335154;
        case 0x335158u: goto label_335158;
        case 0x33515cu: goto label_33515c;
        case 0x335160u: goto label_335160;
        case 0x335164u: goto label_335164;
        case 0x335168u: goto label_335168;
        case 0x33516cu: goto label_33516c;
        case 0x335170u: goto label_335170;
        case 0x335174u: goto label_335174;
        case 0x335178u: goto label_335178;
        case 0x33517cu: goto label_33517c;
        case 0x335180u: goto label_335180;
        case 0x335184u: goto label_335184;
        case 0x335188u: goto label_335188;
        case 0x33518cu: goto label_33518c;
        case 0x335190u: goto label_335190;
        case 0x335194u: goto label_335194;
        case 0x335198u: goto label_335198;
        case 0x33519cu: goto label_33519c;
        case 0x3351a0u: goto label_3351a0;
        case 0x3351a4u: goto label_3351a4;
        case 0x3351a8u: goto label_3351a8;
        case 0x3351acu: goto label_3351ac;
        case 0x3351b0u: goto label_3351b0;
        case 0x3351b4u: goto label_3351b4;
        case 0x3351b8u: goto label_3351b8;
        case 0x3351bcu: goto label_3351bc;
        case 0x3351c0u: goto label_3351c0;
        case 0x3351c4u: goto label_3351c4;
        case 0x3351c8u: goto label_3351c8;
        case 0x3351ccu: goto label_3351cc;
        case 0x3351d0u: goto label_3351d0;
        case 0x3351d4u: goto label_3351d4;
        case 0x3351d8u: goto label_3351d8;
        case 0x3351dcu: goto label_3351dc;
        case 0x3351e0u: goto label_3351e0;
        case 0x3351e4u: goto label_3351e4;
        case 0x3351e8u: goto label_3351e8;
        case 0x3351ecu: goto label_3351ec;
        case 0x3351f0u: goto label_3351f0;
        case 0x3351f4u: goto label_3351f4;
        case 0x3351f8u: goto label_3351f8;
        case 0x3351fcu: goto label_3351fc;
        case 0x335200u: goto label_335200;
        case 0x335204u: goto label_335204;
        case 0x335208u: goto label_335208;
        case 0x33520cu: goto label_33520c;
        case 0x335210u: goto label_335210;
        case 0x335214u: goto label_335214;
        case 0x335218u: goto label_335218;
        case 0x33521cu: goto label_33521c;
        case 0x335220u: goto label_335220;
        case 0x335224u: goto label_335224;
        case 0x335228u: goto label_335228;
        case 0x33522cu: goto label_33522c;
        case 0x335230u: goto label_335230;
        case 0x335234u: goto label_335234;
        case 0x335238u: goto label_335238;
        case 0x33523cu: goto label_33523c;
        case 0x335240u: goto label_335240;
        case 0x335244u: goto label_335244;
        case 0x335248u: goto label_335248;
        case 0x33524cu: goto label_33524c;
        case 0x335250u: goto label_335250;
        case 0x335254u: goto label_335254;
        case 0x335258u: goto label_335258;
        case 0x33525cu: goto label_33525c;
        case 0x335260u: goto label_335260;
        case 0x335264u: goto label_335264;
        case 0x335268u: goto label_335268;
        case 0x33526cu: goto label_33526c;
        case 0x335270u: goto label_335270;
        case 0x335274u: goto label_335274;
        case 0x335278u: goto label_335278;
        case 0x33527cu: goto label_33527c;
        case 0x335280u: goto label_335280;
        case 0x335284u: goto label_335284;
        case 0x335288u: goto label_335288;
        case 0x33528cu: goto label_33528c;
        case 0x335290u: goto label_335290;
        case 0x335294u: goto label_335294;
        case 0x335298u: goto label_335298;
        case 0x33529cu: goto label_33529c;
        case 0x3352a0u: goto label_3352a0;
        case 0x3352a4u: goto label_3352a4;
        case 0x3352a8u: goto label_3352a8;
        case 0x3352acu: goto label_3352ac;
        case 0x3352b0u: goto label_3352b0;
        case 0x3352b4u: goto label_3352b4;
        case 0x3352b8u: goto label_3352b8;
        case 0x3352bcu: goto label_3352bc;
        case 0x3352c0u: goto label_3352c0;
        case 0x3352c4u: goto label_3352c4;
        case 0x3352c8u: goto label_3352c8;
        case 0x3352ccu: goto label_3352cc;
        case 0x3352d0u: goto label_3352d0;
        case 0x3352d4u: goto label_3352d4;
        case 0x3352d8u: goto label_3352d8;
        case 0x3352dcu: goto label_3352dc;
        case 0x3352e0u: goto label_3352e0;
        case 0x3352e4u: goto label_3352e4;
        case 0x3352e8u: goto label_3352e8;
        case 0x3352ecu: goto label_3352ec;
        case 0x3352f0u: goto label_3352f0;
        case 0x3352f4u: goto label_3352f4;
        case 0x3352f8u: goto label_3352f8;
        case 0x3352fcu: goto label_3352fc;
        case 0x335300u: goto label_335300;
        case 0x335304u: goto label_335304;
        case 0x335308u: goto label_335308;
        case 0x33530cu: goto label_33530c;
        case 0x335310u: goto label_335310;
        case 0x335314u: goto label_335314;
        case 0x335318u: goto label_335318;
        case 0x33531cu: goto label_33531c;
        case 0x335320u: goto label_335320;
        case 0x335324u: goto label_335324;
        case 0x335328u: goto label_335328;
        case 0x33532cu: goto label_33532c;
        case 0x335330u: goto label_335330;
        case 0x335334u: goto label_335334;
        case 0x335338u: goto label_335338;
        case 0x33533cu: goto label_33533c;
        case 0x335340u: goto label_335340;
        case 0x335344u: goto label_335344;
        case 0x335348u: goto label_335348;
        case 0x33534cu: goto label_33534c;
        case 0x335350u: goto label_335350;
        case 0x335354u: goto label_335354;
        case 0x335358u: goto label_335358;
        case 0x33535cu: goto label_33535c;
        case 0x335360u: goto label_335360;
        case 0x335364u: goto label_335364;
        case 0x335368u: goto label_335368;
        case 0x33536cu: goto label_33536c;
        case 0x335370u: goto label_335370;
        case 0x335374u: goto label_335374;
        case 0x335378u: goto label_335378;
        case 0x33537cu: goto label_33537c;
        case 0x335380u: goto label_335380;
        case 0x335384u: goto label_335384;
        case 0x335388u: goto label_335388;
        case 0x33538cu: goto label_33538c;
        case 0x335390u: goto label_335390;
        case 0x335394u: goto label_335394;
        case 0x335398u: goto label_335398;
        case 0x33539cu: goto label_33539c;
        case 0x3353a0u: goto label_3353a0;
        case 0x3353a4u: goto label_3353a4;
        case 0x3353a8u: goto label_3353a8;
        case 0x3353acu: goto label_3353ac;
        case 0x3353b0u: goto label_3353b0;
        case 0x3353b4u: goto label_3353b4;
        case 0x3353b8u: goto label_3353b8;
        case 0x3353bcu: goto label_3353bc;
        case 0x3353c0u: goto label_3353c0;
        case 0x3353c4u: goto label_3353c4;
        case 0x3353c8u: goto label_3353c8;
        case 0x3353ccu: goto label_3353cc;
        case 0x3353d0u: goto label_3353d0;
        case 0x3353d4u: goto label_3353d4;
        case 0x3353d8u: goto label_3353d8;
        case 0x3353dcu: goto label_3353dc;
        case 0x3353e0u: goto label_3353e0;
        case 0x3353e4u: goto label_3353e4;
        case 0x3353e8u: goto label_3353e8;
        case 0x3353ecu: goto label_3353ec;
        case 0x3353f0u: goto label_3353f0;
        case 0x3353f4u: goto label_3353f4;
        case 0x3353f8u: goto label_3353f8;
        case 0x3353fcu: goto label_3353fc;
        case 0x335400u: goto label_335400;
        case 0x335404u: goto label_335404;
        case 0x335408u: goto label_335408;
        case 0x33540cu: goto label_33540c;
        case 0x335410u: goto label_335410;
        case 0x335414u: goto label_335414;
        case 0x335418u: goto label_335418;
        case 0x33541cu: goto label_33541c;
        case 0x335420u: goto label_335420;
        case 0x335424u: goto label_335424;
        case 0x335428u: goto label_335428;
        case 0x33542cu: goto label_33542c;
        case 0x335430u: goto label_335430;
        case 0x335434u: goto label_335434;
        case 0x335438u: goto label_335438;
        case 0x33543cu: goto label_33543c;
        case 0x335440u: goto label_335440;
        case 0x335444u: goto label_335444;
        case 0x335448u: goto label_335448;
        case 0x33544cu: goto label_33544c;
        case 0x335450u: goto label_335450;
        case 0x335454u: goto label_335454;
        case 0x335458u: goto label_335458;
        case 0x33545cu: goto label_33545c;
        case 0x335460u: goto label_335460;
        case 0x335464u: goto label_335464;
        case 0x335468u: goto label_335468;
        case 0x33546cu: goto label_33546c;
        case 0x335470u: goto label_335470;
        case 0x335474u: goto label_335474;
        case 0x335478u: goto label_335478;
        case 0x33547cu: goto label_33547c;
        case 0x335480u: goto label_335480;
        case 0x335484u: goto label_335484;
        case 0x335488u: goto label_335488;
        case 0x33548cu: goto label_33548c;
        case 0x335490u: goto label_335490;
        case 0x335494u: goto label_335494;
        case 0x335498u: goto label_335498;
        case 0x33549cu: goto label_33549c;
        case 0x3354a0u: goto label_3354a0;
        case 0x3354a4u: goto label_3354a4;
        case 0x3354a8u: goto label_3354a8;
        case 0x3354acu: goto label_3354ac;
        case 0x3354b0u: goto label_3354b0;
        case 0x3354b4u: goto label_3354b4;
        case 0x3354b8u: goto label_3354b8;
        case 0x3354bcu: goto label_3354bc;
        case 0x3354c0u: goto label_3354c0;
        case 0x3354c4u: goto label_3354c4;
        case 0x3354c8u: goto label_3354c8;
        case 0x3354ccu: goto label_3354cc;
        case 0x3354d0u: goto label_3354d0;
        case 0x3354d4u: goto label_3354d4;
        case 0x3354d8u: goto label_3354d8;
        case 0x3354dcu: goto label_3354dc;
        case 0x3354e0u: goto label_3354e0;
        case 0x3354e4u: goto label_3354e4;
        case 0x3354e8u: goto label_3354e8;
        case 0x3354ecu: goto label_3354ec;
        case 0x3354f0u: goto label_3354f0;
        case 0x3354f4u: goto label_3354f4;
        case 0x3354f8u: goto label_3354f8;
        case 0x3354fcu: goto label_3354fc;
        case 0x335500u: goto label_335500;
        case 0x335504u: goto label_335504;
        case 0x335508u: goto label_335508;
        case 0x33550cu: goto label_33550c;
        case 0x335510u: goto label_335510;
        case 0x335514u: goto label_335514;
        case 0x335518u: goto label_335518;
        case 0x33551cu: goto label_33551c;
        case 0x335520u: goto label_335520;
        case 0x335524u: goto label_335524;
        case 0x335528u: goto label_335528;
        case 0x33552cu: goto label_33552c;
        case 0x335530u: goto label_335530;
        case 0x335534u: goto label_335534;
        case 0x335538u: goto label_335538;
        case 0x33553cu: goto label_33553c;
        case 0x335540u: goto label_335540;
        case 0x335544u: goto label_335544;
        case 0x335548u: goto label_335548;
        case 0x33554cu: goto label_33554c;
        case 0x335550u: goto label_335550;
        case 0x335554u: goto label_335554;
        case 0x335558u: goto label_335558;
        case 0x33555cu: goto label_33555c;
        case 0x335560u: goto label_335560;
        case 0x335564u: goto label_335564;
        case 0x335568u: goto label_335568;
        case 0x33556cu: goto label_33556c;
        case 0x335570u: goto label_335570;
        case 0x335574u: goto label_335574;
        case 0x335578u: goto label_335578;
        case 0x33557cu: goto label_33557c;
        case 0x335580u: goto label_335580;
        case 0x335584u: goto label_335584;
        case 0x335588u: goto label_335588;
        case 0x33558cu: goto label_33558c;
        case 0x335590u: goto label_335590;
        case 0x335594u: goto label_335594;
        case 0x335598u: goto label_335598;
        case 0x33559cu: goto label_33559c;
        case 0x3355a0u: goto label_3355a0;
        case 0x3355a4u: goto label_3355a4;
        case 0x3355a8u: goto label_3355a8;
        case 0x3355acu: goto label_3355ac;
        case 0x3355b0u: goto label_3355b0;
        case 0x3355b4u: goto label_3355b4;
        case 0x3355b8u: goto label_3355b8;
        case 0x3355bcu: goto label_3355bc;
        case 0x3355c0u: goto label_3355c0;
        case 0x3355c4u: goto label_3355c4;
        case 0x3355c8u: goto label_3355c8;
        case 0x3355ccu: goto label_3355cc;
        case 0x3355d0u: goto label_3355d0;
        case 0x3355d4u: goto label_3355d4;
        case 0x3355d8u: goto label_3355d8;
        case 0x3355dcu: goto label_3355dc;
        case 0x3355e0u: goto label_3355e0;
        case 0x3355e4u: goto label_3355e4;
        case 0x3355e8u: goto label_3355e8;
        case 0x3355ecu: goto label_3355ec;
        case 0x3355f0u: goto label_3355f0;
        case 0x3355f4u: goto label_3355f4;
        case 0x3355f8u: goto label_3355f8;
        case 0x3355fcu: goto label_3355fc;
        case 0x335600u: goto label_335600;
        case 0x335604u: goto label_335604;
        case 0x335608u: goto label_335608;
        case 0x33560cu: goto label_33560c;
        case 0x335610u: goto label_335610;
        case 0x335614u: goto label_335614;
        case 0x335618u: goto label_335618;
        case 0x33561cu: goto label_33561c;
        case 0x335620u: goto label_335620;
        case 0x335624u: goto label_335624;
        case 0x335628u: goto label_335628;
        case 0x33562cu: goto label_33562c;
        case 0x335630u: goto label_335630;
        case 0x335634u: goto label_335634;
        case 0x335638u: goto label_335638;
        case 0x33563cu: goto label_33563c;
        case 0x335640u: goto label_335640;
        case 0x335644u: goto label_335644;
        case 0x335648u: goto label_335648;
        case 0x33564cu: goto label_33564c;
        case 0x335650u: goto label_335650;
        case 0x335654u: goto label_335654;
        case 0x335658u: goto label_335658;
        case 0x33565cu: goto label_33565c;
        case 0x335660u: goto label_335660;
        case 0x335664u: goto label_335664;
        case 0x335668u: goto label_335668;
        case 0x33566cu: goto label_33566c;
        case 0x335670u: goto label_335670;
        case 0x335674u: goto label_335674;
        case 0x335678u: goto label_335678;
        case 0x33567cu: goto label_33567c;
        case 0x335680u: goto label_335680;
        case 0x335684u: goto label_335684;
        case 0x335688u: goto label_335688;
        case 0x33568cu: goto label_33568c;
        case 0x335690u: goto label_335690;
        case 0x335694u: goto label_335694;
        case 0x335698u: goto label_335698;
        case 0x33569cu: goto label_33569c;
        case 0x3356a0u: goto label_3356a0;
        case 0x3356a4u: goto label_3356a4;
        case 0x3356a8u: goto label_3356a8;
        case 0x3356acu: goto label_3356ac;
        case 0x3356b0u: goto label_3356b0;
        case 0x3356b4u: goto label_3356b4;
        case 0x3356b8u: goto label_3356b8;
        case 0x3356bcu: goto label_3356bc;
        case 0x3356c0u: goto label_3356c0;
        case 0x3356c4u: goto label_3356c4;
        case 0x3356c8u: goto label_3356c8;
        case 0x3356ccu: goto label_3356cc;
        case 0x3356d0u: goto label_3356d0;
        case 0x3356d4u: goto label_3356d4;
        case 0x3356d8u: goto label_3356d8;
        case 0x3356dcu: goto label_3356dc;
        case 0x3356e0u: goto label_3356e0;
        case 0x3356e4u: goto label_3356e4;
        case 0x3356e8u: goto label_3356e8;
        case 0x3356ecu: goto label_3356ec;
        case 0x3356f0u: goto label_3356f0;
        case 0x3356f4u: goto label_3356f4;
        case 0x3356f8u: goto label_3356f8;
        case 0x3356fcu: goto label_3356fc;
        case 0x335700u: goto label_335700;
        case 0x335704u: goto label_335704;
        case 0x335708u: goto label_335708;
        case 0x33570cu: goto label_33570c;
        case 0x335710u: goto label_335710;
        case 0x335714u: goto label_335714;
        case 0x335718u: goto label_335718;
        case 0x33571cu: goto label_33571c;
        case 0x335720u: goto label_335720;
        case 0x335724u: goto label_335724;
        case 0x335728u: goto label_335728;
        case 0x33572cu: goto label_33572c;
        case 0x335730u: goto label_335730;
        case 0x335734u: goto label_335734;
        case 0x335738u: goto label_335738;
        case 0x33573cu: goto label_33573c;
        case 0x335740u: goto label_335740;
        case 0x335744u: goto label_335744;
        case 0x335748u: goto label_335748;
        case 0x33574cu: goto label_33574c;
        case 0x335750u: goto label_335750;
        case 0x335754u: goto label_335754;
        case 0x335758u: goto label_335758;
        case 0x33575cu: goto label_33575c;
        case 0x335760u: goto label_335760;
        case 0x335764u: goto label_335764;
        case 0x335768u: goto label_335768;
        case 0x33576cu: goto label_33576c;
        case 0x335770u: goto label_335770;
        case 0x335774u: goto label_335774;
        case 0x335778u: goto label_335778;
        case 0x33577cu: goto label_33577c;
        case 0x335780u: goto label_335780;
        case 0x335784u: goto label_335784;
        case 0x335788u: goto label_335788;
        case 0x33578cu: goto label_33578c;
        case 0x335790u: goto label_335790;
        case 0x335794u: goto label_335794;
        case 0x335798u: goto label_335798;
        case 0x33579cu: goto label_33579c;
        case 0x3357a0u: goto label_3357a0;
        case 0x3357a4u: goto label_3357a4;
        case 0x3357a8u: goto label_3357a8;
        case 0x3357acu: goto label_3357ac;
        case 0x3357b0u: goto label_3357b0;
        case 0x3357b4u: goto label_3357b4;
        case 0x3357b8u: goto label_3357b8;
        case 0x3357bcu: goto label_3357bc;
        case 0x3357c0u: goto label_3357c0;
        case 0x3357c4u: goto label_3357c4;
        case 0x3357c8u: goto label_3357c8;
        case 0x3357ccu: goto label_3357cc;
        case 0x3357d0u: goto label_3357d0;
        case 0x3357d4u: goto label_3357d4;
        case 0x3357d8u: goto label_3357d8;
        case 0x3357dcu: goto label_3357dc;
        case 0x3357e0u: goto label_3357e0;
        case 0x3357e4u: goto label_3357e4;
        case 0x3357e8u: goto label_3357e8;
        case 0x3357ecu: goto label_3357ec;
        case 0x3357f0u: goto label_3357f0;
        case 0x3357f4u: goto label_3357f4;
        case 0x3357f8u: goto label_3357f8;
        case 0x3357fcu: goto label_3357fc;
        case 0x335800u: goto label_335800;
        case 0x335804u: goto label_335804;
        case 0x335808u: goto label_335808;
        case 0x33580cu: goto label_33580c;
        case 0x335810u: goto label_335810;
        case 0x335814u: goto label_335814;
        case 0x335818u: goto label_335818;
        case 0x33581cu: goto label_33581c;
        case 0x335820u: goto label_335820;
        case 0x335824u: goto label_335824;
        case 0x335828u: goto label_335828;
        case 0x33582cu: goto label_33582c;
        case 0x335830u: goto label_335830;
        case 0x335834u: goto label_335834;
        case 0x335838u: goto label_335838;
        case 0x33583cu: goto label_33583c;
        case 0x335840u: goto label_335840;
        case 0x335844u: goto label_335844;
        case 0x335848u: goto label_335848;
        case 0x33584cu: goto label_33584c;
        case 0x335850u: goto label_335850;
        case 0x335854u: goto label_335854;
        case 0x335858u: goto label_335858;
        case 0x33585cu: goto label_33585c;
        default: break;
    }

    ctx->pc = 0x334ce0u;

label_334ce0:
    // 0x334ce0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x334ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_334ce4:
    // 0x334ce4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x334ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_334ce8:
    // 0x334ce8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x334ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_334cec:
    // 0x334cec: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x334cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_334cf0:
    // 0x334cf0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x334cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_334cf4:
    // 0x334cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x334cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_334cf8:
    // 0x334cf8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x334cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_334cfc:
    // 0x334cfc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x334cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_334d00:
    // 0x334d00: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x334d00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_334d04:
    // 0x334d04: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x334d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_334d08:
    // 0x334d08: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x334d08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_334d0c:
    // 0x334d0c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x334d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_334d10:
    // 0x334d10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x334d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_334d14:
    // 0x334d14: 0x8e040128  lw          $a0, 0x128($s0)
    ctx->pc = 0x334d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_334d18:
    // 0x334d18: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x334d18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_334d1c:
    // 0x334d1c: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x334d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_334d20:
    // 0x334d20: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x334d20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_334d24:
    // 0x334d24: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x334d24u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_334d28:
    // 0x334d28: 0x12230101  beq         $s1, $v1, . + 4 + (0x101 << 2)
label_334d2c:
    if (ctx->pc == 0x334D2Cu) {
        ctx->pc = 0x334D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D28u;
        // 0x334d2c: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D30u;
        goto label_334d30;
    }
    ctx->pc = 0x334D28u;
    {
        const bool branch_taken_0x334d28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x334D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D28u;
        // 0x334d2c: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d28) {
            ctx->pc = 0x335130u;
            goto label_335130;
        }
    }
    ctx->pc = 0x334D30u;
label_334d30:
    // 0x334d30: 0x2a220009  slti        $v0, $s1, 0x9
    ctx->pc = 0x334d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
label_334d34:
    // 0x334d34: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_334d38:
    if (ctx->pc == 0x334D38u) {
        ctx->pc = 0x334D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D34u;
        // 0x334d38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D3Cu;
        goto label_334d3c;
    }
    ctx->pc = 0x334D34u;
    {
        const bool branch_taken_0x334d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x334D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D34u;
        // 0x334d38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d34) {
            ctx->pc = 0x334D68u;
            goto label_334d68;
        }
    }
    ctx->pc = 0x334D3Cu;
label_334d3c:
    // 0x334d3c: 0x122201cf  beq         $s1, $v0, . + 4 + (0x1CF << 2)
label_334d40:
    if (ctx->pc == 0x334D40u) {
        ctx->pc = 0x334D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D3Cu;
        // 0x334d40: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D44u;
        goto label_334d44;
    }
    ctx->pc = 0x334D3Cu;
    {
        const bool branch_taken_0x334d3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x334D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D3Cu;
        // 0x334d40: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d3c) {
            ctx->pc = 0x33547Cu;
            goto label_33547c;
        }
    }
    ctx->pc = 0x334D44u;
label_334d44:
    // 0x334d44: 0x54400285  bnel        $v0, $zero, . + 4 + (0x285 << 2)
label_334d48:
    if (ctx->pc == 0x334D48u) {
        ctx->pc = 0x334D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D44u;
        // 0x334d48: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D4Cu;
        goto label_334d4c;
    }
    ctx->pc = 0x334D44u;
    {
        const bool branch_taken_0x334d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334d44) {
            ctx->pc = 0x334D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334D44u;
            // 0x334d48: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x334D4Cu;
label_334d4c:
    // 0x334d4c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x334d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_334d50:
    // 0x334d50: 0x12250015  beq         $s1, $a1, . + 4 + (0x15 << 2)
label_334d54:
    if (ctx->pc == 0x334D54u) {
        ctx->pc = 0x334D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D50u;
        // 0x334d54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D58u;
        goto label_334d58;
    }
    ctx->pc = 0x334D50u;
    {
        const bool branch_taken_0x334d50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x334D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D50u;
        // 0x334d54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d50) {
            ctx->pc = 0x334DA8u;
            goto label_334da8;
        }
    }
    ctx->pc = 0x334D58u;
label_334d58:
    // 0x334d58: 0x122200d8  beq         $s1, $v0, . + 4 + (0xD8 << 2)
label_334d5c:
    if (ctx->pc == 0x334D5Cu) {
        ctx->pc = 0x334D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D58u;
        // 0x334d5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D60u;
        goto label_334d60;
    }
    ctx->pc = 0x334D58u;
    {
        const bool branch_taken_0x334d58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x334D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D58u;
        // 0x334d5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d58) {
            ctx->pc = 0x3350BCu;
            goto label_3350bc;
        }
    }
    ctx->pc = 0x334D60u;
label_334d60:
    // 0x334d60: 0x1000027e  b           . + 4 + (0x27E << 2)
label_334d64:
    if (ctx->pc == 0x334D64u) {
        ctx->pc = 0x334D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D60u;
        // 0x334d64: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D68u;
        goto label_334d68;
    }
    ctx->pc = 0x334D60u;
    {
        const bool branch_taken_0x334d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D60u;
        // 0x334d64: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d60) {
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x334D68u;
label_334d68:
    // 0x334d68: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x334d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_334d6c:
    // 0x334d6c: 0x12220121  beq         $s1, $v0, . + 4 + (0x121 << 2)
label_334d70:
    if (ctx->pc == 0x334D70u) {
        ctx->pc = 0x334D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D6Cu;
        // 0x334d70: 0x2a220021  slti        $v0, $s1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D74u;
        goto label_334d74;
    }
    ctx->pc = 0x334D6Cu;
    {
        const bool branch_taken_0x334d6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x334D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D6Cu;
        // 0x334d70: 0x2a220021  slti        $v0, $s1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d6c) {
            ctx->pc = 0x3351F4u;
            goto label_3351f4;
        }
    }
    ctx->pc = 0x334D74u;
label_334d74:
    // 0x334d74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_334d78:
    if (ctx->pc == 0x334D78u) {
        ctx->pc = 0x334D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D74u;
        // 0x334d78: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D7Cu;
        goto label_334d7c;
    }
    ctx->pc = 0x334D74u;
    {
        const bool branch_taken_0x334d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x334D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D74u;
        // 0x334d78: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d74) {
            ctx->pc = 0x334D8Cu;
            goto label_334d8c;
        }
    }
    ctx->pc = 0x334D7Cu;
label_334d7c:
    // 0x334d7c: 0x1222002d  beq         $s1, $v0, . + 4 + (0x2D << 2)
label_334d80:
    if (ctx->pc == 0x334D80u) {
        ctx->pc = 0x334D84u;
        goto label_334d84;
    }
    ctx->pc = 0x334D7Cu;
    {
        const bool branch_taken_0x334d7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x334d7c) {
            ctx->pc = 0x334E34u;
            goto label_334e34;
        }
    }
    ctx->pc = 0x334D84u;
label_334d84:
    // 0x334d84: 0x10000275  b           . + 4 + (0x275 << 2)
label_334d88:
    if (ctx->pc == 0x334D88u) {
        ctx->pc = 0x334D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D84u;
        // 0x334d88: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D8Cu;
        goto label_334d8c;
    }
    ctx->pc = 0x334D84u;
    {
        const bool branch_taken_0x334d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D84u;
        // 0x334d88: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d84) {
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x334D8Cu;
label_334d8c:
    // 0x334d8c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x334d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_334d90:
    // 0x334d90: 0x12220153  beq         $s1, $v0, . + 4 + (0x153 << 2)
label_334d94:
    if (ctx->pc == 0x334D94u) {
        ctx->pc = 0x334D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D90u;
        // 0x334d94: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334D98u;
        goto label_334d98;
    }
    ctx->pc = 0x334D90u;
    {
        const bool branch_taken_0x334d90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x334D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D90u;
        // 0x334d94: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d90) {
            ctx->pc = 0x3352E0u;
            goto label_3352e0;
        }
    }
    ctx->pc = 0x334D98u;
label_334d98:
    // 0x334d98: 0x12220241  beq         $s1, $v0, . + 4 + (0x241 << 2)
label_334d9c:
    if (ctx->pc == 0x334D9Cu) {
        ctx->pc = 0x334D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D98u;
        // 0x334d9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334DA0u;
        goto label_334da0;
    }
    ctx->pc = 0x334D98u;
    {
        const bool branch_taken_0x334d98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x334D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D98u;
        // 0x334d9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d98) {
            ctx->pc = 0x3356A0u;
            goto label_3356a0;
        }
    }
    ctx->pc = 0x334DA0u;
label_334da0:
    // 0x334da0: 0x1000026e  b           . + 4 + (0x26E << 2)
label_334da4:
    if (ctx->pc == 0x334DA4u) {
        ctx->pc = 0x334DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DA0u;
        // 0x334da4: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334DA8u;
        goto label_334da8;
    }
    ctx->pc = 0x334DA0u;
    {
        const bool branch_taken_0x334da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DA0u;
        // 0x334da4: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334da0) {
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x334DA8u;
label_334da8:
    // 0x334da8: 0xae530008  sw          $s3, 0x8($s2)
    ctx->pc = 0x334da8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 19));
label_334dac:
    // 0x334dac: 0x6aa20007  ldl         $v0, 0x7($s5)
    ctx->pc = 0x334dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_334db0:
    // 0x334db0: 0x6ea20000  ldr         $v0, 0x0($s5)
    ctx->pc = 0x334db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_334db4:
    // 0x334db4: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x334db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_334db8:
    // 0x334db8: 0xb2420013  sdl         $v0, 0x13($s2)
    ctx->pc = 0x334db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_334dbc:
    // 0x334dbc: 0xb642000c  sdr         $v0, 0xC($s2)
    ctx->pc = 0x334dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_334dc0:
    // 0x334dc0: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x334dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
label_334dc4:
    // 0x334dc4: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x334dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_334dc8:
    // 0x334dc8: 0xc0cdc88  jal         func_337220
label_334dcc:
    if (ctx->pc == 0x334DCCu) {
        ctx->pc = 0x334DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DC8u;
        // 0x334dcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334DD0u;
        goto label_334dd0;
    }
    ctx->pc = 0x334DC8u;
    SET_GPR_U32(ctx, 31, 0x334DD0u);
    ctx->pc = 0x334DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334DC8u;
    // 0x334dcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337220u, 0x334DC8u, 0x334DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334DD0u;
label_334dd0:
    // 0x334dd0: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
label_334dd4:
    if (ctx->pc == 0x334DD4u) {
        ctx->pc = 0x334DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DD0u;
        // 0x334dd4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334DD8u;
        goto label_334dd8;
    }
    ctx->pc = 0x334DD0u;
    {
        const bool branch_taken_0x334dd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x334DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DD0u;
        // 0x334dd4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334dd0) {
            ctx->pc = 0x334E24u;
            goto label_334e24;
        }
    }
    ctx->pc = 0x334DD8u;
label_334dd8:
    // 0x334dd8: 0x52620013  beql        $s3, $v0, . + 4 + (0x13 << 2)
label_334ddc:
    if (ctx->pc == 0x334DDCu) {
        ctx->pc = 0x334DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DD8u;
        // 0x334ddc: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334DE0u;
        goto label_334de0;
    }
    ctx->pc = 0x334DD8u;
    {
        const bool branch_taken_0x334dd8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x334dd8) {
            ctx->pc = 0x334DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334DD8u;
            // 0x334ddc: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334E28u;
            goto label_334e28;
        }
    }
    ctx->pc = 0x334DE0u;
label_334de0:
    // 0x334de0: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x334de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_334de4:
    // 0x334de4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_334de8:
    if (ctx->pc == 0x334DE8u) {
        ctx->pc = 0x334DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DE4u;
        // 0x334de8: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334DECu;
        goto label_334dec;
    }
    ctx->pc = 0x334DE4u;
    {
        const bool branch_taken_0x334de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334de4) {
            ctx->pc = 0x334DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334DE4u;
            // 0x334de8: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334E28u;
            goto label_334e28;
        }
    }
    ctx->pc = 0x334DECu;
label_334dec:
    // 0x334dec: 0x8e0200cc  lw          $v0, 0xCC($s0)
    ctx->pc = 0x334decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_334df0:
    // 0x334df0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_334df4:
    if (ctx->pc == 0x334DF4u) {
        ctx->pc = 0x334DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DF0u;
        // 0x334df4: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334DF8u;
        goto label_334df8;
    }
    ctx->pc = 0x334DF0u;
    {
        const bool branch_taken_0x334df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334df0) {
            ctx->pc = 0x334DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334DF0u;
            // 0x334df4: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334E28u;
            goto label_334e28;
        }
    }
    ctx->pc = 0x334DF8u;
label_334df8:
    // 0x334df8: 0x8e0400d8  lw          $a0, 0xD8($s0)
    ctx->pc = 0x334df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
label_334dfc:
    // 0x334dfc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_334e00:
    if (ctx->pc == 0x334E00u) {
        ctx->pc = 0x334E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DFCu;
        // 0x334e00: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E04u;
        goto label_334e04;
    }
    ctx->pc = 0x334DFCu;
    {
        const bool branch_taken_0x334dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x334E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DFCu;
        // 0x334e00: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334dfc) {
            ctx->pc = 0x334E18u;
            goto label_334e18;
        }
    }
    ctx->pc = 0x334E04u;
label_334e04:
    // 0x334e04: 0x8c85fff0  lw          $a1, -0x10($a0)
    ctx->pc = 0x334e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967280)));
label_334e08:
    // 0x334e08: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x334e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
label_334e0c:
    // 0x334e0c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x334e0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_334e10:
    // 0x334e10: 0xc0cd060  jal         func_334180
label_334e14:
    if (ctx->pc == 0x334E14u) {
        ctx->pc = 0x334E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E10u;
        // 0x334e14: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E18u;
        goto label_334e18;
    }
    ctx->pc = 0x334E10u;
    SET_GPR_U32(ctx, 31, 0x334E18u);
    ctx->pc = 0x334E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E10u;
    // 0x334e14: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x334E10u, 0x334E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E18u;
label_334e18:
    // 0x334e18: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x334e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
label_334e1c:
    // 0x334e1c: 0xc0cd61c  jal         func_335870
label_334e20:
    if (ctx->pc == 0x334E20u) {
        ctx->pc = 0x334E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E1Cu;
        // 0x334e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E24u;
        goto label_334e24;
    }
    ctx->pc = 0x334E1Cu;
    SET_GPR_U32(ctx, 31, 0x334E24u);
    ctx->pc = 0x334E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E1Cu;
    // 0x334e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335870u, 0x334E1Cu, 0x334E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E24u;
label_334e24:
    // 0x334e24: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x334e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_334e28:
    // 0x334e28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x334e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_334e2c:
    // 0x334e2c: 0x1000024a  b           . + 4 + (0x24A << 2)
label_334e30:
    if (ctx->pc == 0x334E30u) {
        ctx->pc = 0x334E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E2Cu;
        // 0x334e30: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E34u;
        goto label_334e34;
    }
    ctx->pc = 0x334E2Cu;
    {
        const bool branch_taken_0x334e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E2Cu;
        // 0x334e30: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334e2c) {
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x334E34u;
label_334e34:
    // 0x334e34: 0x16800028  bnez        $s4, . + 4 + (0x28 << 2)
label_334e38:
    if (ctx->pc == 0x334E38u) {
        ctx->pc = 0x334E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E34u;
        // 0x334e38: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E3Cu;
        goto label_334e3c;
    }
    ctx->pc = 0x334E34u;
    {
        const bool branch_taken_0x334e34 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x334E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E34u;
        // 0x334e38: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334e34) {
            ctx->pc = 0x334ED8u;
            goto label_334ed8;
        }
    }
    ctx->pc = 0x334E3Cu;
label_334e3c:
    // 0x334e3c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x334e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_334e40:
    // 0x334e40: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x334e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_334e44:
    // 0x334e44: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x334e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_334e48:
    // 0x334e48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_334e4c:
    if (ctx->pc == 0x334E4Cu) {
        ctx->pc = 0x334E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E48u;
        // 0x334e4c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E50u;
        goto label_334e50;
    }
    ctx->pc = 0x334E48u;
    {
        const bool branch_taken_0x334e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x334E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E48u;
        // 0x334e4c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334e48) {
            ctx->pc = 0x334E5Cu;
            goto label_334e5c;
        }
    }
    ctx->pc = 0x334E50u;
label_334e50:
    // 0x334e50: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x334e50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_334e54:
    // 0x334e54: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_334e58:
    if (ctx->pc == 0x334E58u) {
        ctx->pc = 0x334E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E54u;
        // 0x334e58: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E5Cu;
        goto label_334e5c;
    }
    ctx->pc = 0x334E54u;
    {
        const bool branch_taken_0x334e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334e54) {
            ctx->pc = 0x334E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334E54u;
            // 0x334e58: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334E6Cu;
            goto label_334e6c;
        }
    }
    ctx->pc = 0x334E5Cu;
label_334e5c:
    // 0x334e5c: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x334e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_334e60:
    // 0x334e60: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_334e64:
    if (ctx->pc == 0x334E64u) {
        ctx->pc = 0x334E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E60u;
        // 0x334e64: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E68u;
        goto label_334e68;
    }
    ctx->pc = 0x334E60u;
    {
        const bool branch_taken_0x334e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334e60) {
            ctx->pc = 0x334E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334E60u;
            // 0x334e64: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334E9Cu;
            goto label_334e9c;
        }
    }
    ctx->pc = 0x334E68u;
label_334e68:
    // 0x334e68: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x334e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_334e6c:
    // 0x334e6c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_334e70:
    if (ctx->pc == 0x334E70u) {
        ctx->pc = 0x334E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E6Cu;
        // 0x334e70: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E74u;
        goto label_334e74;
    }
    ctx->pc = 0x334E6Cu;
    {
        const bool branch_taken_0x334e6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x334E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E6Cu;
        // 0x334e70: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334e6c) {
            ctx->pc = 0x334E88u;
            goto label_334e88;
        }
    }
    ctx->pc = 0x334E74u;
label_334e74:
    // 0x334e74: 0x8c85fff0  lw          $a1, -0x10($a0)
    ctx->pc = 0x334e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967280)));
label_334e78:
    // 0x334e78: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x334e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
label_334e7c:
    // 0x334e7c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x334e7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_334e80:
    // 0x334e80: 0xc0cd060  jal         func_334180
label_334e84:
    if (ctx->pc == 0x334E84u) {
        ctx->pc = 0x334E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334E80u;
        // 0x334e84: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334E88u;
        goto label_334e88;
    }
    ctx->pc = 0x334E80u;
    SET_GPR_U32(ctx, 31, 0x334E88u);
    ctx->pc = 0x334E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E80u;
    // 0x334e84: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x334E80u, 0x334E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E88u;
label_334e88:
    // 0x334e88: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x334e88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_334e8c:
    // 0x334e8c: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x334e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_334e90:
    // 0x334e90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x334e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_334e94:
    // 0x334e94: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x334e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
label_334e98:
    // 0x334e98: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x334e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_334e9c:
    // 0x334e9c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x334e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_334ea0:
    // 0x334ea0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_334ea4:
    if (ctx->pc == 0x334EA4u) {
        ctx->pc = 0x334EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334EA0u;
        // 0x334ea4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334EA8u;
        goto label_334ea8;
    }
    ctx->pc = 0x334EA0u;
    {
        const bool branch_taken_0x334ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x334EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334EA0u;
        // 0x334ea4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ea0) {
            ctx->pc = 0x334EB0u;
            goto label_334eb0;
        }
    }
    ctx->pc = 0x334EA8u;
label_334ea8:
    // 0x334ea8: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
label_334eac:
    if (ctx->pc == 0x334EACu) {
        ctx->pc = 0x334EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334EA8u;
        // 0x334eac: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334EB0u;
        goto label_334eb0;
    }
    ctx->pc = 0x334EA8u;
    {
        const bool branch_taken_0x334ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x334ea8) {
            ctx->pc = 0x334EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334EA8u;
            // 0x334eac: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334EB0u;
            goto label_334eb0;
        }
    }
    ctx->pc = 0x334EB0u;
label_334eb0:
    // 0x334eb0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x334eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_334eb4:
    // 0x334eb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x334eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_334eb8:
    // 0x334eb8: 0x2671fff8  addiu       $s1, $s3, -0x8
    ctx->pc = 0x334eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
label_334ebc:
    // 0x334ebc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x334ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_334ec0:
    // 0x334ec0: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x334ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_334ec4:
    // 0x334ec4: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x334ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_334ec8:
    // 0x334ec8: 0x60f809  jalr        $v1
label_334ecc:
    if (ctx->pc == 0x334ECCu) {
        ctx->pc = 0x334ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334EC8u;
        // 0x334ecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334ED0u;
        goto label_334ed0;
    }
    ctx->pc = 0x334EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x334ED0u);
        ctx->pc = 0x334ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334EC8u;
        // 0x334ecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334EC8u, 0x334ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334ED0u;
label_334ed0:
    // 0x334ed0: 0x10000073  b           . + 4 + (0x73 << 2)
label_334ed4:
    if (ctx->pc == 0x334ED4u) {
        ctx->pc = 0x334ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334ED0u;
        // 0x334ed4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334ED8u;
        goto label_334ed8;
    }
    ctx->pc = 0x334ED0u;
    {
        const bool branch_taken_0x334ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334ED0u;
        // 0x334ed4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ed0) {
            ctx->pc = 0x3350A0u;
            goto label_3350a0;
        }
    }
    ctx->pc = 0x334ED8u;
label_334ed8:
    // 0x334ed8: 0x16840015  bne         $s4, $a0, . + 4 + (0x15 << 2)
label_334edc:
    if (ctx->pc == 0x334EDCu) {
        ctx->pc = 0x334EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334ED8u;
        // 0x334edc: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334EE0u;
        goto label_334ee0;
    }
    ctx->pc = 0x334ED8u;
    {
        const bool branch_taken_0x334ed8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x334EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334ED8u;
        // 0x334edc: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ed8) {
            ctx->pc = 0x334F30u;
            goto label_334f30;
        }
    }
    ctx->pc = 0x334EE0u;
label_334ee0:
    // 0x334ee0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x334ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_334ee4:
    // 0x334ee4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
label_334ee8:
    if (ctx->pc == 0x334EE8u) {
        ctx->pc = 0x334EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334EE4u;
        // 0x334ee8: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334EECu;
        goto label_334eec;
    }
    ctx->pc = 0x334EE4u;
    {
        const bool branch_taken_0x334ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x334ee4) {
            ctx->pc = 0x334EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334EE4u;
            // 0x334ee8: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334F00u;
            goto label_334f00;
        }
    }
    ctx->pc = 0x334EECu;
label_334eec:
    // 0x334eec: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x334eecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_334ef0:
    // 0x334ef0: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x334ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_334ef4:
    // 0x334ef4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x334ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_334ef8:
    // 0x334ef8: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x334ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
label_334efc:
    // 0x334efc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x334efcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_334f00:
    // 0x334f00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x334f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_334f04:
    // 0x334f04: 0x2671fff8  addiu       $s1, $s3, -0x8
    ctx->pc = 0x334f04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
label_334f08:
    // 0x334f08: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x334f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_334f0c:
    // 0x334f0c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x334f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_334f10:
    // 0x334f10: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x334f10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_334f14:
    // 0x334f14: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x334f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_334f18:
    // 0x334f18: 0x60f809  jalr        $v1
label_334f1c:
    if (ctx->pc == 0x334F1Cu) {
        ctx->pc = 0x334F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F18u;
        // 0x334f1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F20u;
        goto label_334f20;
    }
    ctx->pc = 0x334F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x334F20u);
        ctx->pc = 0x334F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F18u;
        // 0x334f1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334F18u, 0x334F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334F20u;
label_334f20:
    // 0x334f20: 0xc0cd618  jal         func_335860
label_334f24:
    if (ctx->pc == 0x334F24u) {
        ctx->pc = 0x334F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F20u;
        // 0x334f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F28u;
        goto label_334f28;
    }
    ctx->pc = 0x334F20u;
    SET_GPR_U32(ctx, 31, 0x334F28u);
    ctx->pc = 0x334F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F20u;
    // 0x334f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334F20u, 0x334F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F28u;
label_334f28:
    // 0x334f28: 0x1000005d  b           . + 4 + (0x5D << 2)
label_334f2c:
    if (ctx->pc == 0x334F2Cu) {
        ctx->pc = 0x334F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F28u;
        // 0x334f2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F30u;
        goto label_334f30;
    }
    ctx->pc = 0x334F28u;
    {
        const bool branch_taken_0x334f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F28u;
        // 0x334f2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334f28) {
            ctx->pc = 0x3350A0u;
            goto label_3350a0;
        }
    }
    ctx->pc = 0x334F30u;
label_334f30:
    // 0x334f30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x334f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_334f34:
    // 0x334f34: 0x5462003f  bnel        $v1, $v0, . + 4 + (0x3F << 2)
label_334f38:
    if (ctx->pc == 0x334F38u) {
        ctx->pc = 0x334F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F34u;
        // 0x334f38: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F3Cu;
        goto label_334f3c;
    }
    ctx->pc = 0x334F34u;
    {
        const bool branch_taken_0x334f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x334f34) {
            ctx->pc = 0x334F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334F34u;
            // 0x334f38: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335034u;
            goto label_335034;
        }
    }
    ctx->pc = 0x334F3Cu;
label_334f3c:
    // 0x334f3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x334f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_334f40:
    // 0x334f40: 0x5262002e  beql        $s3, $v0, . + 4 + (0x2E << 2)
label_334f44:
    if (ctx->pc == 0x334F44u) {
        ctx->pc = 0x334F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F40u;
        // 0x334f44: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F48u;
        goto label_334f48;
    }
    ctx->pc = 0x334F40u;
    {
        const bool branch_taken_0x334f40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x334f40) {
            ctx->pc = 0x334F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334F40u;
            // 0x334f44: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334FFCu;
            goto label_334ffc;
        }
    }
    ctx->pc = 0x334F48u;
label_334f48:
    // 0x334f48: 0x1264002b  beq         $s3, $a0, . + 4 + (0x2B << 2)
label_334f4c:
    if (ctx->pc == 0x334F4Cu) {
        ctx->pc = 0x334F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F48u;
        // 0x334f4c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F50u;
        goto label_334f50;
    }
    ctx->pc = 0x334F48u;
    {
        const bool branch_taken_0x334f48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x334F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F48u;
        // 0x334f4c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334f48) {
            ctx->pc = 0x334FF8u;
            goto label_334ff8;
        }
    }
    ctx->pc = 0x334F50u;
label_334f50:
    // 0x334f50: 0x12620029  beq         $s3, $v0, . + 4 + (0x29 << 2)
label_334f54:
    if (ctx->pc == 0x334F54u) {
        ctx->pc = 0x334F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F50u;
        // 0x334f54: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F58u;
        goto label_334f58;
    }
    ctx->pc = 0x334F50u;
    {
        const bool branch_taken_0x334f50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x334F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F50u;
        // 0x334f54: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334f50) {
            ctx->pc = 0x334FF8u;
            goto label_334ff8;
        }
    }
    ctx->pc = 0x334F58u;
label_334f58:
    // 0x334f58: 0x52620028  beql        $s3, $v0, . + 4 + (0x28 << 2)
label_334f5c:
    if (ctx->pc == 0x334F5Cu) {
        ctx->pc = 0x334F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F58u;
        // 0x334f5c: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F60u;
        goto label_334f60;
    }
    ctx->pc = 0x334F58u;
    {
        const bool branch_taken_0x334f58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x334f58) {
            ctx->pc = 0x334F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334F58u;
            // 0x334f5c: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334FFCu;
            goto label_334ffc;
        }
    }
    ctx->pc = 0x334F60u;
label_334f60:
    // 0x334f60: 0x16630017  bne         $s3, $v1, . + 4 + (0x17 << 2)
label_334f64:
    if (ctx->pc == 0x334F64u) {
        ctx->pc = 0x334F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F60u;
        // 0x334f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F68u;
        goto label_334f68;
    }
    ctx->pc = 0x334F60u;
    {
        const bool branch_taken_0x334f60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x334F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F60u;
        // 0x334f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334f60) {
            ctx->pc = 0x334FC0u;
            goto label_334fc0;
        }
    }
    ctx->pc = 0x334F68u;
label_334f68:
    // 0x334f68: 0xc0cd618  jal         func_335860
label_334f6c:
    if (ctx->pc == 0x334F6Cu) {
        ctx->pc = 0x334F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F68u;
        // 0x334f6c: 0x2411fffa  addiu       $s1, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F70u;
        goto label_334f70;
    }
    ctx->pc = 0x334F68u;
    SET_GPR_U32(ctx, 31, 0x334F70u);
    ctx->pc = 0x334F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F68u;
    // 0x334f6c: 0x2411fffa  addiu       $s1, $zero, -0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334F68u, 0x334F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F70u;
label_334f70:
    // 0x334f70: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x334f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_334f74:
    // 0x334f74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x334f74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_334f78:
    // 0x334f78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x334f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_334f7c:
    // 0x334f7c: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x334f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
label_334f80:
    // 0x334f80: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x334f80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_334f84:
    // 0x334f84: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x334f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_334f88:
    // 0x334f88: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_334f8c:
    if (ctx->pc == 0x334F8Cu) {
        ctx->pc = 0x334F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F88u;
        // 0x334f8c: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334F90u;
        goto label_334f90;
    }
    ctx->pc = 0x334F88u;
    {
        const bool branch_taken_0x334f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x334F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334F88u;
        // 0x334f8c: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334f88) {
            ctx->pc = 0x33502Cu;
            goto label_33502c;
        }
    }
    ctx->pc = 0x334F90u;
label_334f90:
    // 0x334f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x334f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_334f94:
    // 0x334f94: 0x0  nop
    ctx->pc = 0x334f94u;
    // NOP
label_334f98:
    // 0x334f98: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x334f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_334f9c:
    // 0x334f9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x334f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_334fa0:
    // 0x334fa0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x334fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_334fa4:
    // 0x334fa4: 0xac400068  sw          $zero, 0x68($v0)
    ctx->pc = 0x334fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 0));
label_334fa8:
    // 0x334fa8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x334fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_334fac:
    // 0x334fac: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x334facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_334fb0:
    // 0x334fb0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_334fb4:
    if (ctx->pc == 0x334FB4u) {
        ctx->pc = 0x334FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FB0u;
        // 0x334fb4: 0x2484006c  addiu       $a0, $a0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334FB8u;
        goto label_334fb8;
    }
    ctx->pc = 0x334FB0u;
    {
        const bool branch_taken_0x334fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x334FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FB0u;
        // 0x334fb4: 0x2484006c  addiu       $a0, $a0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334fb0) {
            ctx->pc = 0x334F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_334f98;
        }
    }
    ctx->pc = 0x334FB8u;
label_334fb8:
    // 0x334fb8: 0x1000002a  b           . + 4 + (0x2A << 2)
label_334fbc:
    if (ctx->pc == 0x334FBCu) {
        ctx->pc = 0x334FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FB8u;
        // 0x334fbc: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334FC0u;
        goto label_334fc0;
    }
    ctx->pc = 0x334FB8u;
    {
        const bool branch_taken_0x334fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FB8u;
        // 0x334fbc: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334fb8) {
            ctx->pc = 0x335064u;
            goto label_335064;
        }
    }
    ctx->pc = 0x334FC0u;
label_334fc0:
    // 0x334fc0: 0xc0cd618  jal         func_335860
label_334fc4:
    if (ctx->pc == 0x334FC4u) {
        ctx->pc = 0x334FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FC0u;
        // 0x334fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334FC8u;
        goto label_334fc8;
    }
    ctx->pc = 0x334FC0u;
    SET_GPR_U32(ctx, 31, 0x334FC8u);
    ctx->pc = 0x334FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334FC0u;
    // 0x334fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334FC0u, 0x334FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334FC8u;
label_334fc8:
    // 0x334fc8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x334fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_334fcc:
    // 0x334fcc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x334fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_334fd0:
    // 0x334fd0: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x334fd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_334fd4:
    // 0x334fd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_334fd8:
    if (ctx->pc == 0x334FD8u) {
        ctx->pc = 0x334FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FD4u;
        // 0x334fd8: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334FDCu;
        goto label_334fdc;
    }
    ctx->pc = 0x334FD4u;
    {
        const bool branch_taken_0x334fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x334FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FD4u;
        // 0x334fd8: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334fd4) {
            ctx->pc = 0x334FECu;
            goto label_334fec;
        }
    }
    ctx->pc = 0x334FDCu;
label_334fdc:
    // 0x334fdc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x334fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_334fe0:
    // 0x334fe0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_334fe4:
    if (ctx->pc == 0x334FE4u) {
        ctx->pc = 0x334FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FE0u;
        // 0x334fe4: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334FE8u;
        goto label_334fe8;
    }
    ctx->pc = 0x334FE0u;
    {
        const bool branch_taken_0x334fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334fe0) {
            ctx->pc = 0x334FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334FE0u;
            // 0x334fe4: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334FFCu;
            goto label_334ffc;
        }
    }
    ctx->pc = 0x334FE8u;
label_334fe8:
    // 0x334fe8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x334fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_334fec:
    // 0x334fec: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x334fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_334ff0:
    // 0x334ff0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_334ff4:
    if (ctx->pc == 0x334FF4u) {
        ctx->pc = 0x334FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FF0u;
        // 0x334ff4: 0x2671fff8  addiu       $s1, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334FF8u;
        goto label_334ff8;
    }
    ctx->pc = 0x334FF0u;
    {
        const bool branch_taken_0x334ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x334FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FF0u;
        // 0x334ff4: 0x2671fff8  addiu       $s1, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ff0) {
            ctx->pc = 0x33502Cu;
            goto label_33502c;
        }
    }
    ctx->pc = 0x334FF8u;
label_334ff8:
    // 0x334ff8: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x334ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_334ffc:
    // 0x334ffc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_335000:
    if (ctx->pc == 0x335000u) {
        ctx->pc = 0x335000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FFCu;
        // 0x335000: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335004u;
        goto label_335004;
    }
    ctx->pc = 0x334FFCu;
    {
        const bool branch_taken_0x334ffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x335000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334FFCu;
        // 0x335000: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ffc) {
            ctx->pc = 0x335018u;
            goto label_335018;
        }
    }
    ctx->pc = 0x335004u;
label_335004:
    // 0x335004: 0x8c85fff0  lw          $a1, -0x10($a0)
    ctx->pc = 0x335004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967280)));
label_335008:
    // 0x335008: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x335008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
label_33500c:
    // 0x33500c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x33500cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_335010:
    // 0x335010: 0xc0cd060  jal         func_334180
label_335014:
    if (ctx->pc == 0x335014u) {
        ctx->pc = 0x335014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335010u;
        // 0x335014: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335018u;
        goto label_335018;
    }
    ctx->pc = 0x335010u;
    SET_GPR_U32(ctx, 31, 0x335018u);
    ctx->pc = 0x335014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335010u;
    // 0x335014: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x335010u, 0x335018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335018u;
label_335018:
    // 0x335018: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x335018u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_33501c:
    // 0x33501c: 0x2671fff8  addiu       $s1, $s3, -0x8
    ctx->pc = 0x33501cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
label_335020:
    // 0x335020: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x335020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_335024:
    // 0x335024: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x335024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_335028:
    // 0x335028: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x335028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
label_33502c:
    // 0x33502c: 0x1000000d  b           . + 4 + (0xD << 2)
label_335030:
    if (ctx->pc == 0x335030u) {
        ctx->pc = 0x335030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33502Cu;
        // 0x335030: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335034u;
        goto label_335034;
    }
    ctx->pc = 0x33502Cu;
    {
        const bool branch_taken_0x33502c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33502Cu;
        // 0x335030: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33502c) {
            ctx->pc = 0x335064u;
            goto label_335064;
        }
    }
    ctx->pc = 0x335034u;
label_335034:
    // 0x335034: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_335038:
    if (ctx->pc == 0x335038u) {
        ctx->pc = 0x335038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335034u;
        // 0x335038: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33503Cu;
        goto label_33503c;
    }
    ctx->pc = 0x335034u;
    {
        const bool branch_taken_0x335034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x335038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335034u;
        // 0x335038: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335034) {
            ctx->pc = 0x335050u;
            goto label_335050;
        }
    }
    ctx->pc = 0x33503Cu;
label_33503c:
    // 0x33503c: 0x8c85fff0  lw          $a1, -0x10($a0)
    ctx->pc = 0x33503cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967280)));
label_335040:
    // 0x335040: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x335040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
label_335044:
    // 0x335044: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x335044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_335048:
    // 0x335048: 0xc0cd060  jal         func_334180
label_33504c:
    if (ctx->pc == 0x33504Cu) {
        ctx->pc = 0x33504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335048u;
        // 0x33504c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335050u;
        goto label_335050;
    }
    ctx->pc = 0x335048u;
    SET_GPR_U32(ctx, 31, 0x335050u);
    ctx->pc = 0x33504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335048u;
    // 0x33504c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x335048u, 0x335050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335050u;
label_335050:
    // 0x335050: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x335050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_335054:
    // 0x335054: 0x2671fff8  addiu       $s1, $s3, -0x8
    ctx->pc = 0x335054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
label_335058:
    // 0x335058: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x335058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_33505c:
    // 0x33505c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33505cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_335060:
    // 0x335060: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x335060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
label_335064:
    // 0x335064: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x335064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_335068:
    // 0x335068: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x335068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_33506c:
    // 0x33506c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_335070:
    if (ctx->pc == 0x335070u) {
        ctx->pc = 0x335070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33506Cu;
        // 0x335070: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335074u;
        goto label_335074;
    }
    ctx->pc = 0x33506Cu;
    {
        const bool branch_taken_0x33506c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x335070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33506Cu;
        // 0x335070: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33506c) {
            ctx->pc = 0x33507Cu;
            goto label_33507c;
        }
    }
    ctx->pc = 0x335074u;
label_335074:
    // 0x335074: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
label_335078:
    if (ctx->pc == 0x335078u) {
        ctx->pc = 0x335078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335074u;
        // 0x335078: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33507Cu;
        goto label_33507c;
    }
    ctx->pc = 0x335074u;
    {
        const bool branch_taken_0x335074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x335074) {
            ctx->pc = 0x335078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335074u;
            // 0x335078: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33507Cu;
            goto label_33507c;
        }
    }
    ctx->pc = 0x33507Cu;
label_33507c:
    // 0x33507c: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x33507cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335080:
    // 0x335080: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x335080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_335084:
    // 0x335084: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x335084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335088:
    // 0x335088: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x335088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33508c:
    // 0x33508c: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x33508cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_335090:
    // 0x335090: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x335090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_335094:
    // 0x335094: 0x60f809  jalr        $v1
label_335098:
    if (ctx->pc == 0x335098u) {
        ctx->pc = 0x335098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335094u;
        // 0x335098: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33509Cu;
        goto label_33509c;
    }
    ctx->pc = 0x335094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33509Cu);
        ctx->pc = 0x335098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335094u;
        // 0x335098: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335094u, 0x33509Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33509Cu;
label_33509c:
    // 0x33509c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33509cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3350a0:
    // 0x3350a0: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x3350a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3350a4:
    // 0x3350a4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x3350a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3350a8:
    // 0x3350a8: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x3350a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3350ac:
    // 0x3350ac: 0x148301aa  bne         $a0, $v1, . + 4 + (0x1AA << 2)
label_3350b0:
    if (ctx->pc == 0x3350B0u) {
        ctx->pc = 0x3350B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350ACu;
        // 0x3350b0: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3350B4u;
        goto label_3350b4;
    }
    ctx->pc = 0x3350ACu;
    {
        const bool branch_taken_0x3350ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3350B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350ACu;
        // 0x3350b0: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3350ac) {
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x3350B4u;
label_3350b4:
    // 0x3350b4: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_3350b8:
    if (ctx->pc == 0x3350B8u) {
        ctx->pc = 0x3350B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350B4u;
        // 0x3350b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3350BCu;
        goto label_3350bc;
    }
    ctx->pc = 0x3350B4u;
    {
        const bool branch_taken_0x3350b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3350B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350B4u;
        // 0x3350b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3350b4) {
            ctx->pc = 0x335444u;
            goto label_335444;
        }
    }
    ctx->pc = 0x3350BCu;
label_3350bc:
    // 0x3350bc: 0x1682000c  bne         $s4, $v0, . + 4 + (0xC << 2)
label_3350c0:
    if (ctx->pc == 0x3350C0u) {
        ctx->pc = 0x3350C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350BCu;
        // 0x3350c0: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3350C4u;
        goto label_3350c4;
    }
    ctx->pc = 0x3350BCu;
    {
        const bool branch_taken_0x3350bc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3350C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350BCu;
        // 0x3350c0: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3350bc) {
            ctx->pc = 0x3350F0u;
            goto label_3350f0;
        }
    }
    ctx->pc = 0x3350C4u;
label_3350c4:
    // 0x3350c4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3350c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3350c8:
    // 0x3350c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3350c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3350cc:
    // 0x3350cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3350ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3350d0:
    // 0x3350d0: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x3350d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_3350d4:
    // 0x3350d4: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x3350d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_3350d8:
    // 0x3350d8: 0x60f809  jalr        $v1
label_3350dc:
    if (ctx->pc == 0x3350DCu) {
        ctx->pc = 0x3350DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350D8u;
        // 0x3350dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3350E0u;
        goto label_3350e0;
    }
    ctx->pc = 0x3350D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3350E0u);
        ctx->pc = 0x3350DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350D8u;
        // 0x3350dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3350D8u, 0x3350E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3350E0u;
label_3350e0:
    // 0x3350e0: 0xc0cd618  jal         func_335860
label_3350e4:
    if (ctx->pc == 0x3350E4u) {
        ctx->pc = 0x3350E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350E0u;
        // 0x3350e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3350E8u;
        goto label_3350e8;
    }
    ctx->pc = 0x3350E0u;
    SET_GPR_U32(ctx, 31, 0x3350E8u);
    ctx->pc = 0x3350E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3350E0u;
    // 0x3350e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x3350E0u, 0x3350E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3350E8u;
label_3350e8:
    // 0x3350e8: 0x100000d2  b           . + 4 + (0xD2 << 2)
label_3350ec:
    if (ctx->pc == 0x3350ECu) {
        ctx->pc = 0x3350ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350E8u;
        // 0x3350ec: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3350F0u;
        goto label_3350f0;
    }
    ctx->pc = 0x3350E8u;
    {
        const bool branch_taken_0x3350e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3350ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350E8u;
        // 0x3350ec: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3350e8) {
            ctx->pc = 0x335434u;
            goto label_335434;
        }
    }
    ctx->pc = 0x3350F0u;
label_3350f0:
    // 0x3350f0: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x3350f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3350f4:
    // 0x3350f4: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x3350f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3350f8:
    // 0x3350f8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_3350fc:
    if (ctx->pc == 0x3350FCu) {
        ctx->pc = 0x3350FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350F8u;
        // 0x3350fc: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335100u;
        goto label_335100;
    }
    ctx->pc = 0x3350F8u;
    {
        const bool branch_taken_0x3350f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3350FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350F8u;
        // 0x3350fc: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3350f8) {
            ctx->pc = 0x335108u;
            goto label_335108;
        }
    }
    ctx->pc = 0x335100u;
label_335100:
    // 0x335100: 0x54850001  bnel        $a0, $a1, . + 4 + (0x1 << 2)
label_335104:
    if (ctx->pc == 0x335104u) {
        ctx->pc = 0x335104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335100u;
        // 0x335104: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335108u;
        goto label_335108;
    }
    ctx->pc = 0x335100u;
    {
        const bool branch_taken_0x335100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x335100) {
            ctx->pc = 0x335104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335100u;
            // 0x335104: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335108u;
            goto label_335108;
        }
    }
    ctx->pc = 0x335108u;
label_335108:
    // 0x335108: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x335108u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33510c:
    // 0x33510c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33510cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_335110:
    // 0x335110: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x335110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335114:
    // 0x335114: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x335114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_335118:
    // 0x335118: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x335118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33511c:
    // 0x33511c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33511cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_335120:
    // 0x335120: 0x60f809  jalr        $v1
label_335124:
    if (ctx->pc == 0x335124u) {
        ctx->pc = 0x335124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335120u;
        // 0x335124: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335128u;
        goto label_335128;
    }
    ctx->pc = 0x335120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335128u);
        ctx->pc = 0x335124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335120u;
        // 0x335124: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335120u, 0x335128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335128u;
label_335128:
    // 0x335128: 0x100000c2  b           . + 4 + (0xC2 << 2)
label_33512c:
    if (ctx->pc == 0x33512Cu) {
        ctx->pc = 0x33512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335128u;
        // 0x33512c: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335130u;
        goto label_335130;
    }
    ctx->pc = 0x335128u;
    {
        const bool branch_taken_0x335128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335128u;
        // 0x33512c: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335128) {
            ctx->pc = 0x335434u;
            goto label_335434;
        }
    }
    ctx->pc = 0x335130u;
label_335130:
    // 0x335130: 0x16800012  bnez        $s4, . + 4 + (0x12 << 2)
label_335134:
    if (ctx->pc == 0x335134u) {
        ctx->pc = 0x335134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335130u;
        // 0x335134: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335138u;
        goto label_335138;
    }
    ctx->pc = 0x335130u;
    {
        const bool branch_taken_0x335130 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x335134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335130u;
        // 0x335134: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335130) {
            ctx->pc = 0x33517Cu;
            goto label_33517c;
        }
    }
    ctx->pc = 0x335138u;
label_335138:
    // 0x335138: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x335138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_33513c:
    // 0x33513c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x33513cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_335140:
    // 0x335140: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x335140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_335144:
    // 0x335144: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_335148:
    if (ctx->pc == 0x335148u) {
        ctx->pc = 0x335148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335144u;
        // 0x335148: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33514Cu;
        goto label_33514c;
    }
    ctx->pc = 0x335144u;
    {
        const bool branch_taken_0x335144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x335148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335144u;
        // 0x335148: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335144) {
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x33514Cu;
label_33514c:
    // 0x33514c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33514cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_335150:
    // 0x335150: 0x54820001  bnel        $a0, $v0, . + 4 + (0x1 << 2)
label_335154:
    if (ctx->pc == 0x335154u) {
        ctx->pc = 0x335154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335150u;
        // 0x335154: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335158u;
        goto label_335158;
    }
    ctx->pc = 0x335150u;
    {
        const bool branch_taken_0x335150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x335150) {
            ctx->pc = 0x335154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335150u;
            // 0x335154: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x335158u;
label_335158:
    // 0x335158: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x335158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33515c:
    // 0x33515c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x33515cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_335160:
    // 0x335160: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x335160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_335164:
    // 0x335164: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x335164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_335168:
    // 0x335168: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x335168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33516c:
    // 0x33516c: 0x60f809  jalr        $v1
label_335170:
    if (ctx->pc == 0x335170u) {
        ctx->pc = 0x335170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33516Cu;
        // 0x335170: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335174u;
        goto label_335174;
    }
    ctx->pc = 0x33516Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335174u);
        ctx->pc = 0x335170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33516Cu;
        // 0x335170: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33516Cu, 0x335174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335174u;
label_335174:
    // 0x335174: 0x100000af  b           . + 4 + (0xAF << 2)
label_335178:
    if (ctx->pc == 0x335178u) {
        ctx->pc = 0x335178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335174u;
        // 0x335178: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33517Cu;
        goto label_33517c;
    }
    ctx->pc = 0x335174u;
    {
        const bool branch_taken_0x335174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335174u;
        // 0x335178: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335174) {
            ctx->pc = 0x335434u;
            goto label_335434;
        }
    }
    ctx->pc = 0x33517Cu;
label_33517c:
    // 0x33517c: 0x1682000c  bne         $s4, $v0, . + 4 + (0xC << 2)
label_335180:
    if (ctx->pc == 0x335180u) {
        ctx->pc = 0x335180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33517Cu;
        // 0x335180: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335184u;
        goto label_335184;
    }
    ctx->pc = 0x33517Cu;
    {
        const bool branch_taken_0x33517c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x335180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33517Cu;
        // 0x335180: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33517c) {
            ctx->pc = 0x3351B0u;
            goto label_3351b0;
        }
    }
    ctx->pc = 0x335184u;
label_335184:
    // 0x335184: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x335184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335188:
    // 0x335188: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x335188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33518c:
    // 0x33518c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33518cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_335190:
    // 0x335190: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x335190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_335194:
    // 0x335194: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x335194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_335198:
    // 0x335198: 0x60f809  jalr        $v1
label_33519c:
    if (ctx->pc == 0x33519Cu) {
        ctx->pc = 0x33519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335198u;
        // 0x33519c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351A0u;
        goto label_3351a0;
    }
    ctx->pc = 0x335198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3351A0u);
        ctx->pc = 0x33519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335198u;
        // 0x33519c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335198u, 0x3351A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3351A0u;
label_3351a0:
    // 0x3351a0: 0xc0cd618  jal         func_335860
label_3351a4:
    if (ctx->pc == 0x3351A4u) {
        ctx->pc = 0x3351A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351A0u;
        // 0x3351a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351A8u;
        goto label_3351a8;
    }
    ctx->pc = 0x3351A0u;
    SET_GPR_U32(ctx, 31, 0x3351A8u);
    ctx->pc = 0x3351A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3351A0u;
    // 0x3351a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x3351A0u, 0x3351A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3351A8u;
label_3351a8:
    // 0x3351a8: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_3351ac:
    if (ctx->pc == 0x3351ACu) {
        ctx->pc = 0x3351ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351A8u;
        // 0x3351ac: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351B0u;
        goto label_3351b0;
    }
    ctx->pc = 0x3351A8u;
    {
        const bool branch_taken_0x3351a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3351ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351A8u;
        // 0x3351ac: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3351a8) {
            ctx->pc = 0x335434u;
            goto label_335434;
        }
    }
    ctx->pc = 0x3351B0u;
label_3351b0:
    // 0x3351b0: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x3351b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3351b4:
    // 0x3351b4: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x3351b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3351b8:
    // 0x3351b8: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_3351bc:
    if (ctx->pc == 0x3351BCu) {
        ctx->pc = 0x3351BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351B8u;
        // 0x3351bc: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351C0u;
        goto label_3351c0;
    }
    ctx->pc = 0x3351B8u;
    {
        const bool branch_taken_0x3351b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3351BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351B8u;
        // 0x3351bc: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3351b8) {
            ctx->pc = 0x3351CCu;
            goto label_3351cc;
        }
    }
    ctx->pc = 0x3351C0u;
label_3351c0:
    // 0x3351c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3351c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3351c4:
    // 0x3351c4: 0x54820001  bnel        $a0, $v0, . + 4 + (0x1 << 2)
label_3351c8:
    if (ctx->pc == 0x3351C8u) {
        ctx->pc = 0x3351C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351C4u;
        // 0x3351c8: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351CCu;
        goto label_3351cc;
    }
    ctx->pc = 0x3351C4u;
    {
        const bool branch_taken_0x3351c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3351c4) {
            ctx->pc = 0x3351C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3351C4u;
            // 0x3351c8: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3351CCu;
            goto label_3351cc;
        }
    }
    ctx->pc = 0x3351CCu;
label_3351cc:
    // 0x3351cc: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3351ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3351d0:
    // 0x3351d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3351d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3351d4:
    // 0x3351d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3351d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3351d8:
    // 0x3351d8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3351d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3351dc:
    // 0x3351dc: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x3351dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_3351e0:
    // 0x3351e0: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x3351e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_3351e4:
    // 0x3351e4: 0x60f809  jalr        $v1
label_3351e8:
    if (ctx->pc == 0x3351E8u) {
        ctx->pc = 0x3351E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351E4u;
        // 0x3351e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351ECu;
        goto label_3351ec;
    }
    ctx->pc = 0x3351E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3351ECu);
        ctx->pc = 0x3351E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351E4u;
        // 0x3351e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3351E4u, 0x3351ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3351ECu;
label_3351ec:
    // 0x3351ec: 0x10000091  b           . + 4 + (0x91 << 2)
label_3351f0:
    if (ctx->pc == 0x3351F0u) {
        ctx->pc = 0x3351F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351ECu;
        // 0x3351f0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351F4u;
        goto label_3351f4;
    }
    ctx->pc = 0x3351ECu;
    {
        const bool branch_taken_0x3351ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3351F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351ECu;
        // 0x3351f0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3351ec) {
            ctx->pc = 0x335434u;
            goto label_335434;
        }
    }
    ctx->pc = 0x3351F4u;
label_3351f4:
    // 0x3351f4: 0x16800012  bnez        $s4, . + 4 + (0x12 << 2)
label_3351f8:
    if (ctx->pc == 0x3351F8u) {
        ctx->pc = 0x3351F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351F4u;
        // 0x3351f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3351FCu;
        goto label_3351fc;
    }
    ctx->pc = 0x3351F4u;
    {
        const bool branch_taken_0x3351f4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3351F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3351F4u;
        // 0x3351f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3351f4) {
            ctx->pc = 0x335240u;
            goto label_335240;
        }
    }
    ctx->pc = 0x3351FCu;
label_3351fc:
    // 0x3351fc: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x3351fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_335200:
    // 0x335200: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x335200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_335204:
    // 0x335204: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x335204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_335208:
    // 0x335208: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_33520c:
    if (ctx->pc == 0x33520Cu) {
        ctx->pc = 0x33520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335208u;
        // 0x33520c: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335210u;
        goto label_335210;
    }
    ctx->pc = 0x335208u;
    {
        const bool branch_taken_0x335208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335208u;
        // 0x33520c: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335208) {
            ctx->pc = 0x33521Cu;
            goto label_33521c;
        }
    }
    ctx->pc = 0x335210u;
label_335210:
    // 0x335210: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x335210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_335214:
    // 0x335214: 0x54820001  bnel        $a0, $v0, . + 4 + (0x1 << 2)
label_335218:
    if (ctx->pc == 0x335218u) {
        ctx->pc = 0x335218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335214u;
        // 0x335218: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33521Cu;
        goto label_33521c;
    }
    ctx->pc = 0x335214u;
    {
        const bool branch_taken_0x335214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x335214) {
            ctx->pc = 0x335218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335214u;
            // 0x335218: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33521Cu;
            goto label_33521c;
        }
    }
    ctx->pc = 0x33521Cu;
label_33521c:
    // 0x33521c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x33521cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335220:
    // 0x335220: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x335220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_335224:
    // 0x335224: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x335224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_335228:
    // 0x335228: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x335228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_33522c:
    // 0x33522c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x33522cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_335230:
    // 0x335230: 0x60f809  jalr        $v1
label_335234:
    if (ctx->pc == 0x335234u) {
        ctx->pc = 0x335234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335230u;
        // 0x335234: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335238u;
        goto label_335238;
    }
    ctx->pc = 0x335230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335238u);
        ctx->pc = 0x335234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335230u;
        // 0x335234: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335230u, 0x335238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335238u;
label_335238:
    // 0x335238: 0x10000023  b           . + 4 + (0x23 << 2)
label_33523c:
    if (ctx->pc == 0x33523Cu) {
        ctx->pc = 0x33523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335238u;
        // 0x33523c: 0x3a620009  xori        $v0, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x335240u;
        goto label_335240;
    }
    ctx->pc = 0x335238u;
    {
        const bool branch_taken_0x335238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335238u;
        // 0x33523c: 0x3a620009  xori        $v0, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x335238) {
            ctx->pc = 0x3352C8u;
            goto label_3352c8;
        }
    }
    ctx->pc = 0x335240u;
label_335240:
    // 0x335240: 0x1682000c  bne         $s4, $v0, . + 4 + (0xC << 2)
label_335244:
    if (ctx->pc == 0x335244u) {
        ctx->pc = 0x335244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335240u;
        // 0x335244: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335248u;
        goto label_335248;
    }
    ctx->pc = 0x335240u;
    {
        const bool branch_taken_0x335240 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x335244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335240u;
        // 0x335244: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335240) {
            ctx->pc = 0x335274u;
            goto label_335274;
        }
    }
    ctx->pc = 0x335248u;
label_335248:
    // 0x335248: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x335248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33524c:
    // 0x33524c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33524cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335250:
    // 0x335250: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x335250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_335254:
    // 0x335254: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x335254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_335258:
    // 0x335258: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x335258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_33525c:
    // 0x33525c: 0x60f809  jalr        $v1
label_335260:
    if (ctx->pc == 0x335260u) {
        ctx->pc = 0x335260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33525Cu;
        // 0x335260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335264u;
        goto label_335264;
    }
    ctx->pc = 0x33525Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335264u);
        ctx->pc = 0x335260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33525Cu;
        // 0x335260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33525Cu, 0x335264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335264u;
label_335264:
    // 0x335264: 0xc0cd618  jal         func_335860
label_335268:
    if (ctx->pc == 0x335268u) {
        ctx->pc = 0x335268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335264u;
        // 0x335268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33526Cu;
        goto label_33526c;
    }
    ctx->pc = 0x335264u;
    SET_GPR_U32(ctx, 31, 0x33526Cu);
    ctx->pc = 0x335268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335264u;
    // 0x335268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x335264u, 0x33526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33526Cu;
label_33526c:
    // 0x33526c: 0x10000016  b           . + 4 + (0x16 << 2)
label_335270:
    if (ctx->pc == 0x335270u) {
        ctx->pc = 0x335270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33526Cu;
        // 0x335270: 0x3a620009  xori        $v0, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x335274u;
        goto label_335274;
    }
    ctx->pc = 0x33526Cu;
    {
        const bool branch_taken_0x33526c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33526Cu;
        // 0x335270: 0x3a620009  xori        $v0, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33526c) {
            ctx->pc = 0x3352C8u;
            goto label_3352c8;
        }
    }
    ctx->pc = 0x335274u;
label_335274:
    // 0x335274: 0x56850004  bnel        $s4, $a1, . + 4 + (0x4 << 2)
label_335278:
    if (ctx->pc == 0x335278u) {
        ctx->pc = 0x335278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335274u;
        // 0x335278: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33527Cu;
        goto label_33527c;
    }
    ctx->pc = 0x335274u;
    {
        const bool branch_taken_0x335274 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 5));
        if (branch_taken_0x335274) {
            ctx->pc = 0x335278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335274u;
            // 0x335278: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335288u;
            goto label_335288;
        }
    }
    ctx->pc = 0x33527Cu;
label_33527c:
    // 0x33527c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33527cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_335280:
    // 0x335280: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x335280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
label_335284:
    // 0x335284: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x335284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_335288:
    // 0x335288: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x335288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_33528c:
    // 0x33528c: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x33528cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_335290:
    // 0x335290: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x335290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_335294:
    // 0x335294: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_335298:
    if (ctx->pc == 0x335298u) {
        ctx->pc = 0x335298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335294u;
        // 0x335298: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33529Cu;
        goto label_33529c;
    }
    ctx->pc = 0x335294u;
    {
        const bool branch_taken_0x335294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x335298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335294u;
        // 0x335298: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335294) {
            ctx->pc = 0x3352A4u;
            goto label_3352a4;
        }
    }
    ctx->pc = 0x33529Cu;
label_33529c:
    // 0x33529c: 0x54850001  bnel        $a0, $a1, . + 4 + (0x1 << 2)
label_3352a0:
    if (ctx->pc == 0x3352A0u) {
        ctx->pc = 0x3352A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33529Cu;
        // 0x3352a0: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3352A4u;
        goto label_3352a4;
    }
    ctx->pc = 0x33529Cu;
    {
        const bool branch_taken_0x33529c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x33529c) {
            ctx->pc = 0x3352A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33529Cu;
            // 0x3352a0: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3352A4u;
            goto label_3352a4;
        }
    }
    ctx->pc = 0x3352A4u;
label_3352a4:
    // 0x3352a4: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3352a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3352a8:
    // 0x3352a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3352a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3352ac:
    // 0x3352ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3352acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3352b0:
    // 0x3352b0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3352b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3352b4:
    // 0x3352b4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x3352b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_3352b8:
    // 0x3352b8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x3352b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_3352bc:
    // 0x3352bc: 0x60f809  jalr        $v1
label_3352c0:
    if (ctx->pc == 0x3352C0u) {
        ctx->pc = 0x3352C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352BCu;
        // 0x3352c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3352C4u;
        goto label_3352c4;
    }
    ctx->pc = 0x3352BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3352C4u);
        ctx->pc = 0x3352C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352BCu;
        // 0x3352c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3352BCu, 0x3352C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3352C4u;
label_3352c4:
    // 0x3352c4: 0x3a620009  xori        $v0, $s3, 0x9
    ctx->pc = 0x3352c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
label_3352c8:
    // 0x3352c8: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x3352c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3352cc:
    // 0x3352cc: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x3352ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3352d0:
    // 0x3352d0: 0x14830121  bne         $a0, $v1, . + 4 + (0x121 << 2)
label_3352d4:
    if (ctx->pc == 0x3352D4u) {
        ctx->pc = 0x3352D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352D0u;
        // 0x3352d4: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3352D8u;
        goto label_3352d8;
    }
    ctx->pc = 0x3352D0u;
    {
        const bool branch_taken_0x3352d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3352D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352D0u;
        // 0x3352d4: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3352d0) {
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x3352D8u;
label_3352d8:
    // 0x3352d8: 0x1000005a  b           . + 4 + (0x5A << 2)
label_3352dc:
    if (ctx->pc == 0x3352DCu) {
        ctx->pc = 0x3352DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352D8u;
        // 0x3352dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3352E0u;
        goto label_3352e0;
    }
    ctx->pc = 0x3352D8u;
    {
        const bool branch_taken_0x3352d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3352DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352D8u;
        // 0x3352dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3352d8) {
            ctx->pc = 0x335444u;
            goto label_335444;
        }
    }
    ctx->pc = 0x3352E0u;
label_3352e0:
    // 0x3352e0: 0x16800027  bnez        $s4, . + 4 + (0x27 << 2)
label_3352e4:
    if (ctx->pc == 0x3352E4u) {
        ctx->pc = 0x3352E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352E0u;
        // 0x3352e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3352E8u;
        goto label_3352e8;
    }
    ctx->pc = 0x3352E0u;
    {
        const bool branch_taken_0x3352e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3352E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352E0u;
        // 0x3352e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3352e0) {
            ctx->pc = 0x335380u;
            goto label_335380;
        }
    }
    ctx->pc = 0x3352E8u;
label_3352e8:
    // 0x3352e8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x3352e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3352ec:
    // 0x3352ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3352ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3352f0:
    // 0x3352f0: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x3352f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3352f4:
    // 0x3352f4: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
label_3352f8:
    if (ctx->pc == 0x3352F8u) {
        ctx->pc = 0x3352F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352F4u;
        // 0x3352f8: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3352FCu;
        goto label_3352fc;
    }
    ctx->pc = 0x3352F4u;
    {
        const bool branch_taken_0x3352f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3352F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352F4u;
        // 0x3352f8: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3352f4) {
            ctx->pc = 0x335348u;
            goto label_335348;
        }
    }
    ctx->pc = 0x3352FCu;
label_3352fc:
    // 0x3352fc: 0x8e0300cc  lw          $v1, 0xCC($s0)
    ctx->pc = 0x3352fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_335300:
    // 0x335300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x335300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_335304:
    // 0x335304: 0x283102b  sltu        $v0, $s4, $v1
    ctx->pc = 0x335304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_335308:
    // 0x335308: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_33530c:
    if (ctx->pc == 0x33530Cu) {
        ctx->pc = 0x33530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335308u;
        // 0x33530c: 0x3a650009  xori        $a1, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x335310u;
        goto label_335310;
    }
    ctx->pc = 0x335308u;
    {
        const bool branch_taken_0x335308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335308u;
        // 0x33530c: 0x3a650009  xori        $a1, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x335308) {
            ctx->pc = 0x33542Cu;
            goto label_33542c;
        }
    }
    ctx->pc = 0x335310u;
label_335310:
    // 0x335310: 0x8e0800d8  lw          $t0, 0xD8($s0)
    ctx->pc = 0x335310u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
label_335314:
    // 0x335314: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x335314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_335318:
    // 0x335318: 0x2407006c  addiu       $a3, $zero, 0x6C
    ctx->pc = 0x335318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_33531c:
    // 0x33531c: 0x871018  mult        $v0, $a0, $a3
    ctx->pc = 0x33531cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_335320:
    // 0x335320: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x335320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_335324:
    // 0x335324: 0x8c620068  lw          $v0, 0x68($v1)
    ctx->pc = 0x335324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
label_335328:
    // 0x335328: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_33532c:
    if (ctx->pc == 0x33532Cu) {
        ctx->pc = 0x33532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335328u;
        // 0x33532c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335330u;
        goto label_335330;
    }
    ctx->pc = 0x335328u;
    {
        const bool branch_taken_0x335328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335328u;
        // 0x33532c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335328) {
            ctx->pc = 0x335334u;
            goto label_335334;
        }
    }
    ctx->pc = 0x335330u;
label_335330:
    // 0x335330: 0xae0400d4  sw          $a0, 0xD4($s0)
    ctx->pc = 0x335330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 4));
label_335334:
    // 0x335334: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x335334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_335338:
    // 0x335338: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_33533c:
    if (ctx->pc == 0x33533Cu) {
        ctx->pc = 0x33533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335338u;
        // 0x33533c: 0x871018  mult        $v0, $a0, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x335340u;
        goto label_335340;
    }
    ctx->pc = 0x335338u;
    {
        const bool branch_taken_0x335338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335338u;
        // 0x33533c: 0x871018  mult        $v0, $a0, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x335338) {
            ctx->pc = 0x335320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_335320;
        }
    }
    ctx->pc = 0x335340u;
label_335340:
    // 0x335340: 0x1000003b  b           . + 4 + (0x3B << 2)
label_335344:
    if (ctx->pc == 0x335344u) {
        ctx->pc = 0x335344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335340u;
        // 0x335344: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335348u;
        goto label_335348;
    }
    ctx->pc = 0x335340u;
    {
        const bool branch_taken_0x335340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335340u;
        // 0x335344: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335340) {
            ctx->pc = 0x335430u;
            goto label_335430;
        }
    }
    ctx->pc = 0x335348u;
label_335348:
    // 0x335348: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x335348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_33534c:
    // 0x33534c: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
label_335350:
    if (ctx->pc == 0x335350u) {
        ctx->pc = 0x335350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33534Cu;
        // 0x335350: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335354u;
        goto label_335354;
    }
    ctx->pc = 0x33534Cu;
    {
        const bool branch_taken_0x33534c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x33534c) {
            ctx->pc = 0x335350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33534Cu;
            // 0x335350: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335360u;
            goto label_335360;
        }
    }
    ctx->pc = 0x335354u;
label_335354:
    // 0x335354: 0x54830001  bnel        $a0, $v1, . + 4 + (0x1 << 2)
label_335358:
    if (ctx->pc == 0x335358u) {
        ctx->pc = 0x335358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335354u;
        // 0x335358: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33535Cu;
        goto label_33535c;
    }
    ctx->pc = 0x335354u;
    {
        const bool branch_taken_0x335354 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x335354) {
            ctx->pc = 0x335358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335354u;
            // 0x335358: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33535Cu;
            goto label_33535c;
        }
    }
    ctx->pc = 0x33535Cu;
label_33535c:
    // 0x33535c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x33535cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335360:
    // 0x335360: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x335360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335364:
    // 0x335364: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x335364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_335368:
    // 0x335368: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x335368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_33536c:
    // 0x33536c: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x33536cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_335370:
    // 0x335370: 0x60f809  jalr        $v1
label_335374:
    if (ctx->pc == 0x335374u) {
        ctx->pc = 0x335374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335370u;
        // 0x335374: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335378u;
        goto label_335378;
    }
    ctx->pc = 0x335370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335378u);
        ctx->pc = 0x335374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335370u;
        // 0x335374: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335370u, 0x335378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335378u;
label_335378:
    // 0x335378: 0x1000002c  b           . + 4 + (0x2C << 2)
label_33537c:
    if (ctx->pc == 0x33537Cu) {
        ctx->pc = 0x33537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335378u;
        // 0x33537c: 0x3a650009  xori        $a1, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x335380u;
        goto label_335380;
    }
    ctx->pc = 0x335378u;
    {
        const bool branch_taken_0x335378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335378u;
        // 0x33537c: 0x3a650009  xori        $a1, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x335378) {
            ctx->pc = 0x33542Cu;
            goto label_33542c;
        }
    }
    ctx->pc = 0x335380u;
label_335380:
    // 0x335380: 0x5682000c  bnel        $s4, $v0, . + 4 + (0xC << 2)
label_335384:
    if (ctx->pc == 0x335384u) {
        ctx->pc = 0x335384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335380u;
        // 0x335384: 0x8e04012c  lw          $a0, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335388u;
        goto label_335388;
    }
    ctx->pc = 0x335380u;
    {
        const bool branch_taken_0x335380 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x335380) {
            ctx->pc = 0x335384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335380u;
            // 0x335384: 0x8e04012c  lw          $a0, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3353B4u;
            goto label_3353b4;
        }
    }
    ctx->pc = 0x335388u;
label_335388:
    // 0x335388: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x335388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33538c:
    // 0x33538c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33538cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335390:
    // 0x335390: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x335390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_335394:
    // 0x335394: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x335394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_335398:
    // 0x335398: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x335398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_33539c:
    // 0x33539c: 0x60f809  jalr        $v1
label_3353a0:
    if (ctx->pc == 0x3353A0u) {
        ctx->pc = 0x3353A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33539Cu;
        // 0x3353a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353A4u;
        goto label_3353a4;
    }
    ctx->pc = 0x33539Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3353A4u);
        ctx->pc = 0x3353A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33539Cu;
        // 0x3353a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33539Cu, 0x3353A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3353A4u;
label_3353a4:
    // 0x3353a4: 0xc0cd618  jal         func_335860
label_3353a8:
    if (ctx->pc == 0x3353A8u) {
        ctx->pc = 0x3353A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353A4u;
        // 0x3353a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353ACu;
        goto label_3353ac;
    }
    ctx->pc = 0x3353A4u;
    SET_GPR_U32(ctx, 31, 0x3353ACu);
    ctx->pc = 0x3353A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3353A4u;
    // 0x3353a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x3353A4u, 0x3353ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3353ACu;
label_3353ac:
    // 0x3353ac: 0x1000001f  b           . + 4 + (0x1F << 2)
label_3353b0:
    if (ctx->pc == 0x3353B0u) {
        ctx->pc = 0x3353B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353ACu;
        // 0x3353b0: 0x3a650009  xori        $a1, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353B4u;
        goto label_3353b4;
    }
    ctx->pc = 0x3353ACu;
    {
        const bool branch_taken_0x3353ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3353B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353ACu;
        // 0x3353b0: 0x3a650009  xori        $a1, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3353ac) {
            ctx->pc = 0x33542Cu;
            goto label_33542c;
        }
    }
    ctx->pc = 0x3353B4u;
label_3353b4:
    // 0x3353b4: 0x10910007  beq         $a0, $s1, . + 4 + (0x7 << 2)
label_3353b8:
    if (ctx->pc == 0x3353B8u) {
        ctx->pc = 0x3353B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353B4u;
        // 0x3353b8: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353BCu;
        goto label_3353bc;
    }
    ctx->pc = 0x3353B4u;
    {
        const bool branch_taken_0x3353b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x3353B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353B4u;
        // 0x3353b8: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3353b4) {
            ctx->pc = 0x3353D4u;
            goto label_3353d4;
        }
    }
    ctx->pc = 0x3353BCu;
label_3353bc:
    // 0x3353bc: 0x54820014  bnel        $a0, $v0, . + 4 + (0x14 << 2)
label_3353c0:
    if (ctx->pc == 0x3353C0u) {
        ctx->pc = 0x3353C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353BCu;
        // 0x3353c0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353C4u;
        goto label_3353c4;
    }
    ctx->pc = 0x3353BCu;
    {
        const bool branch_taken_0x3353bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3353bc) {
            ctx->pc = 0x3353C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3353BCu;
            // 0x3353c0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335410u;
            goto label_335410;
        }
    }
    ctx->pc = 0x3353C4u;
label_3353c4:
    // 0x3353c4: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x3353c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_3353c8:
    // 0x3353c8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3353c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3353cc:
    // 0x3353cc: 0x54710010  bnel        $v1, $s1, . + 4 + (0x10 << 2)
label_3353d0:
    if (ctx->pc == 0x3353D0u) {
        ctx->pc = 0x3353D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353CCu;
        // 0x3353d0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353D4u;
        goto label_3353d4;
    }
    ctx->pc = 0x3353CCu;
    {
        const bool branch_taken_0x3353cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x3353cc) {
            ctx->pc = 0x3353D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3353CCu;
            // 0x3353d0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335410u;
            goto label_335410;
        }
    }
    ctx->pc = 0x3353D4u;
label_3353d4:
    // 0x3353d4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x3353d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3353d8:
    // 0x3353d8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_3353dc:
    if (ctx->pc == 0x3353DCu) {
        ctx->pc = 0x3353DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353D8u;
        // 0x3353dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353E0u;
        goto label_3353e0;
    }
    ctx->pc = 0x3353D8u;
    {
        const bool branch_taken_0x3353d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3353DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353D8u;
        // 0x3353dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3353d8) {
            ctx->pc = 0x3353E8u;
            goto label_3353e8;
        }
    }
    ctx->pc = 0x3353E0u;
label_3353e0:
    // 0x3353e0: 0x54820001  bnel        $a0, $v0, . + 4 + (0x1 << 2)
label_3353e4:
    if (ctx->pc == 0x3353E4u) {
        ctx->pc = 0x3353E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3353E0u;
        // 0x3353e4: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3353E8u;
        goto label_3353e8;
    }
    ctx->pc = 0x3353E0u;
    {
        const bool branch_taken_0x3353e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3353e0) {
            ctx->pc = 0x3353E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3353E0u;
            // 0x3353e4: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3353E8u;
            goto label_3353e8;
        }
    }
    ctx->pc = 0x3353E8u;
label_3353e8:
    // 0x3353e8: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3353e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3353ec:
    // 0x3353ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3353ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3353f0:
    // 0x3353f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3353f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3353f4:
    // 0x3353f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3353f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3353f8:
    // 0x3353f8: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x3353f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_3353fc:
    // 0x3353fc: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x3353fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_335400:
    // 0x335400: 0x60f809  jalr        $v1
label_335404:
    if (ctx->pc == 0x335404u) {
        ctx->pc = 0x335404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335400u;
        // 0x335404: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335408u;
        goto label_335408;
    }
    ctx->pc = 0x335400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335408u);
        ctx->pc = 0x335404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335400u;
        // 0x335404: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335400u, 0x335408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335408u;
label_335408:
    // 0x335408: 0x10000005  b           . + 4 + (0x5 << 2)
label_33540c:
    if (ctx->pc == 0x33540Cu) {
        ctx->pc = 0x33540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335408u;
        // 0x33540c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335410u;
        goto label_335410;
    }
    ctx->pc = 0x335408u;
    {
        const bool branch_taken_0x335408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335408u;
        // 0x33540c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335408) {
            ctx->pc = 0x335420u;
            goto label_335420;
        }
    }
    ctx->pc = 0x335410u;
label_335410:
    // 0x335410: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x335410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_335414:
    // 0x335414: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
label_335418:
    if (ctx->pc == 0x335418u) {
        ctx->pc = 0x335418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335414u;
        // 0x335418: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33541Cu;
        goto label_33541c;
    }
    ctx->pc = 0x335414u;
    {
        const bool branch_taken_0x335414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335414) {
            ctx->pc = 0x335418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335414u;
            // 0x335418: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33541Cu;
            goto label_33541c;
        }
    }
    ctx->pc = 0x33541Cu;
label_33541c:
    // 0x33541c: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x33541cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_335420:
    // 0x335420: 0x3a650009  xori        $a1, $s3, 0x9
    ctx->pc = 0x335420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
label_335424:
    // 0x335424: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x335424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_335428:
    // 0x335428: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x335428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
label_33542c:
    // 0x33542c: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x33542cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_335430:
    // 0x335430: 0x5980a  movz        $s3, $zero, $a1
    ctx->pc = 0x335430u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_335434:
    // 0x335434: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x335434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_335438:
    // 0x335438: 0x546200c8  bnel        $v1, $v0, . + 4 + (0xC8 << 2)
label_33543c:
    if (ctx->pc == 0x33543Cu) {
        ctx->pc = 0x33543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335438u;
        // 0x33543c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335440u;
        goto label_335440;
    }
    ctx->pc = 0x335438u;
    {
        const bool branch_taken_0x335438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x335438) {
            ctx->pc = 0x33543Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335438u;
            // 0x33543c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x335440u;
label_335440:
    // 0x335440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x335440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_335444:
    // 0x335444: 0xc0cd64e  jal         func_335938
label_335448:
    if (ctx->pc == 0x335448u) {
        ctx->pc = 0x335448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335444u;
        // 0x335448: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33544Cu;
        goto label_33544c;
    }
    ctx->pc = 0x335444u;
    SET_GPR_U32(ctx, 31, 0x33544Cu);
    ctx->pc = 0x335448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335444u;
    // 0x335448: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335938u, 0x335444u, 0x33544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33544Cu;
label_33544c:
    // 0x33544c: 0x104000c2  beqz        $v0, . + 4 + (0xC2 << 2)
label_335450:
    if (ctx->pc == 0x335450u) {
        ctx->pc = 0x335450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33544Cu;
        // 0x335450: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335454u;
        goto label_335454;
    }
    ctx->pc = 0x33544Cu;
    {
        const bool branch_taken_0x33544c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33544Cu;
        // 0x335450: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33544c) {
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x335454u;
label_335454:
    // 0x335454: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x335454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_335458:
    // 0x335458: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x335458u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33545c:
    // 0x33545c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33545cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335460:
    // 0x335460: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x335460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_335464:
    // 0x335464: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x335464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_335468:
    // 0x335468: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x335468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_33546c:
    // 0x33546c: 0x60f809  jalr        $v1
label_335470:
    if (ctx->pc == 0x335470u) {
        ctx->pc = 0x335470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33546Cu;
        // 0x335470: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335474u;
        goto label_335474;
    }
    ctx->pc = 0x33546Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335474u);
        ctx->pc = 0x335470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33546Cu;
        // 0x335470: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33546Cu, 0x335474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335474u;
label_335474:
    // 0x335474: 0x100000b9  b           . + 4 + (0xB9 << 2)
label_335478:
    if (ctx->pc == 0x335478u) {
        ctx->pc = 0x335478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335474u;
        // 0x335478: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33547Cu;
        goto label_33547c;
    }
    ctx->pc = 0x335474u;
    {
        const bool branch_taken_0x335474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335474u;
        // 0x335478: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335474) {
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x33547Cu;
label_33547c:
    // 0x33547c: 0x6aa30007  ldl         $v1, 0x7($s5)
    ctx->pc = 0x33547cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_335480:
    // 0x335480: 0x6ea30000  ldr         $v1, 0x0($s5)
    ctx->pc = 0x335480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_335484:
    // 0x335484: 0x6aa4000f  ldl         $a0, 0xF($s5)
    ctx->pc = 0x335484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_335488:
    // 0x335488: 0x6ea40008  ldr         $a0, 0x8($s5)
    ctx->pc = 0x335488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_33548c:
    // 0x33548c: 0x6aa50017  ldl         $a1, 0x17($s5)
    ctx->pc = 0x33548cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_335490:
    // 0x335490: 0x6ea50010  ldr         $a1, 0x10($s5)
    ctx->pc = 0x335490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_335494:
    // 0x335494: 0x8ea80018  lw          $t0, 0x18($s5)
    ctx->pc = 0x335494u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_335498:
    // 0x335498: 0xb203014b  sdl         $v1, 0x14B($s0)
    ctx->pc = 0x335498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 331); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33549c:
    // 0x33549c: 0xb6030144  sdr         $v1, 0x144($s0)
    ctx->pc = 0x33549cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 324); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3354a0:
    // 0x3354a0: 0xb2040153  sdl         $a0, 0x153($s0)
    ctx->pc = 0x3354a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 339); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3354a4:
    // 0x3354a4: 0xb604014c  sdr         $a0, 0x14C($s0)
    ctx->pc = 0x3354a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 332); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3354a8:
    // 0x3354a8: 0xb205015b  sdl         $a1, 0x15B($s0)
    ctx->pc = 0x3354a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 347); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3354ac:
    // 0x3354ac: 0xb6050154  sdr         $a1, 0x154($s0)
    ctx->pc = 0x3354acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 340); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3354b0:
    // 0x3354b0: 0xae08015c  sw          $t0, 0x15C($s0)
    ctx->pc = 0x3354b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 8));
label_3354b4:
    // 0x3354b4: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x3354b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3354b8:
    // 0x3354b8: 0x14510018  bne         $v0, $s1, . + 4 + (0x18 << 2)
label_3354bc:
    if (ctx->pc == 0x3354BCu) {
        ctx->pc = 0x3354BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3354B8u;
        // 0x3354bc: 0x26050144  addiu       $a1, $s0, 0x144 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3354C0u;
        goto label_3354c0;
    }
    ctx->pc = 0x3354B8u;
    {
        const bool branch_taken_0x3354b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x3354BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3354B8u;
        // 0x3354bc: 0x26050144  addiu       $a1, $s0, 0x144 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3354b8) {
            ctx->pc = 0x33551Cu;
            goto label_33551c;
        }
    }
    ctx->pc = 0x3354C0u;
label_3354c0:
    // 0x3354c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3354c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3354c4:
    // 0x3354c4: 0x5682000a  bnel        $s4, $v0, . + 4 + (0xA << 2)
label_3354c8:
    if (ctx->pc == 0x3354C8u) {
        ctx->pc = 0x3354C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3354C4u;
        // 0x3354c8: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3354CCu;
        goto label_3354cc;
    }
    ctx->pc = 0x3354C4u;
    {
        const bool branch_taken_0x3354c4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x3354c4) {
            ctx->pc = 0x3354C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3354C4u;
            // 0x3354c8: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3354F0u;
            goto label_3354f0;
        }
    }
    ctx->pc = 0x3354CCu;
label_3354cc:
    // 0x3354cc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3354ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3354d0:
    // 0x3354d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3354d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3354d4:
    // 0x3354d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3354d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3354d8:
    // 0x3354d8: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x3354d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_3354dc:
    // 0x3354dc: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x3354dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_3354e0:
    // 0x3354e0: 0x60f809  jalr        $v1
label_3354e4:
    if (ctx->pc == 0x3354E4u) {
        ctx->pc = 0x3354E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3354E0u;
        // 0x3354e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3354E8u;
        goto label_3354e8;
    }
    ctx->pc = 0x3354E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3354E8u);
        ctx->pc = 0x3354E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3354E0u;
        // 0x3354e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3354E0u, 0x3354E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3354E8u;
label_3354e8:
    // 0x3354e8: 0x1000005b  b           . + 4 + (0x5B << 2)
label_3354ec:
    if (ctx->pc == 0x3354ECu) {
        ctx->pc = 0x3354F0u;
        goto label_3354f0;
    }
    ctx->pc = 0x3354E8u;
    {
        const bool branch_taken_0x3354e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3354e8) {
            ctx->pc = 0x335658u;
            goto label_335658;
        }
    }
    ctx->pc = 0x3354F0u;
label_3354f0:
    // 0x3354f0: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x3354f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_3354f4:
    // 0x3354f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3354f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3354f8:
    // 0x3354f8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3354f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3354fc:
    // 0x3354fc: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x3354fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
label_335500:
    // 0x335500: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x335500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_335504:
    // 0x335504: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x335504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_335508:
    // 0x335508: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x335508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_33550c:
    // 0x33550c: 0x40f809  jalr        $v0
label_335510:
    if (ctx->pc == 0x335510u) {
        ctx->pc = 0x335510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33550Cu;
        // 0x335510: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335514u;
        goto label_335514;
    }
    ctx->pc = 0x33550Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x335514u);
        ctx->pc = 0x335510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33550Cu;
        // 0x335510: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33550Cu, 0x335514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335514u;
label_335514:
    // 0x335514: 0x10000091  b           . + 4 + (0x91 << 2)
label_335518:
    if (ctx->pc == 0x335518u) {
        ctx->pc = 0x335518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335514u;
        // 0x335518: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33551Cu;
        goto label_33551c;
    }
    ctx->pc = 0x335514u;
    {
        const bool branch_taken_0x335514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335514u;
        // 0x335518: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335514) {
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x33551Cu;
label_33551c:
    // 0x33551c: 0x8e020140  lw          $v0, 0x140($s0)
    ctx->pc = 0x33551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_335520:
    // 0x335520: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_335524:
    if (ctx->pc == 0x335524u) {
        ctx->pc = 0x335524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335520u;
        // 0x335524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335528u;
        goto label_335528;
    }
    ctx->pc = 0x335520u;
    {
        const bool branch_taken_0x335520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335520u;
        // 0x335524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335520) {
            ctx->pc = 0x3355A0u;
            goto label_3355a0;
        }
    }
    ctx->pc = 0x335528u;
label_335528:
    // 0x335528: 0xc0cd64e  jal         func_335938
label_33552c:
    if (ctx->pc == 0x33552Cu) {
        ctx->pc = 0x33552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335528u;
        // 0x33552c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335530u;
        goto label_335530;
    }
    ctx->pc = 0x335528u;
    SET_GPR_U32(ctx, 31, 0x335530u);
    ctx->pc = 0x33552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335528u;
    // 0x33552c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335938u, 0x335528u, 0x335530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335530u;
label_335530:
    // 0x335530: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_335534:
    if (ctx->pc == 0x335534u) {
        ctx->pc = 0x335534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335530u;
        // 0x335534: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335538u;
        goto label_335538;
    }
    ctx->pc = 0x335530u;
    {
        const bool branch_taken_0x335530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335530u;
        // 0x335534: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335530) {
            ctx->pc = 0x335560u;
            goto label_335560;
        }
    }
    ctx->pc = 0x335538u;
label_335538:
    // 0x335538: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x335538u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
label_33553c:
    // 0x33553c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33553cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_335540:
    // 0x335540: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x335540u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335544:
    // 0x335544: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x335544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_335548:
    // 0x335548: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x335548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_33554c:
    // 0x33554c: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x33554cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_335550:
    // 0x335550: 0x60f809  jalr        $v1
label_335554:
    if (ctx->pc == 0x335554u) {
        ctx->pc = 0x335554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335550u;
        // 0x335554: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335558u;
        goto label_335558;
    }
    ctx->pc = 0x335550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335558u);
        ctx->pc = 0x335554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335550u;
        // 0x335554: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335550u, 0x335558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335558u;
label_335558:
    // 0x335558: 0x1000003c  b           . + 4 + (0x3C << 2)
label_33555c:
    if (ctx->pc == 0x33555Cu) {
        ctx->pc = 0x33555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335558u;
        // 0x33555c: 0xae000160  sw          $zero, 0x160($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335560u;
        goto label_335560;
    }
    ctx->pc = 0x335558u;
    {
        const bool branch_taken_0x335558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335558u;
        // 0x33555c: 0xae000160  sw          $zero, 0x160($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335558) {
            ctx->pc = 0x33564Cu;
            goto label_33564c;
        }
    }
    ctx->pc = 0x335560u;
label_335560:
    // 0x335560: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x335560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_335564:
    // 0x335564: 0x1682003a  bne         $s4, $v0, . + 4 + (0x3A << 2)
label_335568:
    if (ctx->pc == 0x335568u) {
        ctx->pc = 0x335568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335564u;
        // 0x335568: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33556Cu;
        goto label_33556c;
    }
    ctx->pc = 0x335564u;
    {
        const bool branch_taken_0x335564 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x335568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335564u;
        // 0x335568: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335564) {
            ctx->pc = 0x335650u;
            goto label_335650;
        }
    }
    ctx->pc = 0x33556Cu;
label_33556c:
    // 0x33556c: 0x8e020160  lw          $v0, 0x160($s0)
    ctx->pc = 0x33556cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_335570:
    // 0x335570: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
label_335574:
    if (ctx->pc == 0x335574u) {
        ctx->pc = 0x335574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335570u;
        // 0x335574: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335578u;
        goto label_335578;
    }
    ctx->pc = 0x335570u;
    {
        const bool branch_taken_0x335570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x335574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335570u;
        // 0x335574: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335570) {
            ctx->pc = 0x335650u;
            goto label_335650;
        }
    }
    ctx->pc = 0x335578u;
label_335578:
    // 0x335578: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x335578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33557c:
    // 0x33557c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33557cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335580:
    // 0x335580: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x335580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_335584:
    // 0x335584: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x335584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_335588:
    // 0x335588: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x335588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_33558c:
    // 0x33558c: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x33558cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_335590:
    // 0x335590: 0x60f809  jalr        $v1
label_335594:
    if (ctx->pc == 0x335594u) {
        ctx->pc = 0x335594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335590u;
        // 0x335594: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335598u;
        goto label_335598;
    }
    ctx->pc = 0x335590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335598u);
        ctx->pc = 0x335594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335590u;
        // 0x335594: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335590u, 0x335598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335598u;
label_335598:
    // 0x335598: 0x1000002c  b           . + 4 + (0x2C << 2)
label_33559c:
    if (ctx->pc == 0x33559Cu) {
        ctx->pc = 0x33559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335598u;
        // 0x33559c: 0xae110160  sw          $s1, 0x160($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3355A0u;
        goto label_3355a0;
    }
    ctx->pc = 0x335598u;
    {
        const bool branch_taken_0x335598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335598u;
        // 0x33559c: 0xae110160  sw          $s1, 0x160($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335598) {
            ctx->pc = 0x33564Cu;
            goto label_33564c;
        }
    }
    ctx->pc = 0x3355A0u;
label_3355a0:
    // 0x3355a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3355a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3355a4:
    // 0x3355a4: 0x16840015  bne         $s4, $a0, . + 4 + (0x15 << 2)
label_3355a8:
    if (ctx->pc == 0x3355A8u) {
        ctx->pc = 0x3355A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355A4u;
        // 0x3355a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3355ACu;
        goto label_3355ac;
    }
    ctx->pc = 0x3355A4u;
    {
        const bool branch_taken_0x3355a4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x3355A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355A4u;
        // 0x3355a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3355a4) {
            ctx->pc = 0x3355FCu;
            goto label_3355fc;
        }
    }
    ctx->pc = 0x3355ACu;
label_3355ac:
    // 0x3355ac: 0x3a620002  xori        $v0, $s3, 0x2
    ctx->pc = 0x3355acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
label_3355b0:
    // 0x3355b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3355b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3355b4:
    // 0x3355b4: 0xc0cd006  jal         func_334018
label_3355b8:
    if (ctx->pc == 0x3355B8u) {
        ctx->pc = 0x3355B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355B4u;
        // 0x3355b8: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3355BCu;
        goto label_3355bc;
    }
    ctx->pc = 0x3355B4u;
    SET_GPR_U32(ctx, 31, 0x3355BCu);
    ctx->pc = 0x3355B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3355B4u;
    // 0x3355b8: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334018u, 0x3355B4u, 0x3355BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3355BCu;
label_3355bc:
    // 0x3355bc: 0xc0cd61c  jal         func_335870
label_3355c0:
    if (ctx->pc == 0x3355C0u) {
        ctx->pc = 0x3355C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355BCu;
        // 0x3355c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3355C4u;
        goto label_3355c4;
    }
    ctx->pc = 0x3355BCu;
    SET_GPR_U32(ctx, 31, 0x3355C4u);
    ctx->pc = 0x3355C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3355BCu;
    // 0x3355c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335870u, 0x3355BCu, 0x3355C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3355C4u;
label_3355c4:
    // 0x3355c4: 0xc0cd618  jal         func_335860
label_3355c8:
    if (ctx->pc == 0x3355C8u) {
        ctx->pc = 0x3355C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355C4u;
        // 0x3355c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3355CCu;
        goto label_3355cc;
    }
    ctx->pc = 0x3355C4u;
    SET_GPR_U32(ctx, 31, 0x3355CCu);
    ctx->pc = 0x3355C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3355C4u;
    // 0x3355c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x3355C4u, 0x3355CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3355CCu;
label_3355cc:
    // 0x3355cc: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x3355ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_3355d0:
    // 0x3355d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3355d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3355d4:
    // 0x3355d4: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x3355d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
label_3355d8:
    // 0x3355d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3355d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3355dc:
    // 0x3355dc: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3355dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3355e0:
    // 0x3355e0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3355e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3355e4:
    // 0x3355e4: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x3355e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_3355e8:
    // 0x3355e8: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x3355e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_3355ec:
    // 0x3355ec: 0x60f809  jalr        $v1
label_3355f0:
    if (ctx->pc == 0x3355F0u) {
        ctx->pc = 0x3355F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355ECu;
        // 0x3355f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3355F4u;
        goto label_3355f4;
    }
    ctx->pc = 0x3355ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3355F4u);
        ctx->pc = 0x3355F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355ECu;
        // 0x3355f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3355ECu, 0x3355F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3355F4u;
label_3355f4:
    // 0x3355f4: 0x10000015  b           . + 4 + (0x15 << 2)
label_3355f8:
    if (ctx->pc == 0x3355F8u) {
        ctx->pc = 0x3355F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355F4u;
        // 0x3355f8: 0xae110140  sw          $s1, 0x140($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3355FCu;
        goto label_3355fc;
    }
    ctx->pc = 0x3355F4u;
    {
        const bool branch_taken_0x3355f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3355F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355F4u;
        // 0x3355f8: 0xae110140  sw          $s1, 0x140($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3355f4) {
            ctx->pc = 0x33564Cu;
            goto label_33564c;
        }
    }
    ctx->pc = 0x3355FCu;
label_3355fc:
    // 0x3355fc: 0x12820016  beq         $s4, $v0, . + 4 + (0x16 << 2)
label_335600:
    if (ctx->pc == 0x335600u) {
        ctx->pc = 0x335600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355FCu;
        // 0x335600: 0x3a620002  xori        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x335604u;
        goto label_335604;
    }
    ctx->pc = 0x3355FCu;
    {
        const bool branch_taken_0x3355fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x335600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355FCu;
        // 0x335600: 0x3a620002  xori        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3355fc) {
            ctx->pc = 0x335658u;
            goto label_335658;
        }
    }
    ctx->pc = 0x335604u;
label_335604:
    // 0x335604: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x335604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_335608:
    // 0x335608: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x335608u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_33560c:
    // 0x33560c: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x33560cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
label_335610:
    // 0x335610: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x335610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_335614:
    // 0x335614: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
label_335618:
    if (ctx->pc == 0x335618u) {
        ctx->pc = 0x335618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335614u;
        // 0x335618: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33561Cu;
        goto label_33561c;
    }
    ctx->pc = 0x335614u;
    {
        const bool branch_taken_0x335614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x335614) {
            ctx->pc = 0x335618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335614u;
            // 0x335618: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335628u;
            goto label_335628;
        }
    }
    ctx->pc = 0x33561Cu;
label_33561c:
    // 0x33561c: 0x54440001  bnel        $v0, $a0, . + 4 + (0x1 << 2)
label_335620:
    if (ctx->pc == 0x335620u) {
        ctx->pc = 0x335620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33561Cu;
        // 0x335620: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335624u;
        goto label_335624;
    }
    ctx->pc = 0x33561Cu;
    {
        const bool branch_taken_0x33561c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x33561c) {
            ctx->pc = 0x335620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33561Cu;
            // 0x335620: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335624u;
            goto label_335624;
        }
    }
    ctx->pc = 0x335624u;
label_335624:
    // 0x335624: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x335624u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335628:
    // 0x335628: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x335628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33562c:
    // 0x33562c: 0x8e060130  lw          $a2, 0x130($s0)
    ctx->pc = 0x33562cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
label_335630:
    // 0x335630: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x335630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_335634:
    // 0x335634: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x335634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_335638:
    // 0x335638: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x335638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_33563c:
    // 0x33563c: 0x60f809  jalr        $v1
label_335640:
    if (ctx->pc == 0x335640u) {
        ctx->pc = 0x335640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33563Cu;
        // 0x335640: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335644u;
        goto label_335644;
    }
    ctx->pc = 0x33563Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335644u);
        ctx->pc = 0x335640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33563Cu;
        // 0x335640: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33563Cu, 0x335644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335644u;
label_335644:
    // 0x335644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_335648:
    // 0x335648: 0xae020140  sw          $v0, 0x140($s0)
    ctx->pc = 0x335648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
label_33564c:
    // 0x33564c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x33564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_335650:
    // 0x335650: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
label_335654:
    if (ctx->pc == 0x335654u) {
        ctx->pc = 0x335654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335650u;
        // 0x335654: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335658u;
        goto label_335658;
    }
    ctx->pc = 0x335650u;
    {
        const bool branch_taken_0x335650 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x335654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335650u;
        // 0x335654: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335650) {
            ctx->pc = 0x335668u;
            goto label_335668;
        }
    }
    ctx->pc = 0x335658u;
label_335658:
    // 0x335658: 0xc0cd618  jal         func_335860
label_33565c:
    if (ctx->pc == 0x33565Cu) {
        ctx->pc = 0x33565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335658u;
        // 0x33565c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335660u;
        goto label_335660;
    }
    ctx->pc = 0x335658u;
    SET_GPR_U32(ctx, 31, 0x335660u);
    ctx->pc = 0x33565Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335658u;
    // 0x33565c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x335658u, 0x335660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335660u;
label_335660:
    // 0x335660: 0x1000003e  b           . + 4 + (0x3E << 2)
label_335664:
    if (ctx->pc == 0x335664u) {
        ctx->pc = 0x335664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335660u;
        // 0x335664: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335668u;
        goto label_335668;
    }
    ctx->pc = 0x335660u;
    {
        const bool branch_taken_0x335660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335660u;
        // 0x335664: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335660) {
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x335668u;
label_335668:
    // 0x335668: 0x56820004  bnel        $s4, $v0, . + 4 + (0x4 << 2)
label_33566c:
    if (ctx->pc == 0x33566Cu) {
        ctx->pc = 0x33566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335668u;
        // 0x33566c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335670u;
        goto label_335670;
    }
    ctx->pc = 0x335668u;
    {
        const bool branch_taken_0x335668 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x335668) {
            ctx->pc = 0x33566Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335668u;
            // 0x33566c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33567Cu;
            goto label_33567c;
        }
    }
    ctx->pc = 0x335670u;
label_335670:
    // 0x335670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_335674:
    // 0x335674: 0x10000038  b           . + 4 + (0x38 << 2)
label_335678:
    if (ctx->pc == 0x335678u) {
        ctx->pc = 0x335678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335674u;
        // 0x335678: 0xae020160  sw          $v0, 0x160($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33567Cu;
        goto label_33567c;
    }
    ctx->pc = 0x335674u;
    {
        const bool branch_taken_0x335674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335674u;
        // 0x335678: 0xae020160  sw          $v0, 0x160($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335674) {
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x33567Cu;
label_33567c:
    // 0x33567c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x33567cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_335680:
    // 0x335680: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x335680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_335684:
    // 0x335684: 0x831018  mult        $v0, $a0, $v1
    ctx->pc = 0x335684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_335688:
    // 0x335688: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x335688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_33568c:
    // 0x33568c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x33568cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_335690:
    // 0x335690: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
label_335694:
    if (ctx->pc == 0x335694u) {
        ctx->pc = 0x335694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335690u;
        // 0x335694: 0xae040128  sw          $a0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335698u;
        goto label_335698;
    }
    ctx->pc = 0x335690u;
    {
        const bool branch_taken_0x335690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x335690) {
            ctx->pc = 0x335694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335690u;
            // 0x335694: 0xae040128  sw          $a0, 0x128($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x335698u;
label_335698:
    // 0x335698: 0x10000030  b           . + 4 + (0x30 << 2)
label_33569c:
    if (ctx->pc == 0x33569Cu) {
        ctx->pc = 0x33569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335698u;
        // 0x33569c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3356A0u;
        goto label_3356a0;
    }
    ctx->pc = 0x335698u;
    {
        const bool branch_taken_0x335698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335698u;
        // 0x33569c: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335698) {
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x3356A0u;
label_3356a0:
    // 0x3356a0: 0x1682000c  bne         $s4, $v0, . + 4 + (0xC << 2)
label_3356a4:
    if (ctx->pc == 0x3356A4u) {
        ctx->pc = 0x3356A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356A0u;
        // 0x3356a4: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3356A8u;
        goto label_3356a8;
    }
    ctx->pc = 0x3356A0u;
    {
        const bool branch_taken_0x3356a0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3356A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356A0u;
        // 0x3356a4: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3356a0) {
            ctx->pc = 0x3356D4u;
            goto label_3356d4;
        }
    }
    ctx->pc = 0x3356A8u;
label_3356a8:
    // 0x3356a8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3356a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3356ac:
    // 0x3356ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3356acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3356b0:
    // 0x3356b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3356b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3356b4:
    // 0x3356b4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x3356b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_3356b8:
    // 0x3356b8: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x3356b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_3356bc:
    // 0x3356bc: 0x60f809  jalr        $v1
label_3356c0:
    if (ctx->pc == 0x3356C0u) {
        ctx->pc = 0x3356C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356BCu;
        // 0x3356c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3356C4u;
        goto label_3356c4;
    }
    ctx->pc = 0x3356BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3356C4u);
        ctx->pc = 0x3356C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356BCu;
        // 0x3356c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3356BCu, 0x3356C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3356C4u;
label_3356c4:
    // 0x3356c4: 0xc0cd618  jal         func_335860
label_3356c8:
    if (ctx->pc == 0x3356C8u) {
        ctx->pc = 0x3356C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356C4u;
        // 0x3356c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3356CCu;
        goto label_3356cc;
    }
    ctx->pc = 0x3356C4u;
    SET_GPR_U32(ctx, 31, 0x3356CCu);
    ctx->pc = 0x3356C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3356C4u;
    // 0x3356c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x3356C4u, 0x3356CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3356CCu;
label_3356cc:
    // 0x3356cc: 0x10000012  b           . + 4 + (0x12 << 2)
label_3356d0:
    if (ctx->pc == 0x3356D0u) {
        ctx->pc = 0x3356D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356CCu;
        // 0x3356d0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3356D4u;
        goto label_3356d4;
    }
    ctx->pc = 0x3356CCu;
    {
        const bool branch_taken_0x3356cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3356D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356CCu;
        // 0x3356d0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3356cc) {
            ctx->pc = 0x335718u;
            goto label_335718;
        }
    }
    ctx->pc = 0x3356D4u;
label_3356d4:
    // 0x3356d4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x3356d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3356d8:
    // 0x3356d8: 0x8e04012c  lw          $a0, 0x12C($s0)
    ctx->pc = 0x3356d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3356dc:
    // 0x3356dc: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_3356e0:
    if (ctx->pc == 0x3356E0u) {
        ctx->pc = 0x3356E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356DCu;
        // 0x3356e0: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3356E4u;
        goto label_3356e4;
    }
    ctx->pc = 0x3356DCu;
    {
        const bool branch_taken_0x3356dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3356E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356DCu;
        // 0x3356e0: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3356dc) {
            ctx->pc = 0x3356F0u;
            goto label_3356f0;
        }
    }
    ctx->pc = 0x3356E4u;
label_3356e4:
    // 0x3356e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3356e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3356e8:
    // 0x3356e8: 0x54820001  bnel        $a0, $v0, . + 4 + (0x1 << 2)
label_3356ec:
    if (ctx->pc == 0x3356ECu) {
        ctx->pc = 0x3356ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356E8u;
        // 0x3356ec: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3356F0u;
        goto label_3356f0;
    }
    ctx->pc = 0x3356E8u;
    {
        const bool branch_taken_0x3356e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3356e8) {
            ctx->pc = 0x3356ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3356E8u;
            // 0x3356ec: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3356F0u;
            goto label_3356f0;
        }
    }
    ctx->pc = 0x3356F0u;
label_3356f0:
    // 0x3356f0: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x3356f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3356f4:
    // 0x3356f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3356f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3356f8:
    // 0x3356f8: 0x8ea70000  lw          $a3, 0x0($s5)
    ctx->pc = 0x3356f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3356fc:
    // 0x3356fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3356fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335700:
    // 0x335700: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x335700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_335704:
    // 0x335704: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x335704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_335708:
    // 0x335708: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x335708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_33570c:
    // 0x33570c: 0x60f809  jalr        $v1
label_335710:
    if (ctx->pc == 0x335710u) {
        ctx->pc = 0x335710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33570Cu;
        // 0x335710: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335714u;
        goto label_335714;
    }
    ctx->pc = 0x33570Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335714u);
        ctx->pc = 0x335710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33570Cu;
        // 0x335710: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33570Cu, 0x335714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335714u;
label_335714:
    // 0x335714: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x335714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_335718:
    // 0x335718: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x335718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_33571c:
    // 0x33571c: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
label_335720:
    if (ctx->pc == 0x335720u) {
        ctx->pc = 0x335720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33571Cu;
        // 0x335720: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335724u;
        goto label_335724;
    }
    ctx->pc = 0x33571Cu;
    {
        const bool branch_taken_0x33571c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33571c) {
            ctx->pc = 0x335720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33571Cu;
            // 0x335720: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33575Cu;
            goto label_33575c;
        }
    }
    ctx->pc = 0x335724u;
label_335724:
    // 0x335724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x335724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_335728:
    // 0x335728: 0xc0cd64e  jal         func_335938
label_33572c:
    if (ctx->pc == 0x33572Cu) {
        ctx->pc = 0x33572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335728u;
        // 0x33572c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335730u;
        goto label_335730;
    }
    ctx->pc = 0x335728u;
    SET_GPR_U32(ctx, 31, 0x335730u);
    ctx->pc = 0x33572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335728u;
    // 0x33572c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335938u, 0x335728u, 0x335730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335730u;
label_335730:
    // 0x335730: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_335734:
    if (ctx->pc == 0x335734u) {
        ctx->pc = 0x335734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335730u;
        // 0x335734: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335738u;
        goto label_335738;
    }
    ctx->pc = 0x335730u;
    {
        const bool branch_taken_0x335730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335730u;
        // 0x335734: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335730) {
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x335738u;
label_335738:
    // 0x335738: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x335738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_33573c:
    // 0x33573c: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x33573cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335740:
    // 0x335740: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x335740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_335744:
    // 0x335744: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x335744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_335748:
    // 0x335748: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x335748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_33574c:
    // 0x33574c: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x33574cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_335750:
    // 0x335750: 0x60f809  jalr        $v1
label_335754:
    if (ctx->pc == 0x335754u) {
        ctx->pc = 0x335754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335750u;
        // 0x335754: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335758u;
        goto label_335758;
    }
    ctx->pc = 0x335750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x335758u);
        ctx->pc = 0x335754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335750u;
        // 0x335754: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335750u, 0x335758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335758u;
label_335758:
    // 0x335758: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x335758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_33575c:
    // 0x33575c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33575cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_335760:
    // 0x335760: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x335760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_335764:
    // 0x335764: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_335768:
    if (ctx->pc == 0x335768u) {
        ctx->pc = 0x335768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335764u;
        // 0x335768: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33576Cu;
        goto label_33576c;
    }
    ctx->pc = 0x335764u;
    {
        const bool branch_taken_0x335764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335764u;
        // 0x335768: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335764) {
            ctx->pc = 0x335798u;
            goto label_335798;
        }
    }
    ctx->pc = 0x33576Cu;
label_33576c:
    // 0x33576c: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x33576cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_335770:
    // 0x335770: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x335770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_335774:
    // 0x335774: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x335774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_335778:
    // 0x335778: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_33577c:
    if (ctx->pc == 0x33577Cu) {
        ctx->pc = 0x33577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335778u;
        // 0x33577c: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335780u;
        goto label_335780;
    }
    ctx->pc = 0x335778u;
    {
        const bool branch_taken_0x335778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x335778) {
            ctx->pc = 0x33577Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335778u;
            // 0x33577c: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33579Cu;
            goto label_33579c;
        }
    }
    ctx->pc = 0x335780u;
label_335780:
    // 0x335780: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x335780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_335784:
    // 0x335784: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x335784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_335788:
    // 0x335788: 0x5460002c  bnel        $v1, $zero, . + 4 + (0x2C << 2)
label_33578c:
    if (ctx->pc == 0x33578Cu) {
        ctx->pc = 0x33578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335788u;
        // 0x33578c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335790u;
        goto label_335790;
    }
    ctx->pc = 0x335788u;
    {
        const bool branch_taken_0x335788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x335788) {
            ctx->pc = 0x33578Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335788u;
            // 0x33578c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33583Cu;
            goto label_33583c;
        }
    }
    ctx->pc = 0x335790u;
label_335790:
    // 0x335790: 0x1000000f  b           . + 4 + (0xF << 2)
label_335794:
    if (ctx->pc == 0x335794u) {
        ctx->pc = 0x335798u;
        goto label_335798;
    }
    ctx->pc = 0x335790u;
    {
        const bool branch_taken_0x335790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335790) {
            ctx->pc = 0x3357D0u;
            goto label_3357d0;
        }
    }
    ctx->pc = 0x335798u;
label_335798:
    // 0x335798: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x335798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_33579c:
    // 0x33579c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x33579cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3357a0:
    // 0x3357a0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_3357a4:
    if (ctx->pc == 0x3357A4u) {
        ctx->pc = 0x3357A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357A0u;
        // 0x3357a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3357A8u;
        goto label_3357a8;
    }
    ctx->pc = 0x3357A0u;
    {
        const bool branch_taken_0x3357a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3357A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357A0u;
        // 0x3357a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3357a0) {
            ctx->pc = 0x3357E0u;
            goto label_3357e0;
        }
    }
    ctx->pc = 0x3357A8u;
label_3357a8:
    // 0x3357a8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_3357ac:
    if (ctx->pc == 0x3357ACu) {
        ctx->pc = 0x3357ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357A8u;
        // 0x3357ac: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3357B0u;
        goto label_3357b0;
    }
    ctx->pc = 0x3357A8u;
    {
        const bool branch_taken_0x3357a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3357ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357A8u;
        // 0x3357ac: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3357a8) {
            ctx->pc = 0x3357D0u;
            goto label_3357d0;
        }
    }
    ctx->pc = 0x3357B0u;
label_3357b0:
    // 0x3357b0: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x3357b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_3357b4:
    // 0x3357b4: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x3357b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3357b8:
    // 0x3357b8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x3357b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_3357bc:
    // 0x3357bc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3357bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_3357c0:
    // 0x3357c0: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x3357c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_3357c4:
    // 0x3357c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3357c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3357c8:
    // 0x3357c8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
label_3357cc:
    if (ctx->pc == 0x3357CCu) {
        ctx->pc = 0x3357CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357C8u;
        // 0x3357cc: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3357D0u;
        goto label_3357d0;
    }
    ctx->pc = 0x3357C8u;
    {
        const bool branch_taken_0x3357c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3357CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357C8u;
        // 0x3357cc: 0xae030128  sw          $v1, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3357c8) {
            ctx->pc = 0x3357B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3357b0;
        }
    }
    ctx->pc = 0x3357D0u;
label_3357d0:
    // 0x3357d0: 0xc0cd26a  jal         func_3349A8
label_3357d4:
    if (ctx->pc == 0x3357D4u) {
        ctx->pc = 0x3357D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357D0u;
        // 0x3357d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3357D8u;
        goto label_3357d8;
    }
    ctx->pc = 0x3357D0u;
    SET_GPR_U32(ctx, 31, 0x3357D8u);
    ctx->pc = 0x3357D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3357D0u;
    // 0x3357d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3349A8u, 0x3357D0u, 0x3357D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3357D8u;
label_3357d8:
    // 0x3357d8: 0x10000018  b           . + 4 + (0x18 << 2)
label_3357dc:
    if (ctx->pc == 0x3357DCu) {
        ctx->pc = 0x3357DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357D8u;
        // 0x3357dc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3357E0u;
        goto label_3357e0;
    }
    ctx->pc = 0x3357D8u;
    {
        const bool branch_taken_0x3357d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3357DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357D8u;
        // 0x3357dc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3357d8) {
            ctx->pc = 0x33583Cu;
            goto label_33583c;
        }
    }
    ctx->pc = 0x3357E0u;
label_3357e0:
    // 0x3357e0: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
label_3357e4:
    if (ctx->pc == 0x3357E4u) {
        ctx->pc = 0x3357E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357E0u;
        // 0x3357e4: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3357E8u;
        goto label_3357e8;
    }
    ctx->pc = 0x3357E0u;
    {
        const bool branch_taken_0x3357e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3357e0) {
            ctx->pc = 0x3357E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3357E0u;
            // 0x3357e4: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335838u;
            goto label_335838;
        }
    }
    ctx->pc = 0x3357E8u;
label_3357e8:
    // 0x3357e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3357e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3357ec:
    // 0x3357ec: 0xc0ce26c  jal         func_3389B0
label_3357f0:
    if (ctx->pc == 0x3357F0u) {
        ctx->pc = 0x3357F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357ECu;
        // 0x3357f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3357F4u;
        goto label_3357f4;
    }
    ctx->pc = 0x3357ECu;
    SET_GPR_U32(ctx, 31, 0x3357F4u);
    ctx->pc = 0x3357F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3357ECu;
    // 0x3357f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3389B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3389B0u, 0x3357ECu, 0x3357F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3357F4u;
label_3357f4:
    // 0x3357f4: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x3357f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_3357f8:
    // 0x3357f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3357f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3357fc:
    // 0x3357fc: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3357fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_335800:
    // 0x335800: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x335800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_335804:
    // 0x335804: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x335804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_335808:
    // 0x335808: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x335808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_33580c:
    // 0x33580c: 0x6a08001b  ldl         $t0, 0x1B($s0)
    ctx->pc = 0x33580cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_335810:
    // 0x335810: 0x6e080014  ldr         $t0, 0x14($s0)
    ctx->pc = 0x335810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_335814:
    // 0x335814: 0x8e09001c  lw          $t1, 0x1C($s0)
    ctx->pc = 0x335814u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_335818:
    // 0x335818: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x335818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33581c:
    // 0x33581c: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x33581cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_335820:
    // 0x335820: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x335820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
label_335824:
    // 0x335824: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x335824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_335828:
    // 0x335828: 0x40f809  jalr        $v0
label_33582c:
    if (ctx->pc == 0x33582Cu) {
        ctx->pc = 0x33582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335828u;
        // 0x33582c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335830u;
        goto label_335830;
    }
    ctx->pc = 0x335828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x335830u);
        ctx->pc = 0x33582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335828u;
        // 0x33582c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335828u, 0x335830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335830u;
label_335830:
    // 0x335830: 0x10000002  b           . + 4 + (0x2 << 2)
label_335834:
    if (ctx->pc == 0x335834u) {
        ctx->pc = 0x335834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335830u;
        // 0x335834: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335838u;
        goto label_335838;
    }
    ctx->pc = 0x335830u;
    {
        const bool branch_taken_0x335830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335830u;
        // 0x335834: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335830) {
            ctx->pc = 0x33583Cu;
            goto label_33583c;
        }
    }
    ctx->pc = 0x335838u;
label_335838:
    // 0x335838: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x335838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33583c:
    // 0x33583c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x33583cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_335840:
    // 0x335840: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x335840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_335844:
    // 0x335844: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x335844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_335848:
    // 0x335848: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x335848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33584c:
    // 0x33584c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x33584cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_335850:
    // 0x335850: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x335850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_335854:
    // 0x335854: 0x3e00008  jr          $ra
label_335858:
    if (ctx->pc == 0x335858u) {
        ctx->pc = 0x335858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335854u;
        // 0x335858: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33585Cu;
        goto label_33585c;
    }
    ctx->pc = 0x335854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335854u;
        // 0x335858: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33585Cu;
label_33585c:
    // 0x33585c: 0x0  nop
    ctx->pc = 0x33585cu;
    // NOP
}
