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

// Function: sub_00377D20
// Address: 0x377d20 - 0x378388
void sub_00377D20_0x377d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377D20_0x377d20");
#endif

    switch (ctx->pc) {
        case 0x377d20u: goto label_377d20;
        case 0x377d24u: goto label_377d24;
        case 0x377d28u: goto label_377d28;
        case 0x377d2cu: goto label_377d2c;
        case 0x377d30u: goto label_377d30;
        case 0x377d34u: goto label_377d34;
        case 0x377d38u: goto label_377d38;
        case 0x377d3cu: goto label_377d3c;
        case 0x377d40u: goto label_377d40;
        case 0x377d44u: goto label_377d44;
        case 0x377d48u: goto label_377d48;
        case 0x377d4cu: goto label_377d4c;
        case 0x377d50u: goto label_377d50;
        case 0x377d54u: goto label_377d54;
        case 0x377d58u: goto label_377d58;
        case 0x377d5cu: goto label_377d5c;
        case 0x377d60u: goto label_377d60;
        case 0x377d64u: goto label_377d64;
        case 0x377d68u: goto label_377d68;
        case 0x377d6cu: goto label_377d6c;
        case 0x377d70u: goto label_377d70;
        case 0x377d74u: goto label_377d74;
        case 0x377d78u: goto label_377d78;
        case 0x377d7cu: goto label_377d7c;
        case 0x377d80u: goto label_377d80;
        case 0x377d84u: goto label_377d84;
        case 0x377d88u: goto label_377d88;
        case 0x377d8cu: goto label_377d8c;
        case 0x377d90u: goto label_377d90;
        case 0x377d94u: goto label_377d94;
        case 0x377d98u: goto label_377d98;
        case 0x377d9cu: goto label_377d9c;
        case 0x377da0u: goto label_377da0;
        case 0x377da4u: goto label_377da4;
        case 0x377da8u: goto label_377da8;
        case 0x377dacu: goto label_377dac;
        case 0x377db0u: goto label_377db0;
        case 0x377db4u: goto label_377db4;
        case 0x377db8u: goto label_377db8;
        case 0x377dbcu: goto label_377dbc;
        case 0x377dc0u: goto label_377dc0;
        case 0x377dc4u: goto label_377dc4;
        case 0x377dc8u: goto label_377dc8;
        case 0x377dccu: goto label_377dcc;
        case 0x377dd0u: goto label_377dd0;
        case 0x377dd4u: goto label_377dd4;
        case 0x377dd8u: goto label_377dd8;
        case 0x377ddcu: goto label_377ddc;
        case 0x377de0u: goto label_377de0;
        case 0x377de4u: goto label_377de4;
        case 0x377de8u: goto label_377de8;
        case 0x377decu: goto label_377dec;
        case 0x377df0u: goto label_377df0;
        case 0x377df4u: goto label_377df4;
        case 0x377df8u: goto label_377df8;
        case 0x377dfcu: goto label_377dfc;
        case 0x377e00u: goto label_377e00;
        case 0x377e04u: goto label_377e04;
        case 0x377e08u: goto label_377e08;
        case 0x377e0cu: goto label_377e0c;
        case 0x377e10u: goto label_377e10;
        case 0x377e14u: goto label_377e14;
        case 0x377e18u: goto label_377e18;
        case 0x377e1cu: goto label_377e1c;
        case 0x377e20u: goto label_377e20;
        case 0x377e24u: goto label_377e24;
        case 0x377e28u: goto label_377e28;
        case 0x377e2cu: goto label_377e2c;
        case 0x377e30u: goto label_377e30;
        case 0x377e34u: goto label_377e34;
        case 0x377e38u: goto label_377e38;
        case 0x377e3cu: goto label_377e3c;
        case 0x377e40u: goto label_377e40;
        case 0x377e44u: goto label_377e44;
        case 0x377e48u: goto label_377e48;
        case 0x377e4cu: goto label_377e4c;
        case 0x377e50u: goto label_377e50;
        case 0x377e54u: goto label_377e54;
        case 0x377e58u: goto label_377e58;
        case 0x377e5cu: goto label_377e5c;
        case 0x377e60u: goto label_377e60;
        case 0x377e64u: goto label_377e64;
        case 0x377e68u: goto label_377e68;
        case 0x377e6cu: goto label_377e6c;
        case 0x377e70u: goto label_377e70;
        case 0x377e74u: goto label_377e74;
        case 0x377e78u: goto label_377e78;
        case 0x377e7cu: goto label_377e7c;
        case 0x377e80u: goto label_377e80;
        case 0x377e84u: goto label_377e84;
        case 0x377e88u: goto label_377e88;
        case 0x377e8cu: goto label_377e8c;
        case 0x377e90u: goto label_377e90;
        case 0x377e94u: goto label_377e94;
        case 0x377e98u: goto label_377e98;
        case 0x377e9cu: goto label_377e9c;
        case 0x377ea0u: goto label_377ea0;
        case 0x377ea4u: goto label_377ea4;
        case 0x377ea8u: goto label_377ea8;
        case 0x377eacu: goto label_377eac;
        case 0x377eb0u: goto label_377eb0;
        case 0x377eb4u: goto label_377eb4;
        case 0x377eb8u: goto label_377eb8;
        case 0x377ebcu: goto label_377ebc;
        case 0x377ec0u: goto label_377ec0;
        case 0x377ec4u: goto label_377ec4;
        case 0x377ec8u: goto label_377ec8;
        case 0x377eccu: goto label_377ecc;
        case 0x377ed0u: goto label_377ed0;
        case 0x377ed4u: goto label_377ed4;
        case 0x377ed8u: goto label_377ed8;
        case 0x377edcu: goto label_377edc;
        case 0x377ee0u: goto label_377ee0;
        case 0x377ee4u: goto label_377ee4;
        case 0x377ee8u: goto label_377ee8;
        case 0x377eecu: goto label_377eec;
        case 0x377ef0u: goto label_377ef0;
        case 0x377ef4u: goto label_377ef4;
        case 0x377ef8u: goto label_377ef8;
        case 0x377efcu: goto label_377efc;
        case 0x377f00u: goto label_377f00;
        case 0x377f04u: goto label_377f04;
        case 0x377f08u: goto label_377f08;
        case 0x377f0cu: goto label_377f0c;
        case 0x377f10u: goto label_377f10;
        case 0x377f14u: goto label_377f14;
        case 0x377f18u: goto label_377f18;
        case 0x377f1cu: goto label_377f1c;
        case 0x377f20u: goto label_377f20;
        case 0x377f24u: goto label_377f24;
        case 0x377f28u: goto label_377f28;
        case 0x377f2cu: goto label_377f2c;
        case 0x377f30u: goto label_377f30;
        case 0x377f34u: goto label_377f34;
        case 0x377f38u: goto label_377f38;
        case 0x377f3cu: goto label_377f3c;
        case 0x377f40u: goto label_377f40;
        case 0x377f44u: goto label_377f44;
        case 0x377f48u: goto label_377f48;
        case 0x377f4cu: goto label_377f4c;
        case 0x377f50u: goto label_377f50;
        case 0x377f54u: goto label_377f54;
        case 0x377f58u: goto label_377f58;
        case 0x377f5cu: goto label_377f5c;
        case 0x377f60u: goto label_377f60;
        case 0x377f64u: goto label_377f64;
        case 0x377f68u: goto label_377f68;
        case 0x377f6cu: goto label_377f6c;
        case 0x377f70u: goto label_377f70;
        case 0x377f74u: goto label_377f74;
        case 0x377f78u: goto label_377f78;
        case 0x377f7cu: goto label_377f7c;
        case 0x377f80u: goto label_377f80;
        case 0x377f84u: goto label_377f84;
        case 0x377f88u: goto label_377f88;
        case 0x377f8cu: goto label_377f8c;
        case 0x377f90u: goto label_377f90;
        case 0x377f94u: goto label_377f94;
        case 0x377f98u: goto label_377f98;
        case 0x377f9cu: goto label_377f9c;
        case 0x377fa0u: goto label_377fa0;
        case 0x377fa4u: goto label_377fa4;
        case 0x377fa8u: goto label_377fa8;
        case 0x377facu: goto label_377fac;
        case 0x377fb0u: goto label_377fb0;
        case 0x377fb4u: goto label_377fb4;
        case 0x377fb8u: goto label_377fb8;
        case 0x377fbcu: goto label_377fbc;
        case 0x377fc0u: goto label_377fc0;
        case 0x377fc4u: goto label_377fc4;
        case 0x377fc8u: goto label_377fc8;
        case 0x377fccu: goto label_377fcc;
        case 0x377fd0u: goto label_377fd0;
        case 0x377fd4u: goto label_377fd4;
        case 0x377fd8u: goto label_377fd8;
        case 0x377fdcu: goto label_377fdc;
        case 0x377fe0u: goto label_377fe0;
        case 0x377fe4u: goto label_377fe4;
        case 0x377fe8u: goto label_377fe8;
        case 0x377fecu: goto label_377fec;
        case 0x377ff0u: goto label_377ff0;
        case 0x377ff4u: goto label_377ff4;
        case 0x377ff8u: goto label_377ff8;
        case 0x377ffcu: goto label_377ffc;
        case 0x378000u: goto label_378000;
        case 0x378004u: goto label_378004;
        case 0x378008u: goto label_378008;
        case 0x37800cu: goto label_37800c;
        case 0x378010u: goto label_378010;
        case 0x378014u: goto label_378014;
        case 0x378018u: goto label_378018;
        case 0x37801cu: goto label_37801c;
        case 0x378020u: goto label_378020;
        case 0x378024u: goto label_378024;
        case 0x378028u: goto label_378028;
        case 0x37802cu: goto label_37802c;
        case 0x378030u: goto label_378030;
        case 0x378034u: goto label_378034;
        case 0x378038u: goto label_378038;
        case 0x37803cu: goto label_37803c;
        case 0x378040u: goto label_378040;
        case 0x378044u: goto label_378044;
        case 0x378048u: goto label_378048;
        case 0x37804cu: goto label_37804c;
        case 0x378050u: goto label_378050;
        case 0x378054u: goto label_378054;
        case 0x378058u: goto label_378058;
        case 0x37805cu: goto label_37805c;
        case 0x378060u: goto label_378060;
        case 0x378064u: goto label_378064;
        case 0x378068u: goto label_378068;
        case 0x37806cu: goto label_37806c;
        case 0x378070u: goto label_378070;
        case 0x378074u: goto label_378074;
        case 0x378078u: goto label_378078;
        case 0x37807cu: goto label_37807c;
        case 0x378080u: goto label_378080;
        case 0x378084u: goto label_378084;
        case 0x378088u: goto label_378088;
        case 0x37808cu: goto label_37808c;
        case 0x378090u: goto label_378090;
        case 0x378094u: goto label_378094;
        case 0x378098u: goto label_378098;
        case 0x37809cu: goto label_37809c;
        case 0x3780a0u: goto label_3780a0;
        case 0x3780a4u: goto label_3780a4;
        case 0x3780a8u: goto label_3780a8;
        case 0x3780acu: goto label_3780ac;
        case 0x3780b0u: goto label_3780b0;
        case 0x3780b4u: goto label_3780b4;
        case 0x3780b8u: goto label_3780b8;
        case 0x3780bcu: goto label_3780bc;
        case 0x3780c0u: goto label_3780c0;
        case 0x3780c4u: goto label_3780c4;
        case 0x3780c8u: goto label_3780c8;
        case 0x3780ccu: goto label_3780cc;
        case 0x3780d0u: goto label_3780d0;
        case 0x3780d4u: goto label_3780d4;
        case 0x3780d8u: goto label_3780d8;
        case 0x3780dcu: goto label_3780dc;
        case 0x3780e0u: goto label_3780e0;
        case 0x3780e4u: goto label_3780e4;
        case 0x3780e8u: goto label_3780e8;
        case 0x3780ecu: goto label_3780ec;
        case 0x3780f0u: goto label_3780f0;
        case 0x3780f4u: goto label_3780f4;
        case 0x3780f8u: goto label_3780f8;
        case 0x3780fcu: goto label_3780fc;
        case 0x378100u: goto label_378100;
        case 0x378104u: goto label_378104;
        case 0x378108u: goto label_378108;
        case 0x37810cu: goto label_37810c;
        case 0x378110u: goto label_378110;
        case 0x378114u: goto label_378114;
        case 0x378118u: goto label_378118;
        case 0x37811cu: goto label_37811c;
        case 0x378120u: goto label_378120;
        case 0x378124u: goto label_378124;
        case 0x378128u: goto label_378128;
        case 0x37812cu: goto label_37812c;
        case 0x378130u: goto label_378130;
        case 0x378134u: goto label_378134;
        case 0x378138u: goto label_378138;
        case 0x37813cu: goto label_37813c;
        case 0x378140u: goto label_378140;
        case 0x378144u: goto label_378144;
        case 0x378148u: goto label_378148;
        case 0x37814cu: goto label_37814c;
        case 0x378150u: goto label_378150;
        case 0x378154u: goto label_378154;
        case 0x378158u: goto label_378158;
        case 0x37815cu: goto label_37815c;
        case 0x378160u: goto label_378160;
        case 0x378164u: goto label_378164;
        case 0x378168u: goto label_378168;
        case 0x37816cu: goto label_37816c;
        case 0x378170u: goto label_378170;
        case 0x378174u: goto label_378174;
        case 0x378178u: goto label_378178;
        case 0x37817cu: goto label_37817c;
        case 0x378180u: goto label_378180;
        case 0x378184u: goto label_378184;
        case 0x378188u: goto label_378188;
        case 0x37818cu: goto label_37818c;
        case 0x378190u: goto label_378190;
        case 0x378194u: goto label_378194;
        case 0x378198u: goto label_378198;
        case 0x37819cu: goto label_37819c;
        case 0x3781a0u: goto label_3781a0;
        case 0x3781a4u: goto label_3781a4;
        case 0x3781a8u: goto label_3781a8;
        case 0x3781acu: goto label_3781ac;
        case 0x3781b0u: goto label_3781b0;
        case 0x3781b4u: goto label_3781b4;
        case 0x3781b8u: goto label_3781b8;
        case 0x3781bcu: goto label_3781bc;
        case 0x3781c0u: goto label_3781c0;
        case 0x3781c4u: goto label_3781c4;
        case 0x3781c8u: goto label_3781c8;
        case 0x3781ccu: goto label_3781cc;
        case 0x3781d0u: goto label_3781d0;
        case 0x3781d4u: goto label_3781d4;
        case 0x3781d8u: goto label_3781d8;
        case 0x3781dcu: goto label_3781dc;
        case 0x3781e0u: goto label_3781e0;
        case 0x3781e4u: goto label_3781e4;
        case 0x3781e8u: goto label_3781e8;
        case 0x3781ecu: goto label_3781ec;
        case 0x3781f0u: goto label_3781f0;
        case 0x3781f4u: goto label_3781f4;
        case 0x3781f8u: goto label_3781f8;
        case 0x3781fcu: goto label_3781fc;
        case 0x378200u: goto label_378200;
        case 0x378204u: goto label_378204;
        case 0x378208u: goto label_378208;
        case 0x37820cu: goto label_37820c;
        case 0x378210u: goto label_378210;
        case 0x378214u: goto label_378214;
        case 0x378218u: goto label_378218;
        case 0x37821cu: goto label_37821c;
        case 0x378220u: goto label_378220;
        case 0x378224u: goto label_378224;
        case 0x378228u: goto label_378228;
        case 0x37822cu: goto label_37822c;
        case 0x378230u: goto label_378230;
        case 0x378234u: goto label_378234;
        case 0x378238u: goto label_378238;
        case 0x37823cu: goto label_37823c;
        case 0x378240u: goto label_378240;
        case 0x378244u: goto label_378244;
        case 0x378248u: goto label_378248;
        case 0x37824cu: goto label_37824c;
        case 0x378250u: goto label_378250;
        case 0x378254u: goto label_378254;
        case 0x378258u: goto label_378258;
        case 0x37825cu: goto label_37825c;
        case 0x378260u: goto label_378260;
        case 0x378264u: goto label_378264;
        case 0x378268u: goto label_378268;
        case 0x37826cu: goto label_37826c;
        case 0x378270u: goto label_378270;
        case 0x378274u: goto label_378274;
        case 0x378278u: goto label_378278;
        case 0x37827cu: goto label_37827c;
        case 0x378280u: goto label_378280;
        case 0x378284u: goto label_378284;
        case 0x378288u: goto label_378288;
        case 0x37828cu: goto label_37828c;
        case 0x378290u: goto label_378290;
        case 0x378294u: goto label_378294;
        case 0x378298u: goto label_378298;
        case 0x37829cu: goto label_37829c;
        case 0x3782a0u: goto label_3782a0;
        case 0x3782a4u: goto label_3782a4;
        case 0x3782a8u: goto label_3782a8;
        case 0x3782acu: goto label_3782ac;
        case 0x3782b0u: goto label_3782b0;
        case 0x3782b4u: goto label_3782b4;
        case 0x3782b8u: goto label_3782b8;
        case 0x3782bcu: goto label_3782bc;
        case 0x3782c0u: goto label_3782c0;
        case 0x3782c4u: goto label_3782c4;
        case 0x3782c8u: goto label_3782c8;
        case 0x3782ccu: goto label_3782cc;
        case 0x3782d0u: goto label_3782d0;
        case 0x3782d4u: goto label_3782d4;
        case 0x3782d8u: goto label_3782d8;
        case 0x3782dcu: goto label_3782dc;
        case 0x3782e0u: goto label_3782e0;
        case 0x3782e4u: goto label_3782e4;
        case 0x3782e8u: goto label_3782e8;
        case 0x3782ecu: goto label_3782ec;
        case 0x3782f0u: goto label_3782f0;
        case 0x3782f4u: goto label_3782f4;
        case 0x3782f8u: goto label_3782f8;
        case 0x3782fcu: goto label_3782fc;
        case 0x378300u: goto label_378300;
        case 0x378304u: goto label_378304;
        case 0x378308u: goto label_378308;
        case 0x37830cu: goto label_37830c;
        case 0x378310u: goto label_378310;
        case 0x378314u: goto label_378314;
        case 0x378318u: goto label_378318;
        case 0x37831cu: goto label_37831c;
        case 0x378320u: goto label_378320;
        case 0x378324u: goto label_378324;
        case 0x378328u: goto label_378328;
        case 0x37832cu: goto label_37832c;
        case 0x378330u: goto label_378330;
        case 0x378334u: goto label_378334;
        case 0x378338u: goto label_378338;
        case 0x37833cu: goto label_37833c;
        case 0x378340u: goto label_378340;
        case 0x378344u: goto label_378344;
        case 0x378348u: goto label_378348;
        case 0x37834cu: goto label_37834c;
        case 0x378350u: goto label_378350;
        case 0x378354u: goto label_378354;
        case 0x378358u: goto label_378358;
        case 0x37835cu: goto label_37835c;
        case 0x378360u: goto label_378360;
        case 0x378364u: goto label_378364;
        case 0x378368u: goto label_378368;
        case 0x37836cu: goto label_37836c;
        case 0x378370u: goto label_378370;
        case 0x378374u: goto label_378374;
        case 0x378378u: goto label_378378;
        case 0x37837cu: goto label_37837c;
        case 0x378380u: goto label_378380;
        case 0x378384u: goto label_378384;
        default: break;
    }

    ctx->pc = 0x377d20u;

label_377d20:
    // 0x377d20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x377d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_377d24:
    // 0x377d24: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x377d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_377d28:
    // 0x377d28: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x377d28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377d2c:
    // 0x377d2c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x377d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_377d30:
    // 0x377d30: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x377d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_377d34:
    // 0x377d34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_377d38:
    // 0x377d38: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x377d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_377d3c:
    // 0x377d3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x377d3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_377d40:
    // 0x377d40: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x377d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_377d44:
    // 0x377d44: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x377d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_377d48:
    // 0x377d48: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x377d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_377d4c:
    // 0x377d4c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x377d4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_377d50:
    // 0x377d50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x377d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_377d54:
    // 0x377d54: 0xc115cd0  jal         func_457340
label_377d58:
    if (ctx->pc == 0x377D58u) {
        ctx->pc = 0x377D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377D54u;
        // 0x377d58: 0x120a02d  daddu       $s4, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377D5Cu;
        goto label_377d5c;
    }
    ctx->pc = 0x377D54u;
    SET_GPR_U32(ctx, 31, 0x377D5Cu);
    ctx->pc = 0x377D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377D54u;
    // 0x377d58: 0x120a02d  daddu       $s4, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x377D54u, 0x377D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377D5Cu;
label_377d5c:
    // 0x377d5c: 0xc1197a4  jal         func_465E90
label_377d60:
    if (ctx->pc == 0x377D60u) {
        ctx->pc = 0x377D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377D5Cu;
        // 0x377d60: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377D64u;
        goto label_377d64;
    }
    ctx->pc = 0x377D5Cu;
    SET_GPR_U32(ctx, 31, 0x377D64u);
    ctx->pc = 0x377D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377D5Cu;
    // 0x377d60: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x377D5Cu, 0x377D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377D64u;
label_377d64:
    // 0x377d64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x377d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_377d68:
    // 0x377d68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x377d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_377d6c:
    // 0x377d6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x377d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_377d70:
    // 0x377d70: 0x2463d518  addiu       $v1, $v1, -0x2AE8
    ctx->pc = 0x377d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956312));
label_377d74:
    // 0x377d74: 0x2442d548  addiu       $v0, $v0, -0x2AB8
    ctx->pc = 0x377d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956360));
label_377d78:
    // 0x377d78: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x377d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_377d7c:
    // 0x377d7c: 0xaeb0000c  sw          $s0, 0xC($s5)
    ctx->pc = 0x377d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 16));
label_377d80:
    // 0x377d80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x377d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_377d84:
    // 0x377d84: 0xaeb10014  sw          $s1, 0x14($s5)
    ctx->pc = 0x377d84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 17));
label_377d88:
    // 0x377d88: 0xaeb20018  sw          $s2, 0x18($s5)
    ctx->pc = 0x377d88u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 18));
label_377d8c:
    // 0x377d8c: 0xaeb3001c  sw          $s3, 0x1C($s5)
    ctx->pc = 0x377d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 19));
label_377d90:
    // 0x377d90: 0xaea00020  sw          $zero, 0x20($s5)
    ctx->pc = 0x377d90u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 0));
label_377d94:
    // 0x377d94: 0xaea00024  sw          $zero, 0x24($s5)
    ctx->pc = 0x377d94u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 0));
label_377d98:
    // 0x377d98: 0xaea60010  sw          $a2, 0x10($s5)
    ctx->pc = 0x377d98u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 6));
label_377d9c:
    // 0x377d9c: 0xaea30008  sw          $v1, 0x8($s5)
    ctx->pc = 0x377d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 3));
label_377da0:
    // 0x377da0: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x377da0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_377da4:
    // 0x377da4: 0xc115d28  jal         func_4574A0
label_377da8:
    if (ctx->pc == 0x377DA8u) {
        ctx->pc = 0x377DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377DA4u;
        // 0x377da8: 0xaea50028  sw          $a1, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377DACu;
        goto label_377dac;
    }
    ctx->pc = 0x377DA4u;
    SET_GPR_U32(ctx, 31, 0x377DACu);
    ctx->pc = 0x377DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377DA4u;
    // 0x377da8: 0xaea50028  sw          $a1, 0x28($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x377DA4u, 0x377DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377DACu;
label_377dac:
    // 0x377dac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x377dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_377db0:
    // 0x377db0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x377db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_377db4:
    // 0x377db4: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x377db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_377db8:
    // 0x377db8: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x377db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_377dbc:
    // 0x377dbc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x377dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_377dc0:
    // 0x377dc0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x377dc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_377dc4:
    // 0x377dc4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x377dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_377dc8:
    // 0x377dc8: 0x40f809  jalr        $v0
label_377dcc:
    if (ctx->pc == 0x377DCCu) {
        ctx->pc = 0x377DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377DC8u;
        // 0x377dcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377DD0u;
        goto label_377dd0;
    }
    ctx->pc = 0x377DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x377DD0u);
        ctx->pc = 0x377DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377DC8u;
        // 0x377dcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377DC8u, 0x377DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377DD0u;
label_377dd0:
    // 0x377dd0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x377dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_377dd4:
    // 0x377dd4: 0x3c0a0037  lui         $t2, 0x37
    ctx->pc = 0x377dd4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)55 << 16));
label_377dd8:
    // 0x377dd8: 0x246306e8  addiu       $v1, $v1, 0x6E8
    ctx->pc = 0x377dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1768));
label_377ddc:
    // 0x377ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x377ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377de0:
    // 0x377de0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x377de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_377de4:
    // 0x377de4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x377de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_377de8:
    // 0x377de8: 0x254a7f18  addiu       $t2, $t2, 0x7F18
    ctx->pc = 0x377de8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32536));
label_377dec:
    // 0x377dec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x377decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377df0:
    // 0x377df0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x377df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_377df4:
    // 0x377df4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x377df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_377df8:
    // 0x377df8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x377df8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_377dfc:
    // 0x377dfc: 0xc0fbf30  jal         func_3EFCC0
label_377e00:
    if (ctx->pc == 0x377E00u) {
        ctx->pc = 0x377E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377DFCu;
        // 0x377e00: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E04u;
        goto label_377e04;
    }
    ctx->pc = 0x377DFCu;
    SET_GPR_U32(ctx, 31, 0x377E04u);
    ctx->pc = 0x377E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377DFCu;
    // 0x377e00: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFCC0u, 0x377DFCu, 0x377E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377E04u;
label_377e04:
    // 0x377e04: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_377e08:
    if (ctx->pc == 0x377E08u) {
        ctx->pc = 0x377E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E04u;
        // 0x377e08: 0xaea00028  sw          $zero, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E0Cu;
        goto label_377e0c;
    }
    ctx->pc = 0x377E04u;
    {
        const bool branch_taken_0x377e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x377e04) {
            ctx->pc = 0x377E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x377E04u;
            // 0x377e08: 0xaea00028  sw          $zero, 0x28($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x377E0Cu;
            goto label_377e0c;
        }
    }
    ctx->pc = 0x377E0Cu;
label_377e0c:
    // 0x377e0c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x377e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_377e10:
    // 0x377e10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x377e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_377e14:
    // 0x377e14: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x377e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_377e18:
    // 0x377e18: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x377e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_377e1c:
    // 0x377e1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x377e1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_377e20:
    // 0x377e20: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x377e20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_377e24:
    // 0x377e24: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x377e24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377e28:
    // 0x377e28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x377e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_377e2c:
    // 0x377e2c: 0x3e00008  jr          $ra
label_377e30:
    if (ctx->pc == 0x377E30u) {
        ctx->pc = 0x377E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E2Cu;
        // 0x377e30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E34u;
        goto label_377e34;
    }
    ctx->pc = 0x377E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E2Cu;
        // 0x377e30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377E34u;
label_377e34:
    // 0x377e34: 0x0  nop
    ctx->pc = 0x377e34u;
    // NOP
label_377e38:
    // 0x377e38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_377e3c:
    // 0x377e3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x377e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_377e40:
    // 0x377e40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_377e44:
    // 0x377e44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_377e48:
    // 0x377e48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x377e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377e4c:
    // 0x377e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377e50:
    // 0x377e50: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x377e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_377e54:
    // 0x377e54: 0x10e20009  beq         $a3, $v0, . + 4 + (0x9 << 2)
label_377e58:
    if (ctx->pc == 0x377E58u) {
        ctx->pc = 0x377E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E54u;
        // 0x377e58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E5Cu;
        goto label_377e5c;
    }
    ctx->pc = 0x377E54u;
    {
        const bool branch_taken_0x377e54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x377E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E54u;
        // 0x377e58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377e54) {
            ctx->pc = 0x377E7Cu;
            goto label_377e7c;
        }
    }
    ctx->pc = 0x377E5Cu;
label_377e5c:
    // 0x377e5c: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x377e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_377e60:
    // 0x377e60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x377e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377e64:
    // 0x377e64: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x377e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_377e68:
    // 0x377e68: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x377e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_377e6c:
    // 0x377e6c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x377e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_377e70:
    // 0x377e70: 0x60f809  jalr        $v1
label_377e74:
    if (ctx->pc == 0x377E74u) {
        ctx->pc = 0x377E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E70u;
        // 0x377e74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E78u;
        goto label_377e78;
    }
    ctx->pc = 0x377E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x377E78u);
        ctx->pc = 0x377E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E70u;
        // 0x377e74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377E70u, 0x377E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377E78u;
label_377e78:
    // 0x377e78: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x377e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_377e7c:
    // 0x377e7c: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x377e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_377e80:
    // 0x377e80: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_377e84:
    if (ctx->pc == 0x377E84u) {
        ctx->pc = 0x377E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E80u;
        // 0x377e84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E88u;
        goto label_377e88;
    }
    ctx->pc = 0x377E80u;
    {
        const bool branch_taken_0x377e80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x377E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E80u;
        // 0x377e84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377e80) {
            ctx->pc = 0x377E94u;
            goto label_377e94;
        }
    }
    ctx->pc = 0x377E88u;
label_377e88:
    // 0x377e88: 0xc115d3c  jal         func_4574F0
label_377e8c:
    if (ctx->pc == 0x377E8Cu) {
        ctx->pc = 0x377E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E88u;
        // 0x377e8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E90u;
        goto label_377e90;
    }
    ctx->pc = 0x377E88u;
    SET_GPR_U32(ctx, 31, 0x377E90u);
    ctx->pc = 0x377E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377E88u;
    // 0x377e8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x377E88u, 0x377E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377E90u;
label_377e90:
    // 0x377e90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x377e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_377e94:
    // 0x377e94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377e98:
    // 0x377e98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_377e9c:
    // 0x377e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377ea0:
    // 0x377ea0: 0x3e00008  jr          $ra
label_377ea4:
    if (ctx->pc == 0x377EA4u) {
        ctx->pc = 0x377EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EA0u;
        // 0x377ea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377EA8u;
        goto label_377ea8;
    }
    ctx->pc = 0x377EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EA0u;
        // 0x377ea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377EA8u;
label_377ea8:
    // 0x377ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x377ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_377eac:
    // 0x377eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377eb0:
    // 0x377eb0: 0xc115d3c  jal         func_4574F0
label_377eb4:
    if (ctx->pc == 0x377EB4u) {
        ctx->pc = 0x377EB8u;
        goto label_377eb8;
    }
    ctx->pc = 0x377EB0u;
    SET_GPR_U32(ctx, 31, 0x377EB8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x377EB0u, 0x377EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377EB8u;
label_377eb8:
    // 0x377eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377ebc:
    // 0x377ebc: 0x3e00008  jr          $ra
label_377ec0:
    if (ctx->pc == 0x377EC0u) {
        ctx->pc = 0x377EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EBCu;
        // 0x377ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377EC4u;
        goto label_377ec4;
    }
    ctx->pc = 0x377EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EBCu;
        // 0x377ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377EC4u;
label_377ec4:
    // 0x377ec4: 0x0  nop
    ctx->pc = 0x377ec4u;
    // NOP
label_377ec8:
    // 0x377ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x377ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_377ecc:
    // 0x377ecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x377eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377ed0:
    // 0x377ed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x377ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_377ed4:
    // 0x377ed4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x377ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377ed8:
    // 0x377ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377edc:
    // 0x377edc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x377edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377ee0:
    // 0x377ee0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x377ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_377ee4:
    // 0x377ee4: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x377ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_377ee8:
    // 0x377ee8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x377ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_377eec:
    // 0x377eec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x377eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_377ef0:
    // 0x377ef0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x377ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_377ef4:
    // 0x377ef4: 0x60f809  jalr        $v1
label_377ef8:
    if (ctx->pc == 0x377EF8u) {
        ctx->pc = 0x377EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EF4u;
        // 0x377ef8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377EFCu;
        goto label_377efc;
    }
    ctx->pc = 0x377EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x377EFCu);
        ctx->pc = 0x377EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EF4u;
        // 0x377ef8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377EF4u, 0x377EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377EFCu;
label_377efc:
    // 0x377efc: 0xc115d3c  jal         func_4574F0
label_377f00:
    if (ctx->pc == 0x377F00u) {
        ctx->pc = 0x377F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EFCu;
        // 0x377f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F04u;
        goto label_377f04;
    }
    ctx->pc = 0x377EFCu;
    SET_GPR_U32(ctx, 31, 0x377F04u);
    ctx->pc = 0x377F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377EFCu;
    // 0x377f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x377EFCu, 0x377F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377F04u;
label_377f04:
    // 0x377f04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x377f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_377f08:
    // 0x377f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377f0c:
    // 0x377f0c: 0x3e00008  jr          $ra
label_377f10:
    if (ctx->pc == 0x377F10u) {
        ctx->pc = 0x377F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F0Cu;
        // 0x377f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F14u;
        goto label_377f14;
    }
    ctx->pc = 0x377F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F0Cu;
        // 0x377f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377F14u;
label_377f14:
    // 0x377f14: 0x0  nop
    ctx->pc = 0x377f14u;
    // NOP
label_377f18:
    // 0x377f18: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x377f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
label_377f1c:
    // 0x377f1c: 0x7fb50200  sq          $s5, 0x200($sp)
    ctx->pc = 0x377f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 21));
label_377f20:
    // 0x377f20: 0x7fbe01d0  sq          $fp, 0x1D0($sp)
    ctx->pc = 0x377f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 30));
label_377f24:
    // 0x377f24: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x377f24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_377f28:
    // 0x377f28: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x377f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
label_377f2c:
    // 0x377f2c: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x377f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
label_377f30:
    // 0x377f30: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x377f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
label_377f34:
    // 0x377f34: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x377f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
label_377f38:
    // 0x377f38: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x377f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
label_377f3c:
    // 0x377f3c: 0x7fb601f0  sq          $s6, 0x1F0($sp)
    ctx->pc = 0x377f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 22));
label_377f40:
    // 0x377f40: 0x7fb701e0  sq          $s7, 0x1E0($sp)
    ctx->pc = 0x377f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 23));
label_377f44:
    // 0x377f44: 0xffbf01c0  sd          $ra, 0x1C0($sp)
    ctx->pc = 0x377f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 31));
label_377f48:
    // 0x377f48: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x377f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_377f4c:
    // 0x377f4c: 0x144000ec  bnez        $v0, . + 4 + (0xEC << 2)
label_377f50:
    if (ctx->pc == 0x377F50u) {
        ctx->pc = 0x377F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F4Cu;
        // 0x377f50: 0x8f9e20f0  lw          $fp, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F54u;
        goto label_377f54;
    }
    ctx->pc = 0x377F4Cu;
    {
        const bool branch_taken_0x377f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x377F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F4Cu;
        // 0x377f50: 0x8f9e20f0  lw          $fp, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377f4c) {
            ctx->pc = 0x378300u;
            goto label_378300;
        }
    }
    ctx->pc = 0x377F54u;
label_377f54:
    // 0x377f54: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x377f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_377f58:
    // 0x377f58: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
label_377f5c:
    if (ctx->pc == 0x377F5Cu) {
        ctx->pc = 0x377F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F58u;
        // 0x377f5c: 0x8fc30018  lw          $v1, 0x18($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F60u;
        goto label_377f60;
    }
    ctx->pc = 0x377F58u;
    {
        const bool branch_taken_0x377f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x377f58) {
            ctx->pc = 0x377F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x377F58u;
            // 0x377f5c: 0x8fc30018  lw          $v1, 0x18($fp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x377FDCu;
            goto label_377fdc;
        }
    }
    ctx->pc = 0x377F60u;
label_377f60:
    // 0x377f60: 0x8eb1000c  lw          $s1, 0xC($s5)
    ctx->pc = 0x377f60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_377f64:
    // 0x377f64: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x377f64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_377f68:
    // 0x377f68: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x377f68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_377f6c:
    // 0x377f6c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x377f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_377f70:
    // 0x377f70: 0xc117a02  jal         func_45E808
label_377f74:
    if (ctx->pc == 0x377F74u) {
        ctx->pc = 0x377F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F70u;
        // 0x377f74: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F78u;
        goto label_377f78;
    }
    ctx->pc = 0x377F70u;
    SET_GPR_U32(ctx, 31, 0x377F78u);
    ctx->pc = 0x377F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377F70u;
    // 0x377f74: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x377F70u, 0x377F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377F78u;
label_377f78:
    // 0x377f78: 0xc117170  jal         func_45C5C0
label_377f7c:
    if (ctx->pc == 0x377F7Cu) {
        ctx->pc = 0x377F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F78u;
        // 0x377f7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F80u;
        goto label_377f80;
    }
    ctx->pc = 0x377F78u;
    SET_GPR_U32(ctx, 31, 0x377F80u);
    ctx->pc = 0x377F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377F78u;
    // 0x377f7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x377F78u, 0x377F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377F80u;
label_377f80:
    // 0x377f80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x377f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377f84:
    // 0x377f84: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x377f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_377f88:
    // 0x377f88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x377f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377f8c:
    // 0x377f8c: 0xc115ce6  jal         func_457398
label_377f90:
    if (ctx->pc == 0x377F90u) {
        ctx->pc = 0x377F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F8Cu;
        // 0x377f90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F94u;
        goto label_377f94;
    }
    ctx->pc = 0x377F8Cu;
    SET_GPR_U32(ctx, 31, 0x377F94u);
    ctx->pc = 0x377F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377F8Cu;
    // 0x377f90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x377F8Cu, 0x377F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377F94u;
label_377f94:
    // 0x377f94: 0x8ea60018  lw          $a2, 0x18($s5)
    ctx->pc = 0x377f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_377f98:
    // 0x377f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x377f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377f9c:
    // 0x377f9c: 0x8ea7001c  lw          $a3, 0x1C($s5)
    ctx->pc = 0x377f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_377fa0:
    // 0x377fa0: 0x8ea80024  lw          $t0, 0x24($s5)
    ctx->pc = 0x377fa0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_377fa4:
    // 0x377fa4: 0xc0de1fc  jal         func_3787F0
label_377fa8:
    if (ctx->pc == 0x377FA8u) {
        ctx->pc = 0x377FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FA4u;
        // 0x377fa8: 0x8ea50014  lw          $a1, 0x14($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377FACu;
        goto label_377fac;
    }
    ctx->pc = 0x377FA4u;
    SET_GPR_U32(ctx, 31, 0x377FACu);
    ctx->pc = 0x377FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377FA4u;
    // 0x377fa8: 0x8ea50014  lw          $a1, 0x14($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3787F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3787F0u, 0x377FA4u, 0x377FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377FACu;
label_377fac:
    // 0x377fac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x377facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_377fb0:
    // 0x377fb0: 0xc117a4c  jal         func_45E930
label_377fb4:
    if (ctx->pc == 0x377FB4u) {
        ctx->pc = 0x377FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FB0u;
        // 0x377fb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377FB8u;
        goto label_377fb8;
    }
    ctx->pc = 0x377FB0u;
    SET_GPR_U32(ctx, 31, 0x377FB8u);
    ctx->pc = 0x377FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377FB0u;
    // 0x377fb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x377FB0u, 0x377FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377FB8u;
label_377fb8:
    // 0x377fb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x377fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_377fbc:
    // 0x377fbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x377fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_377fc0:
    // 0x377fc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x377fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377fc4:
    // 0x377fc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x377fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377fc8:
    // 0x377fc8: 0x60f809  jalr        $v1
label_377fcc:
    if (ctx->pc == 0x377FCCu) {
        ctx->pc = 0x377FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FC8u;
        // 0x377fcc: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377FD0u;
        goto label_377fd0;
    }
    ctx->pc = 0x377FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x377FD0u);
        ctx->pc = 0x377FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FC8u;
        // 0x377fcc: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377FC8u, 0x377FD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377FD0u;
label_377fd0:
    // 0x377fd0: 0xaea00010  sw          $zero, 0x10($s5)
    ctx->pc = 0x377fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
label_377fd4:
    // 0x377fd4: 0x100000cc  b           . + 4 + (0xCC << 2)
label_377fd8:
    if (ctx->pc == 0x377FD8u) {
        ctx->pc = 0x377FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FD4u;
        // 0x377fd8: 0xaea00020  sw          $zero, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377FDCu;
        goto label_377fdc;
    }
    ctx->pc = 0x377FD4u;
    {
        const bool branch_taken_0x377fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x377FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FD4u;
        // 0x377fd8: 0xaea00020  sw          $zero, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377fd4) {
            ctx->pc = 0x378308u;
            goto label_378308;
        }
    }
    ctx->pc = 0x377FDCu;
label_377fdc:
    // 0x377fdc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x377fdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377fe0:
    // 0x377fe0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x377fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_377fe4:
    // 0x377fe4: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x377fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_377fe8:
    // 0x377fe8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x377fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_377fec:
    // 0x377fec: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x377fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_377ff0:
    // 0x377ff0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x377ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_377ff4:
    // 0x377ff4: 0x40f809  jalr        $v0
label_377ff8:
    if (ctx->pc == 0x377FF8u) {
        ctx->pc = 0x377FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FF4u;
        // 0x377ff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377FFCu;
        goto label_377ffc;
    }
    ctx->pc = 0x377FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x377FFCu);
        ctx->pc = 0x377FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377FF4u;
        // 0x377ff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377FF4u, 0x377FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377FFCu;
label_377ffc:
    // 0x377ffc: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x377ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
label_378000:
    // 0x378000: 0xc0fc022  jal         func_3F0088
label_378004:
    if (ctx->pc == 0x378004u) {
        ctx->pc = 0x378004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378000u;
        // 0x378004: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378008u;
        goto label_378008;
    }
    ctx->pc = 0x378000u;
    SET_GPR_U32(ctx, 31, 0x378008u);
    ctx->pc = 0x378004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378000u;
    // 0x378004: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0088u, 0x378000u, 0x378008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378008u;
label_378008:
    // 0x378008: 0xc117a02  jal         func_45E808
label_37800c:
    if (ctx->pc == 0x37800Cu) {
        ctx->pc = 0x37800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378008u;
        // 0x37800c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378010u;
        goto label_378010;
    }
    ctx->pc = 0x378008u;
    SET_GPR_U32(ctx, 31, 0x378010u);
    ctx->pc = 0x37800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378008u;
    // 0x37800c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x378008u, 0x378010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378010u;
label_378010:
    // 0x378010: 0x26d20001  addiu       $s2, $s6, 0x1
    ctx->pc = 0x378010u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_378014:
    // 0x378014: 0xc117170  jal         func_45C5C0
label_378018:
    if (ctx->pc == 0x378018u) {
        ctx->pc = 0x378018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378014u;
        // 0x378018: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37801Cu;
        goto label_37801c;
    }
    ctx->pc = 0x378014u;
    SET_GPR_U32(ctx, 31, 0x37801Cu);
    ctx->pc = 0x378018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378014u;
    // 0x378018: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x378014u, 0x37801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37801Cu;
label_37801c:
    // 0x37801c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37801cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378020:
    // 0x378020: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x378020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378024:
    // 0x378024: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x378024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378028:
    // 0x378028: 0xc115ce6  jal         func_457398
label_37802c:
    if (ctx->pc == 0x37802Cu) {
        ctx->pc = 0x37802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378028u;
        // 0x37802c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378030u;
        goto label_378030;
    }
    ctx->pc = 0x378028u;
    SET_GPR_U32(ctx, 31, 0x378030u);
    ctx->pc = 0x37802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378028u;
    // 0x37802c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x378028u, 0x378030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378030u;
label_378030:
    // 0x378030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x378030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378034:
    // 0x378034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x378034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378038:
    // 0x378038: 0xc115cd0  jal         func_457340
label_37803c:
    if (ctx->pc == 0x37803Cu) {
        ctx->pc = 0x37803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378038u;
        // 0x37803c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378040u;
        goto label_378040;
    }
    ctx->pc = 0x378038u;
    SET_GPR_U32(ctx, 31, 0x378040u);
    ctx->pc = 0x37803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378038u;
    // 0x37803c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x378038u, 0x378040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378040u;
label_378040:
    // 0x378040: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x378040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_378044:
    // 0x378044: 0x24635b70  addiu       $v1, $v1, 0x5B70
    ctx->pc = 0x378044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23408));
label_378048:
    // 0x378048: 0xc117170  jal         func_45C5C0
label_37804c:
    if (ctx->pc == 0x37804Cu) {
        ctx->pc = 0x37804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378048u;
        // 0x37804c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378050u;
        goto label_378050;
    }
    ctx->pc = 0x378048u;
    SET_GPR_U32(ctx, 31, 0x378050u);
    ctx->pc = 0x37804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378048u;
    // 0x37804c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x378048u, 0x378050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378050u;
label_378050:
    // 0x378050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x378050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378054:
    // 0x378054: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x378054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378058:
    // 0x378058: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x378058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37805c:
    // 0x37805c: 0xc116ece  jal         func_45BB38
label_378060:
    if (ctx->pc == 0x378060u) {
        ctx->pc = 0x378060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37805Cu;
        // 0x378060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378064u;
        goto label_378064;
    }
    ctx->pc = 0x37805Cu;
    SET_GPR_U32(ctx, 31, 0x378064u);
    ctx->pc = 0x378060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37805Cu;
    // 0x378060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37805Cu, 0x378064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378064u;
label_378064:
    // 0x378064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x378064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_378068:
    // 0x378068: 0xc117a4c  jal         func_45E930
label_37806c:
    if (ctx->pc == 0x37806Cu) {
        ctx->pc = 0x37806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378068u;
        // 0x37806c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378070u;
        goto label_378070;
    }
    ctx->pc = 0x378068u;
    SET_GPR_U32(ctx, 31, 0x378070u);
    ctx->pc = 0x37806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378068u;
    // 0x37806c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x378068u, 0x378070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378070u;
label_378070:
    // 0x378070: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x378070u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378074:
    // 0x378074: 0x1ac00021  blez        $s6, . + 4 + (0x21 << 2)
label_378078:
    if (ctx->pc == 0x378078u) {
        ctx->pc = 0x378078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378074u;
        // 0x378078: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37807Cu;
        goto label_37807c;
    }
    ctx->pc = 0x378074u;
    {
        const bool branch_taken_0x378074 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x378078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378074u;
        // 0x378078: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378074) {
            ctx->pc = 0x3780FCu;
            goto label_3780fc;
        }
    }
    ctx->pc = 0x37807Cu;
label_37807c:
    // 0x37807c: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x37807cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_378080:
    // 0x378080: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x378080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_378084:
    // 0x378084: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x378084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_378088:
    // 0x378088: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x378088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37808c:
    // 0x37808c: 0xc0fc128  jal         func_3F04A0
label_378090:
    if (ctx->pc == 0x378090u) {
        ctx->pc = 0x378090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37808Cu;
        // 0x378090: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378094u;
        goto label_378094;
    }
    ctx->pc = 0x37808Cu;
    SET_GPR_U32(ctx, 31, 0x378094u);
    ctx->pc = 0x378090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37808Cu;
    // 0x378090: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F04A0u, 0x37808Cu, 0x378094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378094u;
label_378094:
    // 0x378094: 0xc117a02  jal         func_45E808
label_378098:
    if (ctx->pc == 0x378098u) {
        ctx->pc = 0x378098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378094u;
        // 0x378098: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37809Cu;
        goto label_37809c;
    }
    ctx->pc = 0x378094u;
    SET_GPR_U32(ctx, 31, 0x37809Cu);
    ctx->pc = 0x378098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378094u;
    // 0x378098: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x378094u, 0x37809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37809Cu;
label_37809c:
    // 0x37809c: 0xc117170  jal         func_45C5C0
label_3780a0:
    if (ctx->pc == 0x3780A0u) {
        ctx->pc = 0x3780A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37809Cu;
        // 0x3780a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3780A4u;
        goto label_3780a4;
    }
    ctx->pc = 0x37809Cu;
    SET_GPR_U32(ctx, 31, 0x3780A4u);
    ctx->pc = 0x3780A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37809Cu;
    // 0x3780a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37809Cu, 0x3780A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3780A4u;
label_3780a4:
    // 0x3780a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3780a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3780a8:
    // 0x3780a8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3780a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3780ac:
    // 0x3780ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3780acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3780b0:
    // 0x3780b0: 0xc115ce6  jal         func_457398
label_3780b4:
    if (ctx->pc == 0x3780B4u) {
        ctx->pc = 0x3780B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3780B0u;
        // 0x3780b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3780B8u;
        goto label_3780b8;
    }
    ctx->pc = 0x3780B0u;
    SET_GPR_U32(ctx, 31, 0x3780B8u);
    ctx->pc = 0x3780B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3780B0u;
    // 0x3780b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3780B0u, 0x3780B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3780B8u;
label_3780b8:
    // 0x3780b8: 0xc117194  jal         func_45C650
label_3780bc:
    if (ctx->pc == 0x3780BCu) {
        ctx->pc = 0x3780BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3780B8u;
        // 0x3780bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3780C0u;
        goto label_3780c0;
    }
    ctx->pc = 0x3780B8u;
    SET_GPR_U32(ctx, 31, 0x3780C0u);
    ctx->pc = 0x3780BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3780B8u;
    // 0x3780bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3780B8u, 0x3780C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3780C0u;
label_3780c0:
    // 0x3780c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3780c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3780c4:
    // 0x3780c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3780c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3780c8:
    // 0x3780c8: 0xc117ac4  jal         func_45EB10
label_3780cc:
    if (ctx->pc == 0x3780CCu) {
        ctx->pc = 0x3780CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3780C8u;
        // 0x3780cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3780D0u;
        goto label_3780d0;
    }
    ctx->pc = 0x3780C8u;
    SET_GPR_U32(ctx, 31, 0x3780D0u);
    ctx->pc = 0x3780CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3780C8u;
    // 0x3780cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3780C8u, 0x3780D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3780D0u;
label_3780d0:
    // 0x3780d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3780d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3780d4:
    // 0x3780d4: 0xc117a4c  jal         func_45E930
label_3780d8:
    if (ctx->pc == 0x3780D8u) {
        ctx->pc = 0x3780D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3780D4u;
        // 0x3780d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3780DCu;
        goto label_3780dc;
    }
    ctx->pc = 0x3780D4u;
    SET_GPR_U32(ctx, 31, 0x3780DCu);
    ctx->pc = 0x3780D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3780D4u;
    // 0x3780d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3780D4u, 0x3780DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3780DCu;
label_3780dc:
    // 0x3780dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3780dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3780e0:
    // 0x3780e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3780e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3780e4:
    // 0x3780e4: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x3780e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3780e8:
    // 0x3780e8: 0xc116f32  jal         func_45BCC8
label_3780ec:
    if (ctx->pc == 0x3780ECu) {
        ctx->pc = 0x3780ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3780E8u;
        // 0x3780ec: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3780F0u;
        goto label_3780f0;
    }
    ctx->pc = 0x3780E8u;
    SET_GPR_U32(ctx, 31, 0x3780F0u);
    ctx->pc = 0x3780ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3780E8u;
    // 0x3780ec: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BCC8u, 0x3780E8u, 0x3780F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3780F0u;
label_3780f0:
    // 0x3780f0: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x3780f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_3780f4:
    // 0x3780f4: 0x5440ffe2  bnel        $v0, $zero, . + 4 + (-0x1E << 2)
label_3780f8:
    if (ctx->pc == 0x3780F8u) {
        ctx->pc = 0x3780F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3780F4u;
        // 0x3780f8: 0x8fa401b0  lw          $a0, 0x1B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3780FCu;
        goto label_3780fc;
    }
    ctx->pc = 0x3780F4u;
    {
        const bool branch_taken_0x3780f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3780f4) {
            ctx->pc = 0x3780F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3780F4u;
            // 0x3780f8: 0x8fa401b0  lw          $a0, 0x1B0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_378080;
        }
    }
    ctx->pc = 0x3780FCu;
label_3780fc:
    // 0x3780fc: 0x8ea40024  lw          $a0, 0x24($s5)
    ctx->pc = 0x3780fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_378100:
    // 0x378100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x378100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_378104:
    // 0x378104: 0xc115d5a  jal         func_457568
label_378108:
    if (ctx->pc == 0x378108u) {
        ctx->pc = 0x378108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378104u;
        // 0x378108: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37810Cu;
        goto label_37810c;
    }
    ctx->pc = 0x378104u;
    SET_GPR_U32(ctx, 31, 0x37810Cu);
    ctx->pc = 0x378108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378104u;
    // 0x378108: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x378104u, 0x37810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37810Cu;
label_37810c:
    // 0x37810c: 0xaeb30024  sw          $s3, 0x24($s5)
    ctx->pc = 0x37810cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 19));
label_378110:
    // 0x378110: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x378110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_378114:
    // 0x378114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x378114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378118:
    // 0x378118: 0xc1eb53a  jal         func_7AD4E8
label_37811c:
    if (ctx->pc == 0x37811Cu) {
        ctx->pc = 0x37811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378118u;
        // 0x37811c: 0x24060190  addiu       $a2, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378120u;
        goto label_378120;
    }
    ctx->pc = 0x378118u;
    SET_GPR_U32(ctx, 31, 0x378120u);
    ctx->pc = 0x37811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378118u;
    // 0x37811c: 0x24060190  addiu       $a2, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x378118u, 0x378120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378120u;
label_378120:
    // 0x378120: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x378120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_378124:
    // 0x378124: 0x8ea60018  lw          $a2, 0x18($s5)
    ctx->pc = 0x378124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_378128:
    // 0x378128: 0x8ea50014  lw          $a1, 0x14($s5)
    ctx->pc = 0x378128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_37812c:
    // 0x37812c: 0xc0fbe62  jal         func_3EF988
label_378130:
    if (ctx->pc == 0x378130u) {
        ctx->pc = 0x378130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37812Cu;
        // 0x378130: 0x8ea7001c  lw          $a3, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378134u;
        goto label_378134;
    }
    ctx->pc = 0x37812Cu;
    SET_GPR_U32(ctx, 31, 0x378134u);
    ctx->pc = 0x378130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37812Cu;
    // 0x378130: 0x8ea7001c  lw          $a3, 0x1C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF988u, 0x37812Cu, 0x378134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378134u;
label_378134:
    // 0x378134: 0x8fc30018  lw          $v1, 0x18($fp)
    ctx->pc = 0x378134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_378138:
    // 0x378138: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x378138u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37813c:
    // 0x37813c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x37813cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_378140:
    // 0x378140: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x378140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378144:
    // 0x378144: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x378144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378148:
    // 0x378148: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x378148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_37814c:
    // 0x37814c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x37814cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_378150:
    // 0x378150: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x378150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_378154:
    // 0x378154: 0x40f809  jalr        $v0
label_378158:
    if (ctx->pc == 0x378158u) {
        ctx->pc = 0x378158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378154u;
        // 0x378158: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37815Cu;
        goto label_37815c;
    }
    ctx->pc = 0x378154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37815Cu);
        ctx->pc = 0x378158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378154u;
        // 0x378158: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378154u, 0x37815Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37815Cu;
label_37815c:
    // 0x37815c: 0xafa201b4  sw          $v0, 0x1B4($sp)
    ctx->pc = 0x37815cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 2));
label_378160:
    // 0x378160: 0x3c026275  lui         $v0, 0x6275
    ctx->pc = 0x378160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25205 << 16));
label_378164:
    // 0x378164: 0x34426464  ori         $v0, $v0, 0x6464
    ctx->pc = 0x378164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25700);
label_378168:
    // 0x378168: 0x16c20037  bne         $s6, $v0, . + 4 + (0x37 << 2)
label_37816c:
    if (ctx->pc == 0x37816Cu) {
        ctx->pc = 0x37816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378168u;
        // 0x37816c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378170u;
        goto label_378170;
    }
    ctx->pc = 0x378168u;
    {
        const bool branch_taken_0x378168 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x37816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378168u;
        // 0x37816c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378168) {
            ctx->pc = 0x378248u;
            goto label_378248;
        }
    }
    ctx->pc = 0x378170u;
label_378170:
    // 0x378170: 0x8fc30018  lw          $v1, 0x18($fp)
    ctx->pc = 0x378170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_378174:
    // 0x378174: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x378174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_378178:
    // 0x378178: 0x24a506f0  addiu       $a1, $a1, 0x6F0
    ctx->pc = 0x378178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
label_37817c:
    // 0x37817c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37817cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378180:
    // 0x378180: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x378180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_378184:
    // 0x378184: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x378184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_378188:
    // 0x378188: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x378188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37818c:
    // 0x37818c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37818cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_378190:
    // 0x378190: 0x40f809  jalr        $v0
label_378194:
    if (ctx->pc == 0x378194u) {
        ctx->pc = 0x378194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378190u;
        // 0x378194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378198u;
        goto label_378198;
    }
    ctx->pc = 0x378190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378198u);
        ctx->pc = 0x378194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378190u;
        // 0x378194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378190u, 0x378198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378198u;
label_378198:
    // 0x378198: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_37819c:
    // 0x37819c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37819cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3781a0:
    // 0x3781a0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3781a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3781a4:
    // 0x3781a4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3781a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3781a8:
    // 0x3781a8: 0xc0f809  jalr        $a2
label_3781ac:
    if (ctx->pc == 0x3781ACu) {
        ctx->pc = 0x3781ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781A8u;
        // 0x3781ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3781B0u;
        goto label_3781b0;
    }
    ctx->pc = 0x3781A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3781B0u);
        ctx->pc = 0x3781ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781A8u;
        // 0x3781ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3781A8u, 0x3781B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3781B0u;
label_3781b0:
    // 0x3781b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3781b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3781b4:
    // 0x3781b4: 0x8e540014  lw          $s4, 0x14($s2)
    ctx->pc = 0x3781b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3781b8:
    // 0x3781b8: 0x16800011  bnez        $s4, . + 4 + (0x11 << 2)
label_3781bc:
    if (ctx->pc == 0x3781BCu) {
        ctx->pc = 0x3781BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781B8u;
        // 0x3781bc: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3781C0u;
        goto label_3781c0;
    }
    ctx->pc = 0x3781B8u;
    {
        const bool branch_taken_0x3781b8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3781BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781B8u;
        // 0x3781bc: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3781b8) {
            ctx->pc = 0x378200u;
            goto label_378200;
        }
    }
    ctx->pc = 0x3781C0u;
label_3781c0:
    // 0x3781c0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3781c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3781c4:
    // 0x3781c4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3781c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3781c8:
    // 0x3781c8: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x3781c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3781cc:
    // 0x3781cc: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x3781ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3781d0:
    // 0x3781d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3781d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3781d4:
    // 0x3781d4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3781d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3781d8:
    // 0x3781d8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3781d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3781dc:
    // 0x3781dc: 0x40f809  jalr        $v0
label_3781e0:
    if (ctx->pc == 0x3781E0u) {
        ctx->pc = 0x3781E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781DCu;
        // 0x3781e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3781E4u;
        goto label_3781e4;
    }
    ctx->pc = 0x3781DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3781E4u);
        ctx->pc = 0x3781E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781DCu;
        // 0x3781e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3781DCu, 0x3781E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3781E4u;
label_3781e4:
    // 0x3781e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3781e8:
    if (ctx->pc == 0x3781E8u) {
        ctx->pc = 0x3781E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781E4u;
        // 0x3781e8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3781ECu;
        goto label_3781ec;
    }
    ctx->pc = 0x3781E4u;
    {
        const bool branch_taken_0x3781e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3781E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781E4u;
        // 0x3781e8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3781e4) {
            ctx->pc = 0x3781F8u;
            goto label_3781f8;
        }
    }
    ctx->pc = 0x3781ECu;
label_3781ec:
    // 0x3781ec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3781ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3781f0:
    // 0x3781f0: 0x10000045  b           . + 4 + (0x45 << 2)
label_3781f4:
    if (ctx->pc == 0x3781F4u) {
        ctx->pc = 0x3781F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781F0u;
        // 0x3781f4: 0xaea20028  sw          $v0, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3781F8u;
        goto label_3781f8;
    }
    ctx->pc = 0x3781F0u;
    {
        const bool branch_taken_0x3781f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3781F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781F0u;
        // 0x3781f4: 0xaea20028  sw          $v0, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3781f0) {
            ctx->pc = 0x378308u;
            goto label_378308;
        }
    }
    ctx->pc = 0x3781F8u;
label_3781f8:
    // 0x3781f8: 0x10000043  b           . + 4 + (0x43 << 2)
label_3781fc:
    if (ctx->pc == 0x3781FCu) {
        ctx->pc = 0x3781FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781F8u;
        // 0x3781fc: 0xaea20028  sw          $v0, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378200u;
        goto label_378200;
    }
    ctx->pc = 0x3781F8u;
    {
        const bool branch_taken_0x3781f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3781FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3781F8u;
        // 0x3781fc: 0xaea20028  sw          $v0, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3781f8) {
            ctx->pc = 0x378308u;
            goto label_378308;
        }
    }
    ctx->pc = 0x378200u;
label_378200:
    // 0x378200: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
label_378204:
    if (ctx->pc == 0x378204u) {
        ctx->pc = 0x378204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378200u;
        // 0x378204: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378208u;
        goto label_378208;
    }
    ctx->pc = 0x378200u;
    {
        const bool branch_taken_0x378200 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x378204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378200u;
        // 0x378204: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378200) {
            ctx->pc = 0x378244u;
            goto label_378244;
        }
    }
    ctx->pc = 0x378208u;
label_378208:
    // 0x378208: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x378208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37820c:
    // 0x37820c: 0x0  nop
    ctx->pc = 0x37820cu;
    // NOP
label_378210:
    // 0x378210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378214:
    // 0x378214: 0xc116efa  jal         func_45BBE8
label_378218:
    if (ctx->pc == 0x378218u) {
        ctx->pc = 0x378218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378214u;
        // 0x378218: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37821Cu;
        goto label_37821c;
    }
    ctx->pc = 0x378214u;
    SET_GPR_U32(ctx, 31, 0x37821Cu);
    ctx->pc = 0x378218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378214u;
    // 0x378218: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x378214u, 0x37821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37821Cu;
label_37821c:
    // 0x37821c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x37821cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_378220:
    // 0x378220: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378224:
    // 0x378224: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x378224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_378228:
    // 0x378228: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x378228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37822c:
    // 0x37822c: 0xa0f809  jalr        $a1
label_378230:
    if (ctx->pc == 0x378230u) {
        ctx->pc = 0x378230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37822Cu;
        // 0x378230: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378234u;
        goto label_378234;
    }
    ctx->pc = 0x37822Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x378234u);
        ctx->pc = 0x378230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37822Cu;
        // 0x378230: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37822Cu, 0x378234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378234u;
label_378234:
    // 0x378234: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x378234u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_378238:
    // 0x378238: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x378238u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37823c:
    // 0x37823c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_378240:
    if (ctx->pc == 0x378240u) {
        ctx->pc = 0x378240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37823Cu;
        // 0x378240: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378244u;
        goto label_378244;
    }
    ctx->pc = 0x37823Cu;
    {
        const bool branch_taken_0x37823c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x378240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37823Cu;
        // 0x378240: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37823c) {
            ctx->pc = 0x378210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_378210;
        }
    }
    ctx->pc = 0x378244u;
label_378244:
    // 0x378244: 0x3c02636c  lui         $v0, 0x636C
    ctx->pc = 0x378244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
label_378248:
    // 0x378248: 0x34427562  ori         $v0, $v0, 0x7562
    ctx->pc = 0x378248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30050);
label_37824c:
    // 0x37824c: 0x16c2001e  bne         $s6, $v0, . + 4 + (0x1E << 2)
label_378250:
    if (ctx->pc == 0x378250u) {
        ctx->pc = 0x378250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37824Cu;
        // 0x378250: 0x3c0a0037  lui         $t2, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378254u;
        goto label_378254;
    }
    ctx->pc = 0x37824Cu;
    {
        const bool branch_taken_0x37824c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x378250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37824Cu;
        // 0x378250: 0x3c0a0037  lui         $t2, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37824c) {
            ctx->pc = 0x3782C8u;
            goto label_3782c8;
        }
    }
    ctx->pc = 0x378254u;
label_378254:
    // 0x378254: 0x8fa201b4  lw          $v0, 0x1B4($sp)
    ctx->pc = 0x378254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_378258:
    // 0x378258: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_37825c:
    if (ctx->pc == 0x37825Cu) {
        ctx->pc = 0x37825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378258u;
        // 0x37825c: 0x8fa301b4  lw          $v1, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378260u;
        goto label_378260;
    }
    ctx->pc = 0x378258u;
    {
        const bool branch_taken_0x378258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378258u;
        // 0x37825c: 0x8fa301b4  lw          $v1, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378258) {
            ctx->pc = 0x378304u;
            goto label_378304;
        }
    }
    ctx->pc = 0x378260u;
label_378260:
    // 0x378260: 0x60f809  jalr        $v1
label_378264:
    if (ctx->pc == 0x378264u) {
        ctx->pc = 0x378268u;
        goto label_378268;
    }
    ctx->pc = 0x378260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x378268u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378260u, 0x378268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378268u;
label_378268:
    // 0x378268: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x378268u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37826c:
    // 0x37826c: 0x8e540014  lw          $s4, 0x14($s2)
    ctx->pc = 0x37826cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_378270:
    // 0x378270: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
label_378274:
    if (ctx->pc == 0x378274u) {
        ctx->pc = 0x378274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378270u;
        // 0x378274: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378278u;
        goto label_378278;
    }
    ctx->pc = 0x378270u;
    {
        const bool branch_taken_0x378270 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x378274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378270u;
        // 0x378274: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378270) {
            ctx->pc = 0x378304u;
            goto label_378304;
        }
    }
    ctx->pc = 0x378278u;
label_378278:
    // 0x378278: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
label_37827c:
    if (ctx->pc == 0x37827Cu) {
        ctx->pc = 0x37827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378278u;
        // 0x37827c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378280u;
        goto label_378280;
    }
    ctx->pc = 0x378278u;
    {
        const bool branch_taken_0x378278 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x37827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378278u;
        // 0x37827c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378278) {
            ctx->pc = 0x3782C4u;
            goto label_3782c4;
        }
    }
    ctx->pc = 0x378280u;
label_378280:
    // 0x378280: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x378280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_378284:
    // 0x378284: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378288:
    // 0x378288: 0xc116efa  jal         func_45BBE8
label_37828c:
    if (ctx->pc == 0x37828Cu) {
        ctx->pc = 0x37828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378288u;
        // 0x37828c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378290u;
        goto label_378290;
    }
    ctx->pc = 0x378288u;
    SET_GPR_U32(ctx, 31, 0x378290u);
    ctx->pc = 0x37828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378288u;
    // 0x37828c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x378288u, 0x378290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378290u;
label_378290:
    // 0x378290: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x378290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_378294:
    // 0x378294: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378298:
    // 0x378298: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x378298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37829c:
    // 0x37829c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x37829cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3782a0:
    // 0x3782a0: 0xa0f809  jalr        $a1
label_3782a4:
    if (ctx->pc == 0x3782A4u) {
        ctx->pc = 0x3782A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782A0u;
        // 0x3782a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3782A8u;
        goto label_3782a8;
    }
    ctx->pc = 0x3782A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3782A8u);
        ctx->pc = 0x3782A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782A0u;
        // 0x3782a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3782A0u, 0x3782A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3782A8u;
label_3782a8:
    // 0x3782a8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3782a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3782ac:
    // 0x3782ac: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x3782acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_3782b0:
    // 0x3782b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3782b4:
    if (ctx->pc == 0x3782B4u) {
        ctx->pc = 0x3782B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782B0u;
        // 0x3782b4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3782B8u;
        goto label_3782b8;
    }
    ctx->pc = 0x3782B0u;
    {
        const bool branch_taken_0x3782b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3782B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782B0u;
        // 0x3782b4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3782b0) {
            ctx->pc = 0x3782C4u;
            goto label_3782c4;
        }
    }
    ctx->pc = 0x3782B8u;
label_3782b8:
    // 0x3782b8: 0x2e020064  sltiu       $v0, $s0, 0x64
    ctx->pc = 0x3782b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_3782bc:
    // 0x3782bc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_3782c0:
    if (ctx->pc == 0x3782C0u) {
        ctx->pc = 0x3782C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782BCu;
        // 0x3782c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3782C4u;
        goto label_3782c4;
    }
    ctx->pc = 0x3782BCu;
    {
        const bool branch_taken_0x3782bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3782C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782BCu;
        // 0x3782c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3782bc) {
            ctx->pc = 0x378288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_378288;
        }
    }
    ctx->pc = 0x3782C4u;
label_3782c4:
    // 0x3782c4: 0x3c0a0037  lui         $t2, 0x37
    ctx->pc = 0x3782c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)55 << 16));
label_3782c8:
    // 0x3782c8: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x3782c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_3782cc:
    // 0x3782cc: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x3782ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3782d0:
    // 0x3782d0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x3782d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3782d4:
    // 0x3782d4: 0x254a7f18  addiu       $t2, $t2, 0x7F18
    ctx->pc = 0x3782d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32536));
label_3782d8:
    // 0x3782d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3782d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3782dc:
    // 0x3782dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3782dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3782e0:
    // 0x3782e0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x3782e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3782e4:
    // 0x3782e4: 0xc0fbf30  jal         func_3EFCC0
label_3782e8:
    if (ctx->pc == 0x3782E8u) {
        ctx->pc = 0x3782E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782E4u;
        // 0x3782e8: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3782ECu;
        goto label_3782ec;
    }
    ctx->pc = 0x3782E4u;
    SET_GPR_U32(ctx, 31, 0x3782ECu);
    ctx->pc = 0x3782E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3782E4u;
    // 0x3782e8: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFCC0u, 0x3782E4u, 0x3782ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3782ECu;
label_3782ec:
    // 0x3782ec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3782f0:
    if (ctx->pc == 0x3782F0u) {
        ctx->pc = 0x3782F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782ECu;
        // 0x3782f0: 0xaea00028  sw          $zero, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3782F4u;
        goto label_3782f4;
    }
    ctx->pc = 0x3782ECu;
    {
        const bool branch_taken_0x3782ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3782ec) {
            ctx->pc = 0x3782F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3782ECu;
            // 0x3782f0: 0xaea00028  sw          $zero, 0x28($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378308u;
            goto label_378308;
        }
    }
    ctx->pc = 0x3782F4u;
label_3782f4:
    // 0x3782f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3782f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3782f8:
    // 0x3782f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3782fc:
    if (ctx->pc == 0x3782FCu) {
        ctx->pc = 0x3782FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782F8u;
        // 0x3782fc: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378300u;
        goto label_378300;
    }
    ctx->pc = 0x3782F8u;
    {
        const bool branch_taken_0x3782f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3782FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3782F8u;
        // 0x3782fc: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3782f8) {
            ctx->pc = 0x378308u;
            goto label_378308;
        }
    }
    ctx->pc = 0x378300u;
label_378300:
    // 0x378300: 0xaea00010  sw          $zero, 0x10($s5)
    ctx->pc = 0x378300u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
label_378304:
    // 0x378304: 0xaea00028  sw          $zero, 0x28($s5)
    ctx->pc = 0x378304u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 0));
label_378308:
    // 0x378308: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x378308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_37830c:
    // 0x37830c: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x37830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_378310:
    // 0x378310: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x378310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_378314:
    // 0x378314: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x378314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_378318:
    // 0x378318: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x378318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_37831c:
    // 0x37831c: 0x7bb50200  lq          $s5, 0x200($sp)
    ctx->pc = 0x37831cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_378320:
    // 0x378320: 0x7bb601f0  lq          $s6, 0x1F0($sp)
    ctx->pc = 0x378320u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_378324:
    // 0x378324: 0x7bb701e0  lq          $s7, 0x1E0($sp)
    ctx->pc = 0x378324u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_378328:
    // 0x378328: 0x7bbe01d0  lq          $fp, 0x1D0($sp)
    ctx->pc = 0x378328u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_37832c:
    // 0x37832c: 0xdfbf01c0  ld          $ra, 0x1C0($sp)
    ctx->pc = 0x37832cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 448)));
label_378330:
    // 0x378330: 0x3e00008  jr          $ra
label_378334:
    if (ctx->pc == 0x378334u) {
        ctx->pc = 0x378334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378330u;
        // 0x378334: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378338u;
        goto label_378338;
    }
    ctx->pc = 0x378330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378330u;
        // 0x378334: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378338u;
label_378338:
    // 0x378338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37833c:
    // 0x37833c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378340:
    // 0x378340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378344:
    // 0x378344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378348:
    // 0x378348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37834c:
    // 0x37834c: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x37834cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_378350:
    // 0x378350: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x378350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_378354:
    // 0x378354: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x378354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_378358:
    // 0x378358: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x378358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37835c:
    // 0x37835c: 0x60f809  jalr        $v1
label_378360:
    if (ctx->pc == 0x378360u) {
        ctx->pc = 0x378360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37835Cu;
        // 0x378360: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378364u;
        goto label_378364;
    }
    ctx->pc = 0x37835Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x378364u);
        ctx->pc = 0x378360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37835Cu;
        // 0x378360: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37835Cu, 0x378364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378364u;
label_378364:
    // 0x378364: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x378364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_378368:
    // 0x378368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x378368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37836c:
    // 0x37836c: 0xc115d5a  jal         func_457568
label_378370:
    if (ctx->pc == 0x378370u) {
        ctx->pc = 0x378370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37836Cu;
        // 0x378370: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378374u;
        goto label_378374;
    }
    ctx->pc = 0x37836Cu;
    SET_GPR_U32(ctx, 31, 0x378374u);
    ctx->pc = 0x378370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37836Cu;
    // 0x378370: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37836Cu, 0x378374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378374u;
label_378374:
    // 0x378374: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x378374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_378378:
    // 0x378378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37837c:
    // 0x37837c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37837cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378380:
    // 0x378380: 0x3e00008  jr          $ra
label_378384:
    if (ctx->pc == 0x378384u) {
        ctx->pc = 0x378384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378380u;
        // 0x378384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378388u;
        goto label_fallthrough_0x378380;
    }
    ctx->pc = 0x378380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378380u;
        // 0x378384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378380:
    ctx->pc = 0x378388u;
}
