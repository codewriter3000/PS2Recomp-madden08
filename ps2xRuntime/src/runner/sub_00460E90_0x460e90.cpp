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

// Function: sub_00460E90
// Address: 0x460e90 - 0x461510
void sub_00460E90_0x460e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00460E90_0x460e90");
#endif

    switch (ctx->pc) {
        case 0x460e90u: goto label_460e90;
        case 0x460e94u: goto label_460e94;
        case 0x460e98u: goto label_460e98;
        case 0x460e9cu: goto label_460e9c;
        case 0x460ea0u: goto label_460ea0;
        case 0x460ea4u: goto label_460ea4;
        case 0x460ea8u: goto label_460ea8;
        case 0x460eacu: goto label_460eac;
        case 0x460eb0u: goto label_460eb0;
        case 0x460eb4u: goto label_460eb4;
        case 0x460eb8u: goto label_460eb8;
        case 0x460ebcu: goto label_460ebc;
        case 0x460ec0u: goto label_460ec0;
        case 0x460ec4u: goto label_460ec4;
        case 0x460ec8u: goto label_460ec8;
        case 0x460eccu: goto label_460ecc;
        case 0x460ed0u: goto label_460ed0;
        case 0x460ed4u: goto label_460ed4;
        case 0x460ed8u: goto label_460ed8;
        case 0x460edcu: goto label_460edc;
        case 0x460ee0u: goto label_460ee0;
        case 0x460ee4u: goto label_460ee4;
        case 0x460ee8u: goto label_460ee8;
        case 0x460eecu: goto label_460eec;
        case 0x460ef0u: goto label_460ef0;
        case 0x460ef4u: goto label_460ef4;
        case 0x460ef8u: goto label_460ef8;
        case 0x460efcu: goto label_460efc;
        case 0x460f00u: goto label_460f00;
        case 0x460f04u: goto label_460f04;
        case 0x460f08u: goto label_460f08;
        case 0x460f0cu: goto label_460f0c;
        case 0x460f10u: goto label_460f10;
        case 0x460f14u: goto label_460f14;
        case 0x460f18u: goto label_460f18;
        case 0x460f1cu: goto label_460f1c;
        case 0x460f20u: goto label_460f20;
        case 0x460f24u: goto label_460f24;
        case 0x460f28u: goto label_460f28;
        case 0x460f2cu: goto label_460f2c;
        case 0x460f30u: goto label_460f30;
        case 0x460f34u: goto label_460f34;
        case 0x460f38u: goto label_460f38;
        case 0x460f3cu: goto label_460f3c;
        case 0x460f40u: goto label_460f40;
        case 0x460f44u: goto label_460f44;
        case 0x460f48u: goto label_460f48;
        case 0x460f4cu: goto label_460f4c;
        case 0x460f50u: goto label_460f50;
        case 0x460f54u: goto label_460f54;
        case 0x460f58u: goto label_460f58;
        case 0x460f5cu: goto label_460f5c;
        case 0x460f60u: goto label_460f60;
        case 0x460f64u: goto label_460f64;
        case 0x460f68u: goto label_460f68;
        case 0x460f6cu: goto label_460f6c;
        case 0x460f70u: goto label_460f70;
        case 0x460f74u: goto label_460f74;
        case 0x460f78u: goto label_460f78;
        case 0x460f7cu: goto label_460f7c;
        case 0x460f80u: goto label_460f80;
        case 0x460f84u: goto label_460f84;
        case 0x460f88u: goto label_460f88;
        case 0x460f8cu: goto label_460f8c;
        case 0x460f90u: goto label_460f90;
        case 0x460f94u: goto label_460f94;
        case 0x460f98u: goto label_460f98;
        case 0x460f9cu: goto label_460f9c;
        case 0x460fa0u: goto label_460fa0;
        case 0x460fa4u: goto label_460fa4;
        case 0x460fa8u: goto label_460fa8;
        case 0x460facu: goto label_460fac;
        case 0x460fb0u: goto label_460fb0;
        case 0x460fb4u: goto label_460fb4;
        case 0x460fb8u: goto label_460fb8;
        case 0x460fbcu: goto label_460fbc;
        case 0x460fc0u: goto label_460fc0;
        case 0x460fc4u: goto label_460fc4;
        case 0x460fc8u: goto label_460fc8;
        case 0x460fccu: goto label_460fcc;
        case 0x460fd0u: goto label_460fd0;
        case 0x460fd4u: goto label_460fd4;
        case 0x460fd8u: goto label_460fd8;
        case 0x460fdcu: goto label_460fdc;
        case 0x460fe0u: goto label_460fe0;
        case 0x460fe4u: goto label_460fe4;
        case 0x460fe8u: goto label_460fe8;
        case 0x460fecu: goto label_460fec;
        case 0x460ff0u: goto label_460ff0;
        case 0x460ff4u: goto label_460ff4;
        case 0x460ff8u: goto label_460ff8;
        case 0x460ffcu: goto label_460ffc;
        case 0x461000u: goto label_461000;
        case 0x461004u: goto label_461004;
        case 0x461008u: goto label_461008;
        case 0x46100cu: goto label_46100c;
        case 0x461010u: goto label_461010;
        case 0x461014u: goto label_461014;
        case 0x461018u: goto label_461018;
        case 0x46101cu: goto label_46101c;
        case 0x461020u: goto label_461020;
        case 0x461024u: goto label_461024;
        case 0x461028u: goto label_461028;
        case 0x46102cu: goto label_46102c;
        case 0x461030u: goto label_461030;
        case 0x461034u: goto label_461034;
        case 0x461038u: goto label_461038;
        case 0x46103cu: goto label_46103c;
        case 0x461040u: goto label_461040;
        case 0x461044u: goto label_461044;
        case 0x461048u: goto label_461048;
        case 0x46104cu: goto label_46104c;
        case 0x461050u: goto label_461050;
        case 0x461054u: goto label_461054;
        case 0x461058u: goto label_461058;
        case 0x46105cu: goto label_46105c;
        case 0x461060u: goto label_461060;
        case 0x461064u: goto label_461064;
        case 0x461068u: goto label_461068;
        case 0x46106cu: goto label_46106c;
        case 0x461070u: goto label_461070;
        case 0x461074u: goto label_461074;
        case 0x461078u: goto label_461078;
        case 0x46107cu: goto label_46107c;
        case 0x461080u: goto label_461080;
        case 0x461084u: goto label_461084;
        case 0x461088u: goto label_461088;
        case 0x46108cu: goto label_46108c;
        case 0x461090u: goto label_461090;
        case 0x461094u: goto label_461094;
        case 0x461098u: goto label_461098;
        case 0x46109cu: goto label_46109c;
        case 0x4610a0u: goto label_4610a0;
        case 0x4610a4u: goto label_4610a4;
        case 0x4610a8u: goto label_4610a8;
        case 0x4610acu: goto label_4610ac;
        case 0x4610b0u: goto label_4610b0;
        case 0x4610b4u: goto label_4610b4;
        case 0x4610b8u: goto label_4610b8;
        case 0x4610bcu: goto label_4610bc;
        case 0x4610c0u: goto label_4610c0;
        case 0x4610c4u: goto label_4610c4;
        case 0x4610c8u: goto label_4610c8;
        case 0x4610ccu: goto label_4610cc;
        case 0x4610d0u: goto label_4610d0;
        case 0x4610d4u: goto label_4610d4;
        case 0x4610d8u: goto label_4610d8;
        case 0x4610dcu: goto label_4610dc;
        case 0x4610e0u: goto label_4610e0;
        case 0x4610e4u: goto label_4610e4;
        case 0x4610e8u: goto label_4610e8;
        case 0x4610ecu: goto label_4610ec;
        case 0x4610f0u: goto label_4610f0;
        case 0x4610f4u: goto label_4610f4;
        case 0x4610f8u: goto label_4610f8;
        case 0x4610fcu: goto label_4610fc;
        case 0x461100u: goto label_461100;
        case 0x461104u: goto label_461104;
        case 0x461108u: goto label_461108;
        case 0x46110cu: goto label_46110c;
        case 0x461110u: goto label_461110;
        case 0x461114u: goto label_461114;
        case 0x461118u: goto label_461118;
        case 0x46111cu: goto label_46111c;
        case 0x461120u: goto label_461120;
        case 0x461124u: goto label_461124;
        case 0x461128u: goto label_461128;
        case 0x46112cu: goto label_46112c;
        case 0x461130u: goto label_461130;
        case 0x461134u: goto label_461134;
        case 0x461138u: goto label_461138;
        case 0x46113cu: goto label_46113c;
        case 0x461140u: goto label_461140;
        case 0x461144u: goto label_461144;
        case 0x461148u: goto label_461148;
        case 0x46114cu: goto label_46114c;
        case 0x461150u: goto label_461150;
        case 0x461154u: goto label_461154;
        case 0x461158u: goto label_461158;
        case 0x46115cu: goto label_46115c;
        case 0x461160u: goto label_461160;
        case 0x461164u: goto label_461164;
        case 0x461168u: goto label_461168;
        case 0x46116cu: goto label_46116c;
        case 0x461170u: goto label_461170;
        case 0x461174u: goto label_461174;
        case 0x461178u: goto label_461178;
        case 0x46117cu: goto label_46117c;
        case 0x461180u: goto label_461180;
        case 0x461184u: goto label_461184;
        case 0x461188u: goto label_461188;
        case 0x46118cu: goto label_46118c;
        case 0x461190u: goto label_461190;
        case 0x461194u: goto label_461194;
        case 0x461198u: goto label_461198;
        case 0x46119cu: goto label_46119c;
        case 0x4611a0u: goto label_4611a0;
        case 0x4611a4u: goto label_4611a4;
        case 0x4611a8u: goto label_4611a8;
        case 0x4611acu: goto label_4611ac;
        case 0x4611b0u: goto label_4611b0;
        case 0x4611b4u: goto label_4611b4;
        case 0x4611b8u: goto label_4611b8;
        case 0x4611bcu: goto label_4611bc;
        case 0x4611c0u: goto label_4611c0;
        case 0x4611c4u: goto label_4611c4;
        case 0x4611c8u: goto label_4611c8;
        case 0x4611ccu: goto label_4611cc;
        case 0x4611d0u: goto label_4611d0;
        case 0x4611d4u: goto label_4611d4;
        case 0x4611d8u: goto label_4611d8;
        case 0x4611dcu: goto label_4611dc;
        case 0x4611e0u: goto label_4611e0;
        case 0x4611e4u: goto label_4611e4;
        case 0x4611e8u: goto label_4611e8;
        case 0x4611ecu: goto label_4611ec;
        case 0x4611f0u: goto label_4611f0;
        case 0x4611f4u: goto label_4611f4;
        case 0x4611f8u: goto label_4611f8;
        case 0x4611fcu: goto label_4611fc;
        case 0x461200u: goto label_461200;
        case 0x461204u: goto label_461204;
        case 0x461208u: goto label_461208;
        case 0x46120cu: goto label_46120c;
        case 0x461210u: goto label_461210;
        case 0x461214u: goto label_461214;
        case 0x461218u: goto label_461218;
        case 0x46121cu: goto label_46121c;
        case 0x461220u: goto label_461220;
        case 0x461224u: goto label_461224;
        case 0x461228u: goto label_461228;
        case 0x46122cu: goto label_46122c;
        case 0x461230u: goto label_461230;
        case 0x461234u: goto label_461234;
        case 0x461238u: goto label_461238;
        case 0x46123cu: goto label_46123c;
        case 0x461240u: goto label_461240;
        case 0x461244u: goto label_461244;
        case 0x461248u: goto label_461248;
        case 0x46124cu: goto label_46124c;
        case 0x461250u: goto label_461250;
        case 0x461254u: goto label_461254;
        case 0x461258u: goto label_461258;
        case 0x46125cu: goto label_46125c;
        case 0x461260u: goto label_461260;
        case 0x461264u: goto label_461264;
        case 0x461268u: goto label_461268;
        case 0x46126cu: goto label_46126c;
        case 0x461270u: goto label_461270;
        case 0x461274u: goto label_461274;
        case 0x461278u: goto label_461278;
        case 0x46127cu: goto label_46127c;
        case 0x461280u: goto label_461280;
        case 0x461284u: goto label_461284;
        case 0x461288u: goto label_461288;
        case 0x46128cu: goto label_46128c;
        case 0x461290u: goto label_461290;
        case 0x461294u: goto label_461294;
        case 0x461298u: goto label_461298;
        case 0x46129cu: goto label_46129c;
        case 0x4612a0u: goto label_4612a0;
        case 0x4612a4u: goto label_4612a4;
        case 0x4612a8u: goto label_4612a8;
        case 0x4612acu: goto label_4612ac;
        case 0x4612b0u: goto label_4612b0;
        case 0x4612b4u: goto label_4612b4;
        case 0x4612b8u: goto label_4612b8;
        case 0x4612bcu: goto label_4612bc;
        case 0x4612c0u: goto label_4612c0;
        case 0x4612c4u: goto label_4612c4;
        case 0x4612c8u: goto label_4612c8;
        case 0x4612ccu: goto label_4612cc;
        case 0x4612d0u: goto label_4612d0;
        case 0x4612d4u: goto label_4612d4;
        case 0x4612d8u: goto label_4612d8;
        case 0x4612dcu: goto label_4612dc;
        case 0x4612e0u: goto label_4612e0;
        case 0x4612e4u: goto label_4612e4;
        case 0x4612e8u: goto label_4612e8;
        case 0x4612ecu: goto label_4612ec;
        case 0x4612f0u: goto label_4612f0;
        case 0x4612f4u: goto label_4612f4;
        case 0x4612f8u: goto label_4612f8;
        case 0x4612fcu: goto label_4612fc;
        case 0x461300u: goto label_461300;
        case 0x461304u: goto label_461304;
        case 0x461308u: goto label_461308;
        case 0x46130cu: goto label_46130c;
        case 0x461310u: goto label_461310;
        case 0x461314u: goto label_461314;
        case 0x461318u: goto label_461318;
        case 0x46131cu: goto label_46131c;
        case 0x461320u: goto label_461320;
        case 0x461324u: goto label_461324;
        case 0x461328u: goto label_461328;
        case 0x46132cu: goto label_46132c;
        case 0x461330u: goto label_461330;
        case 0x461334u: goto label_461334;
        case 0x461338u: goto label_461338;
        case 0x46133cu: goto label_46133c;
        case 0x461340u: goto label_461340;
        case 0x461344u: goto label_461344;
        case 0x461348u: goto label_461348;
        case 0x46134cu: goto label_46134c;
        case 0x461350u: goto label_461350;
        case 0x461354u: goto label_461354;
        case 0x461358u: goto label_461358;
        case 0x46135cu: goto label_46135c;
        case 0x461360u: goto label_461360;
        case 0x461364u: goto label_461364;
        case 0x461368u: goto label_461368;
        case 0x46136cu: goto label_46136c;
        case 0x461370u: goto label_461370;
        case 0x461374u: goto label_461374;
        case 0x461378u: goto label_461378;
        case 0x46137cu: goto label_46137c;
        case 0x461380u: goto label_461380;
        case 0x461384u: goto label_461384;
        case 0x461388u: goto label_461388;
        case 0x46138cu: goto label_46138c;
        case 0x461390u: goto label_461390;
        case 0x461394u: goto label_461394;
        case 0x461398u: goto label_461398;
        case 0x46139cu: goto label_46139c;
        case 0x4613a0u: goto label_4613a0;
        case 0x4613a4u: goto label_4613a4;
        case 0x4613a8u: goto label_4613a8;
        case 0x4613acu: goto label_4613ac;
        case 0x4613b0u: goto label_4613b0;
        case 0x4613b4u: goto label_4613b4;
        case 0x4613b8u: goto label_4613b8;
        case 0x4613bcu: goto label_4613bc;
        case 0x4613c0u: goto label_4613c0;
        case 0x4613c4u: goto label_4613c4;
        case 0x4613c8u: goto label_4613c8;
        case 0x4613ccu: goto label_4613cc;
        case 0x4613d0u: goto label_4613d0;
        case 0x4613d4u: goto label_4613d4;
        case 0x4613d8u: goto label_4613d8;
        case 0x4613dcu: goto label_4613dc;
        case 0x4613e0u: goto label_4613e0;
        case 0x4613e4u: goto label_4613e4;
        case 0x4613e8u: goto label_4613e8;
        case 0x4613ecu: goto label_4613ec;
        case 0x4613f0u: goto label_4613f0;
        case 0x4613f4u: goto label_4613f4;
        case 0x4613f8u: goto label_4613f8;
        case 0x4613fcu: goto label_4613fc;
        case 0x461400u: goto label_461400;
        case 0x461404u: goto label_461404;
        case 0x461408u: goto label_461408;
        case 0x46140cu: goto label_46140c;
        case 0x461410u: goto label_461410;
        case 0x461414u: goto label_461414;
        case 0x461418u: goto label_461418;
        case 0x46141cu: goto label_46141c;
        case 0x461420u: goto label_461420;
        case 0x461424u: goto label_461424;
        case 0x461428u: goto label_461428;
        case 0x46142cu: goto label_46142c;
        case 0x461430u: goto label_461430;
        case 0x461434u: goto label_461434;
        case 0x461438u: goto label_461438;
        case 0x46143cu: goto label_46143c;
        case 0x461440u: goto label_461440;
        case 0x461444u: goto label_461444;
        case 0x461448u: goto label_461448;
        case 0x46144cu: goto label_46144c;
        case 0x461450u: goto label_461450;
        case 0x461454u: goto label_461454;
        case 0x461458u: goto label_461458;
        case 0x46145cu: goto label_46145c;
        case 0x461460u: goto label_461460;
        case 0x461464u: goto label_461464;
        case 0x461468u: goto label_461468;
        case 0x46146cu: goto label_46146c;
        case 0x461470u: goto label_461470;
        case 0x461474u: goto label_461474;
        case 0x461478u: goto label_461478;
        case 0x46147cu: goto label_46147c;
        case 0x461480u: goto label_461480;
        case 0x461484u: goto label_461484;
        case 0x461488u: goto label_461488;
        case 0x46148cu: goto label_46148c;
        case 0x461490u: goto label_461490;
        case 0x461494u: goto label_461494;
        case 0x461498u: goto label_461498;
        case 0x46149cu: goto label_46149c;
        case 0x4614a0u: goto label_4614a0;
        case 0x4614a4u: goto label_4614a4;
        case 0x4614a8u: goto label_4614a8;
        case 0x4614acu: goto label_4614ac;
        case 0x4614b0u: goto label_4614b0;
        case 0x4614b4u: goto label_4614b4;
        case 0x4614b8u: goto label_4614b8;
        case 0x4614bcu: goto label_4614bc;
        case 0x4614c0u: goto label_4614c0;
        case 0x4614c4u: goto label_4614c4;
        case 0x4614c8u: goto label_4614c8;
        case 0x4614ccu: goto label_4614cc;
        case 0x4614d0u: goto label_4614d0;
        case 0x4614d4u: goto label_4614d4;
        case 0x4614d8u: goto label_4614d8;
        case 0x4614dcu: goto label_4614dc;
        case 0x4614e0u: goto label_4614e0;
        case 0x4614e4u: goto label_4614e4;
        case 0x4614e8u: goto label_4614e8;
        case 0x4614ecu: goto label_4614ec;
        case 0x4614f0u: goto label_4614f0;
        case 0x4614f4u: goto label_4614f4;
        case 0x4614f8u: goto label_4614f8;
        case 0x4614fcu: goto label_4614fc;
        case 0x461500u: goto label_461500;
        case 0x461504u: goto label_461504;
        case 0x461508u: goto label_461508;
        case 0x46150cu: goto label_46150c;
        default: break;
    }

    ctx->pc = 0x460e90u;

label_460e90:
    // 0x460e90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x460e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_460e94:
    // 0x460e94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x460e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_460e98:
    // 0x460e98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x460e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_460e9c:
    // 0x460e9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x460e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460ea0:
    // 0x460ea0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x460ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_460ea4:
    // 0x460ea4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x460ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_460ea8:
    // 0x460ea8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x460ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_460eac:
    // 0x460eac: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_460eb0:
    if (ctx->pc == 0x460EB0u) {
        ctx->pc = 0x460EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460EACu;
        // 0x460eb0: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460EB4u;
        goto label_460eb4;
    }
    ctx->pc = 0x460EACu;
    {
        const bool branch_taken_0x460eac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x460EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460EACu;
        // 0x460eb0: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460eac) {
            ctx->pc = 0x460EC8u;
            goto label_460ec8;
        }
    }
    ctx->pc = 0x460EB4u;
label_460eb4:
    // 0x460eb4: 0x26020048  addiu       $v0, $s0, 0x48
    ctx->pc = 0x460eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_460eb8:
    // 0x460eb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x460eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460ebc:
    // 0x460ebc: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x460ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_460ec0:
    // 0x460ec0: 0xc119152  jal         func_464548
label_460ec4:
    if (ctx->pc == 0x460EC4u) {
        ctx->pc = 0x460EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460EC0u;
        // 0x460ec4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460EC8u;
        goto label_460ec8;
    }
    ctx->pc = 0x460EC0u;
    SET_GPR_U32(ctx, 31, 0x460EC8u);
    ctx->pc = 0x460EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460EC0u;
    // 0x460ec4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x460EC0u, 0x460EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460EC8u;
label_460ec8:
    // 0x460ec8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x460ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_460ecc:
    // 0x460ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x460eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460ed0:
    // 0x460ed0: 0xc118d3a  jal         func_4634E8
label_460ed4:
    if (ctx->pc == 0x460ED4u) {
        ctx->pc = 0x460ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460ED0u;
        // 0x460ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460ED8u;
        goto label_460ed8;
    }
    ctx->pc = 0x460ED0u;
    SET_GPR_U32(ctx, 31, 0x460ED8u);
    ctx->pc = 0x460ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460ED0u;
    // 0x460ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4634E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4634E8u, 0x460ED0u, 0x460ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460ED8u;
label_460ed8:
    // 0x460ed8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x460ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_460edc:
    // 0x460edc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x460edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_460ee0:
    // 0x460ee0: 0x246a6240  addiu       $t2, $v1, 0x6240
    ctx->pc = 0x460ee0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 25152));
label_460ee4:
    // 0x460ee4: 0x16400023  bnez        $s2, . + 4 + (0x23 << 2)
label_460ee8:
    if (ctx->pc == 0x460EE8u) {
        ctx->pc = 0x460EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460EE4u;
        // 0x460ee8: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460EECu;
        goto label_460eec;
    }
    ctx->pc = 0x460EE4u;
    {
        const bool branch_taken_0x460ee4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x460EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460EE4u;
        // 0x460ee8: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460ee4) {
            ctx->pc = 0x460F74u;
            goto label_460f74;
        }
    }
    ctx->pc = 0x460EECu;
label_460eec:
    // 0x460eec: 0xdc696240  ld          $t1, 0x6240($v1)
    ctx->pc = 0x460eecu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 25152)));
label_460ef0:
    // 0x460ef0: 0xdd420008  ld          $v0, 0x8($t2)
    ctx->pc = 0x460ef0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 8)));
label_460ef4:
    // 0x460ef4: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x460ef4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
label_460ef8:
    // 0x460ef8: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x460ef8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
label_460efc:
    // 0x460efc: 0xdd450020  ld          $a1, 0x20($t2)
    ctx->pc = 0x460efcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 32)));
label_460f00:
    // 0x460f00: 0xdd460028  ld          $a2, 0x28($t2)
    ctx->pc = 0x460f00u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 40)));
label_460f04:
    // 0x460f04: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x460f04u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
label_460f08:
    // 0x460f08: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x460f08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_460f0c:
    // 0x460f0c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x460f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_460f10:
    // 0x460f10: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x460f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
label_460f14:
    // 0x460f14: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x460f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
label_460f18:
    // 0x460f18: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x460f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
label_460f1c:
    // 0x460f1c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x460f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
label_460f20:
    // 0x460f20: 0xffa70030  sd          $a3, 0x30($sp)
    ctx->pc = 0x460f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 7));
label_460f24:
    // 0x460f24: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x460f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
label_460f28:
    // 0x460f28: 0xad1d0000  sw          $sp, 0x0($t0)
    ctx->pc = 0x460f28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 29));
label_460f2c:
    // 0x460f2c: 0x95470028  lhu         $a3, 0x28($t2)
    ctx->pc = 0x460f2cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
label_460f30:
    // 0x460f30: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x460f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_460f34:
    // 0x460f34: 0x95460008  lhu         $a2, 0x8($t2)
    ctx->pc = 0x460f34u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
label_460f38:
    // 0x460f38: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x460f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
label_460f3c:
    // 0x460f3c: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x460f3cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
label_460f40:
    // 0x460f40: 0x95450018  lhu         $a1, 0x18($t2)
    ctx->pc = 0x460f40u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_460f44:
    // 0x460f44: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x460f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_460f48:
    // 0x460f48: 0x95430020  lhu         $v1, 0x20($t2)
    ctx->pc = 0x460f48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 32)));
label_460f4c:
    // 0x460f4c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x460f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_460f50:
    // 0x460f50: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x460f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_460f54:
    // 0x460f54: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x460f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_460f58:
    // 0x460f58: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x460f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_460f5c:
    // 0x460f5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x460f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_460f60:
    // 0x460f60: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x460f60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
label_460f64:
    // 0x460f64: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x460f64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
label_460f68:
    // 0x460f68: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x460f68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
label_460f6c:
    // 0x460f6c: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x460f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_460f70:
    // 0x460f70: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x460f70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
label_460f74:
    // 0x460f74: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x460f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_460f78:
    // 0x460f78: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x460f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_460f7c:
    // 0x460f7c: 0x24426278  addiu       $v0, $v0, 0x6278
    ctx->pc = 0x460f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25208));
label_460f80:
    // 0x460f80: 0x246362d0  addiu       $v1, $v1, 0x62D0
    ctx->pc = 0x460f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25296));
label_460f84:
    // 0x460f84: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x460f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_460f88:
    // 0x460f88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x460f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460f8c:
    // 0x460f8c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x460f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_460f90:
    // 0x460f90: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x460f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_460f94:
    // 0x460f94: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x460f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_460f98:
    // 0x460f98: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x460f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_460f9c:
    // 0x460f9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x460f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_460fa0:
    // 0x460fa0: 0x3e00008  jr          $ra
label_460fa4:
    if (ctx->pc == 0x460FA4u) {
        ctx->pc = 0x460FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460FA0u;
        // 0x460fa4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460FA8u;
        goto label_460fa8;
    }
    ctx->pc = 0x460FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460FA0u;
        // 0x460fa4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460FA8u;
label_460fa8:
    // 0x460fa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x460fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_460fac:
    // 0x460fac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x460facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_460fb0:
    // 0x460fb0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x460fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_460fb4:
    // 0x460fb4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x460fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_460fb8:
    // 0x460fb8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x460fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_460fbc:
    // 0x460fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x460fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460fc0:
    // 0x460fc0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x460fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_460fc4:
    // 0x460fc4: 0x24426278  addiu       $v0, $v0, 0x6278
    ctx->pc = 0x460fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25208));
label_460fc8:
    // 0x460fc8: 0x246362d0  addiu       $v1, $v1, 0x62D0
    ctx->pc = 0x460fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25296));
label_460fcc:
    // 0x460fcc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x460fccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_460fd0:
    // 0x460fd0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x460fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_460fd4:
    // 0x460fd4: 0x24ca6240  addiu       $t2, $a2, 0x6240
    ctx->pc = 0x460fd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 25152));
label_460fd8:
    // 0x460fd8: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x460fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_460fdc:
    // 0x460fdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x460fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_460fe0:
    // 0x460fe0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x460fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_460fe4:
    // 0x460fe4: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
label_460fe8:
    if (ctx->pc == 0x460FE8u) {
        ctx->pc = 0x460FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460FE4u;
        // 0x460fe8: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460FECu;
        goto label_460fec;
    }
    ctx->pc = 0x460FE4u;
    {
        const bool branch_taken_0x460fe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x460FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460FE4u;
        // 0x460fe8: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460fe4) {
            ctx->pc = 0x461074u;
            goto label_461074;
        }
    }
    ctx->pc = 0x460FECu;
label_460fec:
    // 0x460fec: 0xdcc96240  ld          $t1, 0x6240($a2)
    ctx->pc = 0x460fecu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 25152)));
label_460ff0:
    // 0x460ff0: 0xdd420008  ld          $v0, 0x8($t2)
    ctx->pc = 0x460ff0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 8)));
label_460ff4:
    // 0x460ff4: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x460ff4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
label_460ff8:
    // 0x460ff8: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x460ff8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
label_460ffc:
    // 0x460ffc: 0xdd450020  ld          $a1, 0x20($t2)
    ctx->pc = 0x460ffcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 32)));
label_461000:
    // 0x461000: 0xdd460028  ld          $a2, 0x28($t2)
    ctx->pc = 0x461000u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 40)));
label_461004:
    // 0x461004: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x461004u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
label_461008:
    // 0x461008: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x461008u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_46100c:
    // 0x46100c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x46100cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_461010:
    // 0x461010: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x461010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
label_461014:
    // 0x461014: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x461014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
label_461018:
    // 0x461018: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x461018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
label_46101c:
    // 0x46101c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x46101cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
label_461020:
    // 0x461020: 0xffa70030  sd          $a3, 0x30($sp)
    ctx->pc = 0x461020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 7));
label_461024:
    // 0x461024: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x461024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
label_461028:
    // 0x461028: 0xad1d0000  sw          $sp, 0x0($t0)
    ctx->pc = 0x461028u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 29));
label_46102c:
    // 0x46102c: 0x95470028  lhu         $a3, 0x28($t2)
    ctx->pc = 0x46102cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
label_461030:
    // 0x461030: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x461030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_461034:
    // 0x461034: 0x95460008  lhu         $a2, 0x8($t2)
    ctx->pc = 0x461034u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
label_461038:
    // 0x461038: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x461038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
label_46103c:
    // 0x46103c: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x46103cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
label_461040:
    // 0x461040: 0x95450018  lhu         $a1, 0x18($t2)
    ctx->pc = 0x461040u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_461044:
    // 0x461044: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x461044u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_461048:
    // 0x461048: 0x95430020  lhu         $v1, 0x20($t2)
    ctx->pc = 0x461048u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 32)));
label_46104c:
    // 0x46104c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x46104cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_461050:
    // 0x461050: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x461050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_461054:
    // 0x461054: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x461054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_461058:
    // 0x461058: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x461058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_46105c:
    // 0x46105c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46105cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_461060:
    // 0x461060: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x461060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
label_461064:
    // 0x461064: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x461064u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
label_461068:
    // 0x461068: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x461068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
label_46106c:
    // 0x46106c: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x46106cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_461070:
    // 0x461070: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x461070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
label_461074:
    // 0x461074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461078:
    // 0x461078: 0xc118ea6  jal         func_463A98
label_46107c:
    if (ctx->pc == 0x46107Cu) {
        ctx->pc = 0x46107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461078u;
        // 0x46107c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461080u;
        goto label_461080;
    }
    ctx->pc = 0x461078u;
    SET_GPR_U32(ctx, 31, 0x461080u);
    ctx->pc = 0x46107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461078u;
    // 0x46107c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x463A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463A98u, 0x461078u, 0x461080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461080u;
label_461080:
    // 0x461080: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x461080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_461084:
    // 0x461084: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_461088:
    if (ctx->pc == 0x461088u) {
        ctx->pc = 0x461088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461084u;
        // 0x461088: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x46108Cu;
        goto label_46108c;
    }
    ctx->pc = 0x461084u;
    {
        const bool branch_taken_0x461084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461084u;
        // 0x461088: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x461084) {
            ctx->pc = 0x46109Cu;
            goto label_46109c;
        }
    }
    ctx->pc = 0x46108Cu;
label_46108c:
    // 0x46108c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x46108cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_461090:
    // 0x461090: 0xc119158  jal         func_464560
label_461094:
    if (ctx->pc == 0x461094u) {
        ctx->pc = 0x461094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461090u;
        // 0x461094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461098u;
        goto label_461098;
    }
    ctx->pc = 0x461090u;
    SET_GPR_U32(ctx, 31, 0x461098u);
    ctx->pc = 0x461094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461090u;
    // 0x461094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x461090u, 0x461098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461098u;
label_461098:
    // 0x461098: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x461098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_46109c:
    // 0x46109c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_4610a0:
    if (ctx->pc == 0x4610A0u) {
        ctx->pc = 0x4610A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46109Cu;
        // 0x4610a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4610A4u;
        goto label_4610a4;
    }
    ctx->pc = 0x46109Cu;
    {
        const bool branch_taken_0x46109c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46109c) {
            ctx->pc = 0x4610A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46109Cu;
            // 0x4610a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4610B0u;
            goto label_4610b0;
        }
    }
    ctx->pc = 0x4610A4u;
label_4610a4:
    // 0x4610a4: 0xc115cfa  jal         func_4573E8
label_4610a8:
    if (ctx->pc == 0x4610A8u) {
        ctx->pc = 0x4610A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610A4u;
        // 0x4610a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4610ACu;
        goto label_4610ac;
    }
    ctx->pc = 0x4610A4u;
    SET_GPR_U32(ctx, 31, 0x4610ACu);
    ctx->pc = 0x4610A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610A4u;
    // 0x4610a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4610A4u, 0x4610ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610ACu;
label_4610ac:
    // 0x4610ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4610acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4610b0:
    // 0x4610b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4610b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4610b4:
    // 0x4610b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4610b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_4610b8:
    // 0x4610b8: 0x3e00008  jr          $ra
label_4610bc:
    if (ctx->pc == 0x4610BCu) {
        ctx->pc = 0x4610BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610B8u;
        // 0x4610bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4610C0u;
        goto label_4610c0;
    }
    ctx->pc = 0x4610B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4610BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610B8u;
        // 0x4610bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4610B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4610C0u;
label_4610c0:
    // 0x4610c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4610c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4610c4:
    // 0x4610c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4610c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4610c8:
    // 0x4610c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4610c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4610cc:
    // 0x4610cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4610ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4610d0:
    // 0x4610d0: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x4610d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_4610d4:
    // 0x4610d4: 0xc0fb888  jal         func_3EE220
label_4610d8:
    if (ctx->pc == 0x4610D8u) {
        ctx->pc = 0x4610D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610D4u;
        // 0x4610d8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4610DCu;
        goto label_4610dc;
    }
    ctx->pc = 0x4610D4u;
    SET_GPR_U32(ctx, 31, 0x4610DCu);
    ctx->pc = 0x4610D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610D4u;
    // 0x4610d8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE220u, 0x4610D4u, 0x4610DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610DCu;
label_4610dc:
    // 0x4610dc: 0xc118eee  jal         func_463BB8
label_4610e0:
    if (ctx->pc == 0x4610E0u) {
        ctx->pc = 0x4610E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610DCu;
        // 0x4610e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4610E4u;
        goto label_4610e4;
    }
    ctx->pc = 0x4610DCu;
    SET_GPR_U32(ctx, 31, 0x4610E4u);
    ctx->pc = 0x4610E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610DCu;
    // 0x4610e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x463BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463BB8u, 0x4610DCu, 0x4610E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610E4u;
label_4610e4:
    // 0x4610e4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x4610e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4610e8:
    // 0x4610e8: 0xc115be0  jal         func_456F80
label_4610ec:
    if (ctx->pc == 0x4610ECu) {
        ctx->pc = 0x4610ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610E8u;
        // 0x4610ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4610F0u;
        goto label_4610f0;
    }
    ctx->pc = 0x4610E8u;
    SET_GPR_U32(ctx, 31, 0x4610F0u);
    ctx->pc = 0x4610ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610E8u;
    // 0x4610ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x4610E8u, 0x4610F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610F0u;
label_4610f0:
    // 0x4610f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4610f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4610f4:
    // 0x4610f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4610f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4610f8:
    // 0x4610f8: 0x3e00008  jr          $ra
label_4610fc:
    if (ctx->pc == 0x4610FCu) {
        ctx->pc = 0x4610FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610F8u;
        // 0x4610fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461100u;
        goto label_461100;
    }
    ctx->pc = 0x4610F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4610FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610F8u;
        // 0x4610fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4610F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461100u;
label_461100:
    // 0x461100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_461104:
    // 0x461104: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x461104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461108:
    // 0x461108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46110c:
    // 0x46110c: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x46110cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_461110:
    // 0x461110: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_461114:
    if (ctx->pc == 0x461114u) {
        ctx->pc = 0x461114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461110u;
        // 0x461114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461118u;
        goto label_461118;
    }
    ctx->pc = 0x461110u;
    {
        const bool branch_taken_0x461110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x461114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461110u;
        // 0x461114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461110) {
            ctx->pc = 0x461128u;
            goto label_461128;
        }
    }
    ctx->pc = 0x461118u;
label_461118:
    // 0x461118: 0xc102b86  jal         func_40AE18
label_46111c:
    if (ctx->pc == 0x46111Cu) {
        ctx->pc = 0x46111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461118u;
        // 0x46111c: 0x8c65003c  lw          $a1, 0x3C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461120u;
        goto label_461120;
    }
    ctx->pc = 0x461118u;
    SET_GPR_U32(ctx, 31, 0x461120u);
    ctx->pc = 0x46111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461118u;
    // 0x46111c: 0x8c65003c  lw          $a1, 0x3C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE18u, 0x461118u, 0x461120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461120u;
label_461120:
    // 0x461120: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x461120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_461124:
    // 0x461124: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x461124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_461128:
    // 0x461128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46112c:
    // 0x46112c: 0x3e00008  jr          $ra
label_461130:
    if (ctx->pc == 0x461130u) {
        ctx->pc = 0x461130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46112Cu;
        // 0x461130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461134u;
        goto label_461134;
    }
    ctx->pc = 0x46112Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46112Cu;
        // 0x461130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46112Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461134u;
label_461134:
    // 0x461134: 0x0  nop
    ctx->pc = 0x461134u;
    // NOP
label_461138:
    // 0x461138: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x461138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_46113c:
    // 0x46113c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x46113cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_461140:
    // 0x461140: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x461140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_461144:
    // 0x461144: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x461144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_461148:
    // 0x461148: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x461148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_46114c:
    // 0x46114c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46114cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_461150:
    // 0x461150: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x461150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_461154:
    // 0x461154: 0xc1171c4  jal         func_45C710
label_461158:
    if (ctx->pc == 0x461158u) {
        ctx->pc = 0x461158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461154u;
        // 0x461158: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46115Cu;
        goto label_46115c;
    }
    ctx->pc = 0x461154u;
    SET_GPR_U32(ctx, 31, 0x46115Cu);
    ctx->pc = 0x461158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461154u;
    // 0x461158: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461154u, 0x46115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46115Cu;
label_46115c:
    // 0x46115c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x46115cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461160:
    // 0x461160: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x461160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_461164:
    // 0x461164: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x461164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_461168:
    // 0x461168: 0xa0f809  jalr        $a1
label_46116c:
    if (ctx->pc == 0x46116Cu) {
        ctx->pc = 0x46116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461168u;
        // 0x46116c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461170u;
        goto label_461170;
    }
    ctx->pc = 0x461168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x461170u);
        ctx->pc = 0x46116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461168u;
        // 0x46116c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461168u, 0x461170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461170u;
label_461170:
    // 0x461170: 0x14400092  bnez        $v0, . + 4 + (0x92 << 2)
label_461174:
    if (ctx->pc == 0x461174u) {
        ctx->pc = 0x461174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461170u;
        // 0x461174: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461178u;
        goto label_461178;
    }
    ctx->pc = 0x461170u;
    {
        const bool branch_taken_0x461170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461170u;
        // 0x461174: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461170) {
            ctx->pc = 0x4613BCu;
            goto label_4613bc;
        }
    }
    ctx->pc = 0x461178u;
label_461178:
    // 0x461178: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x461178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_46117c:
    // 0x46117c: 0xc102b86  jal         func_40AE18
label_461180:
    if (ctx->pc == 0x461180u) {
        ctx->pc = 0x461180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46117Cu;
        // 0x461180: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461184u;
        goto label_461184;
    }
    ctx->pc = 0x46117Cu;
    SET_GPR_U32(ctx, 31, 0x461184u);
    ctx->pc = 0x461180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46117Cu;
    // 0x461180: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE18u, 0x46117Cu, 0x461184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461184u;
label_461184:
    // 0x461184: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x461184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461188:
    // 0x461188: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x461188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_46118c:
    // 0x46118c: 0x1462008f  bne         $v1, $v0, . + 4 + (0x8F << 2)
label_461190:
    if (ctx->pc == 0x461190u) {
        ctx->pc = 0x461190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46118Cu;
        // 0x461190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461194u;
        goto label_461194;
    }
    ctx->pc = 0x46118Cu;
    {
        const bool branch_taken_0x46118c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x461190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46118Cu;
        // 0x461190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46118c) {
            ctx->pc = 0x4613CCu;
            goto label_4613cc;
        }
    }
    ctx->pc = 0x461194u;
label_461194:
    // 0x461194: 0xc102b8e  jal         func_40AE38
label_461198:
    if (ctx->pc == 0x461198u) {
        ctx->pc = 0x461198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461194u;
        // 0x461198: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46119Cu;
        goto label_46119c;
    }
    ctx->pc = 0x461194u;
    SET_GPR_U32(ctx, 31, 0x46119Cu);
    ctx->pc = 0x461198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461194u;
    // 0x461198: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE38u, 0x461194u, 0x46119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46119Cu;
label_46119c:
    // 0x46119c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x46119cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4611a0:
    // 0x4611a0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x4611a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_4611a4:
    // 0x4611a4: 0x104000b0  beqz        $v0, . + 4 + (0xB0 << 2)
label_4611a8:
    if (ctx->pc == 0x4611A8u) {
        ctx->pc = 0x4611A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4611A4u;
        // 0x4611a8: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4611ACu;
        goto label_4611ac;
    }
    ctx->pc = 0x4611A4u;
    {
        const bool branch_taken_0x4611a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4611A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4611A4u;
        // 0x4611a8: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4611a4) {
            ctx->pc = 0x461468u;
            goto label_461468;
        }
    }
    ctx->pc = 0x4611ACu;
label_4611ac:
    // 0x4611ac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4611acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_4611b0:
    // 0x4611b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4611b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4611b4:
    // 0x4611b4: 0x244229d0  addiu       $v0, $v0, 0x29D0
    ctx->pc = 0x4611b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
label_4611b8:
    // 0x4611b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4611b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4611bc:
    // 0x4611bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4611bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4611c0:
    // 0x4611c0: 0x800008  jr          $a0
label_4611c4:
    if (ctx->pc == 0x4611C4u) {
        ctx->pc = 0x4611C8u;
        goto label_4611c8;
    }
    ctx->pc = 0x4611C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4611C8u: goto label_4611c8;
            case 0x46121Cu: goto label_46121c;
            case 0x461308u: goto label_461308;
            case 0x46139Cu: goto label_46139c;
            case 0x4613B8u: goto label_4613b8;
            case 0x461468u: goto label_461468;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4611C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4611C8u;
label_4611c8:
    // 0x4611c8: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x4611c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_4611cc:
    // 0x4611cc: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x4611ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4611d0:
    // 0x4611d0: 0x124000a5  beqz        $s2, . + 4 + (0xA5 << 2)
label_4611d4:
    if (ctx->pc == 0x4611D4u) {
        ctx->pc = 0x4611D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4611D0u;
        // 0x4611d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4611D8u;
        goto label_4611d8;
    }
    ctx->pc = 0x4611D0u;
    {
        const bool branch_taken_0x4611d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4611D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4611D0u;
        // 0x4611d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4611d0) {
            ctx->pc = 0x461468u;
            goto label_461468;
        }
    }
    ctx->pc = 0x4611D8u;
label_4611d8:
    // 0x4611d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4611d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4611dc:
    // 0x4611dc: 0x0  nop
    ctx->pc = 0x4611dcu;
    // NOP
label_4611e0:
    // 0x4611e0: 0xc117016  jal         func_45C058
label_4611e4:
    if (ctx->pc == 0x4611E4u) {
        ctx->pc = 0x4611E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4611E0u;
        // 0x4611e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4611E8u;
        goto label_4611e8;
    }
    ctx->pc = 0x4611E0u;
    SET_GPR_U32(ctx, 31, 0x4611E8u);
    ctx->pc = 0x4611E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4611E0u;
    // 0x4611e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4611E0u, 0x4611E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4611E8u;
label_4611e8:
    // 0x4611e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4611e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4611ec:
    // 0x4611ec: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4611ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4611f0:
    // 0x4611f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4611f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4611f4:
    // 0x4611f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4611f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4611f8:
    // 0x4611f8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x4611f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_4611fc:
    // 0x4611fc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x4611fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_461200:
    // 0x461200: 0x60f809  jalr        $v1
label_461204:
    if (ctx->pc == 0x461204u) {
        ctx->pc = 0x461204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461200u;
        // 0x461204: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461208u;
        goto label_461208;
    }
    ctx->pc = 0x461200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461208u);
        ctx->pc = 0x461204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461200u;
        // 0x461204: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461200u, 0x461208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461208u;
label_461208:
    // 0x461208: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x461208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_46120c:
    // 0x46120c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_461210:
    if (ctx->pc == 0x461210u) {
        ctx->pc = 0x461210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46120Cu;
        // 0x461210: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461214u;
        goto label_461214;
    }
    ctx->pc = 0x46120Cu;
    {
        const bool branch_taken_0x46120c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46120Cu;
        // 0x461210: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46120c) {
            ctx->pc = 0x4611E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4611e0;
        }
    }
    ctx->pc = 0x461214u;
label_461214:
    // 0x461214: 0x10000095  b           . + 4 + (0x95 << 2)
label_461218:
    if (ctx->pc == 0x461218u) {
        ctx->pc = 0x461218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461214u;
        // 0x461218: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46121Cu;
        goto label_46121c;
    }
    ctx->pc = 0x461214u;
    {
        const bool branch_taken_0x461214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461214u;
        // 0x461218: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461214) {
            ctx->pc = 0x46146Cu;
            goto label_46146c;
        }
    }
    ctx->pc = 0x46121Cu;
label_46121c:
    // 0x46121c: 0xc117170  jal         func_45C5C0
label_461220:
    if (ctx->pc == 0x461220u) {
        ctx->pc = 0x461220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46121Cu;
        // 0x461220: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461224u;
        goto label_461224;
    }
    ctx->pc = 0x46121Cu;
    SET_GPR_U32(ctx, 31, 0x461224u);
    ctx->pc = 0x461220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46121Cu;
    // 0x461220: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x46121Cu, 0x461224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461224u;
label_461224:
    // 0x461224: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_461228:
    // 0x461228: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x461228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46122c:
    // 0x46122c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46122cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461230:
    // 0x461230: 0xc11600c  jal         func_458030
label_461234:
    if (ctx->pc == 0x461234u) {
        ctx->pc = 0x461234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461230u;
        // 0x461234: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461238u;
        goto label_461238;
    }
    ctx->pc = 0x461230u;
    SET_GPR_U32(ctx, 31, 0x461238u);
    ctx->pc = 0x461234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461230u;
    // 0x461234: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x461230u, 0x461238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461238u;
label_461238:
    // 0x461238: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x461238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46123c:
    // 0x46123c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46123cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_461240:
    // 0x461240: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x461240u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_461244:
    // 0x461244: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_461248:
    // 0x461248: 0x24a5f9d8  addiu       $a1, $a1, -0x628
    ctx->pc = 0x461248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965720));
label_46124c:
    // 0x46124c: 0xc116110  jal         func_458440
label_461250:
    if (ctx->pc == 0x461250u) {
        ctx->pc = 0x461250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46124Cu;
        // 0x461250: 0x24c6f9e0  addiu       $a2, $a2, -0x620 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461254u;
        goto label_461254;
    }
    ctx->pc = 0x46124Cu;
    SET_GPR_U32(ctx, 31, 0x461254u);
    ctx->pc = 0x461250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46124Cu;
    // 0x461250: 0x24c6f9e0  addiu       $a2, $a2, -0x620 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x46124Cu, 0x461254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461254u;
label_461254:
    // 0x461254: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x461254u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_461258:
    // 0x461258: 0xc1171c4  jal         func_45C710
label_46125c:
    if (ctx->pc == 0x46125Cu) {
        ctx->pc = 0x46125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461258u;
        // 0x46125c: 0x2610f9e8  addiu       $s0, $s0, -0x618 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461260u;
        goto label_461260;
    }
    ctx->pc = 0x461258u;
    SET_GPR_U32(ctx, 31, 0x461260u);
    ctx->pc = 0x46125Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461258u;
    // 0x46125c: 0x2610f9e8  addiu       $s0, $s0, -0x618 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461258u, 0x461260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461260u;
label_461260:
    // 0x461260: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461264:
    // 0x461264: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x461264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_461268:
    // 0x461268: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x461268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_46126c:
    // 0x46126c: 0xa0f809  jalr        $a1
label_461270:
    if (ctx->pc == 0x461270u) {
        ctx->pc = 0x461270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46126Cu;
        // 0x461270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461274u;
        goto label_461274;
    }
    ctx->pc = 0x46126Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x461274u);
        ctx->pc = 0x461270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46126Cu;
        // 0x461270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46126Cu, 0x461274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461274u;
label_461274:
    // 0x461274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_461278:
    // 0x461278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46127c:
    // 0x46127c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46127cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461280:
    // 0x461280: 0xc1161a0  jal         func_458680
label_461284:
    if (ctx->pc == 0x461284u) {
        ctx->pc = 0x461284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461280u;
        // 0x461284: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461288u;
        goto label_461288;
    }
    ctx->pc = 0x461280u;
    SET_GPR_U32(ctx, 31, 0x461288u);
    ctx->pc = 0x461284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461280u;
    // 0x461284: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x461280u, 0x461288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461288u;
label_461288:
    // 0x461288: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x461288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_46128c:
    // 0x46128c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x46128cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_461290:
    // 0x461290: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x461290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_461294:
    // 0x461294: 0x40f809  jalr        $v0
label_461298:
    if (ctx->pc == 0x461298u) {
        ctx->pc = 0x461298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461294u;
        // 0x461298: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46129Cu;
        goto label_46129c;
    }
    ctx->pc = 0x461294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46129Cu);
        ctx->pc = 0x461298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461294u;
        // 0x461298: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461294u, 0x46129Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46129Cu;
label_46129c:
    // 0x46129c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x46129cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_4612a0:
    // 0x4612a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4612a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4612a4:
    // 0x4612a4: 0xc1029b8  jal         func_40A6E0
label_4612a8:
    if (ctx->pc == 0x4612A8u) {
        ctx->pc = 0x4612A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612A4u;
        // 0x4612a8: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4612ACu;
        goto label_4612ac;
    }
    ctx->pc = 0x4612A4u;
    SET_GPR_U32(ctx, 31, 0x4612ACu);
    ctx->pc = 0x4612A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4612A4u;
    // 0x4612a8: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x4612A4u, 0x4612ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4612ACu;
label_4612ac:
    // 0x4612ac: 0x8e70000c  lw          $s0, 0xC($s3)
    ctx->pc = 0x4612acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4612b0:
    // 0x4612b0: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
label_4612b4:
    if (ctx->pc == 0x4612B4u) {
        ctx->pc = 0x4612B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612B0u;
        // 0x4612b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4612B8u;
        goto label_4612b8;
    }
    ctx->pc = 0x4612B0u;
    {
        const bool branch_taken_0x4612b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4612b0) {
            ctx->pc = 0x4612B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4612B0u;
            // 0x4612b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4612F8u;
            goto label_4612f8;
        }
    }
    ctx->pc = 0x4612B8u;
label_4612b8:
    // 0x4612b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4612b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4612bc:
    // 0x4612bc: 0x0  nop
    ctx->pc = 0x4612bcu;
    // NOP
label_4612c0:
    // 0x4612c0: 0xc117016  jal         func_45C058
label_4612c4:
    if (ctx->pc == 0x4612C4u) {
        ctx->pc = 0x4612C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612C0u;
        // 0x4612c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4612C8u;
        goto label_4612c8;
    }
    ctx->pc = 0x4612C0u;
    SET_GPR_U32(ctx, 31, 0x4612C8u);
    ctx->pc = 0x4612C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4612C0u;
    // 0x4612c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4612C0u, 0x4612C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4612C8u;
label_4612c8:
    // 0x4612c8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4612c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4612cc:
    // 0x4612cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4612ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4612d0:
    // 0x4612d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4612d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4612d4:
    // 0x4612d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4612d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4612d8:
    // 0x4612d8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4612d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4612dc:
    // 0x4612dc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4612dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4612e0:
    // 0x4612e0: 0x60f809  jalr        $v1
label_4612e4:
    if (ctx->pc == 0x4612E4u) {
        ctx->pc = 0x4612E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612E0u;
        // 0x4612e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4612E8u;
        goto label_4612e8;
    }
    ctx->pc = 0x4612E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4612E8u);
        ctx->pc = 0x4612E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612E0u;
        // 0x4612e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4612E0u, 0x4612E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4612E8u;
label_4612e8:
    // 0x4612e8: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x4612e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_4612ec:
    // 0x4612ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4612f0:
    if (ctx->pc == 0x4612F0u) {
        ctx->pc = 0x4612F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612ECu;
        // 0x4612f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4612F4u;
        goto label_4612f4;
    }
    ctx->pc = 0x4612ECu;
    {
        const bool branch_taken_0x4612ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4612F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612ECu;
        // 0x4612f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4612ec) {
            ctx->pc = 0x4612C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4612c0;
        }
    }
    ctx->pc = 0x4612F4u;
label_4612f4:
    // 0x4612f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4612f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4612f8:
    // 0x4612f8: 0xc11608c  jal         func_458230
label_4612fc:
    if (ctx->pc == 0x4612FCu) {
        ctx->pc = 0x4612FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4612F8u;
        // 0x4612fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461300u;
        goto label_461300;
    }
    ctx->pc = 0x4612F8u;
    SET_GPR_U32(ctx, 31, 0x461300u);
    ctx->pc = 0x4612FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4612F8u;
    // 0x4612fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x4612F8u, 0x461300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461300u;
label_461300:
    // 0x461300: 0x1000005a  b           . + 4 + (0x5A << 2)
label_461304:
    if (ctx->pc == 0x461304u) {
        ctx->pc = 0x461304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461300u;
        // 0x461304: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461308u;
        goto label_461308;
    }
    ctx->pc = 0x461300u;
    {
        const bool branch_taken_0x461300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461300u;
        // 0x461304: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461300) {
            ctx->pc = 0x46146Cu;
            goto label_46146c;
        }
    }
    ctx->pc = 0x461308u;
label_461308:
    // 0x461308: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x461308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_46130c:
    // 0x46130c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x46130cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_461310:
    // 0x461310: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x461310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_461314:
    // 0x461314: 0x40f809  jalr        $v0
label_461318:
    if (ctx->pc == 0x461318u) {
        ctx->pc = 0x461318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461314u;
        // 0x461318: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46131Cu;
        goto label_46131c;
    }
    ctx->pc = 0x461314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46131Cu);
        ctx->pc = 0x461318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461314u;
        // 0x461318: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461314u, 0x46131Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46131Cu;
label_46131c:
    // 0x46131c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_461320:
    if (ctx->pc == 0x461320u) {
        ctx->pc = 0x461320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46131Cu;
        // 0x461320: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461324u;
        goto label_461324;
    }
    ctx->pc = 0x46131Cu;
    {
        const bool branch_taken_0x46131c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46131c) {
            ctx->pc = 0x461320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46131Cu;
            // 0x461320: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461324u;
            goto label_461324;
        }
    }
    ctx->pc = 0x461324u;
label_461324:
    // 0x461324: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x461324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_461328:
    // 0x461328: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_46132c:
    if (ctx->pc == 0x46132Cu) {
        ctx->pc = 0x46132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461328u;
        // 0x46132c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461330u;
        goto label_461330;
    }
    ctx->pc = 0x461328u;
    {
        const bool branch_taken_0x461328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461328u;
        // 0x46132c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461328) {
            ctx->pc = 0x46134Cu;
            goto label_46134c;
        }
    }
    ctx->pc = 0x461330u;
label_461330:
    // 0x461330: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x461330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_461334:
    // 0x461334: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x461334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_461338:
    // 0x461338: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x461338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_46133c:
    // 0x46133c: 0x60f809  jalr        $v1
label_461340:
    if (ctx->pc == 0x461340u) {
        ctx->pc = 0x461340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46133Cu;
        // 0x461340: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461344u;
        goto label_461344;
    }
    ctx->pc = 0x46133Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461344u);
        ctx->pc = 0x461340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46133Cu;
        // 0x461340: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46133Cu, 0x461344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461344u;
label_461344:
    // 0x461344: 0x10000049  b           . + 4 + (0x49 << 2)
label_461348:
    if (ctx->pc == 0x461348u) {
        ctx->pc = 0x461348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461344u;
        // 0x461348: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46134Cu;
        goto label_46134c;
    }
    ctx->pc = 0x461344u;
    {
        const bool branch_taken_0x461344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461344u;
        // 0x461348: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461344) {
            ctx->pc = 0x46146Cu;
            goto label_46146c;
        }
    }
    ctx->pc = 0x46134Cu;
label_46134c:
    // 0x46134c: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x46134cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_461350:
    // 0x461350: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x461350u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_461354:
    // 0x461354: 0x12400044  beqz        $s2, . + 4 + (0x44 << 2)
label_461358:
    if (ctx->pc == 0x461358u) {
        ctx->pc = 0x461358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461354u;
        // 0x461358: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46135Cu;
        goto label_46135c;
    }
    ctx->pc = 0x461354u;
    {
        const bool branch_taken_0x461354 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x461358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461354u;
        // 0x461358: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461354) {
            ctx->pc = 0x461468u;
            goto label_461468;
        }
    }
    ctx->pc = 0x46135Cu;
label_46135c:
    // 0x46135c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46135cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461360:
    // 0x461360: 0xc117016  jal         func_45C058
label_461364:
    if (ctx->pc == 0x461364u) {
        ctx->pc = 0x461364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461360u;
        // 0x461364: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461368u;
        goto label_461368;
    }
    ctx->pc = 0x461360u;
    SET_GPR_U32(ctx, 31, 0x461368u);
    ctx->pc = 0x461364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461360u;
    // 0x461364: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x461360u, 0x461368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461368u;
label_461368:
    // 0x461368: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x461368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46136c:
    // 0x46136c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x46136cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461370:
    // 0x461370: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x461370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461374:
    // 0x461374: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x461374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_461378:
    // 0x461378: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x461378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_46137c:
    // 0x46137c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x46137cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_461380:
    // 0x461380: 0x60f809  jalr        $v1
label_461384:
    if (ctx->pc == 0x461384u) {
        ctx->pc = 0x461384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461380u;
        // 0x461384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461388u;
        goto label_461388;
    }
    ctx->pc = 0x461380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461388u);
        ctx->pc = 0x461384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461380u;
        // 0x461384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461380u, 0x461388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461388u;
label_461388:
    // 0x461388: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x461388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_46138c:
    // 0x46138c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_461390:
    if (ctx->pc == 0x461390u) {
        ctx->pc = 0x461390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46138Cu;
        // 0x461390: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461394u;
        goto label_461394;
    }
    ctx->pc = 0x46138Cu;
    {
        const bool branch_taken_0x46138c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46138Cu;
        // 0x461390: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46138c) {
            ctx->pc = 0x461360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_461360;
        }
    }
    ctx->pc = 0x461394u;
label_461394:
    // 0x461394: 0x10000035  b           . + 4 + (0x35 << 2)
label_461398:
    if (ctx->pc == 0x461398u) {
        ctx->pc = 0x461398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461394u;
        // 0x461398: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46139Cu;
        goto label_46139c;
    }
    ctx->pc = 0x461394u;
    {
        const bool branch_taken_0x461394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461394u;
        // 0x461398: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461394) {
            ctx->pc = 0x46146Cu;
            goto label_46146c;
        }
    }
    ctx->pc = 0x46139Cu;
label_46139c:
    // 0x46139c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x46139cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4613a0:
    // 0x4613a0: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x4613a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_4613a4:
    // 0x4613a4: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x4613a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_4613a8:
    // 0x4613a8: 0x60f809  jalr        $v1
label_4613ac:
    if (ctx->pc == 0x4613ACu) {
        ctx->pc = 0x4613ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613A8u;
        // 0x4613ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613B0u;
        goto label_4613b0;
    }
    ctx->pc = 0x4613A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4613B0u);
        ctx->pc = 0x4613ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613A8u;
        // 0x4613ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4613A8u, 0x4613B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4613B0u;
label_4613b0:
    // 0x4613b0: 0x1000002e  b           . + 4 + (0x2E << 2)
label_4613b4:
    if (ctx->pc == 0x4613B4u) {
        ctx->pc = 0x4613B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613B0u;
        // 0x4613b4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613B8u;
        goto label_4613b8;
    }
    ctx->pc = 0x4613B0u;
    {
        const bool branch_taken_0x4613b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4613B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613B0u;
        // 0x4613b4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4613b0) {
            ctx->pc = 0x46146Cu;
            goto label_46146c;
        }
    }
    ctx->pc = 0x4613B8u;
label_4613b8:
    // 0x4613b8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x4613b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4613bc:
    // 0x4613bc: 0xc11594e  jal         func_456538
label_4613c0:
    if (ctx->pc == 0x4613C0u) {
        ctx->pc = 0x4613C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613BCu;
        // 0x4613c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613C4u;
        goto label_4613c4;
    }
    ctx->pc = 0x4613BCu;
    SET_GPR_U32(ctx, 31, 0x4613C4u);
    ctx->pc = 0x4613C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4613BCu;
    // 0x4613c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456538u, 0x4613BCu, 0x4613C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4613C4u;
label_4613c4:
    // 0x4613c4: 0x10000029  b           . + 4 + (0x29 << 2)
label_4613c8:
    if (ctx->pc == 0x4613C8u) {
        ctx->pc = 0x4613C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613C4u;
        // 0x4613c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613CCu;
        goto label_4613cc;
    }
    ctx->pc = 0x4613C4u;
    {
        const bool branch_taken_0x4613c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4613C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613C4u;
        // 0x4613c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4613c4) {
            ctx->pc = 0x46146Cu;
            goto label_46146c;
        }
    }
    ctx->pc = 0x4613CCu;
label_4613cc:
    // 0x4613cc: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
label_4613d0:
    if (ctx->pc == 0x4613D0u) {
        ctx->pc = 0x4613D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613CCu;
        // 0x4613d0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613D4u;
        goto label_4613d4;
    }
    ctx->pc = 0x4613CCu;
    {
        const bool branch_taken_0x4613cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4613D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613CCu;
        // 0x4613d0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4613cc) {
            ctx->pc = 0x46146Cu;
            goto label_46146c;
        }
    }
    ctx->pc = 0x4613D4u;
label_4613d4:
    // 0x4613d4: 0xc102b8e  jal         func_40AE38
label_4613d8:
    if (ctx->pc == 0x4613D8u) {
        ctx->pc = 0x4613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613D4u;
        // 0x4613d8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613DCu;
        goto label_4613dc;
    }
    ctx->pc = 0x4613D4u;
    SET_GPR_U32(ctx, 31, 0x4613DCu);
    ctx->pc = 0x4613D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4613D4u;
    // 0x4613d8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE38u, 0x4613D4u, 0x4613DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4613DCu;
label_4613dc:
    // 0x4613dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4613dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4613e0:
    // 0x4613e0: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
label_4613e4:
    if (ctx->pc == 0x4613E4u) {
        ctx->pc = 0x4613E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613E0u;
        // 0x4613e4: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613E8u;
        goto label_4613e8;
    }
    ctx->pc = 0x4613E0u;
    {
        const bool branch_taken_0x4613e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4613E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613E0u;
        // 0x4613e4: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4613e0) {
            ctx->pc = 0x461468u;
            goto label_461468;
        }
    }
    ctx->pc = 0x4613E8u;
label_4613e8:
    // 0x4613e8: 0x3c04636f  lui         $a0, 0x636F
    ctx->pc = 0x4613e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
label_4613ec:
    // 0x4613ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4613ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4613f0:
    // 0x4613f0: 0x34846e6e  ori         $a0, $a0, 0x6E6E
    ctx->pc = 0x4613f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28270);
label_4613f4:
    // 0x4613f4: 0xc0f4968  jal         func_3D25A0
label_4613f8:
    if (ctx->pc == 0x4613F8u) {
        ctx->pc = 0x4613F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4613F4u;
        // 0x4613f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4613FCu;
        goto label_4613fc;
    }
    ctx->pc = 0x4613F4u;
    SET_GPR_U32(ctx, 31, 0x4613FCu);
    ctx->pc = 0x4613F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4613F4u;
    // 0x4613f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x4613F4u, 0x4613FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4613FCu;
label_4613fc:
    // 0x4613fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4613fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461400:
    // 0x461400: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x461400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_461404:
    // 0x461404: 0x10540017  beq         $v0, $s4, . + 4 + (0x17 << 2)
label_461408:
    if (ctx->pc == 0x461408u) {
        ctx->pc = 0x461408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461404u;
        // 0x461408: 0x3c027e61  lui         $v0, 0x7E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32353 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46140Cu;
        goto label_46140c;
    }
    ctx->pc = 0x461404u;
    {
        const bool branch_taken_0x461404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x461408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461404u;
        // 0x461408: 0x3c027e61  lui         $v0, 0x7E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32353 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461404) {
            ctx->pc = 0x461464u;
            goto label_461464;
        }
    }
    ctx->pc = 0x46140Cu;
label_46140c:
    // 0x46140c: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x46140cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_461410:
    // 0x461410: 0x56820015  bnel        $s4, $v0, . + 4 + (0x15 << 2)
label_461414:
    if (ctx->pc == 0x461414u) {
        ctx->pc = 0x461414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461410u;
        // 0x461414: 0xae340048  sw          $s4, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461418u;
        goto label_461418;
    }
    ctx->pc = 0x461410u;
    {
        const bool branch_taken_0x461410 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x461410) {
            ctx->pc = 0x461414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461410u;
            // 0x461414: 0xae340048  sw          $s4, 0x48($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461468u;
            goto label_461468;
        }
    }
    ctx->pc = 0x461418u;
label_461418:
    // 0x461418: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x461418u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_46141c:
    // 0x46141c: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x46141cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_461420:
    // 0x461420: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_461424:
    if (ctx->pc == 0x461424u) {
        ctx->pc = 0x461424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461420u;
        // 0x461424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461428u;
        goto label_461428;
    }
    ctx->pc = 0x461420u;
    {
        const bool branch_taken_0x461420 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x461424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461420u;
        // 0x461424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461420) {
            ctx->pc = 0x461464u;
            goto label_461464;
        }
    }
    ctx->pc = 0x461428u;
label_461428:
    // 0x461428: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46142c:
    // 0x46142c: 0x0  nop
    ctx->pc = 0x46142cu;
    // NOP
label_461430:
    // 0x461430: 0xc117016  jal         func_45C058
label_461434:
    if (ctx->pc == 0x461434u) {
        ctx->pc = 0x461434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461430u;
        // 0x461434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461438u;
        goto label_461438;
    }
    ctx->pc = 0x461430u;
    SET_GPR_U32(ctx, 31, 0x461438u);
    ctx->pc = 0x461434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461430u;
    // 0x461434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x461430u, 0x461438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461438u;
label_461438:
    // 0x461438: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x461438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46143c:
    // 0x46143c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x46143cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461440:
    // 0x461440: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x461440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461444:
    // 0x461444: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x461444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_461448:
    // 0x461448: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x461448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_46144c:
    // 0x46144c: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x46144cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_461450:
    // 0x461450: 0x60f809  jalr        $v1
label_461454:
    if (ctx->pc == 0x461454u) {
        ctx->pc = 0x461454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461450u;
        // 0x461454: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461458u;
        goto label_461458;
    }
    ctx->pc = 0x461450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461458u);
        ctx->pc = 0x461454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461450u;
        // 0x461454: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461450u, 0x461458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461458u;
label_461458:
    // 0x461458: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x461458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_46145c:
    // 0x46145c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_461460:
    if (ctx->pc == 0x461460u) {
        ctx->pc = 0x461460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46145Cu;
        // 0x461460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461464u;
        goto label_461464;
    }
    ctx->pc = 0x46145Cu;
    {
        const bool branch_taken_0x46145c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46145Cu;
        // 0x461460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46145c) {
            ctx->pc = 0x461430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_461430;
        }
    }
    ctx->pc = 0x461464u;
label_461464:
    // 0x461464: 0xae340048  sw          $s4, 0x48($s1)
    ctx->pc = 0x461464u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 20));
label_461468:
    // 0x461468: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x461468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_46146c:
    // 0x46146c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x46146cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_461470:
    // 0x461470: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x461470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_461474:
    // 0x461474: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x461474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_461478:
    // 0x461478: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x461478u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46147c:
    // 0x46147c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46147cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_461480:
    // 0x461480: 0x3e00008  jr          $ra
label_461484:
    if (ctx->pc == 0x461484u) {
        ctx->pc = 0x461484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461480u;
        // 0x461484: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461488u;
        goto label_461488;
    }
    ctx->pc = 0x461480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461480u;
        // 0x461484: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461488u;
label_461488:
    // 0x461488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_46148c:
    // 0x46148c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46148cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461490:
    // 0x461490: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x461490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_461494:
    // 0x461494: 0xc10296e  jal         func_40A5B8
label_461498:
    if (ctx->pc == 0x461498u) {
        ctx->pc = 0x461498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461494u;
        // 0x461498: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46149Cu;
        goto label_46149c;
    }
    ctx->pc = 0x461494u;
    SET_GPR_U32(ctx, 31, 0x46149Cu);
    ctx->pc = 0x461498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461494u;
    // 0x461498: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A5B8u, 0x461494u, 0x46149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46149Cu;
label_46149c:
    // 0x46149c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46149cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4614a0:
    // 0x4614a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4614a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4614a4:
    // 0x4614a4: 0xc0f7284  jal         func_3DCA10
label_4614a8:
    if (ctx->pc == 0x4614A8u) {
        ctx->pc = 0x4614A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614A4u;
        // 0x4614a8: 0x24a5f9f0  addiu       $a1, $a1, -0x610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4614ACu;
        goto label_4614ac;
    }
    ctx->pc = 0x4614A4u;
    SET_GPR_U32(ctx, 31, 0x4614ACu);
    ctx->pc = 0x4614A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4614A4u;
    // 0x4614a8: 0x24a5f9f0  addiu       $a1, $a1, -0x610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4614A4u, 0x4614ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4614ACu;
label_4614ac:
    // 0x4614ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4614acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4614b0:
    // 0x4614b0: 0xc0f73f0  jal         func_3DCFC0
label_4614b4:
    if (ctx->pc == 0x4614B4u) {
        ctx->pc = 0x4614B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614B0u;
        // 0x4614b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4614B8u;
        goto label_4614b8;
    }
    ctx->pc = 0x4614B0u;
    SET_GPR_U32(ctx, 31, 0x4614B8u);
    ctx->pc = 0x4614B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4614B0u;
    // 0x4614b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4614B0u, 0x4614B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4614B8u;
label_4614b8:
    // 0x4614b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4614b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4614bc:
    // 0x4614bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4614bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4614c0:
    // 0x4614c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4614c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4614c4:
    // 0x4614c4: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x4614c4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_4614c8:
    // 0x4614c8: 0x3e00008  jr          $ra
label_4614cc:
    if (ctx->pc == 0x4614CCu) {
        ctx->pc = 0x4614CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614C8u;
        // 0x4614cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4614D0u;
        goto label_4614d0;
    }
    ctx->pc = 0x4614C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4614CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614C8u;
        // 0x4614cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4614C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4614D0u;
label_4614d0:
    // 0x4614d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4614d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4614d4:
    // 0x4614d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4614d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4614d8:
    // 0x4614d8: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x4614d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_4614dc:
    // 0x4614dc: 0xc10296e  jal         func_40A5B8
label_4614e0:
    if (ctx->pc == 0x4614E0u) {
        ctx->pc = 0x4614E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614DCu;
        // 0x4614e0: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4614E4u;
        goto label_4614e4;
    }
    ctx->pc = 0x4614DCu;
    SET_GPR_U32(ctx, 31, 0x4614E4u);
    ctx->pc = 0x4614E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4614DCu;
    // 0x4614e0: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A5B8u, 0x4614DCu, 0x4614E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4614E4u;
label_4614e4:
    // 0x4614e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4614e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4614e8:
    // 0x4614e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4614e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4614ec:
    // 0x4614ec: 0xc0f7284  jal         func_3DCA10
label_4614f0:
    if (ctx->pc == 0x4614F0u) {
        ctx->pc = 0x4614F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614ECu;
        // 0x4614f0: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4614F4u;
        goto label_4614f4;
    }
    ctx->pc = 0x4614ECu;
    SET_GPR_U32(ctx, 31, 0x4614F4u);
    ctx->pc = 0x4614F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4614ECu;
    // 0x4614f0: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4614ECu, 0x4614F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4614F4u;
label_4614f4:
    // 0x4614f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4614f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4614f8:
    // 0x4614f8: 0xc0f73f0  jal         func_3DCFC0
label_4614fc:
    if (ctx->pc == 0x4614FCu) {
        ctx->pc = 0x4614FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614F8u;
        // 0x4614fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461500u;
        goto label_461500;
    }
    ctx->pc = 0x4614F8u;
    SET_GPR_U32(ctx, 31, 0x461500u);
    ctx->pc = 0x4614FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4614F8u;
    // 0x4614fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4614F8u, 0x461500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461500u;
label_461500:
    // 0x461500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461504:
    // 0x461504: 0x3e00008  jr          $ra
label_461508:
    if (ctx->pc == 0x461508u) {
        ctx->pc = 0x461508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461504u;
        // 0x461508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46150Cu;
        goto label_46150c;
    }
    ctx->pc = 0x461504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461504u;
        // 0x461508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46150Cu;
label_46150c:
    // 0x46150c: 0x0  nop
    ctx->pc = 0x46150cu;
    // NOP
}
