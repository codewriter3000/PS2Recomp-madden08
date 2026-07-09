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

// Function: sub_001F0DA8
// Address: 0x1f0da8 - 0x1f12b0
void sub_001F0DA8_0x1f0da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0DA8_0x1f0da8");
#endif

    switch (ctx->pc) {
        case 0x1f0da8u: goto label_1f0da8;
        case 0x1f0dacu: goto label_1f0dac;
        case 0x1f0db0u: goto label_1f0db0;
        case 0x1f0db4u: goto label_1f0db4;
        case 0x1f0db8u: goto label_1f0db8;
        case 0x1f0dbcu: goto label_1f0dbc;
        case 0x1f0dc0u: goto label_1f0dc0;
        case 0x1f0dc4u: goto label_1f0dc4;
        case 0x1f0dc8u: goto label_1f0dc8;
        case 0x1f0dccu: goto label_1f0dcc;
        case 0x1f0dd0u: goto label_1f0dd0;
        case 0x1f0dd4u: goto label_1f0dd4;
        case 0x1f0dd8u: goto label_1f0dd8;
        case 0x1f0ddcu: goto label_1f0ddc;
        case 0x1f0de0u: goto label_1f0de0;
        case 0x1f0de4u: goto label_1f0de4;
        case 0x1f0de8u: goto label_1f0de8;
        case 0x1f0decu: goto label_1f0dec;
        case 0x1f0df0u: goto label_1f0df0;
        case 0x1f0df4u: goto label_1f0df4;
        case 0x1f0df8u: goto label_1f0df8;
        case 0x1f0dfcu: goto label_1f0dfc;
        case 0x1f0e00u: goto label_1f0e00;
        case 0x1f0e04u: goto label_1f0e04;
        case 0x1f0e08u: goto label_1f0e08;
        case 0x1f0e0cu: goto label_1f0e0c;
        case 0x1f0e10u: goto label_1f0e10;
        case 0x1f0e14u: goto label_1f0e14;
        case 0x1f0e18u: goto label_1f0e18;
        case 0x1f0e1cu: goto label_1f0e1c;
        case 0x1f0e20u: goto label_1f0e20;
        case 0x1f0e24u: goto label_1f0e24;
        case 0x1f0e28u: goto label_1f0e28;
        case 0x1f0e2cu: goto label_1f0e2c;
        case 0x1f0e30u: goto label_1f0e30;
        case 0x1f0e34u: goto label_1f0e34;
        case 0x1f0e38u: goto label_1f0e38;
        case 0x1f0e3cu: goto label_1f0e3c;
        case 0x1f0e40u: goto label_1f0e40;
        case 0x1f0e44u: goto label_1f0e44;
        case 0x1f0e48u: goto label_1f0e48;
        case 0x1f0e4cu: goto label_1f0e4c;
        case 0x1f0e50u: goto label_1f0e50;
        case 0x1f0e54u: goto label_1f0e54;
        case 0x1f0e58u: goto label_1f0e58;
        case 0x1f0e5cu: goto label_1f0e5c;
        case 0x1f0e60u: goto label_1f0e60;
        case 0x1f0e64u: goto label_1f0e64;
        case 0x1f0e68u: goto label_1f0e68;
        case 0x1f0e6cu: goto label_1f0e6c;
        case 0x1f0e70u: goto label_1f0e70;
        case 0x1f0e74u: goto label_1f0e74;
        case 0x1f0e78u: goto label_1f0e78;
        case 0x1f0e7cu: goto label_1f0e7c;
        case 0x1f0e80u: goto label_1f0e80;
        case 0x1f0e84u: goto label_1f0e84;
        case 0x1f0e88u: goto label_1f0e88;
        case 0x1f0e8cu: goto label_1f0e8c;
        case 0x1f0e90u: goto label_1f0e90;
        case 0x1f0e94u: goto label_1f0e94;
        case 0x1f0e98u: goto label_1f0e98;
        case 0x1f0e9cu: goto label_1f0e9c;
        case 0x1f0ea0u: goto label_1f0ea0;
        case 0x1f0ea4u: goto label_1f0ea4;
        case 0x1f0ea8u: goto label_1f0ea8;
        case 0x1f0eacu: goto label_1f0eac;
        case 0x1f0eb0u: goto label_1f0eb0;
        case 0x1f0eb4u: goto label_1f0eb4;
        case 0x1f0eb8u: goto label_1f0eb8;
        case 0x1f0ebcu: goto label_1f0ebc;
        case 0x1f0ec0u: goto label_1f0ec0;
        case 0x1f0ec4u: goto label_1f0ec4;
        case 0x1f0ec8u: goto label_1f0ec8;
        case 0x1f0eccu: goto label_1f0ecc;
        case 0x1f0ed0u: goto label_1f0ed0;
        case 0x1f0ed4u: goto label_1f0ed4;
        case 0x1f0ed8u: goto label_1f0ed8;
        case 0x1f0edcu: goto label_1f0edc;
        case 0x1f0ee0u: goto label_1f0ee0;
        case 0x1f0ee4u: goto label_1f0ee4;
        case 0x1f0ee8u: goto label_1f0ee8;
        case 0x1f0eecu: goto label_1f0eec;
        case 0x1f0ef0u: goto label_1f0ef0;
        case 0x1f0ef4u: goto label_1f0ef4;
        case 0x1f0ef8u: goto label_1f0ef8;
        case 0x1f0efcu: goto label_1f0efc;
        case 0x1f0f00u: goto label_1f0f00;
        case 0x1f0f04u: goto label_1f0f04;
        case 0x1f0f08u: goto label_1f0f08;
        case 0x1f0f0cu: goto label_1f0f0c;
        case 0x1f0f10u: goto label_1f0f10;
        case 0x1f0f14u: goto label_1f0f14;
        case 0x1f0f18u: goto label_1f0f18;
        case 0x1f0f1cu: goto label_1f0f1c;
        case 0x1f0f20u: goto label_1f0f20;
        case 0x1f0f24u: goto label_1f0f24;
        case 0x1f0f28u: goto label_1f0f28;
        case 0x1f0f2cu: goto label_1f0f2c;
        case 0x1f0f30u: goto label_1f0f30;
        case 0x1f0f34u: goto label_1f0f34;
        case 0x1f0f38u: goto label_1f0f38;
        case 0x1f0f3cu: goto label_1f0f3c;
        case 0x1f0f40u: goto label_1f0f40;
        case 0x1f0f44u: goto label_1f0f44;
        case 0x1f0f48u: goto label_1f0f48;
        case 0x1f0f4cu: goto label_1f0f4c;
        case 0x1f0f50u: goto label_1f0f50;
        case 0x1f0f54u: goto label_1f0f54;
        case 0x1f0f58u: goto label_1f0f58;
        case 0x1f0f5cu: goto label_1f0f5c;
        case 0x1f0f60u: goto label_1f0f60;
        case 0x1f0f64u: goto label_1f0f64;
        case 0x1f0f68u: goto label_1f0f68;
        case 0x1f0f6cu: goto label_1f0f6c;
        case 0x1f0f70u: goto label_1f0f70;
        case 0x1f0f74u: goto label_1f0f74;
        case 0x1f0f78u: goto label_1f0f78;
        case 0x1f0f7cu: goto label_1f0f7c;
        case 0x1f0f80u: goto label_1f0f80;
        case 0x1f0f84u: goto label_1f0f84;
        case 0x1f0f88u: goto label_1f0f88;
        case 0x1f0f8cu: goto label_1f0f8c;
        case 0x1f0f90u: goto label_1f0f90;
        case 0x1f0f94u: goto label_1f0f94;
        case 0x1f0f98u: goto label_1f0f98;
        case 0x1f0f9cu: goto label_1f0f9c;
        case 0x1f0fa0u: goto label_1f0fa0;
        case 0x1f0fa4u: goto label_1f0fa4;
        case 0x1f0fa8u: goto label_1f0fa8;
        case 0x1f0facu: goto label_1f0fac;
        case 0x1f0fb0u: goto label_1f0fb0;
        case 0x1f0fb4u: goto label_1f0fb4;
        case 0x1f0fb8u: goto label_1f0fb8;
        case 0x1f0fbcu: goto label_1f0fbc;
        case 0x1f0fc0u: goto label_1f0fc0;
        case 0x1f0fc4u: goto label_1f0fc4;
        case 0x1f0fc8u: goto label_1f0fc8;
        case 0x1f0fccu: goto label_1f0fcc;
        case 0x1f0fd0u: goto label_1f0fd0;
        case 0x1f0fd4u: goto label_1f0fd4;
        case 0x1f0fd8u: goto label_1f0fd8;
        case 0x1f0fdcu: goto label_1f0fdc;
        case 0x1f0fe0u: goto label_1f0fe0;
        case 0x1f0fe4u: goto label_1f0fe4;
        case 0x1f0fe8u: goto label_1f0fe8;
        case 0x1f0fecu: goto label_1f0fec;
        case 0x1f0ff0u: goto label_1f0ff0;
        case 0x1f0ff4u: goto label_1f0ff4;
        case 0x1f0ff8u: goto label_1f0ff8;
        case 0x1f0ffcu: goto label_1f0ffc;
        case 0x1f1000u: goto label_1f1000;
        case 0x1f1004u: goto label_1f1004;
        case 0x1f1008u: goto label_1f1008;
        case 0x1f100cu: goto label_1f100c;
        case 0x1f1010u: goto label_1f1010;
        case 0x1f1014u: goto label_1f1014;
        case 0x1f1018u: goto label_1f1018;
        case 0x1f101cu: goto label_1f101c;
        case 0x1f1020u: goto label_1f1020;
        case 0x1f1024u: goto label_1f1024;
        case 0x1f1028u: goto label_1f1028;
        case 0x1f102cu: goto label_1f102c;
        case 0x1f1030u: goto label_1f1030;
        case 0x1f1034u: goto label_1f1034;
        case 0x1f1038u: goto label_1f1038;
        case 0x1f103cu: goto label_1f103c;
        case 0x1f1040u: goto label_1f1040;
        case 0x1f1044u: goto label_1f1044;
        case 0x1f1048u: goto label_1f1048;
        case 0x1f104cu: goto label_1f104c;
        case 0x1f1050u: goto label_1f1050;
        case 0x1f1054u: goto label_1f1054;
        case 0x1f1058u: goto label_1f1058;
        case 0x1f105cu: goto label_1f105c;
        case 0x1f1060u: goto label_1f1060;
        case 0x1f1064u: goto label_1f1064;
        case 0x1f1068u: goto label_1f1068;
        case 0x1f106cu: goto label_1f106c;
        case 0x1f1070u: goto label_1f1070;
        case 0x1f1074u: goto label_1f1074;
        case 0x1f1078u: goto label_1f1078;
        case 0x1f107cu: goto label_1f107c;
        case 0x1f1080u: goto label_1f1080;
        case 0x1f1084u: goto label_1f1084;
        case 0x1f1088u: goto label_1f1088;
        case 0x1f108cu: goto label_1f108c;
        case 0x1f1090u: goto label_1f1090;
        case 0x1f1094u: goto label_1f1094;
        case 0x1f1098u: goto label_1f1098;
        case 0x1f109cu: goto label_1f109c;
        case 0x1f10a0u: goto label_1f10a0;
        case 0x1f10a4u: goto label_1f10a4;
        case 0x1f10a8u: goto label_1f10a8;
        case 0x1f10acu: goto label_1f10ac;
        case 0x1f10b0u: goto label_1f10b0;
        case 0x1f10b4u: goto label_1f10b4;
        case 0x1f10b8u: goto label_1f10b8;
        case 0x1f10bcu: goto label_1f10bc;
        case 0x1f10c0u: goto label_1f10c0;
        case 0x1f10c4u: goto label_1f10c4;
        case 0x1f10c8u: goto label_1f10c8;
        case 0x1f10ccu: goto label_1f10cc;
        case 0x1f10d0u: goto label_1f10d0;
        case 0x1f10d4u: goto label_1f10d4;
        case 0x1f10d8u: goto label_1f10d8;
        case 0x1f10dcu: goto label_1f10dc;
        case 0x1f10e0u: goto label_1f10e0;
        case 0x1f10e4u: goto label_1f10e4;
        case 0x1f10e8u: goto label_1f10e8;
        case 0x1f10ecu: goto label_1f10ec;
        case 0x1f10f0u: goto label_1f10f0;
        case 0x1f10f4u: goto label_1f10f4;
        case 0x1f10f8u: goto label_1f10f8;
        case 0x1f10fcu: goto label_1f10fc;
        case 0x1f1100u: goto label_1f1100;
        case 0x1f1104u: goto label_1f1104;
        case 0x1f1108u: goto label_1f1108;
        case 0x1f110cu: goto label_1f110c;
        case 0x1f1110u: goto label_1f1110;
        case 0x1f1114u: goto label_1f1114;
        case 0x1f1118u: goto label_1f1118;
        case 0x1f111cu: goto label_1f111c;
        case 0x1f1120u: goto label_1f1120;
        case 0x1f1124u: goto label_1f1124;
        case 0x1f1128u: goto label_1f1128;
        case 0x1f112cu: goto label_1f112c;
        case 0x1f1130u: goto label_1f1130;
        case 0x1f1134u: goto label_1f1134;
        case 0x1f1138u: goto label_1f1138;
        case 0x1f113cu: goto label_1f113c;
        case 0x1f1140u: goto label_1f1140;
        case 0x1f1144u: goto label_1f1144;
        case 0x1f1148u: goto label_1f1148;
        case 0x1f114cu: goto label_1f114c;
        case 0x1f1150u: goto label_1f1150;
        case 0x1f1154u: goto label_1f1154;
        case 0x1f1158u: goto label_1f1158;
        case 0x1f115cu: goto label_1f115c;
        case 0x1f1160u: goto label_1f1160;
        case 0x1f1164u: goto label_1f1164;
        case 0x1f1168u: goto label_1f1168;
        case 0x1f116cu: goto label_1f116c;
        case 0x1f1170u: goto label_1f1170;
        case 0x1f1174u: goto label_1f1174;
        case 0x1f1178u: goto label_1f1178;
        case 0x1f117cu: goto label_1f117c;
        case 0x1f1180u: goto label_1f1180;
        case 0x1f1184u: goto label_1f1184;
        case 0x1f1188u: goto label_1f1188;
        case 0x1f118cu: goto label_1f118c;
        case 0x1f1190u: goto label_1f1190;
        case 0x1f1194u: goto label_1f1194;
        case 0x1f1198u: goto label_1f1198;
        case 0x1f119cu: goto label_1f119c;
        case 0x1f11a0u: goto label_1f11a0;
        case 0x1f11a4u: goto label_1f11a4;
        case 0x1f11a8u: goto label_1f11a8;
        case 0x1f11acu: goto label_1f11ac;
        case 0x1f11b0u: goto label_1f11b0;
        case 0x1f11b4u: goto label_1f11b4;
        case 0x1f11b8u: goto label_1f11b8;
        case 0x1f11bcu: goto label_1f11bc;
        case 0x1f11c0u: goto label_1f11c0;
        case 0x1f11c4u: goto label_1f11c4;
        case 0x1f11c8u: goto label_1f11c8;
        case 0x1f11ccu: goto label_1f11cc;
        case 0x1f11d0u: goto label_1f11d0;
        case 0x1f11d4u: goto label_1f11d4;
        case 0x1f11d8u: goto label_1f11d8;
        case 0x1f11dcu: goto label_1f11dc;
        case 0x1f11e0u: goto label_1f11e0;
        case 0x1f11e4u: goto label_1f11e4;
        case 0x1f11e8u: goto label_1f11e8;
        case 0x1f11ecu: goto label_1f11ec;
        case 0x1f11f0u: goto label_1f11f0;
        case 0x1f11f4u: goto label_1f11f4;
        case 0x1f11f8u: goto label_1f11f8;
        case 0x1f11fcu: goto label_1f11fc;
        case 0x1f1200u: goto label_1f1200;
        case 0x1f1204u: goto label_1f1204;
        case 0x1f1208u: goto label_1f1208;
        case 0x1f120cu: goto label_1f120c;
        case 0x1f1210u: goto label_1f1210;
        case 0x1f1214u: goto label_1f1214;
        case 0x1f1218u: goto label_1f1218;
        case 0x1f121cu: goto label_1f121c;
        case 0x1f1220u: goto label_1f1220;
        case 0x1f1224u: goto label_1f1224;
        case 0x1f1228u: goto label_1f1228;
        case 0x1f122cu: goto label_1f122c;
        case 0x1f1230u: goto label_1f1230;
        case 0x1f1234u: goto label_1f1234;
        case 0x1f1238u: goto label_1f1238;
        case 0x1f123cu: goto label_1f123c;
        case 0x1f1240u: goto label_1f1240;
        case 0x1f1244u: goto label_1f1244;
        case 0x1f1248u: goto label_1f1248;
        case 0x1f124cu: goto label_1f124c;
        case 0x1f1250u: goto label_1f1250;
        case 0x1f1254u: goto label_1f1254;
        case 0x1f1258u: goto label_1f1258;
        case 0x1f125cu: goto label_1f125c;
        case 0x1f1260u: goto label_1f1260;
        case 0x1f1264u: goto label_1f1264;
        case 0x1f1268u: goto label_1f1268;
        case 0x1f126cu: goto label_1f126c;
        case 0x1f1270u: goto label_1f1270;
        case 0x1f1274u: goto label_1f1274;
        case 0x1f1278u: goto label_1f1278;
        case 0x1f127cu: goto label_1f127c;
        case 0x1f1280u: goto label_1f1280;
        case 0x1f1284u: goto label_1f1284;
        case 0x1f1288u: goto label_1f1288;
        case 0x1f128cu: goto label_1f128c;
        case 0x1f1290u: goto label_1f1290;
        case 0x1f1294u: goto label_1f1294;
        case 0x1f1298u: goto label_1f1298;
        case 0x1f129cu: goto label_1f129c;
        case 0x1f12a0u: goto label_1f12a0;
        case 0x1f12a4u: goto label_1f12a4;
        case 0x1f12a8u: goto label_1f12a8;
        case 0x1f12acu: goto label_1f12ac;
        default: break;
    }

    ctx->pc = 0x1f0da8u;

label_1f0da8:
    // 0x1f0da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f0da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1f0dac:
    // 0x1f0dac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f0dacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0db0:
    // 0x1f0db0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f0db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1f0db4:
    // 0x1f0db4: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x1f0db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1f0db8:
    // 0x1f0db8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f0db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1f0dbc:
    // 0x1f0dbc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1f0dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1f0dc0:
    // 0x1f0dc0: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1f0dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1f0dc4:
    // 0x1f0dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f0dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1f0dc8:
    // 0x1f0dc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f0dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f0dcc:
    // 0x1f0dcc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1f0dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1f0dd0:
    // 0x1f0dd0: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_1f0dd4:
    if (ctx->pc == 0x1F0DD4u) {
        ctx->pc = 0x1F0DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DD0u;
        // 0x1f0dd4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0DD8u;
        goto label_1f0dd8;
    }
    ctx->pc = 0x1F0DD0u;
    {
        const bool branch_taken_0x1f0dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DD0u;
        // 0x1f0dd4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0dd0) {
            ctx->pc = 0x1F0F38u;
            goto label_1f0f38;
        }
    }
    ctx->pc = 0x1F0DD8u;
label_1f0dd8:
    // 0x1f0dd8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f0ddc:
    // 0x1f0ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0de0:
    // 0x1f0de0: 0x24a5f7c8  addiu       $a1, $a1, -0x838
    ctx->pc = 0x1f0de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965192));
label_1f0de4:
    // 0x1f0de4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f0de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f0de8:
    // 0x1f0de8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f0de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0dec:
    // 0x1f0dec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f0decu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f0df0:
    // 0x1f0df0: 0xc1ff91c  jal         func_7FE470
label_1f0df4:
    if (ctx->pc == 0x1F0DF4u) {
        ctx->pc = 0x1F0DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DF0u;
        // 0x1f0df4: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0DF8u;
        goto label_1f0df8;
    }
    ctx->pc = 0x1F0DF0u;
    SET_GPR_U32(ctx, 31, 0x1F0DF8u);
    ctx->pc = 0x1F0DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0DF0u;
    // 0x1f0df4: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0DF0u, 0x1F0DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0DF8u;
label_1f0df8:
    // 0x1f0df8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f0df8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0dfc:
    // 0x1f0dfc: 0x54600065  bnel        $v1, $zero, . + 4 + (0x65 << 2)
label_1f0e00:
    if (ctx->pc == 0x1F0E00u) {
        ctx->pc = 0x1F0E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DFCu;
        // 0x1f0e00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E04u;
        goto label_1f0e04;
    }
    ctx->pc = 0x1F0DFCu;
    {
        const bool branch_taken_0x1f0dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0dfc) {
            ctx->pc = 0x1F0E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0DFCu;
            // 0x1f0e00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0F94u;
            goto label_1f0f94;
        }
    }
    ctx->pc = 0x1F0E04u;
label_1f0e04:
    // 0x1f0e04: 0xc19471a  jal         func_651C68
label_1f0e08:
    if (ctx->pc == 0x1F0E08u) {
        ctx->pc = 0x1F0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E04u;
        // 0x1f0e08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E0Cu;
        goto label_1f0e0c;
    }
    ctx->pc = 0x1F0E04u;
    SET_GPR_U32(ctx, 31, 0x1F0E0Cu);
    ctx->pc = 0x1F0E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E04u;
    // 0x1f0e08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1F0E04u, 0x1F0E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E0Cu;
label_1f0e0c:
    // 0x1f0e0c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f0e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0e10:
    // 0x1f0e10: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f0e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_1f0e14:
    // 0x1f0e14: 0x2d03000a  sltiu       $v1, $t0, 0xA
    ctx->pc = 0x1f0e14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1f0e18:
    // 0x1f0e18: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1f0e1c:
    if (ctx->pc == 0x1F0E1Cu) {
        ctx->pc = 0x1F0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E18u;
        // 0x1f0e1c: 0x244bf818  addiu       $t3, $v0, -0x7E8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E20u;
        goto label_1f0e20;
    }
    ctx->pc = 0x1F0E18u;
    {
        const bool branch_taken_0x1f0e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E18u;
        // 0x1f0e1c: 0x244bf818  addiu       $t3, $v0, -0x7E8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e18) {
            ctx->pc = 0x1F0E2Cu;
            goto label_1f0e2c;
        }
    }
    ctx->pc = 0x1F0E20u;
label_1f0e20:
    // 0x1f0e20: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x1f0e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
label_1f0e24:
    // 0x1f0e24: 0x1000000b  b           . + 4 + (0xB << 2)
label_1f0e28:
    if (ctx->pc == 0x1F0E28u) {
        ctx->pc = 0x1F0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E24u;
        // 0x1f0e28: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E2Cu;
        goto label_1f0e2c;
    }
    ctx->pc = 0x1F0E24u;
    {
        const bool branch_taken_0x1f0e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E24u;
        // 0x1f0e28: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e24) {
            ctx->pc = 0x1F0E54u;
            goto label_1f0e54;
        }
    }
    ctx->pc = 0x1F0E2Cu;
label_1f0e2c:
    // 0x1f0e2c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1f0e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0e30:
    // 0x1f0e30: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x1f0e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
label_1f0e34:
    // 0x1f0e34: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x1f0e34u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
label_1f0e38:
    // 0x1f0e38: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x1f0e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
label_1f0e3c:
    // 0x1f0e3c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_1f0e40:
    if (ctx->pc == 0x1F0E40u) {
        ctx->pc = 0x1F0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E3Cu;
        // 0x1f0e40: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E44u;
        goto label_1f0e44;
    }
    ctx->pc = 0x1F0E3Cu;
    {
        const bool branch_taken_0x1f0e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e3c) {
            ctx->pc = 0x1F0E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0E3Cu;
            // 0x1f0e40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0E44u;
            goto label_1f0e44;
        }
    }
    ctx->pc = 0x1F0E44u;
label_1f0e44:
    // 0x1f0e44: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1f0e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0e48:
    // 0x1f0e48: 0x2010  mfhi        $a0
    ctx->pc = 0x1f0e48u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_1f0e4c:
    // 0x1f0e4c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1f0e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1f0e50:
    // 0x1f0e50: 0x44e00  sll         $t1, $a0, 24
    ctx->pc = 0x1f0e50u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_1f0e54:
    // 0x1f0e54: 0x2d0a000a  sltiu       $t2, $t0, 0xA
    ctx->pc = 0x1f0e54u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1f0e58:
    // 0x1f0e58: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
label_1f0e5c:
    if (ctx->pc == 0x1F0E5Cu) {
        ctx->pc = 0x1F0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E58u;
        // 0x1f0e5c: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E60u;
        goto label_1f0e60;
    }
    ctx->pc = 0x1F0E58u;
    {
        const bool branch_taken_0x1f0e58 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E58u;
        // 0x1f0e5c: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e58) {
            ctx->pc = 0x1F0E80u;
            goto label_1f0e80;
        }
    }
    ctx->pc = 0x1F0E60u;
label_1f0e60:
    // 0x1f0e60: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x1f0e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
label_1f0e64:
    // 0x1f0e64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f0e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1f0e68:
    // 0x1f0e68: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x1f0e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
label_1f0e6c:
    // 0x1f0e6c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f0e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1f0e70:
    // 0x1f0e70: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x1f0e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_1f0e74:
    // 0x1f0e74: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1f0e74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1f0e78:
    // 0x1f0e78: 0x10000012  b           . + 4 + (0x12 << 2)
label_1f0e7c:
    if (ctx->pc == 0x1F0E7Cu) {
        ctx->pc = 0x1F0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E78u;
        // 0x1f0e7c: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E80u;
        goto label_1f0e80;
    }
    ctx->pc = 0x1F0E78u;
    {
        const bool branch_taken_0x1f0e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E78u;
        // 0x1f0e7c: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e78) {
            ctx->pc = 0x1F0EC4u;
            goto label_1f0ec4;
        }
    }
    ctx->pc = 0x1F0E80u;
label_1f0e80:
    // 0x1f0e80: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1f0e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0e84:
    // 0x1f0e84: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x1f0e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
label_1f0e88:
    // 0x1f0e88: 0x104001b  divu        $zero, $t0, $a0
    ctx->pc = 0x1f0e88u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
label_1f0e8c:
    // 0x1f0e8c: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x1f0e8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
label_1f0e90:
    // 0x1f0e90: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x1f0e90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
label_1f0e94:
    // 0x1f0e94: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_1f0e98:
    if (ctx->pc == 0x1F0E98u) {
        ctx->pc = 0x1F0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E94u;
        // 0x1f0e98: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E9Cu;
        goto label_1f0e9c;
    }
    ctx->pc = 0x1F0E94u;
    {
        const bool branch_taken_0x1f0e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e94) {
            ctx->pc = 0x1F0E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0E94u;
            // 0x1f0e98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0E9Cu;
            goto label_1f0e9c;
        }
    }
    ctx->pc = 0x1F0E9Cu;
label_1f0e9c:
    // 0x1f0e9c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1f0e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0ea0:
    // 0x1f0ea0: 0x1012  mflo        $v0
    ctx->pc = 0x1f0ea0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_1f0ea4:
    // 0x1f0ea4: 0x3010  mfhi        $a2
    ctx->pc = 0x1f0ea4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_1f0ea8:
    // 0x1f0ea8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1f0ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1f0eac:
    // 0x1f0eac: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x1f0eacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
label_1f0eb0:
    // 0x1f0eb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f0eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1f0eb4:
    // 0x1f0eb4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1f0eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1f0eb8:
    // 0x1f0eb8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1f0eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_1f0ebc:
    // 0x1f0ebc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1f0ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1f0ec0:
    // 0x1f0ec0: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x1f0ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_1f0ec4:
    // 0x1f0ec4: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
label_1f0ec8:
    if (ctx->pc == 0x1F0EC8u) {
        ctx->pc = 0x1F0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EC4u;
        // 0x1f0ec8: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0ECCu;
        goto label_1f0ecc;
    }
    ctx->pc = 0x1F0EC4u;
    {
        const bool branch_taken_0x1f0ec4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EC4u;
        // 0x1f0ec8: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ec4) {
            ctx->pc = 0x1F0EDCu;
            goto label_1f0edc;
        }
    }
    ctx->pc = 0x1F0ECCu;
label_1f0ecc:
    // 0x1f0ecc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1f0eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0ed0:
    // 0x1f0ed0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1f0ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0ed4:
    // 0x1f0ed4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_1f0ed8:
    if (ctx->pc == 0x1F0ED8u) {
        ctx->pc = 0x1F0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0ED4u;
        // 0x1f0ed8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0EDCu;
        goto label_1f0edc;
    }
    ctx->pc = 0x1F0ED4u;
    {
        const bool branch_taken_0x1f0ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0ed4) {
            ctx->pc = 0x1F0ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0ED4u;
            // 0x1f0ed8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0EDCu;
            goto label_1f0edc;
        }
    }
    ctx->pc = 0x1F0EDCu;
label_1f0edc:
    // 0x1f0edc: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
label_1f0ee0:
    if (ctx->pc == 0x1F0EE0u) {
        ctx->pc = 0x1F0EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EDCu;
        // 0x1f0ee0: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0EE4u;
        goto label_1f0ee4;
    }
    ctx->pc = 0x1F0EDCu;
    {
        const bool branch_taken_0x1f0edc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EDCu;
        // 0x1f0ee0: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0edc) {
            ctx->pc = 0x1F0EF4u;
            goto label_1f0ef4;
        }
    }
    ctx->pc = 0x1F0EE4u;
label_1f0ee4:
    // 0x1f0ee4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1f0ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0ee8:
    // 0x1f0ee8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1f0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f0eec:
    // 0x1f0eec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_1f0ef0:
    if (ctx->pc == 0x1F0EF0u) {
        ctx->pc = 0x1F0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EECu;
        // 0x1f0ef0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0EF4u;
        goto label_1f0ef4;
    }
    ctx->pc = 0x1F0EECu;
    {
        const bool branch_taken_0x1f0eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0eec) {
            ctx->pc = 0x1F0EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0EECu;
            // 0x1f0ef0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0EF4u;
            goto label_1f0ef4;
        }
    }
    ctx->pc = 0x1F0EF4u;
label_1f0ef4:
    // 0x1f0ef4: 0x34860054  ori         $a2, $a0, 0x54
    ctx->pc = 0x1f0ef4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
label_1f0ef8:
    // 0x1f0ef8: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x1f0ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1f0efc:
    // 0x1f0efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f00:
    // 0x1f0f00: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1f0f00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f0f04:
    // 0x1f0f04: 0xc1ff91c  jal         func_7FE470
label_1f0f08:
    if (ctx->pc == 0x1F0F08u) {
        ctx->pc = 0x1F0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F04u;
        // 0x1f0f08: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F0Cu;
        goto label_1f0f0c;
    }
    ctx->pc = 0x1F0F04u;
    SET_GPR_U32(ctx, 31, 0x1F0F0Cu);
    ctx->pc = 0x1F0F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F04u;
    // 0x1f0f08: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0F04u, 0x1F0F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F0Cu;
label_1f0f0c:
    // 0x1f0f0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f0f0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f10:
    // 0x1f0f10: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
label_1f0f14:
    if (ctx->pc == 0x1F0F14u) {
        ctx->pc = 0x1F0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F10u;
        // 0x1f0f14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F18u;
        goto label_1f0f18;
    }
    ctx->pc = 0x1F0F10u;
    {
        const bool branch_taken_0x1f0f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f10) {
            ctx->pc = 0x1F0F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0F10u;
            // 0x1f0f14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0F94u;
            goto label_1f0f94;
        }
    }
    ctx->pc = 0x1F0F18u;
label_1f0f18:
    // 0x1f0f18: 0x8f82d86c  lw          $v0, -0x2794($gp)
    ctx->pc = 0x1f0f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
label_1f0f1c:
    // 0x1f0f1c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1f0f20:
    if (ctx->pc == 0x1F0F20u) {
        ctx->pc = 0x1F0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F1Cu;
        // 0x1f0f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F24u;
        goto label_1f0f24;
    }
    ctx->pc = 0x1F0F1Cu;
    {
        const bool branch_taken_0x1f0f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F1Cu;
        // 0x1f0f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f1c) {
            ctx->pc = 0x1F0F90u;
            goto label_1f0f90;
        }
    }
    ctx->pc = 0x1F0F24u;
label_1f0f24:
    // 0x1f0f24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f28:
    // 0x1f0f28: 0x40f809  jalr        $v0
label_1f0f2c:
    if (ctx->pc == 0x1F0F2Cu) {
        ctx->pc = 0x1F0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F28u;
        // 0x1f0f2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F30u;
        goto label_1f0f30;
    }
    ctx->pc = 0x1F0F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F0F30u);
        ctx->pc = 0x1F0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F28u;
        // 0x1f0f2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0F28u, 0x1F0F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F0F30u;
label_1f0f30:
    // 0x1f0f30: 0x10000017  b           . + 4 + (0x17 << 2)
label_1f0f34:
    if (ctx->pc == 0x1F0F34u) {
        ctx->pc = 0x1F0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F30u;
        // 0x1f0f34: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F38u;
        goto label_1f0f38;
    }
    ctx->pc = 0x1F0F30u;
    {
        const bool branch_taken_0x1f0f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F30u;
        // 0x1f0f34: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f30) {
            ctx->pc = 0x1F0F90u;
            goto label_1f0f90;
        }
    }
    ctx->pc = 0x1F0F38u;
label_1f0f38:
    // 0x1f0f38: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x1f0f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
label_1f0f3c:
    // 0x1f0f3c: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x1f0f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_1f0f40:
    // 0x1f0f40: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_1f0f44:
    if (ctx->pc == 0x1F0F44u) {
        ctx->pc = 0x1F0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F40u;
        // 0x1f0f44: 0x8f82d86c  lw          $v0, -0x2794($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F48u;
        goto label_1f0f48;
    }
    ctx->pc = 0x1F0F40u;
    {
        const bool branch_taken_0x1f0f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F40u;
        // 0x1f0f44: 0x8f82d86c  lw          $v0, -0x2794($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f40) {
            ctx->pc = 0x1F0F90u;
            goto label_1f0f90;
        }
    }
    ctx->pc = 0x1F0F48u;
label_1f0f48:
    // 0x1f0f48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1f0f4c:
    if (ctx->pc == 0x1F0F4Cu) {
        ctx->pc = 0x1F0F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F48u;
        // 0x1f0f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F50u;
        goto label_1f0f50;
    }
    ctx->pc = 0x1F0F48u;
    {
        const bool branch_taken_0x1f0f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F48u;
        // 0x1f0f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f48) {
            ctx->pc = 0x1F0F60u;
            goto label_1f0f60;
        }
    }
    ctx->pc = 0x1F0F50u;
label_1f0f50:
    // 0x1f0f50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f54:
    // 0x1f0f54: 0x40f809  jalr        $v0
label_1f0f58:
    if (ctx->pc == 0x1F0F58u) {
        ctx->pc = 0x1F0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F54u;
        // 0x1f0f58: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F5Cu;
        goto label_1f0f5c;
    }
    ctx->pc = 0x1F0F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F0F5Cu);
        ctx->pc = 0x1F0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F54u;
        // 0x1f0f58: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0F54u, 0x1F0F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F0F5Cu;
label_1f0f5c:
    // 0x1f0f5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f0f5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f60:
    // 0x1f0f60: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
label_1f0f64:
    if (ctx->pc == 0x1F0F64u) {
        ctx->pc = 0x1F0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F60u;
        // 0x1f0f64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F68u;
        goto label_1f0f68;
    }
    ctx->pc = 0x1F0F60u;
    {
        const bool branch_taken_0x1f0f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f60) {
            ctx->pc = 0x1F0F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0F60u;
            // 0x1f0f64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0F94u;
            goto label_1f0f94;
        }
    }
    ctx->pc = 0x1F0F68u;
label_1f0f68:
    // 0x1f0f68: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f0f6c:
    // 0x1f0f6c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f0f6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f70:
    // 0x1f0f70: 0x24a5f6a8  addiu       $a1, $a1, -0x958
    ctx->pc = 0x1f0f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964904));
label_1f0f74:
    // 0x1f0f74: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1f0f74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f78:
    // 0x1f0f78: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1f0f78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f7c:
    // 0x1f0f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f80:
    // 0x1f0f80: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f0f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1f0f84:
    // 0x1f0f84: 0xc1ff91c  jal         func_7FE470
label_1f0f88:
    if (ctx->pc == 0x1F0F88u) {
        ctx->pc = 0x1F0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F84u;
        // 0x1f0f88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0F8Cu;
        goto label_1f0f8c;
    }
    ctx->pc = 0x1F0F84u;
    SET_GPR_U32(ctx, 31, 0x1F0F8Cu);
    ctx->pc = 0x1F0F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F84u;
    // 0x1f0f88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0F84u, 0x1F0F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F8Cu;
label_1f0f8c:
    // 0x1f0f8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f0f8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f90:
    // 0x1f0f90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1f0f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f0f94:
    // 0x1f0f94: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f0f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f98:
    // 0x1f0f98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f0f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1f0f9c:
    // 0x1f0f9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1f0f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f0fa0:
    // 0x1f0fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f0fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f0fa4:
    // 0x1f0fa4: 0x3e00008  jr          $ra
label_1f0fa8:
    if (ctx->pc == 0x1F0FA8u) {
        ctx->pc = 0x1F0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FA4u;
        // 0x1f0fa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0FACu;
        goto label_1f0fac;
    }
    ctx->pc = 0x1F0FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FA4u;
        // 0x1f0fa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0FACu;
label_1f0fac:
    // 0x1f0fac: 0x0  nop
    ctx->pc = 0x1f0facu;
    // NOP
label_1f0fb0:
    // 0x1f0fb0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f0fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1f0fb4:
    // 0x1f0fb4: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1f0fb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_1f0fb8:
    // 0x1f0fb8: 0x34a54343  ori         $a1, $a1, 0x4343
    ctx->pc = 0x1f0fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
label_1f0fbc:
    // 0x1f0fbc: 0x3c025353  lui         $v0, 0x5353
    ctx->pc = 0x1f0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
label_1f0fc0:
    // 0x1f0fc0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1f0fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
label_1f0fc4:
    // 0x1f0fc4: 0x3c075350  lui         $a3, 0x5350
    ctx->pc = 0x1f0fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21328 << 16));
label_1f0fc8:
    // 0x1f0fc8: 0x3c084c41  lui         $t0, 0x4C41
    ctx->pc = 0x1f0fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19521 << 16));
label_1f0fcc:
    // 0x1f0fcc: 0x3c094e4c  lui         $t1, 0x4E4C
    ctx->pc = 0x1f0fccu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20044 << 16));
label_1f0fd0:
    // 0x1f0fd0: 0x3c0a4552  lui         $t2, 0x4552
    ctx->pc = 0x1f0fd0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17746 << 16));
label_1f0fd4:
    // 0x1f0fd4: 0x3c0b5349  lui         $t3, 0x5349
    ctx->pc = 0x1f0fd4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21321 << 16));
label_1f0fd8:
    // 0x1f0fd8: 0x3c0c4953  lui         $t4, 0x4953
    ctx->pc = 0x1f0fd8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)18771 << 16));
label_1f0fdc:
    // 0x1f0fdc: 0x3442434f  ori         $v0, $v0, 0x434F
    ctx->pc = 0x1f0fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17231);
label_1f0fe0:
    // 0x1f0fe0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1f0fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_1f0fe4:
    // 0x1f0fe4: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1f0fe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
label_1f0fe8:
    // 0x1f0fe8: 0x34e74f43  ori         $a3, $a3, 0x4F43
    ctx->pc = 0x1f0fe8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20291);
label_1f0fec:
    // 0x1f0fec: 0x35085343  ori         $t0, $t0, 0x5343
    ctx->pc = 0x1f0fecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21315);
label_1f0ff0:
    // 0x1f0ff0: 0x35294343  ori         $t1, $t1, 0x4343
    ctx->pc = 0x1f0ff0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17219);
label_1f0ff4:
    // 0x1f0ff4: 0x354a4146  ori         $t2, $t2, 0x4146
    ctx->pc = 0x1f0ff4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16710);
label_1f0ff8:
    // 0x1f0ff8: 0x356b5350  ori         $t3, $t3, 0x5350
    ctx->pc = 0x1f0ff8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21328);
label_1f0ffc:
    // 0x1f0ffc: 0x358c4653  ori         $t4, $t4, 0x4653
    ctx->pc = 0x1f0ffcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18003);
label_1f1000:
    // 0x1f1000: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f1000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1f1004:
    // 0x1f1004: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1f1004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
label_1f1008:
    // 0x1f1008: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1f1008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_1f100c:
    // 0x1f100c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1f100cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1f1010:
    // 0x1f1010: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1f1010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_1f1014:
    // 0x1f1014: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f1014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1f1018:
    // 0x1f1018: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1f1018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_1f101c:
    // 0x1f101c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1f101cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f1020:
    // 0x1f1020: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1f1020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_1f1024:
    // 0x1f1024: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1f1024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_1f1028:
    // 0x1f1028: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1f1028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_1f102c:
    // 0x1f102c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1f102cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_1f1030:
    // 0x1f1030: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1f1030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_1f1034:
    // 0x1f1034: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f1034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1f1038:
    // 0x1f1038: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1f1038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_1f103c:
    // 0x1f103c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1f103cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
label_1f1040:
    // 0x1f1040: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1f1040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
label_1f1044:
    // 0x1f1044: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x1f1044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
label_1f1048:
    // 0x1f1048: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x1f1048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
label_1f104c:
    // 0x1f104c: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x1f104cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
label_1f1050:
    // 0x1f1050: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1f1050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_1f1054:
    // 0x1f1054: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x1f1054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
label_1f1058:
    // 0x1f1058: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f1058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1f105c:
    // 0x1f105c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1f105cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1f1060:
    // 0x1f1060: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f1060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_1f1064:
    // 0x1f1064: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1f1064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_1f1068:
    // 0x1f1068: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1f1068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_1f106c:
    // 0x1f106c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1f106cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_1f1070:
    // 0x1f1070: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x1f1070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_1f1074:
    // 0x1f1074: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1f1074u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_1f1078:
    // 0x1f1078: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x1f1078u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
label_1f107c:
    // 0x1f107c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1f107cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_1f1080:
    // 0x1f1080: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f1080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1f1084:
    // 0x1f1084: 0x0  nop
    ctx->pc = 0x1f1084u;
    // NOP
label_1f1088:
    // 0x1f1088: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f1088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f108c:
    // 0x1f108c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f108cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1090:
    // 0x1f1090: 0xc1fe9c8  jal         func_7FA720
label_1f1094:
    if (ctx->pc == 0x1F1094u) {
        ctx->pc = 0x1F1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1090u;
        // 0x1f1094: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1098u;
        goto label_1f1098;
    }
    ctx->pc = 0x1F1090u;
    SET_GPR_U32(ctx, 31, 0x1F1098u);
    ctx->pc = 0x1F1094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1090u;
    // 0x1f1094: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x1F1090u, 0x1F1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1098u;
label_1f1098:
    // 0x1f1098: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x1f1098u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1f109c:
    // 0x1f109c: 0x8fb30010  lw          $s3, 0x10($sp)
    ctx->pc = 0x1f109cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1f10a0:
    // 0x1f10a0: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x1f10a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1f10a4:
    // 0x1f10a4: 0x8fb50030  lw          $s5, 0x30($sp)
    ctx->pc = 0x1f10a4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1f10a8:
    // 0x1f10a8: 0x8fb60040  lw          $s6, 0x40($sp)
    ctx->pc = 0x1f10a8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1f10ac:
    // 0x1f10ac: 0x8fb40050  lw          $s4, 0x50($sp)
    ctx->pc = 0x1f10acu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1f10b0:
    // 0x1f10b0: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x1f10b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1f10b4:
    // 0x1f10b4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_1f10b8:
    if (ctx->pc == 0x1F10B8u) {
        ctx->pc = 0x1F10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10B4u;
        // 0x1f10b8: 0x93b70070  lbu         $s7, 0x70($sp) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F10BCu;
        goto label_1f10bc;
    }
    ctx->pc = 0x1F10B4u;
    {
        const bool branch_taken_0x1f10b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10B4u;
        // 0x1f10b8: 0x93b70070  lbu         $s7, 0x70($sp) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f10b4) {
            ctx->pc = 0x1F1110u;
            goto label_1f1110;
        }
    }
    ctx->pc = 0x1F10BCu;
label_1f10bc:
    // 0x1f10bc: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f10bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_1f10c0:
    // 0x1f10c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f10c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f10c4:
    // 0x1f10c4: 0x2445f848  addiu       $a1, $v0, -0x7B8
    ctx->pc = 0x1f10c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965320));
label_1f10c8:
    // 0x1f10c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f10c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f10cc:
    // 0x1f10cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f10ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f10d0:
    // 0x1f10d0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1f10d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f10d4:
    // 0x1f10d4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1f10d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f10d8:
    // 0x1f10d8: 0xc1ff91c  jal         func_7FE470
label_1f10dc:
    if (ctx->pc == 0x1F10DCu) {
        ctx->pc = 0x1F10DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10D8u;
        // 0x1f10dc: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F10E0u;
        goto label_1f10e0;
    }
    ctx->pc = 0x1F10D8u;
    SET_GPR_U32(ctx, 31, 0x1F10E0u);
    ctx->pc = 0x1F10DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F10D8u;
    // 0x1f10dc: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F10D8u, 0x1F10E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F10E0u;
label_1f10e0:
    // 0x1f10e0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_1f10e4:
    if (ctx->pc == 0x1F10E4u) {
        ctx->pc = 0x1F10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10E0u;
        // 0x1f10e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F10E8u;
        goto label_1f10e8;
    }
    ctx->pc = 0x1F10E0u;
    {
        const bool branch_taken_0x1f10e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10E0u;
        // 0x1f10e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f10e0) {
            ctx->pc = 0x1F1110u;
            goto label_1f1110;
        }
    }
    ctx->pc = 0x1F10E8u;
label_1f10e8:
    // 0x1f10e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f10e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f10ec:
    // 0x1f10ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f10ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f10f0:
    // 0x1f10f0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1f10f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1f10f4:
    // 0x1f10f4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1f10f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1f10f8:
    // 0x1f10f8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1f10f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f10fc:
    // 0x1f10fc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1f10fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f1100:
    // 0x1f1100: 0xc07c2ac  jal         func_1F0AB0
label_1f1104:
    if (ctx->pc == 0x1F1104u) {
        ctx->pc = 0x1F1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1100u;
        // 0x1f1104: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1108u;
        goto label_1f1108;
    }
    ctx->pc = 0x1F1100u;
    SET_GPR_U32(ctx, 31, 0x1F1108u);
    ctx->pc = 0x1F1104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1100u;
    // 0x1f1104: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0AB0u, 0x1F1100u, 0x1F1108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1108u;
label_1f1108:
    // 0x1f1108: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
label_1f110c:
    if (ctx->pc == 0x1F110Cu) {
        ctx->pc = 0x1F110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1108u;
        // 0x1f110c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1110u;
        goto label_1f1110;
    }
    ctx->pc = 0x1F1108u;
    {
        const bool branch_taken_0x1f1108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1108u;
        // 0x1f110c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1108) {
            ctx->pc = 0x1F1088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f1088;
        }
    }
    ctx->pc = 0x1F1110u;
label_1f1110:
    // 0x1f1110: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1f1110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1f1114:
    // 0x1f1114: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1f1114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1f1118:
    // 0x1f1118: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1f1118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1f111c:
    // 0x1f111c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1f111cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1f1120:
    // 0x1f1120: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1f1120u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1f1124:
    // 0x1f1124: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1f1124u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1f1128:
    // 0x1f1128: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1f1128u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1f112c:
    // 0x1f112c: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1f112cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1f1130:
    // 0x1f1130: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1f1130u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1f1134:
    // 0x1f1134: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f1134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1f1138:
    // 0x1f1138: 0x3e00008  jr          $ra
label_1f113c:
    if (ctx->pc == 0x1F113Cu) {
        ctx->pc = 0x1F113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1138u;
        // 0x1f113c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1140u;
        goto label_1f1140;
    }
    ctx->pc = 0x1F1138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1138u;
        // 0x1f113c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1140u;
label_1f1140:
    // 0x1f1140: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x1f1140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
label_1f1144:
    // 0x1f1144: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1f1144u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_1f1148:
    // 0x1f1148: 0x34634343  ori         $v1, $v1, 0x4343
    ctx->pc = 0x1f1148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17219);
label_1f114c:
    // 0x1f114c: 0x3c025353  lui         $v0, 0x5353
    ctx->pc = 0x1f114cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
label_1f1150:
    // 0x1f1150: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f1150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1f1154:
    // 0x1f1154: 0x3c075350  lui         $a3, 0x5350
    ctx->pc = 0x1f1154u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21328 << 16));
label_1f1158:
    // 0x1f1158: 0x3c084c41  lui         $t0, 0x4C41
    ctx->pc = 0x1f1158u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19521 << 16));
label_1f115c:
    // 0x1f115c: 0x3c094e4c  lui         $t1, 0x4E4C
    ctx->pc = 0x1f115cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20044 << 16));
label_1f1160:
    // 0x1f1160: 0x3c0a4552  lui         $t2, 0x4552
    ctx->pc = 0x1f1160u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17746 << 16));
label_1f1164:
    // 0x1f1164: 0x3c0b5349  lui         $t3, 0x5349
    ctx->pc = 0x1f1164u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21321 << 16));
label_1f1168:
    // 0x1f1168: 0x3442434f  ori         $v0, $v0, 0x434F
    ctx->pc = 0x1f1168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17231);
label_1f116c:
    // 0x1f116c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f116cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1f1170:
    // 0x1f1170: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1f1170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
label_1f1174:
    // 0x1f1174: 0x34e74f43  ori         $a3, $a3, 0x4F43
    ctx->pc = 0x1f1174u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20291);
label_1f1178:
    // 0x1f1178: 0x35085343  ori         $t0, $t0, 0x5343
    ctx->pc = 0x1f1178u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21315);
label_1f117c:
    // 0x1f117c: 0x35294343  ori         $t1, $t1, 0x4343
    ctx->pc = 0x1f117cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17219);
label_1f1180:
    // 0x1f1180: 0x354a4146  ori         $t2, $t2, 0x4146
    ctx->pc = 0x1f1180u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16710);
label_1f1184:
    // 0x1f1184: 0x356b5350  ori         $t3, $t3, 0x5350
    ctx->pc = 0x1f1184u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21328);
label_1f1188:
    // 0x1f1188: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1f1188u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_1f118c:
    // 0x1f118c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1f118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_1f1190:
    // 0x1f1190: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1f1190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_1f1194:
    // 0x1f1194: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1f1194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1f1198:
    // 0x1f1198: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1f1198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_1f119c:
    // 0x1f119c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1f119cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_1f11a0:
    // 0x1f11a0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1f11a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_1f11a4:
    // 0x1f11a4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1f11a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f11a8:
    // 0x1f11a8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1f11a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_1f11ac:
    // 0x1f11ac: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1f11acu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
label_1f11b0:
    // 0x1f11b0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1f11b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_1f11b4:
    // 0x1f11b4: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1f11b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_1f11b8:
    // 0x1f11b8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x1f11b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_1f11bc:
    // 0x1f11bc: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x1f11bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_1f11c0:
    // 0x1f11c0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f11c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_1f11c4:
    // 0x1f11c4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1f11c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
label_1f11c8:
    // 0x1f11c8: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1f11c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
label_1f11cc:
    // 0x1f11cc: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1f11ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
label_1f11d0:
    // 0x1f11d0: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x1f11d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
label_1f11d4:
    // 0x1f11d4: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x1f11d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
label_1f11d8:
    // 0x1f11d8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x1f11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_1f11dc:
    // 0x1f11dc: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x1f11dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
label_1f11e0:
    // 0x1f11e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f11e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1f11e4:
    // 0x1f11e4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1f11e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1f11e8:
    // 0x1f11e8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f11e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_1f11ec:
    // 0x1f11ec: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1f11ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_1f11f0:
    // 0x1f11f0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1f11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_1f11f4:
    // 0x1f11f4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1f11f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_1f11f8:
    // 0x1f11f8: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x1f11f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
label_1f11fc:
    // 0x1f11fc: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x1f11fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
label_1f1200:
    // 0x1f1200: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1f1200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
label_1f1204:
    // 0x1f1204: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f1204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1f1208:
    // 0x1f1208: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f1208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f120c:
    // 0x1f120c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f120cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1210:
    // 0x1f1210: 0xc1fe9c8  jal         func_7FA720
label_1f1214:
    if (ctx->pc == 0x1F1214u) {
        ctx->pc = 0x1F1214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1210u;
        // 0x1f1214: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1218u;
        goto label_1f1218;
    }
    ctx->pc = 0x1F1210u;
    SET_GPR_U32(ctx, 31, 0x1F1218u);
    ctx->pc = 0x1F1214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1210u;
    // 0x1f1214: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x1F1210u, 0x1F1218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1218u;
label_1f1218:
    // 0x1f1218: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x1f1218u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1f121c:
    // 0x1f121c: 0x8fb20010  lw          $s2, 0x10($sp)
    ctx->pc = 0x1f121cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1f1220:
    // 0x1f1220: 0x8fb40020  lw          $s4, 0x20($sp)
    ctx->pc = 0x1f1220u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1f1224:
    // 0x1f1224: 0x8fb50030  lw          $s5, 0x30($sp)
    ctx->pc = 0x1f1224u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1f1228:
    // 0x1f1228: 0x8fb60040  lw          $s6, 0x40($sp)
    ctx->pc = 0x1f1228u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1f122c:
    // 0x1f122c: 0x8fb30050  lw          $s3, 0x50($sp)
    ctx->pc = 0x1f122cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1f1230:
    // 0x1f1230: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_1f1234:
    if (ctx->pc == 0x1F1234u) {
        ctx->pc = 0x1F1234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1230u;
        // 0x1f1234: 0x8fb00060  lw          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1238u;
        goto label_1f1238;
    }
    ctx->pc = 0x1F1230u;
    {
        const bool branch_taken_0x1f1230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1230u;
        // 0x1f1234: 0x8fb00060  lw          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1230) {
            ctx->pc = 0x1F1280u;
            goto label_1f1280;
        }
    }
    ctx->pc = 0x1F1238u;
label_1f1238:
    // 0x1f1238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f123c:
    // 0x1f123c: 0x27c5f7c8  addiu       $a1, $fp, -0x838
    ctx->pc = 0x1f123cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965192));
label_1f1240:
    // 0x1f1240: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f1240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f1244:
    // 0x1f1244: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f1244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f1248:
    // 0x1f1248: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f1248u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f124c:
    // 0x1f124c: 0xc1ff91c  jal         func_7FE470
label_1f1250:
    if (ctx->pc == 0x1F1250u) {
        ctx->pc = 0x1F1250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F124Cu;
        // 0x1f1250: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1254u;
        goto label_1f1254;
    }
    ctx->pc = 0x1F124Cu;
    SET_GPR_U32(ctx, 31, 0x1F1254u);
    ctx->pc = 0x1F1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F124Cu;
    // 0x1f1250: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F124Cu, 0x1F1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1254u;
label_1f1254:
    // 0x1f1254: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1f1258:
    if (ctx->pc == 0x1F1258u) {
        ctx->pc = 0x1F1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1254u;
        // 0x1f1258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F125Cu;
        goto label_1f125c;
    }
    ctx->pc = 0x1F1254u;
    {
        const bool branch_taken_0x1f1254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1254u;
        // 0x1f1258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1254) {
            ctx->pc = 0x1F1280u;
            goto label_1f1280;
        }
    }
    ctx->pc = 0x1F125Cu;
label_1f125c:
    // 0x1f125c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f125cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f1260:
    // 0x1f1260: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1f1260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f1264:
    // 0x1f1264: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1f1264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1f1268:
    // 0x1f1268: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1f1268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1f126c:
    // 0x1f126c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1f126cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f1270:
    // 0x1f1270: 0xc07c36a  jal         func_1F0DA8
label_1f1274:
    if (ctx->pc == 0x1F1274u) {
        ctx->pc = 0x1F1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1270u;
        // 0x1f1274: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1278u;
        goto label_1f1278;
    }
    ctx->pc = 0x1F1270u;
    SET_GPR_U32(ctx, 31, 0x1F1278u);
    ctx->pc = 0x1F1274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1270u;
    // 0x1f1274: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0DA8u;
    goto label_1f0da8;
    ctx->pc = 0x1F1278u;
label_1f1278:
    // 0x1f1278: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
label_1f127c:
    if (ctx->pc == 0x1F127Cu) {
        ctx->pc = 0x1F127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1278u;
        // 0x1f127c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1280u;
        goto label_1f1280;
    }
    ctx->pc = 0x1F1278u;
    {
        const bool branch_taken_0x1f1278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1278u;
        // 0x1f127c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1278) {
            ctx->pc = 0x1F1208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f1208;
        }
    }
    ctx->pc = 0x1F1280u;
label_1f1280:
    // 0x1f1280: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1f1280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1f1284:
    // 0x1f1284: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1f1284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1f1288:
    // 0x1f1288: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1f1288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1f128c:
    // 0x1f128c: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1f128cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1f1290:
    // 0x1f1290: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1f1290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1f1294:
    // 0x1f1294: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x1f1294u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1f1298:
    // 0x1f1298: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x1f1298u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1f129c:
    // 0x1f129c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1f129cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1f12a0:
    // 0x1f12a0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1f12a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1f12a4:
    // 0x1f12a4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f12a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1f12a8:
    // 0x1f12a8: 0x3e00008  jr          $ra
label_1f12ac:
    if (ctx->pc == 0x1F12ACu) {
        ctx->pc = 0x1F12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12A8u;
        // 0x1f12ac: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F12B0u;
        goto label_fallthrough_0x1f12a8;
    }
    ctx->pc = 0x1F12A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12A8u;
        // 0x1f12ac: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F12A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1f12a8:
    ctx->pc = 0x1F12B0u;
}
