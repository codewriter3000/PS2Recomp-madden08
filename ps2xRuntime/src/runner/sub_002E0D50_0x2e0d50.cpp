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

// Function: sub_002E0D50
// Address: 0x2e0d50 - 0x2e24a8
void sub_002E0D50_0x2e0d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0D50_0x2e0d50");
#endif

    switch (ctx->pc) {
        case 0x2e0d50u: goto label_2e0d50;
        case 0x2e0d54u: goto label_2e0d54;
        case 0x2e0d58u: goto label_2e0d58;
        case 0x2e0d5cu: goto label_2e0d5c;
        case 0x2e0d60u: goto label_2e0d60;
        case 0x2e0d64u: goto label_2e0d64;
        case 0x2e0d68u: goto label_2e0d68;
        case 0x2e0d6cu: goto label_2e0d6c;
        case 0x2e0d70u: goto label_2e0d70;
        case 0x2e0d74u: goto label_2e0d74;
        case 0x2e0d78u: goto label_2e0d78;
        case 0x2e0d7cu: goto label_2e0d7c;
        case 0x2e0d80u: goto label_2e0d80;
        case 0x2e0d84u: goto label_2e0d84;
        case 0x2e0d88u: goto label_2e0d88;
        case 0x2e0d8cu: goto label_2e0d8c;
        case 0x2e0d90u: goto label_2e0d90;
        case 0x2e0d94u: goto label_2e0d94;
        case 0x2e0d98u: goto label_2e0d98;
        case 0x2e0d9cu: goto label_2e0d9c;
        case 0x2e0da0u: goto label_2e0da0;
        case 0x2e0da4u: goto label_2e0da4;
        case 0x2e0da8u: goto label_2e0da8;
        case 0x2e0dacu: goto label_2e0dac;
        case 0x2e0db0u: goto label_2e0db0;
        case 0x2e0db4u: goto label_2e0db4;
        case 0x2e0db8u: goto label_2e0db8;
        case 0x2e0dbcu: goto label_2e0dbc;
        case 0x2e0dc0u: goto label_2e0dc0;
        case 0x2e0dc4u: goto label_2e0dc4;
        case 0x2e0dc8u: goto label_2e0dc8;
        case 0x2e0dccu: goto label_2e0dcc;
        case 0x2e0dd0u: goto label_2e0dd0;
        case 0x2e0dd4u: goto label_2e0dd4;
        case 0x2e0dd8u: goto label_2e0dd8;
        case 0x2e0ddcu: goto label_2e0ddc;
        case 0x2e0de0u: goto label_2e0de0;
        case 0x2e0de4u: goto label_2e0de4;
        case 0x2e0de8u: goto label_2e0de8;
        case 0x2e0decu: goto label_2e0dec;
        case 0x2e0df0u: goto label_2e0df0;
        case 0x2e0df4u: goto label_2e0df4;
        case 0x2e0df8u: goto label_2e0df8;
        case 0x2e0dfcu: goto label_2e0dfc;
        case 0x2e0e00u: goto label_2e0e00;
        case 0x2e0e04u: goto label_2e0e04;
        case 0x2e0e08u: goto label_2e0e08;
        case 0x2e0e0cu: goto label_2e0e0c;
        case 0x2e0e10u: goto label_2e0e10;
        case 0x2e0e14u: goto label_2e0e14;
        case 0x2e0e18u: goto label_2e0e18;
        case 0x2e0e1cu: goto label_2e0e1c;
        case 0x2e0e20u: goto label_2e0e20;
        case 0x2e0e24u: goto label_2e0e24;
        case 0x2e0e28u: goto label_2e0e28;
        case 0x2e0e2cu: goto label_2e0e2c;
        case 0x2e0e30u: goto label_2e0e30;
        case 0x2e0e34u: goto label_2e0e34;
        case 0x2e0e38u: goto label_2e0e38;
        case 0x2e0e3cu: goto label_2e0e3c;
        case 0x2e0e40u: goto label_2e0e40;
        case 0x2e0e44u: goto label_2e0e44;
        case 0x2e0e48u: goto label_2e0e48;
        case 0x2e0e4cu: goto label_2e0e4c;
        case 0x2e0e50u: goto label_2e0e50;
        case 0x2e0e54u: goto label_2e0e54;
        case 0x2e0e58u: goto label_2e0e58;
        case 0x2e0e5cu: goto label_2e0e5c;
        case 0x2e0e60u: goto label_2e0e60;
        case 0x2e0e64u: goto label_2e0e64;
        case 0x2e0e68u: goto label_2e0e68;
        case 0x2e0e6cu: goto label_2e0e6c;
        case 0x2e0e70u: goto label_2e0e70;
        case 0x2e0e74u: goto label_2e0e74;
        case 0x2e0e78u: goto label_2e0e78;
        case 0x2e0e7cu: goto label_2e0e7c;
        case 0x2e0e80u: goto label_2e0e80;
        case 0x2e0e84u: goto label_2e0e84;
        case 0x2e0e88u: goto label_2e0e88;
        case 0x2e0e8cu: goto label_2e0e8c;
        case 0x2e0e90u: goto label_2e0e90;
        case 0x2e0e94u: goto label_2e0e94;
        case 0x2e0e98u: goto label_2e0e98;
        case 0x2e0e9cu: goto label_2e0e9c;
        case 0x2e0ea0u: goto label_2e0ea0;
        case 0x2e0ea4u: goto label_2e0ea4;
        case 0x2e0ea8u: goto label_2e0ea8;
        case 0x2e0eacu: goto label_2e0eac;
        case 0x2e0eb0u: goto label_2e0eb0;
        case 0x2e0eb4u: goto label_2e0eb4;
        case 0x2e0eb8u: goto label_2e0eb8;
        case 0x2e0ebcu: goto label_2e0ebc;
        case 0x2e0ec0u: goto label_2e0ec0;
        case 0x2e0ec4u: goto label_2e0ec4;
        case 0x2e0ec8u: goto label_2e0ec8;
        case 0x2e0eccu: goto label_2e0ecc;
        case 0x2e0ed0u: goto label_2e0ed0;
        case 0x2e0ed4u: goto label_2e0ed4;
        case 0x2e0ed8u: goto label_2e0ed8;
        case 0x2e0edcu: goto label_2e0edc;
        case 0x2e0ee0u: goto label_2e0ee0;
        case 0x2e0ee4u: goto label_2e0ee4;
        case 0x2e0ee8u: goto label_2e0ee8;
        case 0x2e0eecu: goto label_2e0eec;
        case 0x2e0ef0u: goto label_2e0ef0;
        case 0x2e0ef4u: goto label_2e0ef4;
        case 0x2e0ef8u: goto label_2e0ef8;
        case 0x2e0efcu: goto label_2e0efc;
        case 0x2e0f00u: goto label_2e0f00;
        case 0x2e0f04u: goto label_2e0f04;
        case 0x2e0f08u: goto label_2e0f08;
        case 0x2e0f0cu: goto label_2e0f0c;
        case 0x2e0f10u: goto label_2e0f10;
        case 0x2e0f14u: goto label_2e0f14;
        case 0x2e0f18u: goto label_2e0f18;
        case 0x2e0f1cu: goto label_2e0f1c;
        case 0x2e0f20u: goto label_2e0f20;
        case 0x2e0f24u: goto label_2e0f24;
        case 0x2e0f28u: goto label_2e0f28;
        case 0x2e0f2cu: goto label_2e0f2c;
        case 0x2e0f30u: goto label_2e0f30;
        case 0x2e0f34u: goto label_2e0f34;
        case 0x2e0f38u: goto label_2e0f38;
        case 0x2e0f3cu: goto label_2e0f3c;
        case 0x2e0f40u: goto label_2e0f40;
        case 0x2e0f44u: goto label_2e0f44;
        case 0x2e0f48u: goto label_2e0f48;
        case 0x2e0f4cu: goto label_2e0f4c;
        case 0x2e0f50u: goto label_2e0f50;
        case 0x2e0f54u: goto label_2e0f54;
        case 0x2e0f58u: goto label_2e0f58;
        case 0x2e0f5cu: goto label_2e0f5c;
        case 0x2e0f60u: goto label_2e0f60;
        case 0x2e0f64u: goto label_2e0f64;
        case 0x2e0f68u: goto label_2e0f68;
        case 0x2e0f6cu: goto label_2e0f6c;
        case 0x2e0f70u: goto label_2e0f70;
        case 0x2e0f74u: goto label_2e0f74;
        case 0x2e0f78u: goto label_2e0f78;
        case 0x2e0f7cu: goto label_2e0f7c;
        case 0x2e0f80u: goto label_2e0f80;
        case 0x2e0f84u: goto label_2e0f84;
        case 0x2e0f88u: goto label_2e0f88;
        case 0x2e0f8cu: goto label_2e0f8c;
        case 0x2e0f90u: goto label_2e0f90;
        case 0x2e0f94u: goto label_2e0f94;
        case 0x2e0f98u: goto label_2e0f98;
        case 0x2e0f9cu: goto label_2e0f9c;
        case 0x2e0fa0u: goto label_2e0fa0;
        case 0x2e0fa4u: goto label_2e0fa4;
        case 0x2e0fa8u: goto label_2e0fa8;
        case 0x2e0facu: goto label_2e0fac;
        case 0x2e0fb0u: goto label_2e0fb0;
        case 0x2e0fb4u: goto label_2e0fb4;
        case 0x2e0fb8u: goto label_2e0fb8;
        case 0x2e0fbcu: goto label_2e0fbc;
        case 0x2e0fc0u: goto label_2e0fc0;
        case 0x2e0fc4u: goto label_2e0fc4;
        case 0x2e0fc8u: goto label_2e0fc8;
        case 0x2e0fccu: goto label_2e0fcc;
        case 0x2e0fd0u: goto label_2e0fd0;
        case 0x2e0fd4u: goto label_2e0fd4;
        case 0x2e0fd8u: goto label_2e0fd8;
        case 0x2e0fdcu: goto label_2e0fdc;
        case 0x2e0fe0u: goto label_2e0fe0;
        case 0x2e0fe4u: goto label_2e0fe4;
        case 0x2e0fe8u: goto label_2e0fe8;
        case 0x2e0fecu: goto label_2e0fec;
        case 0x2e0ff0u: goto label_2e0ff0;
        case 0x2e0ff4u: goto label_2e0ff4;
        case 0x2e0ff8u: goto label_2e0ff8;
        case 0x2e0ffcu: goto label_2e0ffc;
        case 0x2e1000u: goto label_2e1000;
        case 0x2e1004u: goto label_2e1004;
        case 0x2e1008u: goto label_2e1008;
        case 0x2e100cu: goto label_2e100c;
        case 0x2e1010u: goto label_2e1010;
        case 0x2e1014u: goto label_2e1014;
        case 0x2e1018u: goto label_2e1018;
        case 0x2e101cu: goto label_2e101c;
        case 0x2e1020u: goto label_2e1020;
        case 0x2e1024u: goto label_2e1024;
        case 0x2e1028u: goto label_2e1028;
        case 0x2e102cu: goto label_2e102c;
        case 0x2e1030u: goto label_2e1030;
        case 0x2e1034u: goto label_2e1034;
        case 0x2e1038u: goto label_2e1038;
        case 0x2e103cu: goto label_2e103c;
        case 0x2e1040u: goto label_2e1040;
        case 0x2e1044u: goto label_2e1044;
        case 0x2e1048u: goto label_2e1048;
        case 0x2e104cu: goto label_2e104c;
        case 0x2e1050u: goto label_2e1050;
        case 0x2e1054u: goto label_2e1054;
        case 0x2e1058u: goto label_2e1058;
        case 0x2e105cu: goto label_2e105c;
        case 0x2e1060u: goto label_2e1060;
        case 0x2e1064u: goto label_2e1064;
        case 0x2e1068u: goto label_2e1068;
        case 0x2e106cu: goto label_2e106c;
        case 0x2e1070u: goto label_2e1070;
        case 0x2e1074u: goto label_2e1074;
        case 0x2e1078u: goto label_2e1078;
        case 0x2e107cu: goto label_2e107c;
        case 0x2e1080u: goto label_2e1080;
        case 0x2e1084u: goto label_2e1084;
        case 0x2e1088u: goto label_2e1088;
        case 0x2e108cu: goto label_2e108c;
        case 0x2e1090u: goto label_2e1090;
        case 0x2e1094u: goto label_2e1094;
        case 0x2e1098u: goto label_2e1098;
        case 0x2e109cu: goto label_2e109c;
        case 0x2e10a0u: goto label_2e10a0;
        case 0x2e10a4u: goto label_2e10a4;
        case 0x2e10a8u: goto label_2e10a8;
        case 0x2e10acu: goto label_2e10ac;
        case 0x2e10b0u: goto label_2e10b0;
        case 0x2e10b4u: goto label_2e10b4;
        case 0x2e10b8u: goto label_2e10b8;
        case 0x2e10bcu: goto label_2e10bc;
        case 0x2e10c0u: goto label_2e10c0;
        case 0x2e10c4u: goto label_2e10c4;
        case 0x2e10c8u: goto label_2e10c8;
        case 0x2e10ccu: goto label_2e10cc;
        case 0x2e10d0u: goto label_2e10d0;
        case 0x2e10d4u: goto label_2e10d4;
        case 0x2e10d8u: goto label_2e10d8;
        case 0x2e10dcu: goto label_2e10dc;
        case 0x2e10e0u: goto label_2e10e0;
        case 0x2e10e4u: goto label_2e10e4;
        case 0x2e10e8u: goto label_2e10e8;
        case 0x2e10ecu: goto label_2e10ec;
        case 0x2e10f0u: goto label_2e10f0;
        case 0x2e10f4u: goto label_2e10f4;
        case 0x2e10f8u: goto label_2e10f8;
        case 0x2e10fcu: goto label_2e10fc;
        case 0x2e1100u: goto label_2e1100;
        case 0x2e1104u: goto label_2e1104;
        case 0x2e1108u: goto label_2e1108;
        case 0x2e110cu: goto label_2e110c;
        case 0x2e1110u: goto label_2e1110;
        case 0x2e1114u: goto label_2e1114;
        case 0x2e1118u: goto label_2e1118;
        case 0x2e111cu: goto label_2e111c;
        case 0x2e1120u: goto label_2e1120;
        case 0x2e1124u: goto label_2e1124;
        case 0x2e1128u: goto label_2e1128;
        case 0x2e112cu: goto label_2e112c;
        case 0x2e1130u: goto label_2e1130;
        case 0x2e1134u: goto label_2e1134;
        case 0x2e1138u: goto label_2e1138;
        case 0x2e113cu: goto label_2e113c;
        case 0x2e1140u: goto label_2e1140;
        case 0x2e1144u: goto label_2e1144;
        case 0x2e1148u: goto label_2e1148;
        case 0x2e114cu: goto label_2e114c;
        case 0x2e1150u: goto label_2e1150;
        case 0x2e1154u: goto label_2e1154;
        case 0x2e1158u: goto label_2e1158;
        case 0x2e115cu: goto label_2e115c;
        case 0x2e1160u: goto label_2e1160;
        case 0x2e1164u: goto label_2e1164;
        case 0x2e1168u: goto label_2e1168;
        case 0x2e116cu: goto label_2e116c;
        case 0x2e1170u: goto label_2e1170;
        case 0x2e1174u: goto label_2e1174;
        case 0x2e1178u: goto label_2e1178;
        case 0x2e117cu: goto label_2e117c;
        case 0x2e1180u: goto label_2e1180;
        case 0x2e1184u: goto label_2e1184;
        case 0x2e1188u: goto label_2e1188;
        case 0x2e118cu: goto label_2e118c;
        case 0x2e1190u: goto label_2e1190;
        case 0x2e1194u: goto label_2e1194;
        case 0x2e1198u: goto label_2e1198;
        case 0x2e119cu: goto label_2e119c;
        case 0x2e11a0u: goto label_2e11a0;
        case 0x2e11a4u: goto label_2e11a4;
        case 0x2e11a8u: goto label_2e11a8;
        case 0x2e11acu: goto label_2e11ac;
        case 0x2e11b0u: goto label_2e11b0;
        case 0x2e11b4u: goto label_2e11b4;
        case 0x2e11b8u: goto label_2e11b8;
        case 0x2e11bcu: goto label_2e11bc;
        case 0x2e11c0u: goto label_2e11c0;
        case 0x2e11c4u: goto label_2e11c4;
        case 0x2e11c8u: goto label_2e11c8;
        case 0x2e11ccu: goto label_2e11cc;
        case 0x2e11d0u: goto label_2e11d0;
        case 0x2e11d4u: goto label_2e11d4;
        case 0x2e11d8u: goto label_2e11d8;
        case 0x2e11dcu: goto label_2e11dc;
        case 0x2e11e0u: goto label_2e11e0;
        case 0x2e11e4u: goto label_2e11e4;
        case 0x2e11e8u: goto label_2e11e8;
        case 0x2e11ecu: goto label_2e11ec;
        case 0x2e11f0u: goto label_2e11f0;
        case 0x2e11f4u: goto label_2e11f4;
        case 0x2e11f8u: goto label_2e11f8;
        case 0x2e11fcu: goto label_2e11fc;
        case 0x2e1200u: goto label_2e1200;
        case 0x2e1204u: goto label_2e1204;
        case 0x2e1208u: goto label_2e1208;
        case 0x2e120cu: goto label_2e120c;
        case 0x2e1210u: goto label_2e1210;
        case 0x2e1214u: goto label_2e1214;
        case 0x2e1218u: goto label_2e1218;
        case 0x2e121cu: goto label_2e121c;
        case 0x2e1220u: goto label_2e1220;
        case 0x2e1224u: goto label_2e1224;
        case 0x2e1228u: goto label_2e1228;
        case 0x2e122cu: goto label_2e122c;
        case 0x2e1230u: goto label_2e1230;
        case 0x2e1234u: goto label_2e1234;
        case 0x2e1238u: goto label_2e1238;
        case 0x2e123cu: goto label_2e123c;
        case 0x2e1240u: goto label_2e1240;
        case 0x2e1244u: goto label_2e1244;
        case 0x2e1248u: goto label_2e1248;
        case 0x2e124cu: goto label_2e124c;
        case 0x2e1250u: goto label_2e1250;
        case 0x2e1254u: goto label_2e1254;
        case 0x2e1258u: goto label_2e1258;
        case 0x2e125cu: goto label_2e125c;
        case 0x2e1260u: goto label_2e1260;
        case 0x2e1264u: goto label_2e1264;
        case 0x2e1268u: goto label_2e1268;
        case 0x2e126cu: goto label_2e126c;
        case 0x2e1270u: goto label_2e1270;
        case 0x2e1274u: goto label_2e1274;
        case 0x2e1278u: goto label_2e1278;
        case 0x2e127cu: goto label_2e127c;
        case 0x2e1280u: goto label_2e1280;
        case 0x2e1284u: goto label_2e1284;
        case 0x2e1288u: goto label_2e1288;
        case 0x2e128cu: goto label_2e128c;
        case 0x2e1290u: goto label_2e1290;
        case 0x2e1294u: goto label_2e1294;
        case 0x2e1298u: goto label_2e1298;
        case 0x2e129cu: goto label_2e129c;
        case 0x2e12a0u: goto label_2e12a0;
        case 0x2e12a4u: goto label_2e12a4;
        case 0x2e12a8u: goto label_2e12a8;
        case 0x2e12acu: goto label_2e12ac;
        case 0x2e12b0u: goto label_2e12b0;
        case 0x2e12b4u: goto label_2e12b4;
        case 0x2e12b8u: goto label_2e12b8;
        case 0x2e12bcu: goto label_2e12bc;
        case 0x2e12c0u: goto label_2e12c0;
        case 0x2e12c4u: goto label_2e12c4;
        case 0x2e12c8u: goto label_2e12c8;
        case 0x2e12ccu: goto label_2e12cc;
        case 0x2e12d0u: goto label_2e12d0;
        case 0x2e12d4u: goto label_2e12d4;
        case 0x2e12d8u: goto label_2e12d8;
        case 0x2e12dcu: goto label_2e12dc;
        case 0x2e12e0u: goto label_2e12e0;
        case 0x2e12e4u: goto label_2e12e4;
        case 0x2e12e8u: goto label_2e12e8;
        case 0x2e12ecu: goto label_2e12ec;
        case 0x2e12f0u: goto label_2e12f0;
        case 0x2e12f4u: goto label_2e12f4;
        case 0x2e12f8u: goto label_2e12f8;
        case 0x2e12fcu: goto label_2e12fc;
        case 0x2e1300u: goto label_2e1300;
        case 0x2e1304u: goto label_2e1304;
        case 0x2e1308u: goto label_2e1308;
        case 0x2e130cu: goto label_2e130c;
        case 0x2e1310u: goto label_2e1310;
        case 0x2e1314u: goto label_2e1314;
        case 0x2e1318u: goto label_2e1318;
        case 0x2e131cu: goto label_2e131c;
        case 0x2e1320u: goto label_2e1320;
        case 0x2e1324u: goto label_2e1324;
        case 0x2e1328u: goto label_2e1328;
        case 0x2e132cu: goto label_2e132c;
        case 0x2e1330u: goto label_2e1330;
        case 0x2e1334u: goto label_2e1334;
        case 0x2e1338u: goto label_2e1338;
        case 0x2e133cu: goto label_2e133c;
        case 0x2e1340u: goto label_2e1340;
        case 0x2e1344u: goto label_2e1344;
        case 0x2e1348u: goto label_2e1348;
        case 0x2e134cu: goto label_2e134c;
        case 0x2e1350u: goto label_2e1350;
        case 0x2e1354u: goto label_2e1354;
        case 0x2e1358u: goto label_2e1358;
        case 0x2e135cu: goto label_2e135c;
        case 0x2e1360u: goto label_2e1360;
        case 0x2e1364u: goto label_2e1364;
        case 0x2e1368u: goto label_2e1368;
        case 0x2e136cu: goto label_2e136c;
        case 0x2e1370u: goto label_2e1370;
        case 0x2e1374u: goto label_2e1374;
        case 0x2e1378u: goto label_2e1378;
        case 0x2e137cu: goto label_2e137c;
        case 0x2e1380u: goto label_2e1380;
        case 0x2e1384u: goto label_2e1384;
        case 0x2e1388u: goto label_2e1388;
        case 0x2e138cu: goto label_2e138c;
        case 0x2e1390u: goto label_2e1390;
        case 0x2e1394u: goto label_2e1394;
        case 0x2e1398u: goto label_2e1398;
        case 0x2e139cu: goto label_2e139c;
        case 0x2e13a0u: goto label_2e13a0;
        case 0x2e13a4u: goto label_2e13a4;
        case 0x2e13a8u: goto label_2e13a8;
        case 0x2e13acu: goto label_2e13ac;
        case 0x2e13b0u: goto label_2e13b0;
        case 0x2e13b4u: goto label_2e13b4;
        case 0x2e13b8u: goto label_2e13b8;
        case 0x2e13bcu: goto label_2e13bc;
        case 0x2e13c0u: goto label_2e13c0;
        case 0x2e13c4u: goto label_2e13c4;
        case 0x2e13c8u: goto label_2e13c8;
        case 0x2e13ccu: goto label_2e13cc;
        case 0x2e13d0u: goto label_2e13d0;
        case 0x2e13d4u: goto label_2e13d4;
        case 0x2e13d8u: goto label_2e13d8;
        case 0x2e13dcu: goto label_2e13dc;
        case 0x2e13e0u: goto label_2e13e0;
        case 0x2e13e4u: goto label_2e13e4;
        case 0x2e13e8u: goto label_2e13e8;
        case 0x2e13ecu: goto label_2e13ec;
        case 0x2e13f0u: goto label_2e13f0;
        case 0x2e13f4u: goto label_2e13f4;
        case 0x2e13f8u: goto label_2e13f8;
        case 0x2e13fcu: goto label_2e13fc;
        case 0x2e1400u: goto label_2e1400;
        case 0x2e1404u: goto label_2e1404;
        case 0x2e1408u: goto label_2e1408;
        case 0x2e140cu: goto label_2e140c;
        case 0x2e1410u: goto label_2e1410;
        case 0x2e1414u: goto label_2e1414;
        case 0x2e1418u: goto label_2e1418;
        case 0x2e141cu: goto label_2e141c;
        case 0x2e1420u: goto label_2e1420;
        case 0x2e1424u: goto label_2e1424;
        case 0x2e1428u: goto label_2e1428;
        case 0x2e142cu: goto label_2e142c;
        case 0x2e1430u: goto label_2e1430;
        case 0x2e1434u: goto label_2e1434;
        case 0x2e1438u: goto label_2e1438;
        case 0x2e143cu: goto label_2e143c;
        case 0x2e1440u: goto label_2e1440;
        case 0x2e1444u: goto label_2e1444;
        case 0x2e1448u: goto label_2e1448;
        case 0x2e144cu: goto label_2e144c;
        case 0x2e1450u: goto label_2e1450;
        case 0x2e1454u: goto label_2e1454;
        case 0x2e1458u: goto label_2e1458;
        case 0x2e145cu: goto label_2e145c;
        case 0x2e1460u: goto label_2e1460;
        case 0x2e1464u: goto label_2e1464;
        case 0x2e1468u: goto label_2e1468;
        case 0x2e146cu: goto label_2e146c;
        case 0x2e1470u: goto label_2e1470;
        case 0x2e1474u: goto label_2e1474;
        case 0x2e1478u: goto label_2e1478;
        case 0x2e147cu: goto label_2e147c;
        case 0x2e1480u: goto label_2e1480;
        case 0x2e1484u: goto label_2e1484;
        case 0x2e1488u: goto label_2e1488;
        case 0x2e148cu: goto label_2e148c;
        case 0x2e1490u: goto label_2e1490;
        case 0x2e1494u: goto label_2e1494;
        case 0x2e1498u: goto label_2e1498;
        case 0x2e149cu: goto label_2e149c;
        case 0x2e14a0u: goto label_2e14a0;
        case 0x2e14a4u: goto label_2e14a4;
        case 0x2e14a8u: goto label_2e14a8;
        case 0x2e14acu: goto label_2e14ac;
        case 0x2e14b0u: goto label_2e14b0;
        case 0x2e14b4u: goto label_2e14b4;
        case 0x2e14b8u: goto label_2e14b8;
        case 0x2e14bcu: goto label_2e14bc;
        case 0x2e14c0u: goto label_2e14c0;
        case 0x2e14c4u: goto label_2e14c4;
        case 0x2e14c8u: goto label_2e14c8;
        case 0x2e14ccu: goto label_2e14cc;
        case 0x2e14d0u: goto label_2e14d0;
        case 0x2e14d4u: goto label_2e14d4;
        case 0x2e14d8u: goto label_2e14d8;
        case 0x2e14dcu: goto label_2e14dc;
        case 0x2e14e0u: goto label_2e14e0;
        case 0x2e14e4u: goto label_2e14e4;
        case 0x2e14e8u: goto label_2e14e8;
        case 0x2e14ecu: goto label_2e14ec;
        case 0x2e14f0u: goto label_2e14f0;
        case 0x2e14f4u: goto label_2e14f4;
        case 0x2e14f8u: goto label_2e14f8;
        case 0x2e14fcu: goto label_2e14fc;
        case 0x2e1500u: goto label_2e1500;
        case 0x2e1504u: goto label_2e1504;
        case 0x2e1508u: goto label_2e1508;
        case 0x2e150cu: goto label_2e150c;
        case 0x2e1510u: goto label_2e1510;
        case 0x2e1514u: goto label_2e1514;
        case 0x2e1518u: goto label_2e1518;
        case 0x2e151cu: goto label_2e151c;
        case 0x2e1520u: goto label_2e1520;
        case 0x2e1524u: goto label_2e1524;
        case 0x2e1528u: goto label_2e1528;
        case 0x2e152cu: goto label_2e152c;
        case 0x2e1530u: goto label_2e1530;
        case 0x2e1534u: goto label_2e1534;
        case 0x2e1538u: goto label_2e1538;
        case 0x2e153cu: goto label_2e153c;
        case 0x2e1540u: goto label_2e1540;
        case 0x2e1544u: goto label_2e1544;
        case 0x2e1548u: goto label_2e1548;
        case 0x2e154cu: goto label_2e154c;
        case 0x2e1550u: goto label_2e1550;
        case 0x2e1554u: goto label_2e1554;
        case 0x2e1558u: goto label_2e1558;
        case 0x2e155cu: goto label_2e155c;
        case 0x2e1560u: goto label_2e1560;
        case 0x2e1564u: goto label_2e1564;
        case 0x2e1568u: goto label_2e1568;
        case 0x2e156cu: goto label_2e156c;
        case 0x2e1570u: goto label_2e1570;
        case 0x2e1574u: goto label_2e1574;
        case 0x2e1578u: goto label_2e1578;
        case 0x2e157cu: goto label_2e157c;
        case 0x2e1580u: goto label_2e1580;
        case 0x2e1584u: goto label_2e1584;
        case 0x2e1588u: goto label_2e1588;
        case 0x2e158cu: goto label_2e158c;
        case 0x2e1590u: goto label_2e1590;
        case 0x2e1594u: goto label_2e1594;
        case 0x2e1598u: goto label_2e1598;
        case 0x2e159cu: goto label_2e159c;
        case 0x2e15a0u: goto label_2e15a0;
        case 0x2e15a4u: goto label_2e15a4;
        case 0x2e15a8u: goto label_2e15a8;
        case 0x2e15acu: goto label_2e15ac;
        case 0x2e15b0u: goto label_2e15b0;
        case 0x2e15b4u: goto label_2e15b4;
        case 0x2e15b8u: goto label_2e15b8;
        case 0x2e15bcu: goto label_2e15bc;
        case 0x2e15c0u: goto label_2e15c0;
        case 0x2e15c4u: goto label_2e15c4;
        case 0x2e15c8u: goto label_2e15c8;
        case 0x2e15ccu: goto label_2e15cc;
        case 0x2e15d0u: goto label_2e15d0;
        case 0x2e15d4u: goto label_2e15d4;
        case 0x2e15d8u: goto label_2e15d8;
        case 0x2e15dcu: goto label_2e15dc;
        case 0x2e15e0u: goto label_2e15e0;
        case 0x2e15e4u: goto label_2e15e4;
        case 0x2e15e8u: goto label_2e15e8;
        case 0x2e15ecu: goto label_2e15ec;
        case 0x2e15f0u: goto label_2e15f0;
        case 0x2e15f4u: goto label_2e15f4;
        case 0x2e15f8u: goto label_2e15f8;
        case 0x2e15fcu: goto label_2e15fc;
        case 0x2e1600u: goto label_2e1600;
        case 0x2e1604u: goto label_2e1604;
        case 0x2e1608u: goto label_2e1608;
        case 0x2e160cu: goto label_2e160c;
        case 0x2e1610u: goto label_2e1610;
        case 0x2e1614u: goto label_2e1614;
        case 0x2e1618u: goto label_2e1618;
        case 0x2e161cu: goto label_2e161c;
        case 0x2e1620u: goto label_2e1620;
        case 0x2e1624u: goto label_2e1624;
        case 0x2e1628u: goto label_2e1628;
        case 0x2e162cu: goto label_2e162c;
        case 0x2e1630u: goto label_2e1630;
        case 0x2e1634u: goto label_2e1634;
        case 0x2e1638u: goto label_2e1638;
        case 0x2e163cu: goto label_2e163c;
        case 0x2e1640u: goto label_2e1640;
        case 0x2e1644u: goto label_2e1644;
        case 0x2e1648u: goto label_2e1648;
        case 0x2e164cu: goto label_2e164c;
        case 0x2e1650u: goto label_2e1650;
        case 0x2e1654u: goto label_2e1654;
        case 0x2e1658u: goto label_2e1658;
        case 0x2e165cu: goto label_2e165c;
        case 0x2e1660u: goto label_2e1660;
        case 0x2e1664u: goto label_2e1664;
        case 0x2e1668u: goto label_2e1668;
        case 0x2e166cu: goto label_2e166c;
        case 0x2e1670u: goto label_2e1670;
        case 0x2e1674u: goto label_2e1674;
        case 0x2e1678u: goto label_2e1678;
        case 0x2e167cu: goto label_2e167c;
        case 0x2e1680u: goto label_2e1680;
        case 0x2e1684u: goto label_2e1684;
        case 0x2e1688u: goto label_2e1688;
        case 0x2e168cu: goto label_2e168c;
        case 0x2e1690u: goto label_2e1690;
        case 0x2e1694u: goto label_2e1694;
        case 0x2e1698u: goto label_2e1698;
        case 0x2e169cu: goto label_2e169c;
        case 0x2e16a0u: goto label_2e16a0;
        case 0x2e16a4u: goto label_2e16a4;
        case 0x2e16a8u: goto label_2e16a8;
        case 0x2e16acu: goto label_2e16ac;
        case 0x2e16b0u: goto label_2e16b0;
        case 0x2e16b4u: goto label_2e16b4;
        case 0x2e16b8u: goto label_2e16b8;
        case 0x2e16bcu: goto label_2e16bc;
        case 0x2e16c0u: goto label_2e16c0;
        case 0x2e16c4u: goto label_2e16c4;
        case 0x2e16c8u: goto label_2e16c8;
        case 0x2e16ccu: goto label_2e16cc;
        case 0x2e16d0u: goto label_2e16d0;
        case 0x2e16d4u: goto label_2e16d4;
        case 0x2e16d8u: goto label_2e16d8;
        case 0x2e16dcu: goto label_2e16dc;
        case 0x2e16e0u: goto label_2e16e0;
        case 0x2e16e4u: goto label_2e16e4;
        case 0x2e16e8u: goto label_2e16e8;
        case 0x2e16ecu: goto label_2e16ec;
        case 0x2e16f0u: goto label_2e16f0;
        case 0x2e16f4u: goto label_2e16f4;
        case 0x2e16f8u: goto label_2e16f8;
        case 0x2e16fcu: goto label_2e16fc;
        case 0x2e1700u: goto label_2e1700;
        case 0x2e1704u: goto label_2e1704;
        case 0x2e1708u: goto label_2e1708;
        case 0x2e170cu: goto label_2e170c;
        case 0x2e1710u: goto label_2e1710;
        case 0x2e1714u: goto label_2e1714;
        case 0x2e1718u: goto label_2e1718;
        case 0x2e171cu: goto label_2e171c;
        case 0x2e1720u: goto label_2e1720;
        case 0x2e1724u: goto label_2e1724;
        case 0x2e1728u: goto label_2e1728;
        case 0x2e172cu: goto label_2e172c;
        case 0x2e1730u: goto label_2e1730;
        case 0x2e1734u: goto label_2e1734;
        case 0x2e1738u: goto label_2e1738;
        case 0x2e173cu: goto label_2e173c;
        case 0x2e1740u: goto label_2e1740;
        case 0x2e1744u: goto label_2e1744;
        case 0x2e1748u: goto label_2e1748;
        case 0x2e174cu: goto label_2e174c;
        case 0x2e1750u: goto label_2e1750;
        case 0x2e1754u: goto label_2e1754;
        case 0x2e1758u: goto label_2e1758;
        case 0x2e175cu: goto label_2e175c;
        case 0x2e1760u: goto label_2e1760;
        case 0x2e1764u: goto label_2e1764;
        case 0x2e1768u: goto label_2e1768;
        case 0x2e176cu: goto label_2e176c;
        case 0x2e1770u: goto label_2e1770;
        case 0x2e1774u: goto label_2e1774;
        case 0x2e1778u: goto label_2e1778;
        case 0x2e177cu: goto label_2e177c;
        case 0x2e1780u: goto label_2e1780;
        case 0x2e1784u: goto label_2e1784;
        case 0x2e1788u: goto label_2e1788;
        case 0x2e178cu: goto label_2e178c;
        case 0x2e1790u: goto label_2e1790;
        case 0x2e1794u: goto label_2e1794;
        case 0x2e1798u: goto label_2e1798;
        case 0x2e179cu: goto label_2e179c;
        case 0x2e17a0u: goto label_2e17a0;
        case 0x2e17a4u: goto label_2e17a4;
        case 0x2e17a8u: goto label_2e17a8;
        case 0x2e17acu: goto label_2e17ac;
        case 0x2e17b0u: goto label_2e17b0;
        case 0x2e17b4u: goto label_2e17b4;
        case 0x2e17b8u: goto label_2e17b8;
        case 0x2e17bcu: goto label_2e17bc;
        case 0x2e17c0u: goto label_2e17c0;
        case 0x2e17c4u: goto label_2e17c4;
        case 0x2e17c8u: goto label_2e17c8;
        case 0x2e17ccu: goto label_2e17cc;
        case 0x2e17d0u: goto label_2e17d0;
        case 0x2e17d4u: goto label_2e17d4;
        case 0x2e17d8u: goto label_2e17d8;
        case 0x2e17dcu: goto label_2e17dc;
        case 0x2e17e0u: goto label_2e17e0;
        case 0x2e17e4u: goto label_2e17e4;
        case 0x2e17e8u: goto label_2e17e8;
        case 0x2e17ecu: goto label_2e17ec;
        case 0x2e17f0u: goto label_2e17f0;
        case 0x2e17f4u: goto label_2e17f4;
        case 0x2e17f8u: goto label_2e17f8;
        case 0x2e17fcu: goto label_2e17fc;
        case 0x2e1800u: goto label_2e1800;
        case 0x2e1804u: goto label_2e1804;
        case 0x2e1808u: goto label_2e1808;
        case 0x2e180cu: goto label_2e180c;
        case 0x2e1810u: goto label_2e1810;
        case 0x2e1814u: goto label_2e1814;
        case 0x2e1818u: goto label_2e1818;
        case 0x2e181cu: goto label_2e181c;
        case 0x2e1820u: goto label_2e1820;
        case 0x2e1824u: goto label_2e1824;
        case 0x2e1828u: goto label_2e1828;
        case 0x2e182cu: goto label_2e182c;
        case 0x2e1830u: goto label_2e1830;
        case 0x2e1834u: goto label_2e1834;
        case 0x2e1838u: goto label_2e1838;
        case 0x2e183cu: goto label_2e183c;
        case 0x2e1840u: goto label_2e1840;
        case 0x2e1844u: goto label_2e1844;
        case 0x2e1848u: goto label_2e1848;
        case 0x2e184cu: goto label_2e184c;
        case 0x2e1850u: goto label_2e1850;
        case 0x2e1854u: goto label_2e1854;
        case 0x2e1858u: goto label_2e1858;
        case 0x2e185cu: goto label_2e185c;
        case 0x2e1860u: goto label_2e1860;
        case 0x2e1864u: goto label_2e1864;
        case 0x2e1868u: goto label_2e1868;
        case 0x2e186cu: goto label_2e186c;
        case 0x2e1870u: goto label_2e1870;
        case 0x2e1874u: goto label_2e1874;
        case 0x2e1878u: goto label_2e1878;
        case 0x2e187cu: goto label_2e187c;
        case 0x2e1880u: goto label_2e1880;
        case 0x2e1884u: goto label_2e1884;
        case 0x2e1888u: goto label_2e1888;
        case 0x2e188cu: goto label_2e188c;
        case 0x2e1890u: goto label_2e1890;
        case 0x2e1894u: goto label_2e1894;
        case 0x2e1898u: goto label_2e1898;
        case 0x2e189cu: goto label_2e189c;
        case 0x2e18a0u: goto label_2e18a0;
        case 0x2e18a4u: goto label_2e18a4;
        case 0x2e18a8u: goto label_2e18a8;
        case 0x2e18acu: goto label_2e18ac;
        case 0x2e18b0u: goto label_2e18b0;
        case 0x2e18b4u: goto label_2e18b4;
        case 0x2e18b8u: goto label_2e18b8;
        case 0x2e18bcu: goto label_2e18bc;
        case 0x2e18c0u: goto label_2e18c0;
        case 0x2e18c4u: goto label_2e18c4;
        case 0x2e18c8u: goto label_2e18c8;
        case 0x2e18ccu: goto label_2e18cc;
        case 0x2e18d0u: goto label_2e18d0;
        case 0x2e18d4u: goto label_2e18d4;
        case 0x2e18d8u: goto label_2e18d8;
        case 0x2e18dcu: goto label_2e18dc;
        case 0x2e18e0u: goto label_2e18e0;
        case 0x2e18e4u: goto label_2e18e4;
        case 0x2e18e8u: goto label_2e18e8;
        case 0x2e18ecu: goto label_2e18ec;
        case 0x2e18f0u: goto label_2e18f0;
        case 0x2e18f4u: goto label_2e18f4;
        case 0x2e18f8u: goto label_2e18f8;
        case 0x2e18fcu: goto label_2e18fc;
        case 0x2e1900u: goto label_2e1900;
        case 0x2e1904u: goto label_2e1904;
        case 0x2e1908u: goto label_2e1908;
        case 0x2e190cu: goto label_2e190c;
        case 0x2e1910u: goto label_2e1910;
        case 0x2e1914u: goto label_2e1914;
        case 0x2e1918u: goto label_2e1918;
        case 0x2e191cu: goto label_2e191c;
        case 0x2e1920u: goto label_2e1920;
        case 0x2e1924u: goto label_2e1924;
        case 0x2e1928u: goto label_2e1928;
        case 0x2e192cu: goto label_2e192c;
        case 0x2e1930u: goto label_2e1930;
        case 0x2e1934u: goto label_2e1934;
        case 0x2e1938u: goto label_2e1938;
        case 0x2e193cu: goto label_2e193c;
        case 0x2e1940u: goto label_2e1940;
        case 0x2e1944u: goto label_2e1944;
        case 0x2e1948u: goto label_2e1948;
        case 0x2e194cu: goto label_2e194c;
        case 0x2e1950u: goto label_2e1950;
        case 0x2e1954u: goto label_2e1954;
        case 0x2e1958u: goto label_2e1958;
        case 0x2e195cu: goto label_2e195c;
        case 0x2e1960u: goto label_2e1960;
        case 0x2e1964u: goto label_2e1964;
        case 0x2e1968u: goto label_2e1968;
        case 0x2e196cu: goto label_2e196c;
        case 0x2e1970u: goto label_2e1970;
        case 0x2e1974u: goto label_2e1974;
        case 0x2e1978u: goto label_2e1978;
        case 0x2e197cu: goto label_2e197c;
        case 0x2e1980u: goto label_2e1980;
        case 0x2e1984u: goto label_2e1984;
        case 0x2e1988u: goto label_2e1988;
        case 0x2e198cu: goto label_2e198c;
        case 0x2e1990u: goto label_2e1990;
        case 0x2e1994u: goto label_2e1994;
        case 0x2e1998u: goto label_2e1998;
        case 0x2e199cu: goto label_2e199c;
        case 0x2e19a0u: goto label_2e19a0;
        case 0x2e19a4u: goto label_2e19a4;
        case 0x2e19a8u: goto label_2e19a8;
        case 0x2e19acu: goto label_2e19ac;
        case 0x2e19b0u: goto label_2e19b0;
        case 0x2e19b4u: goto label_2e19b4;
        case 0x2e19b8u: goto label_2e19b8;
        case 0x2e19bcu: goto label_2e19bc;
        case 0x2e19c0u: goto label_2e19c0;
        case 0x2e19c4u: goto label_2e19c4;
        case 0x2e19c8u: goto label_2e19c8;
        case 0x2e19ccu: goto label_2e19cc;
        case 0x2e19d0u: goto label_2e19d0;
        case 0x2e19d4u: goto label_2e19d4;
        case 0x2e19d8u: goto label_2e19d8;
        case 0x2e19dcu: goto label_2e19dc;
        case 0x2e19e0u: goto label_2e19e0;
        case 0x2e19e4u: goto label_2e19e4;
        case 0x2e19e8u: goto label_2e19e8;
        case 0x2e19ecu: goto label_2e19ec;
        case 0x2e19f0u: goto label_2e19f0;
        case 0x2e19f4u: goto label_2e19f4;
        case 0x2e19f8u: goto label_2e19f8;
        case 0x2e19fcu: goto label_2e19fc;
        case 0x2e1a00u: goto label_2e1a00;
        case 0x2e1a04u: goto label_2e1a04;
        case 0x2e1a08u: goto label_2e1a08;
        case 0x2e1a0cu: goto label_2e1a0c;
        case 0x2e1a10u: goto label_2e1a10;
        case 0x2e1a14u: goto label_2e1a14;
        case 0x2e1a18u: goto label_2e1a18;
        case 0x2e1a1cu: goto label_2e1a1c;
        case 0x2e1a20u: goto label_2e1a20;
        case 0x2e1a24u: goto label_2e1a24;
        case 0x2e1a28u: goto label_2e1a28;
        case 0x2e1a2cu: goto label_2e1a2c;
        case 0x2e1a30u: goto label_2e1a30;
        case 0x2e1a34u: goto label_2e1a34;
        case 0x2e1a38u: goto label_2e1a38;
        case 0x2e1a3cu: goto label_2e1a3c;
        case 0x2e1a40u: goto label_2e1a40;
        case 0x2e1a44u: goto label_2e1a44;
        case 0x2e1a48u: goto label_2e1a48;
        case 0x2e1a4cu: goto label_2e1a4c;
        case 0x2e1a50u: goto label_2e1a50;
        case 0x2e1a54u: goto label_2e1a54;
        case 0x2e1a58u: goto label_2e1a58;
        case 0x2e1a5cu: goto label_2e1a5c;
        case 0x2e1a60u: goto label_2e1a60;
        case 0x2e1a64u: goto label_2e1a64;
        case 0x2e1a68u: goto label_2e1a68;
        case 0x2e1a6cu: goto label_2e1a6c;
        case 0x2e1a70u: goto label_2e1a70;
        case 0x2e1a74u: goto label_2e1a74;
        case 0x2e1a78u: goto label_2e1a78;
        case 0x2e1a7cu: goto label_2e1a7c;
        case 0x2e1a80u: goto label_2e1a80;
        case 0x2e1a84u: goto label_2e1a84;
        case 0x2e1a88u: goto label_2e1a88;
        case 0x2e1a8cu: goto label_2e1a8c;
        case 0x2e1a90u: goto label_2e1a90;
        case 0x2e1a94u: goto label_2e1a94;
        case 0x2e1a98u: goto label_2e1a98;
        case 0x2e1a9cu: goto label_2e1a9c;
        case 0x2e1aa0u: goto label_2e1aa0;
        case 0x2e1aa4u: goto label_2e1aa4;
        case 0x2e1aa8u: goto label_2e1aa8;
        case 0x2e1aacu: goto label_2e1aac;
        case 0x2e1ab0u: goto label_2e1ab0;
        case 0x2e1ab4u: goto label_2e1ab4;
        case 0x2e1ab8u: goto label_2e1ab8;
        case 0x2e1abcu: goto label_2e1abc;
        case 0x2e1ac0u: goto label_2e1ac0;
        case 0x2e1ac4u: goto label_2e1ac4;
        case 0x2e1ac8u: goto label_2e1ac8;
        case 0x2e1accu: goto label_2e1acc;
        case 0x2e1ad0u: goto label_2e1ad0;
        case 0x2e1ad4u: goto label_2e1ad4;
        case 0x2e1ad8u: goto label_2e1ad8;
        case 0x2e1adcu: goto label_2e1adc;
        case 0x2e1ae0u: goto label_2e1ae0;
        case 0x2e1ae4u: goto label_2e1ae4;
        case 0x2e1ae8u: goto label_2e1ae8;
        case 0x2e1aecu: goto label_2e1aec;
        case 0x2e1af0u: goto label_2e1af0;
        case 0x2e1af4u: goto label_2e1af4;
        case 0x2e1af8u: goto label_2e1af8;
        case 0x2e1afcu: goto label_2e1afc;
        case 0x2e1b00u: goto label_2e1b00;
        case 0x2e1b04u: goto label_2e1b04;
        case 0x2e1b08u: goto label_2e1b08;
        case 0x2e1b0cu: goto label_2e1b0c;
        case 0x2e1b10u: goto label_2e1b10;
        case 0x2e1b14u: goto label_2e1b14;
        case 0x2e1b18u: goto label_2e1b18;
        case 0x2e1b1cu: goto label_2e1b1c;
        case 0x2e1b20u: goto label_2e1b20;
        case 0x2e1b24u: goto label_2e1b24;
        case 0x2e1b28u: goto label_2e1b28;
        case 0x2e1b2cu: goto label_2e1b2c;
        case 0x2e1b30u: goto label_2e1b30;
        case 0x2e1b34u: goto label_2e1b34;
        case 0x2e1b38u: goto label_2e1b38;
        case 0x2e1b3cu: goto label_2e1b3c;
        case 0x2e1b40u: goto label_2e1b40;
        case 0x2e1b44u: goto label_2e1b44;
        case 0x2e1b48u: goto label_2e1b48;
        case 0x2e1b4cu: goto label_2e1b4c;
        case 0x2e1b50u: goto label_2e1b50;
        case 0x2e1b54u: goto label_2e1b54;
        case 0x2e1b58u: goto label_2e1b58;
        case 0x2e1b5cu: goto label_2e1b5c;
        case 0x2e1b60u: goto label_2e1b60;
        case 0x2e1b64u: goto label_2e1b64;
        case 0x2e1b68u: goto label_2e1b68;
        case 0x2e1b6cu: goto label_2e1b6c;
        case 0x2e1b70u: goto label_2e1b70;
        case 0x2e1b74u: goto label_2e1b74;
        case 0x2e1b78u: goto label_2e1b78;
        case 0x2e1b7cu: goto label_2e1b7c;
        case 0x2e1b80u: goto label_2e1b80;
        case 0x2e1b84u: goto label_2e1b84;
        case 0x2e1b88u: goto label_2e1b88;
        case 0x2e1b8cu: goto label_2e1b8c;
        case 0x2e1b90u: goto label_2e1b90;
        case 0x2e1b94u: goto label_2e1b94;
        case 0x2e1b98u: goto label_2e1b98;
        case 0x2e1b9cu: goto label_2e1b9c;
        case 0x2e1ba0u: goto label_2e1ba0;
        case 0x2e1ba4u: goto label_2e1ba4;
        case 0x2e1ba8u: goto label_2e1ba8;
        case 0x2e1bacu: goto label_2e1bac;
        case 0x2e1bb0u: goto label_2e1bb0;
        case 0x2e1bb4u: goto label_2e1bb4;
        case 0x2e1bb8u: goto label_2e1bb8;
        case 0x2e1bbcu: goto label_2e1bbc;
        case 0x2e1bc0u: goto label_2e1bc0;
        case 0x2e1bc4u: goto label_2e1bc4;
        case 0x2e1bc8u: goto label_2e1bc8;
        case 0x2e1bccu: goto label_2e1bcc;
        case 0x2e1bd0u: goto label_2e1bd0;
        case 0x2e1bd4u: goto label_2e1bd4;
        case 0x2e1bd8u: goto label_2e1bd8;
        case 0x2e1bdcu: goto label_2e1bdc;
        case 0x2e1be0u: goto label_2e1be0;
        case 0x2e1be4u: goto label_2e1be4;
        case 0x2e1be8u: goto label_2e1be8;
        case 0x2e1becu: goto label_2e1bec;
        case 0x2e1bf0u: goto label_2e1bf0;
        case 0x2e1bf4u: goto label_2e1bf4;
        case 0x2e1bf8u: goto label_2e1bf8;
        case 0x2e1bfcu: goto label_2e1bfc;
        case 0x2e1c00u: goto label_2e1c00;
        case 0x2e1c04u: goto label_2e1c04;
        case 0x2e1c08u: goto label_2e1c08;
        case 0x2e1c0cu: goto label_2e1c0c;
        case 0x2e1c10u: goto label_2e1c10;
        case 0x2e1c14u: goto label_2e1c14;
        case 0x2e1c18u: goto label_2e1c18;
        case 0x2e1c1cu: goto label_2e1c1c;
        case 0x2e1c20u: goto label_2e1c20;
        case 0x2e1c24u: goto label_2e1c24;
        case 0x2e1c28u: goto label_2e1c28;
        case 0x2e1c2cu: goto label_2e1c2c;
        case 0x2e1c30u: goto label_2e1c30;
        case 0x2e1c34u: goto label_2e1c34;
        case 0x2e1c38u: goto label_2e1c38;
        case 0x2e1c3cu: goto label_2e1c3c;
        case 0x2e1c40u: goto label_2e1c40;
        case 0x2e1c44u: goto label_2e1c44;
        case 0x2e1c48u: goto label_2e1c48;
        case 0x2e1c4cu: goto label_2e1c4c;
        case 0x2e1c50u: goto label_2e1c50;
        case 0x2e1c54u: goto label_2e1c54;
        case 0x2e1c58u: goto label_2e1c58;
        case 0x2e1c5cu: goto label_2e1c5c;
        case 0x2e1c60u: goto label_2e1c60;
        case 0x2e1c64u: goto label_2e1c64;
        case 0x2e1c68u: goto label_2e1c68;
        case 0x2e1c6cu: goto label_2e1c6c;
        case 0x2e1c70u: goto label_2e1c70;
        case 0x2e1c74u: goto label_2e1c74;
        case 0x2e1c78u: goto label_2e1c78;
        case 0x2e1c7cu: goto label_2e1c7c;
        case 0x2e1c80u: goto label_2e1c80;
        case 0x2e1c84u: goto label_2e1c84;
        case 0x2e1c88u: goto label_2e1c88;
        case 0x2e1c8cu: goto label_2e1c8c;
        case 0x2e1c90u: goto label_2e1c90;
        case 0x2e1c94u: goto label_2e1c94;
        case 0x2e1c98u: goto label_2e1c98;
        case 0x2e1c9cu: goto label_2e1c9c;
        case 0x2e1ca0u: goto label_2e1ca0;
        case 0x2e1ca4u: goto label_2e1ca4;
        case 0x2e1ca8u: goto label_2e1ca8;
        case 0x2e1cacu: goto label_2e1cac;
        case 0x2e1cb0u: goto label_2e1cb0;
        case 0x2e1cb4u: goto label_2e1cb4;
        case 0x2e1cb8u: goto label_2e1cb8;
        case 0x2e1cbcu: goto label_2e1cbc;
        case 0x2e1cc0u: goto label_2e1cc0;
        case 0x2e1cc4u: goto label_2e1cc4;
        case 0x2e1cc8u: goto label_2e1cc8;
        case 0x2e1cccu: goto label_2e1ccc;
        case 0x2e1cd0u: goto label_2e1cd0;
        case 0x2e1cd4u: goto label_2e1cd4;
        case 0x2e1cd8u: goto label_2e1cd8;
        case 0x2e1cdcu: goto label_2e1cdc;
        case 0x2e1ce0u: goto label_2e1ce0;
        case 0x2e1ce4u: goto label_2e1ce4;
        case 0x2e1ce8u: goto label_2e1ce8;
        case 0x2e1cecu: goto label_2e1cec;
        case 0x2e1cf0u: goto label_2e1cf0;
        case 0x2e1cf4u: goto label_2e1cf4;
        case 0x2e1cf8u: goto label_2e1cf8;
        case 0x2e1cfcu: goto label_2e1cfc;
        case 0x2e1d00u: goto label_2e1d00;
        case 0x2e1d04u: goto label_2e1d04;
        case 0x2e1d08u: goto label_2e1d08;
        case 0x2e1d0cu: goto label_2e1d0c;
        case 0x2e1d10u: goto label_2e1d10;
        case 0x2e1d14u: goto label_2e1d14;
        case 0x2e1d18u: goto label_2e1d18;
        case 0x2e1d1cu: goto label_2e1d1c;
        case 0x2e1d20u: goto label_2e1d20;
        case 0x2e1d24u: goto label_2e1d24;
        case 0x2e1d28u: goto label_2e1d28;
        case 0x2e1d2cu: goto label_2e1d2c;
        case 0x2e1d30u: goto label_2e1d30;
        case 0x2e1d34u: goto label_2e1d34;
        case 0x2e1d38u: goto label_2e1d38;
        case 0x2e1d3cu: goto label_2e1d3c;
        case 0x2e1d40u: goto label_2e1d40;
        case 0x2e1d44u: goto label_2e1d44;
        case 0x2e1d48u: goto label_2e1d48;
        case 0x2e1d4cu: goto label_2e1d4c;
        case 0x2e1d50u: goto label_2e1d50;
        case 0x2e1d54u: goto label_2e1d54;
        case 0x2e1d58u: goto label_2e1d58;
        case 0x2e1d5cu: goto label_2e1d5c;
        case 0x2e1d60u: goto label_2e1d60;
        case 0x2e1d64u: goto label_2e1d64;
        case 0x2e1d68u: goto label_2e1d68;
        case 0x2e1d6cu: goto label_2e1d6c;
        case 0x2e1d70u: goto label_2e1d70;
        case 0x2e1d74u: goto label_2e1d74;
        case 0x2e1d78u: goto label_2e1d78;
        case 0x2e1d7cu: goto label_2e1d7c;
        case 0x2e1d80u: goto label_2e1d80;
        case 0x2e1d84u: goto label_2e1d84;
        case 0x2e1d88u: goto label_2e1d88;
        case 0x2e1d8cu: goto label_2e1d8c;
        case 0x2e1d90u: goto label_2e1d90;
        case 0x2e1d94u: goto label_2e1d94;
        case 0x2e1d98u: goto label_2e1d98;
        case 0x2e1d9cu: goto label_2e1d9c;
        case 0x2e1da0u: goto label_2e1da0;
        case 0x2e1da4u: goto label_2e1da4;
        case 0x2e1da8u: goto label_2e1da8;
        case 0x2e1dacu: goto label_2e1dac;
        case 0x2e1db0u: goto label_2e1db0;
        case 0x2e1db4u: goto label_2e1db4;
        case 0x2e1db8u: goto label_2e1db8;
        case 0x2e1dbcu: goto label_2e1dbc;
        case 0x2e1dc0u: goto label_2e1dc0;
        case 0x2e1dc4u: goto label_2e1dc4;
        case 0x2e1dc8u: goto label_2e1dc8;
        case 0x2e1dccu: goto label_2e1dcc;
        case 0x2e1dd0u: goto label_2e1dd0;
        case 0x2e1dd4u: goto label_2e1dd4;
        case 0x2e1dd8u: goto label_2e1dd8;
        case 0x2e1ddcu: goto label_2e1ddc;
        case 0x2e1de0u: goto label_2e1de0;
        case 0x2e1de4u: goto label_2e1de4;
        case 0x2e1de8u: goto label_2e1de8;
        case 0x2e1decu: goto label_2e1dec;
        case 0x2e1df0u: goto label_2e1df0;
        case 0x2e1df4u: goto label_2e1df4;
        case 0x2e1df8u: goto label_2e1df8;
        case 0x2e1dfcu: goto label_2e1dfc;
        case 0x2e1e00u: goto label_2e1e00;
        case 0x2e1e04u: goto label_2e1e04;
        case 0x2e1e08u: goto label_2e1e08;
        case 0x2e1e0cu: goto label_2e1e0c;
        case 0x2e1e10u: goto label_2e1e10;
        case 0x2e1e14u: goto label_2e1e14;
        case 0x2e1e18u: goto label_2e1e18;
        case 0x2e1e1cu: goto label_2e1e1c;
        case 0x2e1e20u: goto label_2e1e20;
        case 0x2e1e24u: goto label_2e1e24;
        case 0x2e1e28u: goto label_2e1e28;
        case 0x2e1e2cu: goto label_2e1e2c;
        case 0x2e1e30u: goto label_2e1e30;
        case 0x2e1e34u: goto label_2e1e34;
        case 0x2e1e38u: goto label_2e1e38;
        case 0x2e1e3cu: goto label_2e1e3c;
        case 0x2e1e40u: goto label_2e1e40;
        case 0x2e1e44u: goto label_2e1e44;
        case 0x2e1e48u: goto label_2e1e48;
        case 0x2e1e4cu: goto label_2e1e4c;
        case 0x2e1e50u: goto label_2e1e50;
        case 0x2e1e54u: goto label_2e1e54;
        case 0x2e1e58u: goto label_2e1e58;
        case 0x2e1e5cu: goto label_2e1e5c;
        case 0x2e1e60u: goto label_2e1e60;
        case 0x2e1e64u: goto label_2e1e64;
        case 0x2e1e68u: goto label_2e1e68;
        case 0x2e1e6cu: goto label_2e1e6c;
        case 0x2e1e70u: goto label_2e1e70;
        case 0x2e1e74u: goto label_2e1e74;
        case 0x2e1e78u: goto label_2e1e78;
        case 0x2e1e7cu: goto label_2e1e7c;
        case 0x2e1e80u: goto label_2e1e80;
        case 0x2e1e84u: goto label_2e1e84;
        case 0x2e1e88u: goto label_2e1e88;
        case 0x2e1e8cu: goto label_2e1e8c;
        case 0x2e1e90u: goto label_2e1e90;
        case 0x2e1e94u: goto label_2e1e94;
        case 0x2e1e98u: goto label_2e1e98;
        case 0x2e1e9cu: goto label_2e1e9c;
        case 0x2e1ea0u: goto label_2e1ea0;
        case 0x2e1ea4u: goto label_2e1ea4;
        case 0x2e1ea8u: goto label_2e1ea8;
        case 0x2e1eacu: goto label_2e1eac;
        case 0x2e1eb0u: goto label_2e1eb0;
        case 0x2e1eb4u: goto label_2e1eb4;
        case 0x2e1eb8u: goto label_2e1eb8;
        case 0x2e1ebcu: goto label_2e1ebc;
        case 0x2e1ec0u: goto label_2e1ec0;
        case 0x2e1ec4u: goto label_2e1ec4;
        case 0x2e1ec8u: goto label_2e1ec8;
        case 0x2e1eccu: goto label_2e1ecc;
        case 0x2e1ed0u: goto label_2e1ed0;
        case 0x2e1ed4u: goto label_2e1ed4;
        case 0x2e1ed8u: goto label_2e1ed8;
        case 0x2e1edcu: goto label_2e1edc;
        case 0x2e1ee0u: goto label_2e1ee0;
        case 0x2e1ee4u: goto label_2e1ee4;
        case 0x2e1ee8u: goto label_2e1ee8;
        case 0x2e1eecu: goto label_2e1eec;
        case 0x2e1ef0u: goto label_2e1ef0;
        case 0x2e1ef4u: goto label_2e1ef4;
        case 0x2e1ef8u: goto label_2e1ef8;
        case 0x2e1efcu: goto label_2e1efc;
        case 0x2e1f00u: goto label_2e1f00;
        case 0x2e1f04u: goto label_2e1f04;
        case 0x2e1f08u: goto label_2e1f08;
        case 0x2e1f0cu: goto label_2e1f0c;
        case 0x2e1f10u: goto label_2e1f10;
        case 0x2e1f14u: goto label_2e1f14;
        case 0x2e1f18u: goto label_2e1f18;
        case 0x2e1f1cu: goto label_2e1f1c;
        case 0x2e1f20u: goto label_2e1f20;
        case 0x2e1f24u: goto label_2e1f24;
        case 0x2e1f28u: goto label_2e1f28;
        case 0x2e1f2cu: goto label_2e1f2c;
        case 0x2e1f30u: goto label_2e1f30;
        case 0x2e1f34u: goto label_2e1f34;
        case 0x2e1f38u: goto label_2e1f38;
        case 0x2e1f3cu: goto label_2e1f3c;
        case 0x2e1f40u: goto label_2e1f40;
        case 0x2e1f44u: goto label_2e1f44;
        case 0x2e1f48u: goto label_2e1f48;
        case 0x2e1f4cu: goto label_2e1f4c;
        case 0x2e1f50u: goto label_2e1f50;
        case 0x2e1f54u: goto label_2e1f54;
        case 0x2e1f58u: goto label_2e1f58;
        case 0x2e1f5cu: goto label_2e1f5c;
        case 0x2e1f60u: goto label_2e1f60;
        case 0x2e1f64u: goto label_2e1f64;
        case 0x2e1f68u: goto label_2e1f68;
        case 0x2e1f6cu: goto label_2e1f6c;
        case 0x2e1f70u: goto label_2e1f70;
        case 0x2e1f74u: goto label_2e1f74;
        case 0x2e1f78u: goto label_2e1f78;
        case 0x2e1f7cu: goto label_2e1f7c;
        case 0x2e1f80u: goto label_2e1f80;
        case 0x2e1f84u: goto label_2e1f84;
        case 0x2e1f88u: goto label_2e1f88;
        case 0x2e1f8cu: goto label_2e1f8c;
        case 0x2e1f90u: goto label_2e1f90;
        case 0x2e1f94u: goto label_2e1f94;
        case 0x2e1f98u: goto label_2e1f98;
        case 0x2e1f9cu: goto label_2e1f9c;
        case 0x2e1fa0u: goto label_2e1fa0;
        case 0x2e1fa4u: goto label_2e1fa4;
        case 0x2e1fa8u: goto label_2e1fa8;
        case 0x2e1facu: goto label_2e1fac;
        case 0x2e1fb0u: goto label_2e1fb0;
        case 0x2e1fb4u: goto label_2e1fb4;
        case 0x2e1fb8u: goto label_2e1fb8;
        case 0x2e1fbcu: goto label_2e1fbc;
        case 0x2e1fc0u: goto label_2e1fc0;
        case 0x2e1fc4u: goto label_2e1fc4;
        case 0x2e1fc8u: goto label_2e1fc8;
        case 0x2e1fccu: goto label_2e1fcc;
        case 0x2e1fd0u: goto label_2e1fd0;
        case 0x2e1fd4u: goto label_2e1fd4;
        case 0x2e1fd8u: goto label_2e1fd8;
        case 0x2e1fdcu: goto label_2e1fdc;
        case 0x2e1fe0u: goto label_2e1fe0;
        case 0x2e1fe4u: goto label_2e1fe4;
        case 0x2e1fe8u: goto label_2e1fe8;
        case 0x2e1fecu: goto label_2e1fec;
        case 0x2e1ff0u: goto label_2e1ff0;
        case 0x2e1ff4u: goto label_2e1ff4;
        case 0x2e1ff8u: goto label_2e1ff8;
        case 0x2e1ffcu: goto label_2e1ffc;
        case 0x2e2000u: goto label_2e2000;
        case 0x2e2004u: goto label_2e2004;
        case 0x2e2008u: goto label_2e2008;
        case 0x2e200cu: goto label_2e200c;
        case 0x2e2010u: goto label_2e2010;
        case 0x2e2014u: goto label_2e2014;
        case 0x2e2018u: goto label_2e2018;
        case 0x2e201cu: goto label_2e201c;
        case 0x2e2020u: goto label_2e2020;
        case 0x2e2024u: goto label_2e2024;
        case 0x2e2028u: goto label_2e2028;
        case 0x2e202cu: goto label_2e202c;
        case 0x2e2030u: goto label_2e2030;
        case 0x2e2034u: goto label_2e2034;
        case 0x2e2038u: goto label_2e2038;
        case 0x2e203cu: goto label_2e203c;
        case 0x2e2040u: goto label_2e2040;
        case 0x2e2044u: goto label_2e2044;
        case 0x2e2048u: goto label_2e2048;
        case 0x2e204cu: goto label_2e204c;
        case 0x2e2050u: goto label_2e2050;
        case 0x2e2054u: goto label_2e2054;
        case 0x2e2058u: goto label_2e2058;
        case 0x2e205cu: goto label_2e205c;
        case 0x2e2060u: goto label_2e2060;
        case 0x2e2064u: goto label_2e2064;
        case 0x2e2068u: goto label_2e2068;
        case 0x2e206cu: goto label_2e206c;
        case 0x2e2070u: goto label_2e2070;
        case 0x2e2074u: goto label_2e2074;
        case 0x2e2078u: goto label_2e2078;
        case 0x2e207cu: goto label_2e207c;
        case 0x2e2080u: goto label_2e2080;
        case 0x2e2084u: goto label_2e2084;
        case 0x2e2088u: goto label_2e2088;
        case 0x2e208cu: goto label_2e208c;
        case 0x2e2090u: goto label_2e2090;
        case 0x2e2094u: goto label_2e2094;
        case 0x2e2098u: goto label_2e2098;
        case 0x2e209cu: goto label_2e209c;
        case 0x2e20a0u: goto label_2e20a0;
        case 0x2e20a4u: goto label_2e20a4;
        case 0x2e20a8u: goto label_2e20a8;
        case 0x2e20acu: goto label_2e20ac;
        case 0x2e20b0u: goto label_2e20b0;
        case 0x2e20b4u: goto label_2e20b4;
        case 0x2e20b8u: goto label_2e20b8;
        case 0x2e20bcu: goto label_2e20bc;
        case 0x2e20c0u: goto label_2e20c0;
        case 0x2e20c4u: goto label_2e20c4;
        case 0x2e20c8u: goto label_2e20c8;
        case 0x2e20ccu: goto label_2e20cc;
        case 0x2e20d0u: goto label_2e20d0;
        case 0x2e20d4u: goto label_2e20d4;
        case 0x2e20d8u: goto label_2e20d8;
        case 0x2e20dcu: goto label_2e20dc;
        case 0x2e20e0u: goto label_2e20e0;
        case 0x2e20e4u: goto label_2e20e4;
        case 0x2e20e8u: goto label_2e20e8;
        case 0x2e20ecu: goto label_2e20ec;
        case 0x2e20f0u: goto label_2e20f0;
        case 0x2e20f4u: goto label_2e20f4;
        case 0x2e20f8u: goto label_2e20f8;
        case 0x2e20fcu: goto label_2e20fc;
        case 0x2e2100u: goto label_2e2100;
        case 0x2e2104u: goto label_2e2104;
        case 0x2e2108u: goto label_2e2108;
        case 0x2e210cu: goto label_2e210c;
        case 0x2e2110u: goto label_2e2110;
        case 0x2e2114u: goto label_2e2114;
        case 0x2e2118u: goto label_2e2118;
        case 0x2e211cu: goto label_2e211c;
        case 0x2e2120u: goto label_2e2120;
        case 0x2e2124u: goto label_2e2124;
        case 0x2e2128u: goto label_2e2128;
        case 0x2e212cu: goto label_2e212c;
        case 0x2e2130u: goto label_2e2130;
        case 0x2e2134u: goto label_2e2134;
        case 0x2e2138u: goto label_2e2138;
        case 0x2e213cu: goto label_2e213c;
        case 0x2e2140u: goto label_2e2140;
        case 0x2e2144u: goto label_2e2144;
        case 0x2e2148u: goto label_2e2148;
        case 0x2e214cu: goto label_2e214c;
        case 0x2e2150u: goto label_2e2150;
        case 0x2e2154u: goto label_2e2154;
        case 0x2e2158u: goto label_2e2158;
        case 0x2e215cu: goto label_2e215c;
        case 0x2e2160u: goto label_2e2160;
        case 0x2e2164u: goto label_2e2164;
        case 0x2e2168u: goto label_2e2168;
        case 0x2e216cu: goto label_2e216c;
        case 0x2e2170u: goto label_2e2170;
        case 0x2e2174u: goto label_2e2174;
        case 0x2e2178u: goto label_2e2178;
        case 0x2e217cu: goto label_2e217c;
        case 0x2e2180u: goto label_2e2180;
        case 0x2e2184u: goto label_2e2184;
        case 0x2e2188u: goto label_2e2188;
        case 0x2e218cu: goto label_2e218c;
        case 0x2e2190u: goto label_2e2190;
        case 0x2e2194u: goto label_2e2194;
        case 0x2e2198u: goto label_2e2198;
        case 0x2e219cu: goto label_2e219c;
        case 0x2e21a0u: goto label_2e21a0;
        case 0x2e21a4u: goto label_2e21a4;
        case 0x2e21a8u: goto label_2e21a8;
        case 0x2e21acu: goto label_2e21ac;
        case 0x2e21b0u: goto label_2e21b0;
        case 0x2e21b4u: goto label_2e21b4;
        case 0x2e21b8u: goto label_2e21b8;
        case 0x2e21bcu: goto label_2e21bc;
        case 0x2e21c0u: goto label_2e21c0;
        case 0x2e21c4u: goto label_2e21c4;
        case 0x2e21c8u: goto label_2e21c8;
        case 0x2e21ccu: goto label_2e21cc;
        case 0x2e21d0u: goto label_2e21d0;
        case 0x2e21d4u: goto label_2e21d4;
        case 0x2e21d8u: goto label_2e21d8;
        case 0x2e21dcu: goto label_2e21dc;
        case 0x2e21e0u: goto label_2e21e0;
        case 0x2e21e4u: goto label_2e21e4;
        case 0x2e21e8u: goto label_2e21e8;
        case 0x2e21ecu: goto label_2e21ec;
        case 0x2e21f0u: goto label_2e21f0;
        case 0x2e21f4u: goto label_2e21f4;
        case 0x2e21f8u: goto label_2e21f8;
        case 0x2e21fcu: goto label_2e21fc;
        case 0x2e2200u: goto label_2e2200;
        case 0x2e2204u: goto label_2e2204;
        case 0x2e2208u: goto label_2e2208;
        case 0x2e220cu: goto label_2e220c;
        case 0x2e2210u: goto label_2e2210;
        case 0x2e2214u: goto label_2e2214;
        case 0x2e2218u: goto label_2e2218;
        case 0x2e221cu: goto label_2e221c;
        case 0x2e2220u: goto label_2e2220;
        case 0x2e2224u: goto label_2e2224;
        case 0x2e2228u: goto label_2e2228;
        case 0x2e222cu: goto label_2e222c;
        case 0x2e2230u: goto label_2e2230;
        case 0x2e2234u: goto label_2e2234;
        case 0x2e2238u: goto label_2e2238;
        case 0x2e223cu: goto label_2e223c;
        case 0x2e2240u: goto label_2e2240;
        case 0x2e2244u: goto label_2e2244;
        case 0x2e2248u: goto label_2e2248;
        case 0x2e224cu: goto label_2e224c;
        case 0x2e2250u: goto label_2e2250;
        case 0x2e2254u: goto label_2e2254;
        case 0x2e2258u: goto label_2e2258;
        case 0x2e225cu: goto label_2e225c;
        case 0x2e2260u: goto label_2e2260;
        case 0x2e2264u: goto label_2e2264;
        case 0x2e2268u: goto label_2e2268;
        case 0x2e226cu: goto label_2e226c;
        case 0x2e2270u: goto label_2e2270;
        case 0x2e2274u: goto label_2e2274;
        case 0x2e2278u: goto label_2e2278;
        case 0x2e227cu: goto label_2e227c;
        case 0x2e2280u: goto label_2e2280;
        case 0x2e2284u: goto label_2e2284;
        case 0x2e2288u: goto label_2e2288;
        case 0x2e228cu: goto label_2e228c;
        case 0x2e2290u: goto label_2e2290;
        case 0x2e2294u: goto label_2e2294;
        case 0x2e2298u: goto label_2e2298;
        case 0x2e229cu: goto label_2e229c;
        case 0x2e22a0u: goto label_2e22a0;
        case 0x2e22a4u: goto label_2e22a4;
        case 0x2e22a8u: goto label_2e22a8;
        case 0x2e22acu: goto label_2e22ac;
        case 0x2e22b0u: goto label_2e22b0;
        case 0x2e22b4u: goto label_2e22b4;
        case 0x2e22b8u: goto label_2e22b8;
        case 0x2e22bcu: goto label_2e22bc;
        case 0x2e22c0u: goto label_2e22c0;
        case 0x2e22c4u: goto label_2e22c4;
        case 0x2e22c8u: goto label_2e22c8;
        case 0x2e22ccu: goto label_2e22cc;
        case 0x2e22d0u: goto label_2e22d0;
        case 0x2e22d4u: goto label_2e22d4;
        case 0x2e22d8u: goto label_2e22d8;
        case 0x2e22dcu: goto label_2e22dc;
        case 0x2e22e0u: goto label_2e22e0;
        case 0x2e22e4u: goto label_2e22e4;
        case 0x2e22e8u: goto label_2e22e8;
        case 0x2e22ecu: goto label_2e22ec;
        case 0x2e22f0u: goto label_2e22f0;
        case 0x2e22f4u: goto label_2e22f4;
        case 0x2e22f8u: goto label_2e22f8;
        case 0x2e22fcu: goto label_2e22fc;
        case 0x2e2300u: goto label_2e2300;
        case 0x2e2304u: goto label_2e2304;
        case 0x2e2308u: goto label_2e2308;
        case 0x2e230cu: goto label_2e230c;
        case 0x2e2310u: goto label_2e2310;
        case 0x2e2314u: goto label_2e2314;
        case 0x2e2318u: goto label_2e2318;
        case 0x2e231cu: goto label_2e231c;
        case 0x2e2320u: goto label_2e2320;
        case 0x2e2324u: goto label_2e2324;
        case 0x2e2328u: goto label_2e2328;
        case 0x2e232cu: goto label_2e232c;
        case 0x2e2330u: goto label_2e2330;
        case 0x2e2334u: goto label_2e2334;
        case 0x2e2338u: goto label_2e2338;
        case 0x2e233cu: goto label_2e233c;
        case 0x2e2340u: goto label_2e2340;
        case 0x2e2344u: goto label_2e2344;
        case 0x2e2348u: goto label_2e2348;
        case 0x2e234cu: goto label_2e234c;
        case 0x2e2350u: goto label_2e2350;
        case 0x2e2354u: goto label_2e2354;
        case 0x2e2358u: goto label_2e2358;
        case 0x2e235cu: goto label_2e235c;
        case 0x2e2360u: goto label_2e2360;
        case 0x2e2364u: goto label_2e2364;
        case 0x2e2368u: goto label_2e2368;
        case 0x2e236cu: goto label_2e236c;
        case 0x2e2370u: goto label_2e2370;
        case 0x2e2374u: goto label_2e2374;
        case 0x2e2378u: goto label_2e2378;
        case 0x2e237cu: goto label_2e237c;
        case 0x2e2380u: goto label_2e2380;
        case 0x2e2384u: goto label_2e2384;
        case 0x2e2388u: goto label_2e2388;
        case 0x2e238cu: goto label_2e238c;
        case 0x2e2390u: goto label_2e2390;
        case 0x2e2394u: goto label_2e2394;
        case 0x2e2398u: goto label_2e2398;
        case 0x2e239cu: goto label_2e239c;
        case 0x2e23a0u: goto label_2e23a0;
        case 0x2e23a4u: goto label_2e23a4;
        case 0x2e23a8u: goto label_2e23a8;
        case 0x2e23acu: goto label_2e23ac;
        case 0x2e23b0u: goto label_2e23b0;
        case 0x2e23b4u: goto label_2e23b4;
        case 0x2e23b8u: goto label_2e23b8;
        case 0x2e23bcu: goto label_2e23bc;
        case 0x2e23c0u: goto label_2e23c0;
        case 0x2e23c4u: goto label_2e23c4;
        case 0x2e23c8u: goto label_2e23c8;
        case 0x2e23ccu: goto label_2e23cc;
        case 0x2e23d0u: goto label_2e23d0;
        case 0x2e23d4u: goto label_2e23d4;
        case 0x2e23d8u: goto label_2e23d8;
        case 0x2e23dcu: goto label_2e23dc;
        case 0x2e23e0u: goto label_2e23e0;
        case 0x2e23e4u: goto label_2e23e4;
        case 0x2e23e8u: goto label_2e23e8;
        case 0x2e23ecu: goto label_2e23ec;
        case 0x2e23f0u: goto label_2e23f0;
        case 0x2e23f4u: goto label_2e23f4;
        case 0x2e23f8u: goto label_2e23f8;
        case 0x2e23fcu: goto label_2e23fc;
        case 0x2e2400u: goto label_2e2400;
        case 0x2e2404u: goto label_2e2404;
        case 0x2e2408u: goto label_2e2408;
        case 0x2e240cu: goto label_2e240c;
        case 0x2e2410u: goto label_2e2410;
        case 0x2e2414u: goto label_2e2414;
        case 0x2e2418u: goto label_2e2418;
        case 0x2e241cu: goto label_2e241c;
        case 0x2e2420u: goto label_2e2420;
        case 0x2e2424u: goto label_2e2424;
        case 0x2e2428u: goto label_2e2428;
        case 0x2e242cu: goto label_2e242c;
        case 0x2e2430u: goto label_2e2430;
        case 0x2e2434u: goto label_2e2434;
        case 0x2e2438u: goto label_2e2438;
        case 0x2e243cu: goto label_2e243c;
        case 0x2e2440u: goto label_2e2440;
        case 0x2e2444u: goto label_2e2444;
        case 0x2e2448u: goto label_2e2448;
        case 0x2e244cu: goto label_2e244c;
        case 0x2e2450u: goto label_2e2450;
        case 0x2e2454u: goto label_2e2454;
        case 0x2e2458u: goto label_2e2458;
        case 0x2e245cu: goto label_2e245c;
        case 0x2e2460u: goto label_2e2460;
        case 0x2e2464u: goto label_2e2464;
        case 0x2e2468u: goto label_2e2468;
        case 0x2e246cu: goto label_2e246c;
        case 0x2e2470u: goto label_2e2470;
        case 0x2e2474u: goto label_2e2474;
        case 0x2e2478u: goto label_2e2478;
        case 0x2e247cu: goto label_2e247c;
        case 0x2e2480u: goto label_2e2480;
        case 0x2e2484u: goto label_2e2484;
        case 0x2e2488u: goto label_2e2488;
        case 0x2e248cu: goto label_2e248c;
        case 0x2e2490u: goto label_2e2490;
        case 0x2e2494u: goto label_2e2494;
        case 0x2e2498u: goto label_2e2498;
        case 0x2e249cu: goto label_2e249c;
        case 0x2e24a0u: goto label_2e24a0;
        case 0x2e24a4u: goto label_2e24a4;
        default: break;
    }

    ctx->pc = 0x2e0d50u;

label_2e0d50:
    // 0x2e0d50: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e0d50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e0d54:
    // 0x2e0d54: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e0d54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e0d58:
    // 0x2e0d58: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e0d58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e0d5c:
    // 0x2e0d5c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e0d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e0d60:
    // 0x2e0d60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e0d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e0d64:
    // 0x2e0d64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0d68:
    // 0x2e0d68: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e0d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e0d6c:
    // 0x2e0d6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e0d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e0d70:
    // 0x2e0d70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e0d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0d74:
    // 0x2e0d74: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2e0d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2e0d78:
    // 0x2e0d78: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e0d78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e0d7c:
    // 0x2e0d7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2)
    ctx->pc = 0x2e0d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2e0d80:
    // 0x2e0d80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e0d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0d84:
    // 0x2e0d84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e0d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e0d88:
    // 0x2e0d88: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x2e0d88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e0d8c:
    // 0x2e0d8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e0d90:
    // 0x2e0d90: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x2e0d90u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_2e0d94:
    // 0x2e0d94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e0d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e0d98:
    // 0x2e0d98: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e0d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e0d9c:
    // 0x2e0d9c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e0d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e0da0:
    // 0x2e0da0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e0da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0da4:
    // 0x2e0da4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0da8:
    // 0x2e0da8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e0da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0dac:
    // 0x2e0dac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0db0:
    // 0x2e0db0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e0db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e0db4:
    // 0x2e0db4: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e0db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e0db8:
    // 0x2e0db8: 0xc0c5c68  jal         func_3171A0
label_2e0dbc:
    if (ctx->pc == 0x2E0DBCu) {
        ctx->pc = 0x2E0DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0DB8u;
        // 0x2e0dbc: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0DC0u;
        goto label_2e0dc0;
    }
    ctx->pc = 0x2E0DB8u;
    SET_GPR_U32(ctx, 31, 0x2E0DC0u);
    ctx->pc = 0x2E0DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0DB8u;
    // 0x2e0dbc: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E0DB8u, 0x2E0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0DC0u;
label_2e0dc0:
    // 0x2e0dc0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2e0dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0dc4:
    // 0x2e0dc4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2e0dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0dc8:
    // 0x2e0dc8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2e0dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e0dcc:
    // 0x2e0dcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e0dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e0dd0:
    // 0x2e0dd0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e0dd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0dd4:
    // 0x2e0dd4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e0dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0dd8:
    // 0x2e0dd8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e0dd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0ddc:
    // 0x2e0ddc: 0xc0b6668  jal         func_2D99A0
label_2e0de0:
    if (ctx->pc == 0x2E0DE0u) {
        ctx->pc = 0x2E0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0DDCu;
        // 0x2e0de0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0DE4u;
        goto label_2e0de4;
    }
    ctx->pc = 0x2E0DDCu;
    SET_GPR_U32(ctx, 31, 0x2E0DE4u);
    ctx->pc = 0x2E0DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0DDCu;
    // 0x2e0de0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E0DDCu, 0x2E0DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0DE4u;
label_2e0de4:
    // 0x2e0de4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e0de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e0de8:
    // 0x2e0de8: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x2e0de8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e0dec:
    // 0x2e0dec: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
label_2e0df0:
    if (ctx->pc == 0x2E0DF0u) {
        ctx->pc = 0x2E0DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0DECu;
        // 0x2e0df0: 0x8e641634  lw          $a0, 0x1634($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0DF4u;
        goto label_2e0df4;
    }
    ctx->pc = 0x2E0DECu;
    {
        const bool branch_taken_0x2e0dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0dec) {
            ctx->pc = 0x2E0DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0DECu;
            // 0x2e0df0: 0x8e641634  lw          $a0, 0x1634($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5684)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0E44u;
            goto label_2e0e44;
        }
    }
    ctx->pc = 0x2E0DF4u;
label_2e0df4:
    // 0x2e0df4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e0df4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0df8:
    // 0x2e0df8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e0df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e0dfc:
    // 0x2e0dfc: 0x0  nop
    ctx->pc = 0x2e0dfcu;
    // NOP
label_2e0e00:
    // 0x2e0e00: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e0e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e0e04:
    // 0x2e0e04: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e0e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e0e08:
    // 0x2e0e08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0e0c:
    // 0x2e0e0c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e0e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e0e10:
    // 0x2e0e10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0e14:
    // 0x2e0e14: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e0e14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e0e18:
    // 0x2e0e18: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0e1c:
    // 0x2e0e1c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0e20:
    // 0x2e0e20: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0e24:
    // 0x2e0e24: 0xa0f809  jalr        $a1
label_2e0e28:
    if (ctx->pc == 0x2E0E28u) {
        ctx->pc = 0x2E0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E24u;
        // 0x2e0e28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0E2Cu;
        goto label_2e0e2c;
    }
    ctx->pc = 0x2E0E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0E2Cu);
        ctx->pc = 0x2E0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E24u;
        // 0x2e0e28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0E24u, 0x2E0E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0E2Cu;
label_2e0e2c:
    // 0x2e0e2c: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2e0e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e0e30:
    // 0x2e0e30: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e0e34:
    if (ctx->pc == 0x2E0E34u) {
        ctx->pc = 0x2E0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E30u;
        // 0x2e0e34: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0E38u;
        goto label_2e0e38;
    }
    ctx->pc = 0x2E0E30u;
    {
        const bool branch_taken_0x2e0e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E30u;
        // 0x2e0e34: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e30) {
            ctx->pc = 0x2E0E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e0e00;
        }
    }
    ctx->pc = 0x2E0E38u;
label_2e0e38:
    // 0x2e0e38: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e0e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e0e3c:
    // 0x2e0e3c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e0e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e0e40:
    // 0x2e0e40: 0x8e641634  lw          $a0, 0x1634($s3)
    ctx->pc = 0x2e0e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5684)));
label_2e0e44:
    // 0x2e0e44: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2e0e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2e0e48:
    // 0x2e0e48: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_2e0e4c:
    if (ctx->pc == 0x2E0E4Cu) {
        ctx->pc = 0x2E0E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E48u;
        // 0x2e0e4c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0E50u;
        goto label_2e0e50;
    }
    ctx->pc = 0x2E0E48u;
    {
        const bool branch_taken_0x2e0e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0e48) {
            ctx->pc = 0x2E0E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0E48u;
            // 0x2e0e4c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0E68u;
            goto label_2e0e68;
        }
    }
    ctx->pc = 0x2E0E50u;
label_2e0e50:
    // 0x2e0e50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e0e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e0e54:
    // 0x2e0e54: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2e0e58:
    if (ctx->pc == 0x2E0E58u) {
        ctx->pc = 0x2E0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E54u;
        // 0x2e0e58: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0E5Cu;
        goto label_2e0e5c;
    }
    ctx->pc = 0x2E0E54u;
    {
        const bool branch_taken_0x2e0e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0e54) {
            ctx->pc = 0x2E0E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0E54u;
            // 0x2e0e58: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0E68u;
            goto label_2e0e68;
        }
    }
    ctx->pc = 0x2E0E5Cu;
label_2e0e5c:
    // 0x2e0e5c: 0xc0c7b1e  jal         func_31EC78
label_2e0e60:
    if (ctx->pc == 0x2E0E60u) {
        ctx->pc = 0x2E0E64u;
        goto label_2e0e64;
    }
    ctx->pc = 0x2E0E5Cu;
    SET_GPR_U32(ctx, 31, 0x2E0E64u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2E0E5Cu, 0x2E0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0E64u;
label_2e0e64:
    // 0x2e0e64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e0e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0e68:
    // 0x2e0e68: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0e68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0e6c:
    // 0x2e0e6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0e70:
    // 0x2e0e70: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0e74:
    // 0x2e0e74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0e78:
    if (ctx->pc == 0x2E0E78u) {
        ctx->pc = 0x2E0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E74u;
        // 0x2e0e78: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0E7Cu;
        goto label_2e0e7c;
    }
    ctx->pc = 0x2E0E74u;
    {
        const bool branch_taken_0x2e0e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E74u;
        // 0x2e0e78: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e74) {
            ctx->pc = 0x2E0E90u;
            goto label_2e0e90;
        }
    }
    ctx->pc = 0x2E0E7Cu;
label_2e0e7c:
    // 0x2e0e7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0e80:
    // 0x2e0e80: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0e84:
    // 0x2e0e84: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0e88:
    // 0x2e0e88: 0xa0f809  jalr        $a1
label_2e0e8c:
    if (ctx->pc == 0x2E0E8Cu) {
        ctx->pc = 0x2E0E90u;
        goto label_2e0e90;
    }
    ctx->pc = 0x2E0E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0E90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0E88u, 0x2E0E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0E90u;
label_2e0e90:
    // 0x2e0e90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e0e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e0e94:
    // 0x2e0e94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e0e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e0e98:
    // 0x2e0e98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e0e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0e9c:
    // 0x2e0e9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e0e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0ea0:
    // 0x2e0ea0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2e0ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0ea4:
    // 0x2e0ea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0ea8:
    // 0x2e0ea8: 0x3e00008  jr          $ra
label_2e0eac:
    if (ctx->pc == 0x2E0EACu) {
        ctx->pc = 0x2E0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0EA8u;
        // 0x2e0eac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0EB0u;
        goto label_2e0eb0;
    }
    ctx->pc = 0x2E0EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0EA8u;
        // 0x2e0eac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0EB0u;
label_2e0eb0:
    // 0x2e0eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e0eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e0eb4:
    // 0x2e0eb4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e0eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e0eb8:
    // 0x2e0eb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e0eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e0ebc:
    // 0x2e0ebc: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e0ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e0ec0:
    // 0x2e0ec0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e0ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e0ec4:
    // 0x2e0ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2e0ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ec8:
    // 0x2e0ec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e0ecc:
    // 0x2e0ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e0eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ed0:
    // 0x2e0ed0: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e0ed0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e0ed4:
    // 0x2e0ed4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e0ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ed8:
    // 0x2e0ed8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0edc:
    // 0x2e0edc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0ee0:
    // 0x2e0ee0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e0ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e0ee4:
    // 0x2e0ee4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e0ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0ee8:
    // 0x2e0ee8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e0eec:
    // 0x2e0eec: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e0eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e0ef0:
    // 0x2e0ef0: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e0ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e0ef4:
    // 0x2e0ef4: 0xc0c5c68  jal         func_3171A0
label_2e0ef8:
    if (ctx->pc == 0x2E0EF8u) {
        ctx->pc = 0x2E0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0EF4u;
        // 0x2e0ef8: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0EFCu;
        goto label_2e0efc;
    }
    ctx->pc = 0x2E0EF4u;
    SET_GPR_U32(ctx, 31, 0x2E0EFCu);
    ctx->pc = 0x2E0EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0EF4u;
    // 0x2e0ef8: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E0EF4u, 0x2E0EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0EFCu;
label_2e0efc:
    // 0x2e0efc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0f00:
    // 0x2e0f00: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e0f00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e0f04:
    // 0x2e0f04: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
label_2e0f08:
    if (ctx->pc == 0x2E0F08u) {
        ctx->pc = 0x2E0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F04u;
        // 0x2e0f08: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F0Cu;
        goto label_2e0f0c;
    }
    ctx->pc = 0x2E0F04u;
    {
        const bool branch_taken_0x2e0f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0f04) {
            ctx->pc = 0x2E0F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0F04u;
            // 0x2e0f08: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0F34u;
            goto label_2e0f34;
        }
    }
    ctx->pc = 0x2E0F0Cu;
label_2e0f0c:
    // 0x2e0f0c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0f10:
    // 0x2e0f10: 0x50a00012  beql        $a1, $zero, . + 4 + (0x12 << 2)
label_2e0f14:
    if (ctx->pc == 0x2E0F14u) {
        ctx->pc = 0x2E0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F10u;
        // 0x2e0f14: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F18u;
        goto label_2e0f18;
    }
    ctx->pc = 0x2E0F10u;
    {
        const bool branch_taken_0x2e0f10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0f10) {
            ctx->pc = 0x2E0F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0F10u;
            // 0x2e0f14: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0F5Cu;
            goto label_2e0f5c;
        }
    }
    ctx->pc = 0x2E0F18u;
label_2e0f18:
    // 0x2e0f18: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e0f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e0f1c:
    // 0x2e0f1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e0f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e0f20:
    // 0x2e0f20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e0f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e0f24:
    // 0x2e0f24: 0x60f809  jalr        $v1
label_2e0f28:
    if (ctx->pc == 0x2E0F28u) {
        ctx->pc = 0x2E0F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F24u;
        // 0x2e0f28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F2Cu;
        goto label_2e0f2c;
    }
    ctx->pc = 0x2E0F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0F2Cu);
        ctx->pc = 0x2E0F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F24u;
        // 0x2e0f28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0F24u, 0x2E0F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0F2Cu;
label_2e0f2c:
    // 0x2e0f2c: 0x1000000b  b           . + 4 + (0xB << 2)
label_2e0f30:
    if (ctx->pc == 0x2E0F30u) {
        ctx->pc = 0x2E0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F2Cu;
        // 0x2e0f30: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F34u;
        goto label_2e0f34;
    }
    ctx->pc = 0x2E0F2Cu;
    {
        const bool branch_taken_0x2e0f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F2Cu;
        // 0x2e0f30: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0f2c) {
            ctx->pc = 0x2E0F5Cu;
            goto label_2e0f5c;
        }
    }
    ctx->pc = 0x2E0F34u;
label_2e0f34:
    // 0x2e0f34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2e0f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0f38:
    // 0x2e0f38: 0xc0b64f0  jal         func_2D93C0
label_2e0f3c:
    if (ctx->pc == 0x2E0F3Cu) {
        ctx->pc = 0x2E0F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F38u;
        // 0x2e0f3c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F40u;
        goto label_2e0f40;
    }
    ctx->pc = 0x2E0F38u;
    SET_GPR_U32(ctx, 31, 0x2E0F40u);
    ctx->pc = 0x2E0F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0F38u;
    // 0x2e0f3c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D93C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D93C0u, 0x2E0F38u, 0x2E0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0F40u;
label_2e0f40:
    // 0x2e0f40: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2e0f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2e0f44:
    // 0x2e0f44: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2e0f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2e0f48:
    // 0x2e0f48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2e0f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2e0f4c:
    // 0x2e0f4c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2e0f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2e0f50:
    // 0x2e0f50: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2e0f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2e0f54:
    // 0x2e0f54: 0xa0f809  jalr        $a1
label_2e0f58:
    if (ctx->pc == 0x2E0F58u) {
        ctx->pc = 0x2E0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F54u;
        // 0x2e0f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F5Cu;
        goto label_2e0f5c;
    }
    ctx->pc = 0x2E0F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0F5Cu);
        ctx->pc = 0x2E0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F54u;
        // 0x2e0f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0F54u, 0x2E0F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0F5Cu;
label_2e0f5c:
    // 0x2e0f5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0f60:
    // 0x2e0f60: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e0f64:
    if (ctx->pc == 0x2E0F64u) {
        ctx->pc = 0x2E0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F60u;
        // 0x2e0f64: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F68u;
        goto label_2e0f68;
    }
    ctx->pc = 0x2E0F60u;
    {
        const bool branch_taken_0x2e0f60 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F60u;
        // 0x2e0f64: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0f60) {
            ctx->pc = 0x2E0F94u;
            goto label_2e0f94;
        }
    }
    ctx->pc = 0x2E0F68u;
label_2e0f68:
    // 0x2e0f68: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0f6c:
    // 0x2e0f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0f70:
    // 0x2e0f70: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0f74:
    // 0x2e0f74: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0f78:
    // 0x2e0f78: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0f78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0f7c:
    // 0x2e0f7c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0f80:
    // 0x2e0f80: 0xa0f809  jalr        $a1
label_2e0f84:
    if (ctx->pc == 0x2E0F84u) {
        ctx->pc = 0x2E0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F80u;
        // 0x2e0f84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F88u;
        goto label_2e0f88;
    }
    ctx->pc = 0x2E0F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0F88u);
        ctx->pc = 0x2E0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F80u;
        // 0x2e0f84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0F80u, 0x2E0F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0F88u;
label_2e0f88:
    // 0x2e0f88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0f8c:
    // 0x2e0f8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0f90:
    // 0x2e0f90: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e0f90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e0f94:
    // 0x2e0f94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e0f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0f98:
    // 0x2e0f98: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0f98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0f9c:
    // 0x2e0f9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0fa0:
    // 0x2e0fa0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0fa4:
    // 0x2e0fa4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0fa8:
    if (ctx->pc == 0x2E0FA8u) {
        ctx->pc = 0x2E0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FA4u;
        // 0x2e0fa8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0FACu;
        goto label_2e0fac;
    }
    ctx->pc = 0x2E0FA4u;
    {
        const bool branch_taken_0x2e0fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FA4u;
        // 0x2e0fa8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0fa4) {
            ctx->pc = 0x2E0FC0u;
            goto label_2e0fc0;
        }
    }
    ctx->pc = 0x2E0FACu;
label_2e0fac:
    // 0x2e0fac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0fb0:
    // 0x2e0fb0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0fb4:
    // 0x2e0fb4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0fb8:
    // 0x2e0fb8: 0xa0f809  jalr        $a1
label_2e0fbc:
    if (ctx->pc == 0x2E0FBCu) {
        ctx->pc = 0x2E0FC0u;
        goto label_2e0fc0;
    }
    ctx->pc = 0x2E0FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0FC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0FB8u, 0x2E0FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0FC0u;
label_2e0fc0:
    // 0x2e0fc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e0fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0fc4:
    // 0x2e0fc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e0fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0fc8:
    // 0x2e0fc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0fcc:
    // 0x2e0fcc: 0x3e00008  jr          $ra
label_2e0fd0:
    if (ctx->pc == 0x2E0FD0u) {
        ctx->pc = 0x2E0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FCCu;
        // 0x2e0fd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0FD4u;
        goto label_2e0fd4;
    }
    ctx->pc = 0x2E0FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FCCu;
        // 0x2e0fd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0FD4u;
label_2e0fd4:
    // 0x2e0fd4: 0x0  nop
    ctx->pc = 0x2e0fd4u;
    // NOP
label_2e0fd8:
    // 0x2e0fd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e0fdc:
    // 0x2e0fdc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e0fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e0fe0:
    // 0x2e0fe0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e0fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e0fe4:
    // 0x2e0fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e0fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0fe8:
    // 0x2e0fe8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e0fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e0fec:
    // 0x2e0fec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e0fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e0ff0:
    // 0x2e0ff0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e0ff0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e0ff4:
    // 0x2e0ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e0ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e0ff8:
    // 0x2e0ff8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ffc:
    // 0x2e0ffc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e0ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1000:
    // 0x2e1000: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e1000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1004:
    // 0x2e1004: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1008:
    // 0x2e1008: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e100c:
    // 0x2e100c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e100cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1010:
    // 0x2e1010: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1014:
    // 0x2e1014: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2e1014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1018:
    // 0x2e1018: 0xc0b7732  jal         func_2DDCC8
label_2e101c:
    if (ctx->pc == 0x2E101Cu) {
        ctx->pc = 0x2E101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1018u;
        // 0x2e101c: 0x8c65fffc  lw          $a1, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1020u;
        goto label_2e1020;
    }
    ctx->pc = 0x2E1018u;
    SET_GPR_U32(ctx, 31, 0x2E1020u);
    ctx->pc = 0x2E101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1018u;
    // 0x2e101c: 0x8c65fffc  lw          $a1, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDCC8u, 0x2E1018u, 0x2E1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1020u;
label_2e1020:
    // 0x2e1020: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e1020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1024:
    // 0x2e1024: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1028:
    // 0x2e1028: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e1028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e102c:
    // 0x2e102c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_2e1030:
    if (ctx->pc == 0x2E1030u) {
        ctx->pc = 0x2E1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E102Cu;
        // 0x2e1030: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1034u;
        goto label_2e1034;
    }
    ctx->pc = 0x2E102Cu;
    {
        const bool branch_taken_0x2e102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e102c) {
            ctx->pc = 0x2E1030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E102Cu;
            // 0x2e1030: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1084u;
            goto label_2e1084;
        }
    }
    ctx->pc = 0x2E1034u;
label_2e1034:
    // 0x2e1034: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e1034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1038:
    // 0x2e1038: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e103c:
    // 0x2e103c: 0x0  nop
    ctx->pc = 0x2e103cu;
    // NOP
label_2e1040:
    // 0x2e1040: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e1040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1044:
    // 0x2e1044: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2e1044u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2e1048:
    // 0x2e1048: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e104c:
    // 0x2e104c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e104cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e1050:
    // 0x2e1050: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1054:
    // 0x2e1054: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e1054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1058:
    // 0x2e1058: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e105c:
    // 0x2e105c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e105cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1060:
    // 0x2e1060: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1064:
    // 0x2e1064: 0xa0f809  jalr        $a1
label_2e1068:
    if (ctx->pc == 0x2E1068u) {
        ctx->pc = 0x2E1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1064u;
        // 0x2e1068: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E106Cu;
        goto label_2e106c;
    }
    ctx->pc = 0x2E1064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E106Cu);
        ctx->pc = 0x2E1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1064u;
        // 0x2e1068: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1064u, 0x2E106Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E106Cu;
label_2e106c:
    // 0x2e106c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2e106cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e1070:
    // 0x2e1070: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e1074:
    if (ctx->pc == 0x2E1074u) {
        ctx->pc = 0x2E1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1070u;
        // 0x2e1074: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1078u;
        goto label_2e1078;
    }
    ctx->pc = 0x2E1070u;
    {
        const bool branch_taken_0x2e1070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1070u;
        // 0x2e1074: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1070) {
            ctx->pc = 0x2E1040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1040;
        }
    }
    ctx->pc = 0x2E1078u;
label_2e1078:
    // 0x2e1078: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e1078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e107c:
    // 0x2e107c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e107cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e1080:
    // 0x2e1080: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e1080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1084:
    // 0x2e1084: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e1084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1088:
    // 0x2e1088: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e108c:
    // 0x2e108c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1090:
    // 0x2e1090: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1094:
    // 0x2e1094: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e1094u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e1098:
    // 0x2e1098: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e109c:
    // 0x2e109c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e109cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e10a0:
    // 0x2e10a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e10a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e10a4:
    // 0x2e10a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e10a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e10a8:
    // 0x2e10a8: 0x60f809  jalr        $v1
label_2e10ac:
    if (ctx->pc == 0x2E10ACu) {
        ctx->pc = 0x2E10ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10A8u;
        // 0x2e10ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E10B0u;
        goto label_2e10b0;
    }
    ctx->pc = 0x2E10A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E10B0u);
        ctx->pc = 0x2E10ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10A8u;
        // 0x2e10ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E10A8u, 0x2E10B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E10B0u;
label_2e10b0:
    // 0x2e10b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e10b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e10b4:
    // 0x2e10b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e10b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e10b8:
    // 0x2e10b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e10b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e10bc:
    // 0x2e10bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e10bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e10c0:
    // 0x2e10c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e10c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e10c4:
    // 0x2e10c4: 0x3e00008  jr          $ra
label_2e10c8:
    if (ctx->pc == 0x2E10C8u) {
        ctx->pc = 0x2E10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10C4u;
        // 0x2e10c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E10CCu;
        goto label_2e10cc;
    }
    ctx->pc = 0x2E10C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10C4u;
        // 0x2e10c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E10C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E10CCu;
label_2e10cc:
    // 0x2e10cc: 0x0  nop
    ctx->pc = 0x2e10ccu;
    // NOP
label_2e10d0:
    // 0x2e10d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e10d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e10d4:
    // 0x2e10d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e10d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e10d8:
    // 0x2e10d8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e10d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e10dc:
    // 0x2e10dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e10dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e10e0:
    // 0x2e10e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e10e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e10e4:
    // 0x2e10e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e10e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e10e8:
    // 0x2e10e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e10e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e10ec:
    // 0x2e10ec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e10ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e10f0:
    // 0x2e10f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e10f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e10f4:
    // 0x2e10f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e10f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e10f8:
    // 0x2e10f8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e10f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e10fc:
    // 0x2e10fc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2e10fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e1100:
    // 0x2e1100: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2e1100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1104:
    // 0x2e1104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1108:
    // 0x2e1108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e110c:
    // 0x2e110c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1110:
    // 0x2e1110: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1114:
    // 0x2e1114: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1118:
    // 0x2e1118: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2e1118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e111c:
    // 0x2e111c: 0xc0b6fda  jal         func_2DBF68
label_2e1120:
    if (ctx->pc == 0x2E1120u) {
        ctx->pc = 0x2E1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E111Cu;
        // 0x2e1120: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1124u;
        goto label_2e1124;
    }
    ctx->pc = 0x2E111Cu;
    SET_GPR_U32(ctx, 31, 0x2E1124u);
    ctx->pc = 0x2E1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E111Cu;
    // 0x2e1120: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E111Cu, 0x2E1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1124u;
label_2e1124:
    // 0x2e1124: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e1124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1128:
    // 0x2e1128: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_2e112c:
    if (ctx->pc == 0x2E112Cu) {
        ctx->pc = 0x2E112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1128u;
        // 0x2e112c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1130u;
        goto label_2e1130;
    }
    ctx->pc = 0x2E1128u;
    {
        const bool branch_taken_0x2e1128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1128u;
        // 0x2e112c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1128) {
            ctx->pc = 0x2E1210u;
            goto label_2e1210;
        }
    }
    ctx->pc = 0x2E1130u;
label_2e1130:
    // 0x2e1130: 0xc0c5b7a  jal         func_316DE8
label_2e1134:
    if (ctx->pc == 0x2E1134u) {
        ctx->pc = 0x2E1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1130u;
        // 0x2e1134: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1138u;
        goto label_2e1138;
    }
    ctx->pc = 0x2E1130u;
    SET_GPR_U32(ctx, 31, 0x2E1138u);
    ctx->pc = 0x2E1134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1130u;
    // 0x2e1134: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1130u, 0x2E1138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1138u;
label_2e1138:
    // 0x2e1138: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e1138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e113c:
    // 0x2e113c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e113cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1140:
    // 0x2e1140: 0x24631660  addiu       $v1, $v1, 0x1660
    ctx->pc = 0x2e1140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5728));
label_2e1144:
    // 0x2e1144: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x2e1144u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
label_2e1148:
    // 0x2e1148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e114c:
    // 0x2e114c: 0x25294408  addiu       $t1, $t1, 0x4408
    ctx->pc = 0x2e114cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 17416));
label_2e1150:
    // 0x2e1150: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2e1150u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1154:
    // 0x2e1154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e1154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1158:
    // 0x2e1158: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2e1158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e115c:
    // 0x2e115c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e115cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1160:
    // 0x2e1160: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e1160u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2e1164:
    // 0x2e1164: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2e1164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1168:
    // 0x2e1168: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x2e1168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_2e116c:
    // 0x2e116c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2e116cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1170:
    // 0x2e1170: 0xc0b6e8c  jal         func_2DBA30
label_2e1174:
    if (ctx->pc == 0x2E1174u) {
        ctx->pc = 0x2E1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1170u;
        // 0x2e1174: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1178u;
        goto label_2e1178;
    }
    ctx->pc = 0x2E1170u;
    SET_GPR_U32(ctx, 31, 0x2E1178u);
    ctx->pc = 0x2E1174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1170u;
    // 0x2e1174: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E1170u, 0x2E1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1178u;
label_2e1178:
    // 0x2e1178: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e1178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e117c:
    // 0x2e117c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e117cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1180:
    // 0x2e1180: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e1180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e1184:
    // 0x2e1184: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_2e1188:
    if (ctx->pc == 0x2E1188u) {
        ctx->pc = 0x2E1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1184u;
        // 0x2e1188: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E118Cu;
        goto label_2e118c;
    }
    ctx->pc = 0x2E1184u;
    {
        const bool branch_taken_0x2e1184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1184) {
            ctx->pc = 0x2E1188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1184u;
            // 0x2e1188: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E11DCu;
            goto label_2e11dc;
        }
    }
    ctx->pc = 0x2E118Cu;
label_2e118c:
    // 0x2e118c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e118cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1190:
    // 0x2e1190: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1194:
    // 0x2e1194: 0x0  nop
    ctx->pc = 0x2e1194u;
    // NOP
label_2e1198:
    // 0x2e1198: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e1198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e119c:
    // 0x2e119c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2e119cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2e11a0:
    // 0x2e11a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e11a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e11a4:
    // 0x2e11a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e11a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e11a8:
    // 0x2e11a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e11a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e11ac:
    // 0x2e11ac: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e11acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e11b0:
    // 0x2e11b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e11b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e11b4:
    // 0x2e11b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e11b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e11b8:
    // 0x2e11b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e11b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e11bc:
    // 0x2e11bc: 0xa0f809  jalr        $a1
label_2e11c0:
    if (ctx->pc == 0x2E11C0u) {
        ctx->pc = 0x2E11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11BCu;
        // 0x2e11c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E11C4u;
        goto label_2e11c4;
    }
    ctx->pc = 0x2E11BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E11C4u);
        ctx->pc = 0x2E11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11BCu;
        // 0x2e11c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E11BCu, 0x2E11C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E11C4u;
label_2e11c4:
    // 0x2e11c4: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2e11c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e11c8:
    // 0x2e11c8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e11cc:
    if (ctx->pc == 0x2E11CCu) {
        ctx->pc = 0x2E11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11C8u;
        // 0x2e11cc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E11D0u;
        goto label_2e11d0;
    }
    ctx->pc = 0x2E11C8u;
    {
        const bool branch_taken_0x2e11c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11C8u;
        // 0x2e11cc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e11c8) {
            ctx->pc = 0x2E1198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1198;
        }
    }
    ctx->pc = 0x2E11D0u;
label_2e11d0:
    // 0x2e11d0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e11d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e11d4:
    // 0x2e11d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e11d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e11d8:
    // 0x2e11d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e11d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e11dc:
    // 0x2e11dc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e11dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e11e0:
    // 0x2e11e0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e11e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e11e4:
    // 0x2e11e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e11e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e11e8:
    // 0x2e11e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e11e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e11ec:
    // 0x2e11ec: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e11ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e11f0:
    // 0x2e11f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e11f4:
    // 0x2e11f4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e11f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e11f8:
    // 0x2e11f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e11f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e11fc:
    // 0x2e11fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e11fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1200:
    // 0x2e1200: 0x60f809  jalr        $v1
label_2e1204:
    if (ctx->pc == 0x2E1204u) {
        ctx->pc = 0x2E1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1200u;
        // 0x2e1204: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1208u;
        goto label_2e1208;
    }
    ctx->pc = 0x2E1200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1208u);
        ctx->pc = 0x2E1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1200u;
        // 0x2e1204: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1200u, 0x2E1208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1208u;
label_2e1208:
    // 0x2e1208: 0x10000027  b           . + 4 + (0x27 << 2)
label_2e120c:
    if (ctx->pc == 0x2E120Cu) {
        ctx->pc = 0x2E120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1208u;
        // 0x2e120c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1210u;
        goto label_2e1210;
    }
    ctx->pc = 0x2E1208u;
    {
        const bool branch_taken_0x2e1208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1208u;
        // 0x2e120c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1208) {
            ctx->pc = 0x2E12A8u;
            goto label_2e12a8;
        }
    }
    ctx->pc = 0x2E1210u;
label_2e1210:
    // 0x2e1210: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1214:
    // 0x2e1214: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e1214u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e1218:
    // 0x2e1218: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e1218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e121c:
    // 0x2e121c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e1220:
    if (ctx->pc == 0x2E1220u) {
        ctx->pc = 0x2E1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E121Cu;
        // 0x2e1220: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1224u;
        goto label_2e1224;
    }
    ctx->pc = 0x2E121Cu;
    {
        const bool branch_taken_0x2e121c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E121Cu;
        // 0x2e1220: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e121c) {
            ctx->pc = 0x2E1270u;
            goto label_2e1270;
        }
    }
    ctx->pc = 0x2E1224u;
label_2e1224:
    // 0x2e1224: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e1224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1228:
    // 0x2e1228: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e122c:
    // 0x2e122c: 0x0  nop
    ctx->pc = 0x2e122cu;
    // NOP
label_2e1230:
    // 0x2e1230: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e1230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1234:
    // 0x2e1234: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2e1234u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2e1238:
    // 0x2e1238: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e123c:
    // 0x2e123c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e123cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e1240:
    // 0x2e1240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1244:
    // 0x2e1244: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e1244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1248:
    // 0x2e1248: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e124c:
    // 0x2e124c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e124cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1250:
    // 0x2e1250: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1254:
    // 0x2e1254: 0xa0f809  jalr        $a1
label_2e1258:
    if (ctx->pc == 0x2E1258u) {
        ctx->pc = 0x2E1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1254u;
        // 0x2e1258: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E125Cu;
        goto label_2e125c;
    }
    ctx->pc = 0x2E1254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E125Cu);
        ctx->pc = 0x2E1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1254u;
        // 0x2e1258: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1254u, 0x2E125Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E125Cu;
label_2e125c:
    // 0x2e125c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2e125cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e1260:
    // 0x2e1260: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e1264:
    if (ctx->pc == 0x2E1264u) {
        ctx->pc = 0x2E1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1260u;
        // 0x2e1264: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1268u;
        goto label_2e1268;
    }
    ctx->pc = 0x2E1260u;
    {
        const bool branch_taken_0x2e1260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1260u;
        // 0x2e1264: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1260) {
            ctx->pc = 0x2E1230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1230;
        }
    }
    ctx->pc = 0x2E1268u;
label_2e1268:
    // 0x2e1268: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e1268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e126c:
    // 0x2e126c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e126cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e1270:
    // 0x2e1270: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e1270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1274:
    // 0x2e1274: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e1274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1278:
    // 0x2e1278: 0x8e4543dc  lw          $a1, 0x43DC($s2)
    ctx->pc = 0x2e1278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17372)));
label_2e127c:
    // 0x2e127c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e127cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1280:
    // 0x2e1280: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1284:
    // 0x2e1284: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1288:
    // 0x2e1288: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e1288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e128c:
    // 0x2e128c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e128cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1290:
    // 0x2e1290: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1294:
    // 0x2e1294: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1298:
    // 0x2e1298: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e129c:
    // 0x2e129c: 0x60f809  jalr        $v1
label_2e12a0:
    if (ctx->pc == 0x2E12A0u) {
        ctx->pc = 0x2E12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E129Cu;
        // 0x2e12a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E12A4u;
        goto label_2e12a4;
    }
    ctx->pc = 0x2E129Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E12A4u);
        ctx->pc = 0x2E12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E129Cu;
        // 0x2e12a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E129Cu, 0x2E12A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E12A4u;
label_2e12a4:
    // 0x2e12a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e12a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e12a8:
    // 0x2e12a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e12a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e12ac:
    // 0x2e12ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e12acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e12b0:
    // 0x2e12b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e12b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e12b4:
    // 0x2e12b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e12b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e12b8:
    // 0x2e12b8: 0x3e00008  jr          $ra
label_2e12bc:
    if (ctx->pc == 0x2E12BCu) {
        ctx->pc = 0x2E12BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E12B8u;
        // 0x2e12bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E12C0u;
        goto label_2e12c0;
    }
    ctx->pc = 0x2E12B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E12BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E12B8u;
        // 0x2e12bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E12B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E12C0u;
label_2e12c0:
    // 0x2e12c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e12c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e12c4:
    // 0x2e12c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e12c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e12c8:
    // 0x2e12c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e12c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e12cc:
    // 0x2e12cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e12ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e12d0:
    // 0x2e12d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e12d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e12d4:
    // 0x2e12d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e12d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e12d8:
    // 0x2e12d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e12d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e12dc:
    // 0x2e12dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e12dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e12e0:
    // 0x2e12e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e12e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e12e4:
    // 0x2e12e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e12e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e12e8:
    // 0x2e12e8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e12e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e12ec:
    // 0x2e12ec: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x2e12ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e12f0:
    // 0x2e12f0: 0x2448ffff  addiu       $t0, $v0, -0x1
    ctx->pc = 0x2e12f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e12f4:
    // 0x2e12f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e12f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e12f8:
    // 0x2e12f8: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2e12f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_2e12fc:
    // 0x2e12fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e12fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1300:
    // 0x2e1300: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1304:
    // 0x2e1304: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1308:
    // 0x2e1308: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2e1308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2e130c:
    // 0x2e130c: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x2e130cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1310:
    // 0x2e1310: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2e1310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1314:
    // 0x2e1314: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2e1314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e1318:
    // 0x2e1318: 0x8d10fffc  lw          $s0, -0x4($t0)
    ctx->pc = 0x2e1318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967292)));
label_2e131c:
    // 0x2e131c: 0xc0b6fda  jal         func_2DBF68
label_2e1320:
    if (ctx->pc == 0x2E1320u) {
        ctx->pc = 0x2E1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E131Cu;
        // 0x2e1320: 0x8c53fffc  lw          $s3, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1324u;
        goto label_2e1324;
    }
    ctx->pc = 0x2E131Cu;
    SET_GPR_U32(ctx, 31, 0x2E1324u);
    ctx->pc = 0x2E1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E131Cu;
    // 0x2e1320: 0x8c53fffc  lw          $s3, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E131Cu, 0x2E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1324u;
label_2e1324:
    // 0x2e1324: 0xc0c5b7a  jal         func_316DE8
label_2e1328:
    if (ctx->pc == 0x2E1328u) {
        ctx->pc = 0x2E1328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1324u;
        // 0x2e1328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E132Cu;
        goto label_2e132c;
    }
    ctx->pc = 0x2E1324u;
    SET_GPR_U32(ctx, 31, 0x2E132Cu);
    ctx->pc = 0x2E1328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1324u;
    // 0x2e1328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1324u, 0x2E132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E132Cu;
label_2e132c:
    // 0x2e132c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2e132cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1330:
    // 0x2e1330: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_2e1334:
    if (ctx->pc == 0x2E1334u) {
        ctx->pc = 0x2E1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1330u;
        // 0x2e1334: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1338u;
        goto label_2e1338;
    }
    ctx->pc = 0x2E1330u;
    {
        const bool branch_taken_0x2e1330 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1330u;
        // 0x2e1334: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1330) {
            ctx->pc = 0x2E1378u;
            goto label_2e1378;
        }
    }
    ctx->pc = 0x2E1338u;
label_2e1338:
    // 0x2e1338: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e133c:
    // 0x2e133c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e133cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1340:
    // 0x2e1340: 0x24421660  addiu       $v0, $v0, 0x1660
    ctx->pc = 0x2e1340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5728));
label_2e1344:
    // 0x2e1344: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x2e1344u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
label_2e1348:
    // 0x2e1348: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e134c:
    // 0x2e134c: 0x25294408  addiu       $t1, $t1, 0x4408
    ctx->pc = 0x2e134cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 17416));
label_2e1350:
    // 0x2e1350: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2e1350u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2e1354:
    // 0x2e1354: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2e1354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e1358:
    // 0x2e1358: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e1358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e135c:
    // 0x2e135c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e135cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e1360:
    // 0x2e1360: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e1360u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2e1364:
    // 0x2e1364: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e1364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1368:
    // 0x2e1368: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x2e1368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_2e136c:
    // 0x2e136c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2e136cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1370:
    // 0x2e1370: 0xc0b6668  jal         func_2D99A0
label_2e1374:
    if (ctx->pc == 0x2E1374u) {
        ctx->pc = 0x2E1374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1370u;
        // 0x2e1374: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1378u;
        goto label_2e1378;
    }
    ctx->pc = 0x2E1370u;
    SET_GPR_U32(ctx, 31, 0x2E1378u);
    ctx->pc = 0x2E1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1370u;
    // 0x2e1374: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E1370u, 0x2E1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1378u;
label_2e1378:
    // 0x2e1378: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e137c:
    // 0x2e137c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e137cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e1380:
    // 0x2e1380: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e1384:
    if (ctx->pc == 0x2E1384u) {
        ctx->pc = 0x2E1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1380u;
        // 0x2e1384: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1388u;
        goto label_2e1388;
    }
    ctx->pc = 0x2E1380u;
    {
        const bool branch_taken_0x2e1380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1380u;
        // 0x2e1384: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1380) {
            ctx->pc = 0x2E13D0u;
            goto label_2e13d0;
        }
    }
    ctx->pc = 0x2E1388u;
label_2e1388:
    // 0x2e1388: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e1388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e138c:
    // 0x2e138c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e138cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1390:
    // 0x2e1390: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1394:
    // 0x2e1394: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e1394u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e1398:
    // 0x2e1398: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e139c:
    // 0x2e139c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e139cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e13a0:
    // 0x2e13a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e13a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e13a4:
    // 0x2e13a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e13a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e13a8:
    // 0x2e13a8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e13ac:
    // 0x2e13ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e13acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e13b0:
    // 0x2e13b0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e13b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e13b4:
    // 0x2e13b4: 0xa0f809  jalr        $a1
label_2e13b8:
    if (ctx->pc == 0x2E13B8u) {
        ctx->pc = 0x2E13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13B4u;
        // 0x2e13b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E13BCu;
        goto label_2e13bc;
    }
    ctx->pc = 0x2E13B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E13BCu);
        ctx->pc = 0x2E13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13B4u;
        // 0x2e13b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E13B4u, 0x2E13BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E13BCu;
label_2e13bc:
    // 0x2e13bc: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e13bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e13c0:
    // 0x2e13c0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e13c4:
    if (ctx->pc == 0x2E13C4u) {
        ctx->pc = 0x2E13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13C0u;
        // 0x2e13c4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E13C8u;
        goto label_2e13c8;
    }
    ctx->pc = 0x2E13C0u;
    {
        const bool branch_taken_0x2e13c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13C0u;
        // 0x2e13c4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e13c0) {
            ctx->pc = 0x2E1390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1390;
        }
    }
    ctx->pc = 0x2E13C8u;
label_2e13c8:
    // 0x2e13c8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2e13c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2e13cc:
    // 0x2e13cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e13ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e13d0:
    // 0x2e13d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e13d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e13d4:
    // 0x2e13d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e13d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e13d8:
    // 0x2e13d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e13d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e13dc:
    // 0x2e13dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e13dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e13e0:
    // 0x2e13e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e13e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e13e4:
    // 0x2e13e4: 0x3e00008  jr          $ra
label_2e13e8:
    if (ctx->pc == 0x2E13E8u) {
        ctx->pc = 0x2E13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13E4u;
        // 0x2e13e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E13ECu;
        goto label_2e13ec;
    }
    ctx->pc = 0x2E13E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13E4u;
        // 0x2e13e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E13E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E13ECu;
label_2e13ec:
    // 0x2e13ec: 0x0  nop
    ctx->pc = 0x2e13ecu;
    // NOP
label_2e13f0:
    // 0x2e13f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e13f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e13f4:
    // 0x2e13f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e13f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e13f8:
    // 0x2e13f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e13f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e13fc:
    // 0x2e13fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e13fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e1400:
    // 0x2e1400: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2e1400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2e1404:
    // 0x2e1404: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e1404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1408:
    // 0x2e1408: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e1408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e140c:
    // 0x2e140c: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2e140cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2e1410:
    // 0x2e1410: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e1410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e1414:
    // 0x2e1414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e1418:
    // 0x2e1418: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e141c:
    // 0x2e141c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2e141cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e1420:
    // 0x2e1420: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x2e1420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e1424:
    // 0x2e1424: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2e1424u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1428:
    // 0x2e1428: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e142c:
    // 0x2e142c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e142cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1430:
    // 0x2e1430: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1434:
    // 0x2e1434: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1438:
    // 0x2e1438: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2e1438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2e143c:
    // 0x2e143c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e143cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1440:
    // 0x2e1440: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x2e1440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_2e1444:
    // 0x2e1444: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e1444u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1448:
    // 0x2e1448: 0xc0c5b7a  jal         func_316DE8
label_2e144c:
    if (ctx->pc == 0x2E144Cu) {
        ctx->pc = 0x2E144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1448u;
        // 0x2e144c: 0x8c51fffc  lw          $s1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1450u;
        goto label_2e1450;
    }
    ctx->pc = 0x2E1448u;
    SET_GPR_U32(ctx, 31, 0x2E1450u);
    ctx->pc = 0x2E144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1448u;
    // 0x2e144c: 0x8c51fffc  lw          $s1, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1448u, 0x2E1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1450u;
label_2e1450:
    // 0x2e1450: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e1450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1454:
    // 0x2e1454: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2e1454u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1458:
    // 0x2e1458: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2e1458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e145c:
    // 0x2e145c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2e145cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1460:
    // 0x2e1460: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2e1460u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e1464:
    // 0x2e1464: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e1464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e1468:
    // 0x2e1468: 0xc0b6dee  jal         func_2DB7B8
label_2e146c:
    if (ctx->pc == 0x2E146Cu) {
        ctx->pc = 0x2E146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1468u;
        // 0x2e146c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1470u;
        goto label_2e1470;
    }
    ctx->pc = 0x2E1468u;
    SET_GPR_U32(ctx, 31, 0x2E1470u);
    ctx->pc = 0x2E146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1468u;
    // 0x2e146c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB7B8u, 0x2E1468u, 0x2E1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1470u;
label_2e1470:
    // 0x2e1470: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e1474:
    // 0x2e1474: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e1474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e1478:
    // 0x2e1478: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e147c:
    if (ctx->pc == 0x2E147Cu) {
        ctx->pc = 0x2E147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1478u;
        // 0x2e147c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1480u;
        goto label_2e1480;
    }
    ctx->pc = 0x2E1478u;
    {
        const bool branch_taken_0x2e1478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1478u;
        // 0x2e147c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1478) {
            ctx->pc = 0x2E14CCu;
            goto label_2e14cc;
        }
    }
    ctx->pc = 0x2E1480u;
label_2e1480:
    // 0x2e1480: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e1480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1484:
    // 0x2e1484: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e1488:
    // 0x2e1488: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2e1488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e148c:
    // 0x2e148c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e148cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e1490:
    // 0x2e1490: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1494:
    // 0x2e1494: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e1494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e1498:
    // 0x2e1498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e149c:
    // 0x2e149c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e149cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e14a0:
    // 0x2e14a0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e14a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e14a4:
    // 0x2e14a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e14a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e14a8:
    // 0x2e14a8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e14a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e14ac:
    // 0x2e14ac: 0xa0f809  jalr        $a1
label_2e14b0:
    if (ctx->pc == 0x2E14B0u) {
        ctx->pc = 0x2E14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14ACu;
        // 0x2e14b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E14B4u;
        goto label_2e14b4;
    }
    ctx->pc = 0x2E14ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E14B4u);
        ctx->pc = 0x2E14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14ACu;
        // 0x2e14b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E14ACu, 0x2E14B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E14B4u;
label_2e14b4:
    // 0x2e14b4: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2e14b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e14b8:
    // 0x2e14b8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e14bc:
    if (ctx->pc == 0x2E14BCu) {
        ctx->pc = 0x2E14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14B8u;
        // 0x2e14bc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E14C0u;
        goto label_2e14c0;
    }
    ctx->pc = 0x2E14B8u;
    {
        const bool branch_taken_0x2e14b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14B8u;
        // 0x2e14bc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e14b8) {
            ctx->pc = 0x2E1488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1488;
        }
    }
    ctx->pc = 0x2E14C0u;
label_2e14c0:
    // 0x2e14c0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2e14c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2e14c4:
    // 0x2e14c4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2e14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2e14c8:
    // 0x2e14c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e14c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e14cc:
    // 0x2e14cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e14ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e14d0:
    // 0x2e14d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e14d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e14d4:
    // 0x2e14d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e14d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e14d8:
    // 0x2e14d8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2e14d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e14dc:
    // 0x2e14dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e14dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e14e0:
    // 0x2e14e0: 0x3e00008  jr          $ra
label_2e14e4:
    if (ctx->pc == 0x2E14E4u) {
        ctx->pc = 0x2E14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14E0u;
        // 0x2e14e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E14E8u;
        goto label_2e14e8;
    }
    ctx->pc = 0x2E14E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14E0u;
        // 0x2e14e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E14E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E14E8u;
label_2e14e8:
    // 0x2e14e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e14e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2e14ec:
    // 0x2e14ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2e14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2e14f0:
    // 0x2e14f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e14f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e14f4:
    // 0x2e14f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e14f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e14f8:
    // 0x2e14f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e14f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e14fc:
    // 0x2e14fc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e14fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1500:
    // 0x2e1500: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1504:
    // 0x2e1504: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1508:
    // 0x2e1508: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1508u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e150c:
    // 0x2e150c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2e150cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1510:
    // 0x2e1510: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e1510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e1514:
    // 0x2e1514: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_2e1518:
    if (ctx->pc == 0x2E1518u) {
        ctx->pc = 0x2E1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1514u;
        // 0x2e1518: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E151Cu;
        goto label_2e151c;
    }
    ctx->pc = 0x2E1514u;
    {
        const bool branch_taken_0x2e1514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1514u;
        // 0x2e1518: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1514) {
            ctx->pc = 0x2E1570u;
            goto label_2e1570;
        }
    }
    ctx->pc = 0x2E151Cu;
label_2e151c:
    // 0x2e151c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x2e151cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e1520:
    // 0x2e1520: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e1520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1524:
    // 0x2e1524: 0xc0b6fda  jal         func_2DBF68
label_2e1528:
    if (ctx->pc == 0x2E1528u) {
        ctx->pc = 0x2E1528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1524u;
        // 0x2e1528: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E152Cu;
        goto label_2e152c;
    }
    ctx->pc = 0x2E1524u;
    SET_GPR_U32(ctx, 31, 0x2E152Cu);
    ctx->pc = 0x2E1528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1524u;
    // 0x2e1528: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E1524u, 0x2E152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E152Cu;
label_2e152c:
    // 0x2e152c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2e152cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1530:
    // 0x2e1530: 0x50a00010  beql        $a1, $zero, . + 4 + (0x10 << 2)
label_2e1534:
    if (ctx->pc == 0x2E1534u) {
        ctx->pc = 0x2E1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1530u;
        // 0x2e1534: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1538u;
        goto label_2e1538;
    }
    ctx->pc = 0x2E1530u;
    {
        const bool branch_taken_0x2e1530 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1530) {
            ctx->pc = 0x2E1534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1530u;
            // 0x2e1534: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1574u;
            goto label_2e1574;
        }
    }
    ctx->pc = 0x2E1538u;
label_2e1538:
    // 0x2e1538: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2e1538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2e153c:
    // 0x2e153c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e153cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e1540:
    // 0x2e1540: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2e1540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2e1544:
    // 0x2e1544: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e1544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e1548:
    // 0x2e1548: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e154c:
    if (ctx->pc == 0x2E154Cu) {
        ctx->pc = 0x2E154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1548u;
        // 0x2e154c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1550u;
        goto label_2e1550;
    }
    ctx->pc = 0x2E1548u;
    {
        const bool branch_taken_0x2e1548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1548u;
        // 0x2e154c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1548) {
            ctx->pc = 0x2E1558u;
            goto label_2e1558;
        }
    }
    ctx->pc = 0x2E1550u;
label_2e1550:
    // 0x2e1550: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e1550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e1554:
    // 0x2e1554: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e1554u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e1558:
    // 0x2e1558: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2e155c:
    if (ctx->pc == 0x2E155Cu) {
        ctx->pc = 0x2E155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1558u;
        // 0x2e155c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1560u;
        goto label_2e1560;
    }
    ctx->pc = 0x2E1558u;
    {
        const bool branch_taken_0x2e1558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1558) {
            ctx->pc = 0x2E155Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1558u;
            // 0x2e155c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1574u;
            goto label_2e1574;
        }
    }
    ctx->pc = 0x2E1560u;
label_2e1560:
    // 0x2e1560: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x2e1560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_2e1564:
    // 0x2e1564: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2e1564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2e1568:
    // 0x2e1568: 0xc0c11a8  jal         func_3046A0
label_2e156c:
    if (ctx->pc == 0x2E156Cu) {
        ctx->pc = 0x2E156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1568u;
        // 0x2e156c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1570u;
        goto label_2e1570;
    }
    ctx->pc = 0x2E1568u;
    SET_GPR_U32(ctx, 31, 0x2E1570u);
    ctx->pc = 0x2E156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1568u;
    // 0x2e156c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3046A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3046A0u, 0x2E1568u, 0x2E1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1570u;
label_2e1570:
    // 0x2e1570: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1574:
    // 0x2e1574: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1578:
    if (ctx->pc == 0x2E1578u) {
        ctx->pc = 0x2E1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1574u;
        // 0x2e1578: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E157Cu;
        goto label_2e157c;
    }
    ctx->pc = 0x2E1574u;
    {
        const bool branch_taken_0x2e1574 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1574u;
        // 0x2e1578: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1574) {
            ctx->pc = 0x2E15A8u;
            goto label_2e15a8;
        }
    }
    ctx->pc = 0x2E157Cu;
label_2e157c:
    // 0x2e157c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e157cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1580:
    // 0x2e1580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1584:
    // 0x2e1584: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1588:
    // 0x2e1588: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e158c:
    // 0x2e158c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e158cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1590:
    // 0x2e1590: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1594:
    // 0x2e1594: 0xa0f809  jalr        $a1
label_2e1598:
    if (ctx->pc == 0x2E1598u) {
        ctx->pc = 0x2E1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1594u;
        // 0x2e1598: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E159Cu;
        goto label_2e159c;
    }
    ctx->pc = 0x2E1594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E159Cu);
        ctx->pc = 0x2E1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1594u;
        // 0x2e1598: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1594u, 0x2E159Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E159Cu;
label_2e159c:
    // 0x2e159c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e159cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e15a0:
    // 0x2e15a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e15a4:
    // 0x2e15a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e15a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e15a8:
    // 0x2e15a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2e15a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e15ac:
    // 0x2e15ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e15acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e15b0:
    // 0x2e15b0: 0x3e00008  jr          $ra
label_2e15b4:
    if (ctx->pc == 0x2E15B4u) {
        ctx->pc = 0x2E15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15B0u;
        // 0x2e15b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E15B8u;
        goto label_2e15b8;
    }
    ctx->pc = 0x2E15B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15B0u;
        // 0x2e15b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E15B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E15B8u;
label_2e15b8:
    // 0x2e15b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e15b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e15bc:
    // 0x2e15bc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e15bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e15c0:
    // 0x2e15c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e15c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e15c4:
    // 0x2e15c4: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e15c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e15c8:
    // 0x2e15c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e15c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e15cc:
    // 0x2e15cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e15ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e15d0:
    // 0x2e15d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e15d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e15d4:
    // 0x2e15d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e15d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e15d8:
    // 0x2e15d8: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e15d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e15dc:
    // 0x2e15dc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e15dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e15e0:
    // 0x2e15e0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e15e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e15e4:
    // 0x2e15e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e15e8:
    // 0x2e15e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e15ec:
    // 0x2e15ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e15ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e15f0:
    // 0x2e15f0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e15f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e15f4:
    // 0x2e15f4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e15f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e15f8:
    // 0x2e15f8: 0xc0c5c68  jal         func_3171A0
label_2e15fc:
    if (ctx->pc == 0x2E15FCu) {
        ctx->pc = 0x2E15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15F8u;
        // 0x2e15fc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1600u;
        goto label_2e1600;
    }
    ctx->pc = 0x2E15F8u;
    SET_GPR_U32(ctx, 31, 0x2E1600u);
    ctx->pc = 0x2E15FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E15F8u;
    // 0x2e15fc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E15F8u, 0x2E1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1600u;
label_2e1600:
    // 0x2e1600: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2e1600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2e1604:
    // 0x2e1604: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2e1604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e1608:
    // 0x2e1608: 0xc0c81fc  jal         func_3207F0
label_2e160c:
    if (ctx->pc == 0x2E160Cu) {
        ctx->pc = 0x2E160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1608u;
        // 0x2e160c: 0x24a58240  addiu       $a1, $a1, -0x7DC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1610u;
        goto label_2e1610;
    }
    ctx->pc = 0x2E1608u;
    SET_GPR_U32(ctx, 31, 0x2E1610u);
    ctx->pc = 0x2E160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1608u;
    // 0x2e160c: 0x24a58240  addiu       $a1, $a1, -0x7DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E1608u, 0x2E1610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1610u;
label_2e1610:
    // 0x2e1610: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2e1610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e1614:
    // 0x2e1614: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e1614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1618:
    // 0x2e1618: 0xc0c7ba0  jal         func_31EE80
label_2e161c:
    if (ctx->pc == 0x2E161Cu) {
        ctx->pc = 0x2E161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1618u;
        // 0x2e161c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1620u;
        goto label_2e1620;
    }
    ctx->pc = 0x2E1618u;
    SET_GPR_U32(ctx, 31, 0x2E1620u);
    ctx->pc = 0x2E161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1618u;
    // 0x2e161c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2E1618u, 0x2E1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1620u;
label_2e1620:
    // 0x2e1620: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2e1620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2e1624:
    // 0x2e1624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e1624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1628:
    // 0x2e1628: 0xc0c7bda  jal         func_31EF68
label_2e162c:
    if (ctx->pc == 0x2E162Cu) {
        ctx->pc = 0x2E162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1628u;
        // 0x2e162c: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1630u;
        goto label_2e1630;
    }
    ctx->pc = 0x2E1628u;
    SET_GPR_U32(ctx, 31, 0x2E1630u);
    ctx->pc = 0x2E162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1628u;
    // 0x2e162c: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x2E1628u, 0x2E1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1630u;
label_2e1630:
    // 0x2e1630: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e1630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e1634:
    // 0x2e1634: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e1634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1638:
    // 0x2e1638: 0x8c43306c  lw          $v1, 0x306C($v0)
    ctx->pc = 0x2e1638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12396)));
label_2e163c:
    // 0x2e163c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x2e163cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_2e1640:
    // 0x2e1640: 0x24848258  addiu       $a0, $a0, -0x7DA8
    ctx->pc = 0x2e1640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935128));
label_2e1644:
    // 0x2e1644: 0x60f809  jalr        $v1
label_2e1648:
    if (ctx->pc == 0x2E1648u) {
        ctx->pc = 0x2E1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1644u;
        // 0x2e1648: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E164Cu;
        goto label_2e164c;
    }
    ctx->pc = 0x2E1644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E164Cu);
        ctx->pc = 0x2E1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1644u;
        // 0x2e1648: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1644u, 0x2E164Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E164Cu;
label_2e164c:
    // 0x2e164c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e164cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1650:
    // 0x2e1650: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1654:
    if (ctx->pc == 0x2E1654u) {
        ctx->pc = 0x2E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1650u;
        // 0x2e1654: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1658u;
        goto label_2e1658;
    }
    ctx->pc = 0x2E1650u;
    {
        const bool branch_taken_0x2e1650 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1650u;
        // 0x2e1654: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1650) {
            ctx->pc = 0x2E1684u;
            goto label_2e1684;
        }
    }
    ctx->pc = 0x2E1658u;
label_2e1658:
    // 0x2e1658: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e165c:
    // 0x2e165c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e165cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1660:
    // 0x2e1660: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1664:
    // 0x2e1664: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1668:
    // 0x2e1668: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e1668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e166c:
    // 0x2e166c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e166cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1670:
    // 0x2e1670: 0xa0f809  jalr        $a1
label_2e1674:
    if (ctx->pc == 0x2E1674u) {
        ctx->pc = 0x2E1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1670u;
        // 0x2e1674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1678u;
        goto label_2e1678;
    }
    ctx->pc = 0x2E1670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1678u);
        ctx->pc = 0x2E1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1670u;
        // 0x2e1674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1670u, 0x2E1678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1678u;
label_2e1678:
    // 0x2e1678: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e167c:
    // 0x2e167c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1680:
    // 0x2e1680: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e1680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e1684:
    // 0x2e1684: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e1684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1688:
    // 0x2e1688: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e1688u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e168c:
    // 0x2e168c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e168cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1690:
    // 0x2e1690: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e1690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e1694:
    // 0x2e1694: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e1698:
    if (ctx->pc == 0x2E1698u) {
        ctx->pc = 0x2E1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1694u;
        // 0x2e1698: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E169Cu;
        goto label_2e169c;
    }
    ctx->pc = 0x2E1694u;
    {
        const bool branch_taken_0x2e1694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1694u;
        // 0x2e1698: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1694) {
            ctx->pc = 0x2E16B0u;
            goto label_2e16b0;
        }
    }
    ctx->pc = 0x2E169Cu;
label_2e169c:
    // 0x2e169c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e169cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e16a0:
    // 0x2e16a0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e16a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e16a4:
    // 0x2e16a4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e16a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e16a8:
    // 0x2e16a8: 0xa0f809  jalr        $a1
label_2e16ac:
    if (ctx->pc == 0x2E16ACu) {
        ctx->pc = 0x2E16B0u;
        goto label_2e16b0;
    }
    ctx->pc = 0x2E16A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E16B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E16A8u, 0x2E16B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E16B0u;
label_2e16b0:
    // 0x2e16b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e16b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e16b4:
    // 0x2e16b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e16b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e16b8:
    // 0x2e16b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e16b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e16bc:
    // 0x2e16bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e16bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e16c0:
    // 0x2e16c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e16c4:
    if (ctx->pc == 0x2E16C4u) {
        ctx->pc = 0x2E16C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16C0u;
        // 0x2e16c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E16C8u;
        goto label_2e16c8;
    }
    ctx->pc = 0x2E16C0u;
    {
        const bool branch_taken_0x2e16c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E16C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16C0u;
        // 0x2e16c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e16c0) {
            ctx->pc = 0x2E16DCu;
            goto label_2e16dc;
        }
    }
    ctx->pc = 0x2E16C8u;
label_2e16c8:
    // 0x2e16c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e16c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e16cc:
    // 0x2e16cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e16ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e16d0:
    // 0x2e16d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e16d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e16d4:
    // 0x2e16d4: 0xa0f809  jalr        $a1
label_2e16d8:
    if (ctx->pc == 0x2E16D8u) {
        ctx->pc = 0x2E16DCu;
        goto label_2e16dc;
    }
    ctx->pc = 0x2E16D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E16DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E16D4u, 0x2E16DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E16DCu;
label_2e16dc:
    // 0x2e16dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e16dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e16e0:
    // 0x2e16e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e16e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e16e4:
    // 0x2e16e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e16e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e16e8:
    // 0x2e16e8: 0x3e00008  jr          $ra
label_2e16ec:
    if (ctx->pc == 0x2E16ECu) {
        ctx->pc = 0x2E16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16E8u;
        // 0x2e16ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E16F0u;
        goto label_2e16f0;
    }
    ctx->pc = 0x2E16E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16E8u;
        // 0x2e16ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E16E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E16F0u;
label_2e16f0:
    // 0x2e16f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e16f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e16f4:
    // 0x2e16f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e16f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e16f8:
    // 0x2e16f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e16f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e16fc:
    // 0x2e16fc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e16fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e1700:
    // 0x2e1700: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1704:
    // 0x2e1704: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e1704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e1708:
    // 0x2e1708: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e1708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e170c:
    // 0x2e170c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e170cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e1710:
    // 0x2e1710: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e1710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1714:
    // 0x2e1714: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e1714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e1718:
    // 0x2e1718: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e171c:
    // 0x2e171c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e171cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1720:
    // 0x2e1720: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1724:
    // 0x2e1724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1728:
    // 0x2e1728: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2e1728u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e172c:
    // 0x2e172c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e172cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1730:
    // 0x2e1730: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2e1730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e1734:
    // 0x2e1734: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2e1738:
    if (ctx->pc == 0x2E1738u) {
        ctx->pc = 0x2E1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1734u;
        // 0x2e1738: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E173Cu;
        goto label_2e173c;
    }
    ctx->pc = 0x2E1734u;
    {
        const bool branch_taken_0x2e1734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1734u;
        // 0x2e1738: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1734) {
            ctx->pc = 0x2E1748u;
            goto label_2e1748;
        }
    }
    ctx->pc = 0x2E173Cu;
label_2e173c:
    // 0x2e173c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e173cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e1740:
    // 0x2e1740: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e1744:
    if (ctx->pc == 0x2E1744u) {
        ctx->pc = 0x2E1748u;
        goto label_2e1748;
    }
    ctx->pc = 0x2E1740u;
    {
        const bool branch_taken_0x2e1740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e1740) {
            ctx->pc = 0x2E1754u;
            goto label_2e1754;
        }
    }
    ctx->pc = 0x2E1748u;
label_2e1748:
    // 0x2e1748: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e1748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e174c:
    // 0x2e174c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e174cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1750:
    // 0x2e1750: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2e1750u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2e1754:
    // 0x2e1754: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
label_2e1758:
    if (ctx->pc == 0x2E1758u) {
        ctx->pc = 0x2E1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1754u;
        // 0x2e1758: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E175Cu;
        goto label_2e175c;
    }
    ctx->pc = 0x2E1754u;
    {
        const bool branch_taken_0x2e1754 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1754u;
        // 0x2e1758: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1754) {
            ctx->pc = 0x2E17F4u;
            goto label_2e17f4;
        }
    }
    ctx->pc = 0x2E175Cu;
label_2e175c:
    // 0x2e175c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2e175cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2e1760:
    // 0x2e1760: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2e1760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2e1764:
    // 0x2e1764: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x2e1764u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2e1768:
    // 0x2e1768: 0x24822cc8  addiu       $v0, $a0, 0x2CC8
    ctx->pc = 0x2e1768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2e176c:
    // 0x2e176c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e176cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e1770:
    // 0x2e1770: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1774:
    // 0x2e1774: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x2e1774u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2e1778:
    // 0x2e1778: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e1778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e177c:
    // 0x2e177c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e177cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e1780:
    // 0x2e1780: 0x10450002  beq         $v0, $a1, . + 4 + (0x2 << 2)
label_2e1784:
    if (ctx->pc == 0x2E1784u) {
        ctx->pc = 0x2E1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1780u;
        // 0x2e1784: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1788u;
        goto label_2e1788;
    }
    ctx->pc = 0x2E1780u;
    {
        const bool branch_taken_0x2e1780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1780u;
        // 0x2e1784: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1780) {
            ctx->pc = 0x2E178Cu;
            goto label_2e178c;
        }
    }
    ctx->pc = 0x2E1788u;
label_2e1788:
    // 0x2e1788: 0x8cc6001c  lw          $a2, 0x1C($a2)
    ctx->pc = 0x2e1788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2e178c:
    // 0x2e178c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2e178cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e1790:
    // 0x2e1790: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2e1790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e1794:
    // 0x2e1794: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2e1794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1798:
    // 0x2e1798: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2e1798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e179c:
    // 0x2e179c: 0xc0b653a  jal         func_2D94E8
label_2e17a0:
    if (ctx->pc == 0x2E17A0u) {
        ctx->pc = 0x2E17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E179Cu;
        // 0x2e17a0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E17A4u;
        goto label_2e17a4;
    }
    ctx->pc = 0x2E179Cu;
    SET_GPR_U32(ctx, 31, 0x2E17A4u);
    ctx->pc = 0x2E17A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E179Cu;
    // 0x2e17a0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x2E179Cu, 0x2E17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E17A4u;
label_2e17a4:
    // 0x2e17a4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e17a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e17a8:
    // 0x2e17a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e17a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e17ac:
    // 0x2e17ac: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e17acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e17b0:
    // 0x2e17b0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e17b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e17b4:
    // 0x2e17b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e17b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e17b8:
    // 0x2e17b8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e17b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e17bc:
    // 0x2e17bc: 0xc0b6e8c  jal         func_2DBA30
label_2e17c0:
    if (ctx->pc == 0x2E17C0u) {
        ctx->pc = 0x2E17C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E17BCu;
        // 0x2e17c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E17C4u;
        goto label_2e17c4;
    }
    ctx->pc = 0x2E17BCu;
    SET_GPR_U32(ctx, 31, 0x2E17C4u);
    ctx->pc = 0x2E17C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E17BCu;
    // 0x2e17c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E17BCu, 0x2E17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E17C4u;
label_2e17c4:
    // 0x2e17c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e17c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e17c8:
    // 0x2e17c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e17c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e17cc:
    // 0x2e17cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e17ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e17d0:
    // 0x2e17d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e17d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e17d4:
    // 0x2e17d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e17d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e17d8:
    // 0x2e17d8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e17dc:
    if (ctx->pc == 0x2E17DCu) {
        ctx->pc = 0x2E17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E17D8u;
        // 0x2e17dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E17E0u;
        goto label_2e17e0;
    }
    ctx->pc = 0x2E17D8u;
    {
        const bool branch_taken_0x2e17d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E17D8u;
        // 0x2e17dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e17d8) {
            ctx->pc = 0x2E17F4u;
            goto label_2e17f4;
        }
    }
    ctx->pc = 0x2E17E0u;
label_2e17e0:
    // 0x2e17e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e17e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e17e4:
    // 0x2e17e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e17e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e17e8:
    // 0x2e17e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e17e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e17ec:
    // 0x2e17ec: 0xa0f809  jalr        $a1
label_2e17f0:
    if (ctx->pc == 0x2E17F0u) {
        ctx->pc = 0x2E17F4u;
        goto label_2e17f4;
    }
    ctx->pc = 0x2E17ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E17F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E17ECu, 0x2E17F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E17F4u;
label_2e17f4:
    // 0x2e17f4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2e17f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e17f8:
    // 0x2e17f8: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2e17f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2e17fc:
    // 0x2e17fc: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x2e17fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2e1800:
    // 0x2e1800: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2e1800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2e1804:
    // 0x2e1804: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2e1804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2e1808:
    // 0x2e1808: 0x40f809  jalr        $v0
label_2e180c:
    if (ctx->pc == 0x2E180Cu) {
        ctx->pc = 0x2E180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1808u;
        // 0x2e180c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1810u;
        goto label_2e1810;
    }
    ctx->pc = 0x2E1808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1810u);
        ctx->pc = 0x2E180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1808u;
        // 0x2e180c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1808u, 0x2E1810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1810u;
label_2e1810:
    // 0x2e1810: 0x8e453128  lw          $a1, 0x3128($s2)
    ctx->pc = 0x2e1810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e1814:
    // 0x2e1814: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x2e1814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e1818:
    // 0x2e1818: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x2e1818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
label_2e181c:
    // 0x2e181c: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x2e181cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
label_2e1820:
    // 0x2e1820: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2e1820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2e1824:
    // 0x2e1824: 0xacb0113c  sw          $s0, 0x113C($a1)
    ctx->pc = 0x2e1824u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4412), GPR_U32(ctx, 16));
label_2e1828:
    // 0x2e1828: 0xe4a0114c  swc1        $f0, 0x114C($a1)
    ctx->pc = 0x2e1828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4428), bits); }
label_2e182c:
    // 0x2e182c: 0xaca01150  sw          $zero, 0x1150($a1)
    ctx->pc = 0x2e182cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4432), GPR_U32(ctx, 0));
label_2e1830:
    // 0x2e1830: 0xaca01154  sw          $zero, 0x1154($a1)
    ctx->pc = 0x2e1830u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4436), GPR_U32(ctx, 0));
label_2e1834:
    // 0x2e1834: 0xe4a01140  swc1        $f0, 0x1140($a1)
    ctx->pc = 0x2e1834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4416), bits); }
label_2e1838:
    // 0x2e1838: 0xe4a01144  swc1        $f0, 0x1144($a1)
    ctx->pc = 0x2e1838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4420), bits); }
label_2e183c:
    // 0x2e183c: 0xe4a01148  swc1        $f0, 0x1148($a1)
    ctx->pc = 0x2e183cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4424), bits); }
label_2e1840:
    // 0x2e1840: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1844:
    // 0x2e1844: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e1844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1848:
    // 0x2e1848: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e184c:
    // 0x2e184c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e184cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1850:
    // 0x2e1850: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1854:
    // 0x2e1854: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x2e1854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1858:
    // 0x2e1858: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2e1858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2e185c:
    // 0x2e185c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e185cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e1860:
    // 0x2e1860: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
label_2e1864:
    if (ctx->pc == 0x2E1864u) {
        ctx->pc = 0x2E1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1860u;
        // 0x2e1864: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1868u;
        goto label_2e1868;
    }
    ctx->pc = 0x2E1860u;
    {
        const bool branch_taken_0x2e1860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2E1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1860u;
        // 0x2e1864: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1860) {
            ctx->pc = 0x2E1870u;
            goto label_2e1870;
        }
    }
    ctx->pc = 0x2E1868u;
label_2e1868:
    // 0x2e1868: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e1868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e186c:
    // 0x2e186c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e186cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e1870:
    // 0x2e1870: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
label_2e1874:
    if (ctx->pc == 0x2E1874u) {
        ctx->pc = 0x2E1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1870u;
        // 0x2e1874: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1878u;
        goto label_2e1878;
    }
    ctx->pc = 0x2E1870u;
    {
        const bool branch_taken_0x2e1870 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1870) {
            ctx->pc = 0x2E1874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1870u;
            // 0x2e1874: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E18A4u;
            goto label_2e18a4;
        }
    }
    ctx->pc = 0x2E1878u;
label_2e1878:
    // 0x2e1878: 0xc4a0116c  lwc1        $f0, 0x116C($a1)
    ctx->pc = 0x2e1878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2e187c:
    // 0x2e187c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2e187cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2e1880:
    // 0x2e1880: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2e1880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2e1884:
    // 0x2e1884: 0xc4a21170  lwc1        $f2, 0x1170($a1)
    ctx->pc = 0x2e1884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2e1888:
    // 0x2e1888: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2e1888u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2e188c:
    // 0x2e188c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2e188cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2e1890:
    // 0x2e1890: 0xe4a01150  swc1        $f0, 0x1150($a1)
    ctx->pc = 0x2e1890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4432), bits); }
label_2e1894:
    // 0x2e1894: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x2e1894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2e1898:
    // 0x2e1898: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x2e1898u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_2e189c:
    // 0x2e189c: 0xe4a21154  swc1        $f2, 0x1154($a1)
    ctx->pc = 0x2e189cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4436), bits); }
label_2e18a0:
    // 0x2e18a0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2e18a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e18a4:
    // 0x2e18a4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2e18a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e18a8:
    // 0x2e18a8: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x2e18a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_2e18ac:
    // 0x2e18ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e18acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e18b0:
    // 0x2e18b0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2e18b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2e18b4:
    // 0x2e18b4: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x2e18b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e18b8:
    // 0x2e18b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2e18b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2e18bc:
    // 0x2e18bc: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e18bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e18c0:
    // 0x2e18c0: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
label_2e18c4:
    if (ctx->pc == 0x2E18C4u) {
        ctx->pc = 0x2E18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18C0u;
        // 0x2e18c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E18C8u;
        goto label_2e18c8;
    }
    ctx->pc = 0x2E18C0u;
    {
        const bool branch_taken_0x2e18c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2E18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18C0u;
        // 0x2e18c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e18c0) {
            ctx->pc = 0x2E18D0u;
            goto label_2e18d0;
        }
    }
    ctx->pc = 0x2E18C8u;
label_2e18c8:
    // 0x2e18c8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e18c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e18cc:
    // 0x2e18cc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e18ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e18d0:
    // 0x2e18d0: 0x10c00023  beqz        $a2, . + 4 + (0x23 << 2)
label_2e18d4:
    if (ctx->pc == 0x2E18D4u) {
        ctx->pc = 0x2E18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18D0u;
        // 0x2e18d4: 0x2482fffd  addiu       $v0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E18D8u;
        goto label_2e18d8;
    }
    ctx->pc = 0x2E18D0u;
    {
        const bool branch_taken_0x2e18d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18D0u;
        // 0x2e18d4: 0x2482fffd  addiu       $v0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e18d0) {
            ctx->pc = 0x2E1960u;
            goto label_2e1960;
        }
    }
    ctx->pc = 0x2E18D8u;
label_2e18d8:
    // 0x2e18d8: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x2e18d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e18dc:
    // 0x2e18dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e18dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e18e0:
    // 0x2e18e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2e18e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2e18e4:
    // 0x2e18e4: 0xc0c5bba  jal         func_316EE8
label_2e18e8:
    if (ctx->pc == 0x2E18E8u) {
        ctx->pc = 0x2E18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18E4u;
        // 0x2e18e8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E18ECu;
        goto label_2e18ec;
    }
    ctx->pc = 0x2E18E4u;
    SET_GPR_U32(ctx, 31, 0x2E18ECu);
    ctx->pc = 0x2E18E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E18E4u;
    // 0x2e18e8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E18E4u, 0x2E18ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E18ECu;
label_2e18ec:
    // 0x2e18ec: 0x8e433128  lw          $v1, 0x3128($s2)
    ctx->pc = 0x2e18ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e18f0:
    // 0x2e18f0: 0xe460114c  swc1        $f0, 0x114C($v1)
    ctx->pc = 0x2e18f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4428), bits); }
label_2e18f4:
    // 0x2e18f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e18f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e18f8:
    // 0x2e18f8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e18f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e18fc:
    // 0x2e18fc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2e18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2e1900:
    // 0x2e1900: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1904:
    // 0x2e1904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1908:
    // 0x2e1908: 0xc0c5bba  jal         func_316EE8
label_2e190c:
    if (ctx->pc == 0x2E190Cu) {
        ctx->pc = 0x2E190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1908u;
        // 0x2e190c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1910u;
        goto label_2e1910;
    }
    ctx->pc = 0x2E1908u;
    SET_GPR_U32(ctx, 31, 0x2E1910u);
    ctx->pc = 0x2E190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1908u;
    // 0x2e190c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E1908u, 0x2E1910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1910u;
label_2e1910:
    // 0x2e1910: 0x8e433128  lw          $v1, 0x3128($s2)
    ctx->pc = 0x2e1910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e1914:
    // 0x2e1914: 0xe4601148  swc1        $f0, 0x1148($v1)
    ctx->pc = 0x2e1914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4424), bits); }
label_2e1918:
    // 0x2e1918: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e191c:
    // 0x2e191c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e191cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1920:
    // 0x2e1920: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x2e1920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_2e1924:
    // 0x2e1924: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1928:
    // 0x2e1928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e192c:
    // 0x2e192c: 0xc0c5bba  jal         func_316EE8
label_2e1930:
    if (ctx->pc == 0x2E1930u) {
        ctx->pc = 0x2E1930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E192Cu;
        // 0x2e1930: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1934u;
        goto label_2e1934;
    }
    ctx->pc = 0x2E192Cu;
    SET_GPR_U32(ctx, 31, 0x2E1934u);
    ctx->pc = 0x2E1930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E192Cu;
    // 0x2e1930: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E192Cu, 0x2E1934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1934u;
label_2e1934:
    // 0x2e1934: 0x8e433128  lw          $v1, 0x3128($s2)
    ctx->pc = 0x2e1934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e1938:
    // 0x2e1938: 0xe4601144  swc1        $f0, 0x1144($v1)
    ctx->pc = 0x2e1938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4420), bits); }
label_2e193c:
    // 0x2e193c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e193cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1940:
    // 0x2e1940: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1944:
    // 0x2e1944: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x2e1944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
label_2e1948:
    // 0x2e1948: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e194c:
    // 0x2e194c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e194cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1950:
    // 0x2e1950: 0xc0c5bba  jal         func_316EE8
label_2e1954:
    if (ctx->pc == 0x2E1954u) {
        ctx->pc = 0x2E1954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1950u;
        // 0x2e1954: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1958u;
        goto label_2e1958;
    }
    ctx->pc = 0x2E1950u;
    SET_GPR_U32(ctx, 31, 0x2E1958u);
    ctx->pc = 0x2E1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1950u;
    // 0x2e1954: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E1950u, 0x2E1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1958u;
label_2e1958:
    // 0x2e1958: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2e1958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2e195c:
    // 0x2e195c: 0xe4401140  swc1        $f0, 0x1140($v0)
    ctx->pc = 0x2e195cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4416), bits); }
label_2e1960:
    // 0x2e1960: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1964:
    // 0x2e1964: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2e1964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2e1968:
    // 0x2e1968: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_2e196c:
    if (ctx->pc == 0x2E196Cu) {
        ctx->pc = 0x2E196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1968u;
        // 0x2e196c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1970u;
        goto label_2e1970;
    }
    ctx->pc = 0x2E1968u;
    {
        const bool branch_taken_0x2e1968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1968u;
        // 0x2e196c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1968) {
            ctx->pc = 0x2E19C8u;
            goto label_2e19c8;
        }
    }
    ctx->pc = 0x2E1970u;
label_2e1970:
    // 0x2e1970: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
label_2e1974:
    if (ctx->pc == 0x2E1974u) {
        ctx->pc = 0x2E1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1970u;
        // 0x2e1974: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1978u;
        goto label_2e1978;
    }
    ctx->pc = 0x2E1970u;
    {
        const bool branch_taken_0x2e1970 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1970u;
        // 0x2e1974: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1970) {
            ctx->pc = 0x2E19B8u;
            goto label_2e19b8;
        }
    }
    ctx->pc = 0x2E1978u;
label_2e1978:
    // 0x2e1978: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e197c:
    // 0x2e197c: 0x0  nop
    ctx->pc = 0x2e197cu;
    // NOP
label_2e1980:
    // 0x2e1980: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1984:
    // 0x2e1984: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e1984u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e1988:
    // 0x2e1988: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e198c:
    // 0x2e198c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e198cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e1990:
    // 0x2e1990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1994:
    // 0x2e1994: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e1994u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1998:
    // 0x2e1998: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e199c:
    // 0x2e199c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e199cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e19a0:
    // 0x2e19a0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e19a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e19a4:
    // 0x2e19a4: 0xa0f809  jalr        $a1
label_2e19a8:
    if (ctx->pc == 0x2E19A8u) {
        ctx->pc = 0x2E19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19A4u;
        // 0x2e19a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E19ACu;
        goto label_2e19ac;
    }
    ctx->pc = 0x2E19A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E19ACu);
        ctx->pc = 0x2E19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19A4u;
        // 0x2e19a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E19A4u, 0x2E19ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E19ACu;
label_2e19ac:
    // 0x2e19ac: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e19acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e19b0:
    // 0x2e19b0: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2e19b4:
    if (ctx->pc == 0x2E19B4u) {
        ctx->pc = 0x2E19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19B0u;
        // 0x2e19b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E19B8u;
        goto label_2e19b8;
    }
    ctx->pc = 0x2E19B0u;
    {
        const bool branch_taken_0x2e19b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e19b0) {
            ctx->pc = 0x2E19B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E19B0u;
            // 0x2e19b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1980;
        }
    }
    ctx->pc = 0x2E19B8u;
label_2e19b8:
    // 0x2e19b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e19b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e19bc:
    // 0x2e19bc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2e19bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2e19c0:
    // 0x2e19c0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e19c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e19c4:
    // 0x2e19c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e19c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e19c8:
    // 0x2e19c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e19c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e19cc:
    // 0x2e19cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e19ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e19d0:
    // 0x2e19d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e19d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e19d4:
    // 0x2e19d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e19d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e19d8:
    // 0x2e19d8: 0x3e00008  jr          $ra
label_2e19dc:
    if (ctx->pc == 0x2E19DCu) {
        ctx->pc = 0x2E19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19D8u;
        // 0x2e19dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E19E0u;
        goto label_2e19e0;
    }
    ctx->pc = 0x2E19D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19D8u;
        // 0x2e19dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E19D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E19E0u;
label_2e19e0:
    // 0x2e19e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e19e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2e19e4:
    // 0x2e19e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e19e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2e19e8:
    // 0x2e19e8: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2e19e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2e19ec:
    // 0x2e19ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e19ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e19f0:
    // 0x2e19f0: 0x8e023128  lw          $v0, 0x3128($s0)
    ctx->pc = 0x2e19f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_2e19f4:
    // 0x2e19f4: 0x8c45113c  lw          $a1, 0x113C($v0)
    ctx->pc = 0x2e19f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4412)));
label_2e19f8:
    // 0x2e19f8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_2e19fc:
    if (ctx->pc == 0x2E19FCu) {
        ctx->pc = 0x2E19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19F8u;
        // 0x2e19fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A00u;
        goto label_2e1a00;
    }
    ctx->pc = 0x2E19F8u;
    {
        const bool branch_taken_0x2e19f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19F8u;
        // 0x2e19fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e19f8) {
            ctx->pc = 0x2E1A18u;
            goto label_2e1a18;
        }
    }
    ctx->pc = 0x2E1A00u;
label_2e1a00:
    // 0x2e1a00: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1a04:
    // 0x2e1a04: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e1a04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e1a08:
    // 0x2e1a08: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e1a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e1a0c:
    // 0x2e1a0c: 0x60f809  jalr        $v1
label_2e1a10:
    if (ctx->pc == 0x2E1A10u) {
        ctx->pc = 0x2E1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A0Cu;
        // 0x2e1a10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A14u;
        goto label_2e1a14;
    }
    ctx->pc = 0x2E1A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1A14u);
        ctx->pc = 0x2E1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A0Cu;
        // 0x2e1a10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1A0Cu, 0x2E1A14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1A14u;
label_2e1a14:
    // 0x2e1a14: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e1a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e1a18:
    // 0x2e1a18: 0x8e043128  lw          $a0, 0x3128($s0)
    ctx->pc = 0x2e1a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_2e1a1c:
    // 0x2e1a1c: 0x8c4343dc  lw          $v1, 0x43DC($v0)
    ctx->pc = 0x2e1a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e1a20:
    // 0x2e1a20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e1a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1a24:
    // 0x2e1a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1a28:
    // 0x2e1a28: 0xac83113c  sw          $v1, 0x113C($a0)
    ctx->pc = 0x2e1a28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4412), GPR_U32(ctx, 3));
label_2e1a2c:
    // 0x2e1a2c: 0x3e00008  jr          $ra
label_2e1a30:
    if (ctx->pc == 0x2E1A30u) {
        ctx->pc = 0x2E1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A2Cu;
        // 0x2e1a30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A34u;
        goto label_2e1a34;
    }
    ctx->pc = 0x2E1A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A2Cu;
        // 0x2e1a30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1A34u;
label_2e1a34:
    // 0x2e1a34: 0x0  nop
    ctx->pc = 0x2e1a34u;
    // NOP
label_2e1a38:
    // 0x2e1a38: 0x3e00008  jr          $ra
label_2e1a3c:
    if (ctx->pc == 0x2E1A3Cu) {
        ctx->pc = 0x2E1A40u;
        goto label_2e1a40;
    }
    ctx->pc = 0x2E1A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1A40u;
label_2e1a40:
    // 0x2e1a40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e1a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e1a44:
    // 0x2e1a44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e1a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e1a48:
    // 0x2e1a48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e1a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e1a4c:
    // 0x2e1a4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e1a4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1a50:
    // 0x2e1a50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e1a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e1a54:
    // 0x2e1a54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e1a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e1a58:
    // 0x2e1a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e1a5c:
    // 0x2e1a5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1a60:
    // 0x2e1a60: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e1a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1a64:
    // 0x2e1a64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1a68:
    // 0x2e1a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1a6c:
    // 0x2e1a6c: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x2e1a6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1a70:
    // 0x2e1a70: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e1a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1a74:
    // 0x2e1a74: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e1a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e1a78:
    // 0x2e1a78: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_2e1a7c:
    if (ctx->pc == 0x2E1A7Cu) {
        ctx->pc = 0x2E1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A78u;
        // 0x2e1a7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A80u;
        goto label_2e1a80;
    }
    ctx->pc = 0x2E1A78u;
    {
        const bool branch_taken_0x2e1a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A78u;
        // 0x2e1a7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1a78) {
            ctx->pc = 0x2E1AA8u;
            goto label_2e1aa8;
        }
    }
    ctx->pc = 0x2E1A80u;
label_2e1a80:
    // 0x2e1a80: 0xc0c4930  jal         func_3124C0
label_2e1a84:
    if (ctx->pc == 0x2E1A84u) {
        ctx->pc = 0x2E1A88u;
        goto label_2e1a88;
    }
    ctx->pc = 0x2E1A80u;
    SET_GPR_U32(ctx, 31, 0x2E1A88u);
    ctx->pc = 0x3124C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3124C0u, 0x2E1A80u, 0x2E1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A88u;
label_2e1a88:
    // 0x2e1a88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1a8c:
    // 0x2e1a8c: 0xc0c5b7a  jal         func_316DE8
label_2e1a90:
    if (ctx->pc == 0x2E1A90u) {
        ctx->pc = 0x2E1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A8Cu;
        // 0x2e1a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A94u;
        goto label_2e1a94;
    }
    ctx->pc = 0x2E1A8Cu;
    SET_GPR_U32(ctx, 31, 0x2E1A94u);
    ctx->pc = 0x2E1A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1A8Cu;
    // 0x2e1a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1A8Cu, 0x2E1A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A94u;
label_2e1a94:
    // 0x2e1a94: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x2e1a94u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_2e1a98:
    // 0x2e1a98: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_2e1a9c:
    if (ctx->pc == 0x2E1A9Cu) {
        ctx->pc = 0x2E1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A98u;
        // 0x2e1a9c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AA0u;
        goto label_2e1aa0;
    }
    ctx->pc = 0x2E1A98u;
    {
        const bool branch_taken_0x2e1a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a98) {
            ctx->pc = 0x2E1A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1A98u;
            // 0x2e1a9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1AA0u;
            goto label_2e1aa0;
        }
    }
    ctx->pc = 0x2E1AA0u;
label_2e1aa0:
    // 0x2e1aa0: 0x1810  mfhi        $v1
    ctx->pc = 0x2e1aa0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2e1aa4:
    // 0x2e1aa4: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x2e1aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2e1aa8:
    // 0x2e1aa8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e1aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e1aac:
    // 0x2e1aac: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e1aacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e1ab0:
    // 0x2e1ab0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e1ab4:
    if (ctx->pc == 0x2E1AB4u) {
        ctx->pc = 0x2E1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AB0u;
        // 0x2e1ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AB8u;
        goto label_2e1ab8;
    }
    ctx->pc = 0x2E1AB0u;
    {
        const bool branch_taken_0x2e1ab0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AB0u;
        // 0x2e1ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1ab0) {
            ctx->pc = 0x2E1B1Cu;
            goto label_2e1b1c;
        }
    }
    ctx->pc = 0x2E1AB8u;
label_2e1ab8:
    // 0x2e1ab8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e1ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1abc:
    // 0x2e1abc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e1abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1ac0:
    // 0x2e1ac0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e1ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e1ac4:
    // 0x2e1ac4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e1ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e1ac8:
    // 0x2e1ac8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e1ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e1acc:
    // 0x2e1acc: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e1accu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e1ad0:
    // 0x2e1ad0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1ad4:
    // 0x2e1ad4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e1ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1ad8:
    // 0x2e1ad8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e1ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1adc:
    // 0x2e1adc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e1adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e1ae0:
    // 0x2e1ae0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e1ae4:
    if (ctx->pc == 0x2E1AE4u) {
        ctx->pc = 0x2E1AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AE0u;
        // 0x2e1ae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AE8u;
        goto label_2e1ae8;
    }
    ctx->pc = 0x2E1AE0u;
    {
        const bool branch_taken_0x2e1ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1ae0) {
            ctx->pc = 0x2E1AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1AE0u;
            // 0x2e1ae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1AFCu;
            goto label_2e1afc;
        }
    }
    ctx->pc = 0x2E1AE8u;
label_2e1ae8:
    // 0x2e1ae8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e1aec:
    // 0x2e1aec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e1aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e1af0:
    // 0x2e1af0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e1af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e1af4:
    // 0x2e1af4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e1af8:
    if (ctx->pc == 0x2E1AF8u) {
        ctx->pc = 0x2E1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AF4u;
        // 0x2e1af8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AFCu;
        goto label_2e1afc;
    }
    ctx->pc = 0x2E1AF4u;
    {
        const bool branch_taken_0x2e1af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AF4u;
        // 0x2e1af8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1af4) {
            ctx->pc = 0x2E1B10u;
            goto label_2e1b10;
        }
    }
    ctx->pc = 0x2E1AFCu;
label_2e1afc:
    // 0x2e1afc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1b00:
    // 0x2e1b00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e1b04:
    // 0x2e1b04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1b08:
    // 0x2e1b08: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e1b08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e1b0c:
    // 0x2e1b0c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e1b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e1b10:
    // 0x2e1b10: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e1b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e1b14:
    // 0x2e1b14: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e1b18:
    if (ctx->pc == 0x2E1B18u) {
        ctx->pc = 0x2E1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B14u;
        // 0x2e1b18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B1Cu;
        goto label_2e1b1c;
    }
    ctx->pc = 0x2E1B14u;
    {
        const bool branch_taken_0x2e1b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B14u;
        // 0x2e1b18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1b14) {
            ctx->pc = 0x2E1B50u;
            goto label_2e1b50;
        }
    }
    ctx->pc = 0x2E1B1Cu;
label_2e1b1c:
    // 0x2e1b1c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e1b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e1b20:
    // 0x2e1b20: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e1b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e1b24:
    // 0x2e1b24: 0x40f809  jalr        $v0
label_2e1b28:
    if (ctx->pc == 0x2E1B28u) {
        ctx->pc = 0x2E1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B24u;
        // 0x2e1b28: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B2Cu;
        goto label_2e1b2c;
    }
    ctx->pc = 0x2E1B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1B2Cu);
        ctx->pc = 0x2E1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B24u;
        // 0x2e1b28: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1B24u, 0x2E1B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1B2Cu;
label_2e1b2c:
    // 0x2e1b2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1b30:
    // 0x2e1b30: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e1b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e1b34:
    // 0x2e1b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e1b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1b38:
    // 0x2e1b38: 0xc0ca318  jal         func_328C60
label_2e1b3c:
    if (ctx->pc == 0x2E1B3Cu) {
        ctx->pc = 0x2E1B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B38u;
        // 0x2e1b3c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B40u;
        goto label_2e1b40;
    }
    ctx->pc = 0x2E1B38u;
    SET_GPR_U32(ctx, 31, 0x2E1B40u);
    ctx->pc = 0x2E1B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1B38u;
    // 0x2e1b3c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E1B38u, 0x2E1B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1B40u;
label_2e1b40:
    // 0x2e1b40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e1b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e1b44:
    // 0x2e1b44: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e1b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e1b48:
    // 0x2e1b48: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e1b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e1b4c:
    // 0x2e1b4c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e1b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e1b50:
    // 0x2e1b50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1b54:
    // 0x2e1b54: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1b58:
    if (ctx->pc == 0x2E1B58u) {
        ctx->pc = 0x2E1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B54u;
        // 0x2e1b58: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B5Cu;
        goto label_2e1b5c;
    }
    ctx->pc = 0x2E1B54u;
    {
        const bool branch_taken_0x2e1b54 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B54u;
        // 0x2e1b58: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1b54) {
            ctx->pc = 0x2E1B88u;
            goto label_2e1b88;
        }
    }
    ctx->pc = 0x2E1B5Cu;
label_2e1b5c:
    // 0x2e1b5c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e1b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1b60:
    // 0x2e1b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1b64:
    // 0x2e1b64: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1b68:
    // 0x2e1b68: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1b6c:
    // 0x2e1b6c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e1b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1b70:
    // 0x2e1b70: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1b74:
    // 0x2e1b74: 0xa0f809  jalr        $a1
label_2e1b78:
    if (ctx->pc == 0x2E1B78u) {
        ctx->pc = 0x2E1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B74u;
        // 0x2e1b78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B7Cu;
        goto label_2e1b7c;
    }
    ctx->pc = 0x2E1B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1B7Cu);
        ctx->pc = 0x2E1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B74u;
        // 0x2e1b78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1B74u, 0x2E1B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1B7Cu;
label_2e1b7c:
    // 0x2e1b7c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1b80:
    // 0x2e1b80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1b84:
    // 0x2e1b84: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e1b84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e1b88:
    // 0x2e1b88: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e1b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1b8c:
    // 0x2e1b8c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e1b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1b90:
    // 0x2e1b90: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1b94:
    // 0x2e1b94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1b98:
    // 0x2e1b98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1b9c:
    // 0x2e1b9c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e1b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e1ba0:
    // 0x2e1ba0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e1ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e1ba4:
    // 0x2e1ba4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e1ba8:
    // 0x2e1ba8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1ba8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1bac:
    // 0x2e1bac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1bb0:
    // 0x2e1bb0: 0x60f809  jalr        $v1
label_2e1bb4:
    if (ctx->pc == 0x2E1BB4u) {
        ctx->pc = 0x2E1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BB0u;
        // 0x2e1bb4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1BB8u;
        goto label_2e1bb8;
    }
    ctx->pc = 0x2E1BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1BB8u);
        ctx->pc = 0x2E1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BB0u;
        // 0x2e1bb4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1BB0u, 0x2E1BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1BB8u;
label_2e1bb8:
    // 0x2e1bb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e1bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e1bbc:
    // 0x2e1bbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e1bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e1bc0:
    // 0x2e1bc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e1bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e1bc4:
    // 0x2e1bc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e1bc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1bc8:
    // 0x2e1bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1bcc:
    // 0x2e1bcc: 0x3e00008  jr          $ra
label_2e1bd0:
    if (ctx->pc == 0x2E1BD0u) {
        ctx->pc = 0x2E1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BCCu;
        // 0x2e1bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1BD4u;
        goto label_2e1bd4;
    }
    ctx->pc = 0x2E1BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BCCu;
        // 0x2e1bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1BD4u;
label_2e1bd4:
    // 0x2e1bd4: 0x0  nop
    ctx->pc = 0x2e1bd4u;
    // NOP
label_2e1bd8:
    // 0x2e1bd8: 0x3e00008  jr          $ra
label_2e1bdc:
    if (ctx->pc == 0x2E1BDCu) {
        ctx->pc = 0x2E1BE0u;
        goto label_2e1be0;
    }
    ctx->pc = 0x2E1BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1BE0u;
label_2e1be0:
    // 0x2e1be0: 0x3e00008  jr          $ra
label_2e1be4:
    if (ctx->pc == 0x2E1BE4u) {
        ctx->pc = 0x2E1BE8u;
        goto label_2e1be8;
    }
    ctx->pc = 0x2E1BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1BE8u;
label_2e1be8:
    // 0x2e1be8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e1be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e1bec:
    // 0x2e1bec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e1becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e1bf0:
    // 0x2e1bf0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e1bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e1bf4:
    // 0x2e1bf4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e1bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1bf8:
    // 0x2e1bf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e1bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e1bfc:
    // 0x2e1bfc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e1bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e1c00:
    // 0x2e1c00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e1c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e1c04:
    // 0x2e1c04: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2e1c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1c08:
    // 0x2e1c08: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2e1c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1c0c:
    // 0x2e1c0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1c10:
    // 0x2e1c10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1c14:
    // 0x2e1c14: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e1c14u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1c18:
    // 0x2e1c18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e1c1c:
    // 0x2e1c1c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e1c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e1c20:
    // 0x2e1c20: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
label_2e1c24:
    if (ctx->pc == 0x2E1C24u) {
        ctx->pc = 0x2E1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C20u;
        // 0x2e1c24: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C28u;
        goto label_2e1c28;
    }
    ctx->pc = 0x2E1C20u;
    {
        const bool branch_taken_0x2e1c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C20u;
        // 0x2e1c24: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c20) {
            ctx->pc = 0x2E1DC4u;
            goto label_2e1dc4;
        }
    }
    ctx->pc = 0x2E1C28u;
label_2e1c28:
    // 0x2e1c28: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e1c28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e1c2c:
    // 0x2e1c2c: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_2e1c30:
    if (ctx->pc == 0x2E1C30u) {
        ctx->pc = 0x2E1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C2Cu;
        // 0x2e1c30: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C34u;
        goto label_2e1c34;
    }
    ctx->pc = 0x2E1C2Cu;
    {
        const bool branch_taken_0x2e1c2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C2Cu;
        // 0x2e1c30: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c2c) {
            ctx->pc = 0x2E1CB0u;
            goto label_2e1cb0;
        }
    }
    ctx->pc = 0x2E1C34u;
label_2e1c34:
    // 0x2e1c34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e1c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1c38:
    // 0x2e1c38: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e1c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e1c3c:
    // 0x2e1c3c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e1c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e1c40:
    // 0x2e1c40: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e1c40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e1c44:
    // 0x2e1c44: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e1c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e1c48:
    // 0x2e1c48: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e1c48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e1c4c:
    // 0x2e1c4c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1c50:
    // 0x2e1c50: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e1c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1c54:
    // 0x2e1c54: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1c58:
    // 0x2e1c58: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e1c58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e1c5c:
    // 0x2e1c5c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e1c60:
    if (ctx->pc == 0x2E1C60u) {
        ctx->pc = 0x2E1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C5Cu;
        // 0x2e1c60: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C64u;
        goto label_2e1c64;
    }
    ctx->pc = 0x2E1C5Cu;
    {
        const bool branch_taken_0x2e1c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1c5c) {
            ctx->pc = 0x2E1C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1C5Cu;
            // 0x2e1c60: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1C78u;
            goto label_2e1c78;
        }
    }
    ctx->pc = 0x2E1C64u;
label_2e1c64:
    // 0x2e1c64: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e1c68:
    // 0x2e1c68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e1c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e1c6c:
    // 0x2e1c6c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e1c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e1c70:
    // 0x2e1c70: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e1c74:
    if (ctx->pc == 0x2E1C74u) {
        ctx->pc = 0x2E1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C70u;
        // 0x2e1c74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C78u;
        goto label_2e1c78;
    }
    ctx->pc = 0x2E1C70u;
    {
        const bool branch_taken_0x2e1c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C70u;
        // 0x2e1c74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c70) {
            ctx->pc = 0x2E1C8Cu;
            goto label_2e1c8c;
        }
    }
    ctx->pc = 0x2E1C78u;
label_2e1c78:
    // 0x2e1c78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1c7c:
    // 0x2e1c7c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e1c80:
    // 0x2e1c80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1c84:
    // 0x2e1c84: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e1c84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e1c88:
    // 0x2e1c88: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e1c88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e1c8c:
    // 0x2e1c8c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2e1c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e1c90:
    // 0x2e1c90: 0xc0c9d22  jal         func_327488
label_2e1c94:
    if (ctx->pc == 0x2E1C94u) {
        ctx->pc = 0x2E1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C90u;
        // 0x2e1c94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C98u;
        goto label_2e1c98;
    }
    ctx->pc = 0x2E1C90u;
    SET_GPR_U32(ctx, 31, 0x2E1C98u);
    ctx->pc = 0x2E1C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1C90u;
    // 0x2e1c94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E1C90u, 0x2E1C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C98u;
label_2e1c98:
    // 0x2e1c98: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_2e1c9c:
    if (ctx->pc == 0x2E1C9Cu) {
        ctx->pc = 0x2E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C98u;
        // 0x2e1c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CA0u;
        goto label_2e1ca0;
    }
    ctx->pc = 0x2E1C98u;
    {
        const bool branch_taken_0x2e1c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C98u;
        // 0x2e1c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c98) {
            ctx->pc = 0x2E1CCCu;
            goto label_2e1ccc;
        }
    }
    ctx->pc = 0x2E1CA0u;
label_2e1ca0:
    // 0x2e1ca0: 0xc0c7c90  jal         func_31F240
label_2e1ca4:
    if (ctx->pc == 0x2E1CA4u) {
        ctx->pc = 0x2E1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CA0u;
        // 0x2e1ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CA8u;
        goto label_2e1ca8;
    }
    ctx->pc = 0x2E1CA0u;
    SET_GPR_U32(ctx, 31, 0x2E1CA8u);
    ctx->pc = 0x2E1CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CA0u;
    // 0x2e1ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E1CA0u, 0x2E1CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CA8u;
label_2e1ca8:
    // 0x2e1ca8: 0x10000008  b           . + 4 + (0x8 << 2)
label_2e1cac:
    if (ctx->pc == 0x2E1CACu) {
        ctx->pc = 0x2E1CB0u;
        goto label_2e1cb0;
    }
    ctx->pc = 0x2E1CA8u;
    {
        const bool branch_taken_0x2e1ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1ca8) {
            ctx->pc = 0x2E1CCCu;
            goto label_2e1ccc;
        }
    }
    ctx->pc = 0x2E1CB0u;
label_2e1cb0:
    // 0x2e1cb0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e1cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e1cb4:
    // 0x2e1cb4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e1cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e1cb8:
    // 0x2e1cb8: 0x40f809  jalr        $v0
label_2e1cbc:
    if (ctx->pc == 0x2E1CBCu) {
        ctx->pc = 0x2E1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CB8u;
        // 0x2e1cbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CC0u;
        goto label_2e1cc0;
    }
    ctx->pc = 0x2E1CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1CC0u);
        ctx->pc = 0x2E1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CB8u;
        // 0x2e1cbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1CB8u, 0x2E1CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1CC0u;
label_2e1cc0:
    // 0x2e1cc0: 0xc0c4dba  jal         func_3136E8
label_2e1cc4:
    if (ctx->pc == 0x2E1CC4u) {
        ctx->pc = 0x2E1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CC0u;
        // 0x2e1cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CC8u;
        goto label_2e1cc8;
    }
    ctx->pc = 0x2E1CC0u;
    SET_GPR_U32(ctx, 31, 0x2E1CC8u);
    ctx->pc = 0x2E1CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CC0u;
    // 0x2e1cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E1CC0u, 0x2E1CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CC8u;
label_2e1cc8:
    // 0x2e1cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ccc:
    // 0x2e1ccc: 0xc0c5b7a  jal         func_316DE8
label_2e1cd0:
    if (ctx->pc == 0x2E1CD0u) {
        ctx->pc = 0x2E1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CCCu;
        // 0x2e1cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CD4u;
        goto label_2e1cd4;
    }
    ctx->pc = 0x2E1CCCu;
    SET_GPR_U32(ctx, 31, 0x2E1CD4u);
    ctx->pc = 0x2E1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CCCu;
    // 0x2e1cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1CCCu, 0x2E1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CD4u;
label_2e1cd4:
    // 0x2e1cd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e1cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1cd8:
    // 0x2e1cd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e1cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1cdc:
    // 0x2e1cdc: 0xc0c7b6c  jal         func_31EDB0
label_2e1ce0:
    if (ctx->pc == 0x2E1CE0u) {
        ctx->pc = 0x2E1CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CDCu;
        // 0x2e1ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CE4u;
        goto label_2e1ce4;
    }
    ctx->pc = 0x2E1CDCu;
    SET_GPR_U32(ctx, 31, 0x2E1CE4u);
    ctx->pc = 0x2E1CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CDCu;
    // 0x2e1ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EDB0u, 0x2E1CDCu, 0x2E1CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CE4u;
label_2e1ce4:
    // 0x2e1ce4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2e1ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1ce8:
    // 0x2e1ce8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e1ce8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e1cec:
    // 0x2e1cec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e1cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e1cf0:
    // 0x2e1cf0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e1cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e1cf4:
    // 0x2e1cf4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e1cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1cf8:
    // 0x2e1cf8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e1cf8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e1cfc:
    // 0x2e1cfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1d00:
    // 0x2e1d00: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e1d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e1d04:
    // 0x2e1d04: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e1d08:
    if (ctx->pc == 0x2E1D08u) {
        ctx->pc = 0x2E1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D04u;
        // 0x2e1d08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D0Cu;
        goto label_2e1d0c;
    }
    ctx->pc = 0x2E1D04u;
    {
        const bool branch_taken_0x2e1d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D04u;
        // 0x2e1d08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1d04) {
            ctx->pc = 0x2E1D20u;
            goto label_2e1d20;
        }
    }
    ctx->pc = 0x2E1D0Cu;
label_2e1d0c:
    // 0x2e1d0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e1d10:
    // 0x2e1d10: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e1d14:
    // 0x2e1d14: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e1d14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e1d18:
    // 0x2e1d18: 0xa0f809  jalr        $a1
label_2e1d1c:
    if (ctx->pc == 0x2E1D1Cu) {
        ctx->pc = 0x2E1D20u;
        goto label_2e1d20;
    }
    ctx->pc = 0x2E1D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1D20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1D18u, 0x2E1D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1D20u;
label_2e1d20:
    // 0x2e1d20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1d24:
    // 0x2e1d24: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2e1d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2e1d28:
    // 0x2e1d28: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e1d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1d2c:
    // 0x2e1d2c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e1d2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e1d30:
    // 0x2e1d30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1d34:
    // 0x2e1d34: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e1d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e1d38:
    // 0x2e1d38: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e1d3c:
    if (ctx->pc == 0x2E1D3Cu) {
        ctx->pc = 0x2E1D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D38u;
        // 0x2e1d3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D40u;
        goto label_2e1d40;
    }
    ctx->pc = 0x2E1D38u;
    {
        const bool branch_taken_0x2e1d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D38u;
        // 0x2e1d3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1d38) {
            ctx->pc = 0x2E1D54u;
            goto label_2e1d54;
        }
    }
    ctx->pc = 0x2E1D40u;
label_2e1d40:
    // 0x2e1d40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e1d44:
    // 0x2e1d44: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e1d48:
    // 0x2e1d48: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e1d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e1d4c:
    // 0x2e1d4c: 0xa0f809  jalr        $a1
label_2e1d50:
    if (ctx->pc == 0x2E1D50u) {
        ctx->pc = 0x2E1D54u;
        goto label_2e1d54;
    }
    ctx->pc = 0x2E1D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1D54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1D4Cu, 0x2E1D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1D54u;
label_2e1d54:
    // 0x2e1d54: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1d58:
    // 0x2e1d58: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1d5c:
    if (ctx->pc == 0x2E1D5Cu) {
        ctx->pc = 0x2E1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D58u;
        // 0x2e1d5c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D60u;
        goto label_2e1d60;
    }
    ctx->pc = 0x2E1D58u;
    {
        const bool branch_taken_0x2e1d58 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D58u;
        // 0x2e1d5c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1d58) {
            ctx->pc = 0x2E1D8Cu;
            goto label_2e1d8c;
        }
    }
    ctx->pc = 0x2E1D60u;
label_2e1d60:
    // 0x2e1d60: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e1d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1d64:
    // 0x2e1d64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1d68:
    // 0x2e1d68: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1d6c:
    // 0x2e1d6c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1d70:
    // 0x2e1d70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e1d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1d74:
    // 0x2e1d74: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1d78:
    // 0x2e1d78: 0xa0f809  jalr        $a1
label_2e1d7c:
    if (ctx->pc == 0x2E1D7Cu) {
        ctx->pc = 0x2E1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D78u;
        // 0x2e1d7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D80u;
        goto label_2e1d80;
    }
    ctx->pc = 0x2E1D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1D80u);
        ctx->pc = 0x2E1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D78u;
        // 0x2e1d7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1D78u, 0x2E1D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1D80u;
label_2e1d80:
    // 0x2e1d80: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1d84:
    // 0x2e1d84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1d88:
    // 0x2e1d88: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e1d88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e1d8c:
    // 0x2e1d8c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e1d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1d90:
    // 0x2e1d90: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e1d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1d94:
    // 0x2e1d94: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1d98:
    // 0x2e1d98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1d9c:
    // 0x2e1d9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1da0:
    // 0x2e1da0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2e1da0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2e1da4:
    // 0x2e1da4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e1da4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e1da8:
    // 0x2e1da8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e1da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e1dac:
    // 0x2e1dac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1dacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1db0:
    // 0x2e1db0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1db4:
    // 0x2e1db4: 0x60f809  jalr        $v1
label_2e1db8:
    if (ctx->pc == 0x2E1DB8u) {
        ctx->pc = 0x2E1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DB4u;
        // 0x2e1db8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DBCu;
        goto label_2e1dbc;
    }
    ctx->pc = 0x2E1DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1DBCu);
        ctx->pc = 0x2E1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DB4u;
        // 0x2e1db8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1DB4u, 0x2E1DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1DBCu;
label_2e1dbc:
    // 0x2e1dbc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_2e1dc0:
    if (ctx->pc == 0x2E1DC0u) {
        ctx->pc = 0x2E1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DBCu;
        // 0x2e1dc0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DC4u;
        goto label_2e1dc4;
    }
    ctx->pc = 0x2E1DBCu;
    {
        const bool branch_taken_0x2e1dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DBCu;
        // 0x2e1dc0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1dbc) {
            ctx->pc = 0x2E1E28u;
            goto label_2e1e28;
        }
    }
    ctx->pc = 0x2E1DC4u;
label_2e1dc4:
    // 0x2e1dc4: 0x5880000a  blezl       $a0, . + 4 + (0xA << 2)
label_2e1dc8:
    if (ctx->pc == 0x2E1DC8u) {
        ctx->pc = 0x2E1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DC4u;
        // 0x2e1dc8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DCCu;
        goto label_2e1dcc;
    }
    ctx->pc = 0x2E1DC4u;
    {
        const bool branch_taken_0x2e1dc4 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x2e1dc4) {
            ctx->pc = 0x2E1DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1DC4u;
            // 0x2e1dc8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1DF0u;
            goto label_2e1df0;
        }
    }
    ctx->pc = 0x2E1DCCu;
label_2e1dcc:
    // 0x2e1dcc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2e1dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2e1dd0:
    // 0x2e1dd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e1dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e1dd4:
    // 0x2e1dd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e1dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e1dd8:
    // 0x2e1dd8: 0x60f809  jalr        $v1
label_2e1ddc:
    if (ctx->pc == 0x2E1DDCu) {
        ctx->pc = 0x2E1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DD8u;
        // 0x2e1ddc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DE0u;
        goto label_2e1de0;
    }
    ctx->pc = 0x2E1DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1DE0u);
        ctx->pc = 0x2E1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DD8u;
        // 0x2e1ddc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1DD8u, 0x2E1DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1DE0u;
label_2e1de0:
    // 0x2e1de0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1de4:
    // 0x2e1de4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1de8:
    // 0x2e1de8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e1de8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e1dec:
    // 0x2e1dec: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e1decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1df0:
    // 0x2e1df0: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2e1df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2e1df4:
    // 0x2e1df4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e1df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1df8:
    // 0x2e1df8: 0x8c8543dc  lw          $a1, 0x43DC($a0)
    ctx->pc = 0x2e1df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17372)));
label_2e1dfc:
    // 0x2e1dfc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1e00:
    // 0x2e1e00: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2e1e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2e1e04:
    // 0x2e1e04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1e08:
    // 0x2e1e08: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e1e08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e1e0c:
    // 0x2e1e0c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e1e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e1e10:
    // 0x2e1e10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1e14:
    // 0x2e1e14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1e18:
    // 0x2e1e18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1e1c:
    // 0x2e1e1c: 0x60f809  jalr        $v1
label_2e1e20:
    if (ctx->pc == 0x2E1E20u) {
        ctx->pc = 0x2E1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E1Cu;
        // 0x2e1e20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1E24u;
        goto label_2e1e24;
    }
    ctx->pc = 0x2E1E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1E24u);
        ctx->pc = 0x2E1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E1Cu;
        // 0x2e1e20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1E1Cu, 0x2E1E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1E24u;
label_2e1e24:
    // 0x2e1e24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e1e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e1e28:
    // 0x2e1e28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e1e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e1e2c:
    // 0x2e1e2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e1e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e1e30:
    // 0x2e1e30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e1e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e1e34:
    // 0x2e1e34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e1e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1e38:
    // 0x2e1e38: 0x3e00008  jr          $ra
label_2e1e3c:
    if (ctx->pc == 0x2E1E3Cu) {
        ctx->pc = 0x2E1E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E38u;
        // 0x2e1e3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1E40u;
        goto label_2e1e40;
    }
    ctx->pc = 0x2E1E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E38u;
        // 0x2e1e3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1E40u;
label_2e1e40:
    // 0x2e1e40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e1e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e1e44:
    // 0x2e1e44: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e1e44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e1e48:
    // 0x2e1e48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e1e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e1e4c:
    // 0x2e1e4c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e1e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e1e50:
    // 0x2e1e50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e1e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e1e54:
    // 0x2e1e54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2e1e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2e1e58:
    // 0x2e1e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1e5c:
    // 0x2e1e5c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e1e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e1e60:
    // 0x2e1e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e1e64:
    // 0x2e1e64: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e1e68:
    if (ctx->pc == 0x2E1E68u) {
        ctx->pc = 0x2E1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E64u;
        // 0x2e1e68: 0x8c523124  lw          $s2, 0x3124($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1E6Cu;
        goto label_2e1e6c;
    }
    ctx->pc = 0x2E1E64u;
    {
        const bool branch_taken_0x2e1e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E64u;
        // 0x2e1e68: 0x8c523124  lw          $s2, 0x3124($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1e64) {
            ctx->pc = 0x2E1ED4u;
            goto label_2e1ed4;
        }
    }
    ctx->pc = 0x2E1E6Cu;
label_2e1e6c:
    // 0x2e1e6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e1e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1e70:
    // 0x2e1e70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e1e74:
    // 0x2e1e74: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e1e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1e78:
    // 0x2e1e78: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e1e7c:
    // 0x2e1e7c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e1e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e1e80:
    // 0x2e1e80: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e1e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e1e84:
    // 0x2e1e84: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e1e84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e1e88:
    // 0x2e1e88: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1e8c:
    // 0x2e1e8c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e1e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1e90:
    // 0x2e1e90: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e1e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1e94:
    // 0x2e1e94: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e1e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e1e98:
    // 0x2e1e98: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e1e9c:
    if (ctx->pc == 0x2E1E9Cu) {
        ctx->pc = 0x2E1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E98u;
        // 0x2e1e9c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EA0u;
        goto label_2e1ea0;
    }
    ctx->pc = 0x2E1E98u;
    {
        const bool branch_taken_0x2e1e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1e98) {
            ctx->pc = 0x2E1E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1E98u;
            // 0x2e1e9c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1EB4u;
            goto label_2e1eb4;
        }
    }
    ctx->pc = 0x2E1EA0u;
label_2e1ea0:
    // 0x2e1ea0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e1ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e1ea4:
    // 0x2e1ea4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e1ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e1ea8:
    // 0x2e1ea8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e1ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e1eac:
    // 0x2e1eac: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e1eb0:
    if (ctx->pc == 0x2E1EB0u) {
        ctx->pc = 0x2E1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EACu;
        // 0x2e1eb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EB4u;
        goto label_2e1eb4;
    }
    ctx->pc = 0x2E1EACu;
    {
        const bool branch_taken_0x2e1eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EACu;
        // 0x2e1eb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1eac) {
            ctx->pc = 0x2E1EC8u;
            goto label_2e1ec8;
        }
    }
    ctx->pc = 0x2E1EB4u;
label_2e1eb4:
    // 0x2e1eb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1eb8:
    // 0x2e1eb8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e1ebc:
    // 0x2e1ebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1ec0:
    // 0x2e1ec0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e1ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e1ec4:
    // 0x2e1ec4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e1ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e1ec8:
    // 0x2e1ec8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e1ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e1ecc:
    // 0x2e1ecc: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e1ed0:
    if (ctx->pc == 0x2E1ED0u) {
        ctx->pc = 0x2E1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1ECCu;
        // 0x2e1ed0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1ED4u;
        goto label_2e1ed4;
    }
    ctx->pc = 0x2E1ECCu;
    {
        const bool branch_taken_0x2e1ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1ECCu;
        // 0x2e1ed0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1ecc) {
            ctx->pc = 0x2E1F08u;
            goto label_2e1f08;
        }
    }
    ctx->pc = 0x2E1ED4u;
label_2e1ed4:
    // 0x2e1ed4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e1ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e1ed8:
    // 0x2e1ed8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e1ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e1edc:
    // 0x2e1edc: 0x40f809  jalr        $v0
label_2e1ee0:
    if (ctx->pc == 0x2E1EE0u) {
        ctx->pc = 0x2E1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EDCu;
        // 0x2e1ee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EE4u;
        goto label_2e1ee4;
    }
    ctx->pc = 0x2E1EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1EE4u);
        ctx->pc = 0x2E1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EDCu;
        // 0x2e1ee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1EDCu, 0x2E1EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1EE4u;
label_2e1ee4:
    // 0x2e1ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ee8:
    // 0x2e1ee8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e1ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e1eec:
    // 0x2e1eec: 0xc0ca318  jal         func_328C60
label_2e1ef0:
    if (ctx->pc == 0x2E1EF0u) {
        ctx->pc = 0x2E1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EECu;
        // 0x2e1ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EF4u;
        goto label_2e1ef4;
    }
    ctx->pc = 0x2E1EECu;
    SET_GPR_U32(ctx, 31, 0x2E1EF4u);
    ctx->pc = 0x2E1EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1EECu;
    // 0x2e1ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E1EECu, 0x2E1EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1EF4u;
label_2e1ef4:
    // 0x2e1ef4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e1ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e1ef8:
    // 0x2e1ef8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e1ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e1efc:
    // 0x2e1efc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e1efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e1f00:
    // 0x2e1f00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e1f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f04:
    // 0x2e1f04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e1f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e1f08:
    // 0x2e1f08: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e1f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1f0c:
    // 0x2e1f0c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e1f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1f10:
    // 0x2e1f10: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1f14:
    // 0x2e1f14: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1f18:
    // 0x2e1f18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1f1c:
    // 0x2e1f1c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e1f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e1f20:
    // 0x2e1f20: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e1f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e1f24:
    // 0x2e1f24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1f28:
    // 0x2e1f28: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1f2c:
    // 0x2e1f2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1f30:
    // 0x2e1f30: 0x60f809  jalr        $v1
label_2e1f34:
    if (ctx->pc == 0x2E1F34u) {
        ctx->pc = 0x2E1F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F30u;
        // 0x2e1f34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1F38u;
        goto label_2e1f38;
    }
    ctx->pc = 0x2E1F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1F38u);
        ctx->pc = 0x2E1F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F30u;
        // 0x2e1f34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1F30u, 0x2E1F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1F38u;
label_2e1f38:
    // 0x2e1f38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e1f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e1f3c:
    // 0x2e1f3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e1f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e1f40:
    // 0x2e1f40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2e1f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1f44:
    // 0x2e1f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1f48:
    // 0x2e1f48: 0x3e00008  jr          $ra
label_2e1f4c:
    if (ctx->pc == 0x2E1F4Cu) {
        ctx->pc = 0x2E1F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F48u;
        // 0x2e1f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1F50u;
        goto label_2e1f50;
    }
    ctx->pc = 0x2E1F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F48u;
        // 0x2e1f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1F50u;
label_2e1f50:
    // 0x2e1f50: 0x3e00008  jr          $ra
label_2e1f54:
    if (ctx->pc == 0x2E1F54u) {
        ctx->pc = 0x2E1F58u;
        goto label_2e1f58;
    }
    ctx->pc = 0x2E1F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1F58u;
label_2e1f58:
    // 0x2e1f58: 0x3e00008  jr          $ra
label_2e1f5c:
    if (ctx->pc == 0x2E1F5Cu) {
        ctx->pc = 0x2E1F60u;
        goto label_2e1f60;
    }
    ctx->pc = 0x2E1F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1F60u;
label_2e1f60:
    // 0x2e1f60: 0x3e00008  jr          $ra
label_2e1f64:
    if (ctx->pc == 0x2E1F64u) {
        ctx->pc = 0x2E1F68u;
        goto label_2e1f68;
    }
    ctx->pc = 0x2E1F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1F68u;
label_2e1f68:
    // 0x2e1f68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e1f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e1f6c:
    // 0x2e1f6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e1f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e1f70:
    // 0x2e1f70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e1f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e1f74:
    // 0x2e1f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f78:
    // 0x2e1f78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e1f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e1f7c:
    // 0x2e1f7c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2e1f7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f80:
    // 0x2e1f80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e1f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e1f84:
    // 0x2e1f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e1f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e1f88:
    // 0x2e1f88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1f8c:
    // 0x2e1f8c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e1f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1f90:
    // 0x2e1f90: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e1f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1f94:
    // 0x2e1f94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1f98:
    // 0x2e1f98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1f9c:
    // 0x2e1f9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1fa0:
    // 0x2e1fa0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1fa4:
    // 0x2e1fa4: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e1fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1fa8:
    // 0x2e1fa8: 0x8c52fffc  lw          $s2, -0x4($v0)
    ctx->pc = 0x2e1fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1fac:
    // 0x2e1fac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2e1facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e1fb0:
    // 0x2e1fb0: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x2e1fb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_2e1fb4:
    // 0x2e1fb4: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x2e1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_2e1fb8:
    // 0x2e1fb8: 0x40f809  jalr        $v0
label_2e1fbc:
    if (ctx->pc == 0x2E1FBCu) {
        ctx->pc = 0x2E1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FB8u;
        // 0x2e1fbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1FC0u;
        goto label_2e1fc0;
    }
    ctx->pc = 0x2E1FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1FC0u);
        ctx->pc = 0x2E1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FB8u;
        // 0x2e1fbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1FB8u, 0x2E1FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1FC0u;
label_2e1fc0:
    // 0x2e1fc0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_2e1fc4:
    if (ctx->pc == 0x2E1FC4u) {
        ctx->pc = 0x2E1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FC0u;
        // 0x2e1fc4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1FC8u;
        goto label_2e1fc8;
    }
    ctx->pc = 0x2E1FC0u;
    {
        const bool branch_taken_0x2e1fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FC0u;
        // 0x2e1fc4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1fc0) {
            ctx->pc = 0x2E2038u;
            goto label_2e2038;
        }
    }
    ctx->pc = 0x2E1FC8u;
label_2e1fc8:
    // 0x2e1fc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e1fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1fcc:
    // 0x2e1fcc: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e1fccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e1fd0:
    // 0x2e1fd0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e1fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e1fd4:
    // 0x2e1fd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e1fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e1fd8:
    // 0x2e1fd8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e1fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e1fdc:
    // 0x2e1fdc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1fe0:
    // 0x2e1fe0: 0xc0c5c68  jal         func_3171A0
label_2e1fe4:
    if (ctx->pc == 0x2E1FE4u) {
        ctx->pc = 0x2E1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FE0u;
        // 0x2e1fe4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1FE8u;
        goto label_2e1fe8;
    }
    ctx->pc = 0x2E1FE0u;
    SET_GPR_U32(ctx, 31, 0x2E1FE8u);
    ctx->pc = 0x2E1FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1FE0u;
    // 0x2e1fe4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E1FE0u, 0x2E1FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1FE8u;
label_2e1fe8:
    // 0x2e1fe8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x2e1fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e1fec:
    // 0x2e1fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e1fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ff0:
    // 0x2e1ff0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e1ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ff4:
    // 0x2e1ff4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e1ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ff8:
    // 0x2e1ff8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2e1ff8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ffc:
    // 0x2e1ffc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e1ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2000:
    // 0x2e2000: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e2000u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2004:
    // 0x2e2004: 0xc0b6668  jal         func_2D99A0
label_2e2008:
    if (ctx->pc == 0x2E2008u) {
        ctx->pc = 0x2E2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2004u;
        // 0x2e2008: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E200Cu;
        goto label_2e200c;
    }
    ctx->pc = 0x2E2004u;
    SET_GPR_U32(ctx, 31, 0x2E200Cu);
    ctx->pc = 0x2E2008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2004u;
    // 0x2e2008: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E2004u, 0x2E200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E200Cu;
label_2e200c:
    // 0x2e200c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e200cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e2010:
    // 0x2e2010: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e2010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e2014:
    // 0x2e2014: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2018:
    // 0x2e2018: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e2018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e201c:
    // 0x2e201c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e2020:
    if (ctx->pc == 0x2E2020u) {
        ctx->pc = 0x2E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E201Cu;
        // 0x2e2020: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2024u;
        goto label_2e2024;
    }
    ctx->pc = 0x2E201Cu;
    {
        const bool branch_taken_0x2e201c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E201Cu;
        // 0x2e2020: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e201c) {
            ctx->pc = 0x2E2038u;
            goto label_2e2038;
        }
    }
    ctx->pc = 0x2E2024u;
label_2e2024:
    // 0x2e2024: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2028:
    // 0x2e2028: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e2028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e202c:
    // 0x2e202c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e202cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e2030:
    // 0x2e2030: 0xa0f809  jalr        $a1
label_2e2034:
    if (ctx->pc == 0x2E2034u) {
        ctx->pc = 0x2E2038u;
        goto label_2e2038;
    }
    ctx->pc = 0x2E2030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2038u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2030u, 0x2E2038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2038u;
label_2e2038:
    // 0x2e2038: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e203c:
    // 0x2e203c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e203cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e2040:
    // 0x2e2040: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e2040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e2044:
    // 0x2e2044: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e2048:
    if (ctx->pc == 0x2E2048u) {
        ctx->pc = 0x2E2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2044u;
        // 0x2e2048: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E204Cu;
        goto label_2e204c;
    }
    ctx->pc = 0x2E2044u;
    {
        const bool branch_taken_0x2e2044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2044u;
        // 0x2e2048: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2044) {
            ctx->pc = 0x2E2098u;
            goto label_2e2098;
        }
    }
    ctx->pc = 0x2E204Cu;
label_2e204c:
    // 0x2e204c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e204cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2050:
    // 0x2e2050: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2054:
    // 0x2e2054: 0x0  nop
    ctx->pc = 0x2e2054u;
    // NOP
label_2e2058:
    // 0x2e2058: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e205c:
    // 0x2e205c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e205cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2060:
    // 0x2e2060: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2064:
    // 0x2e2064: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2068:
    // 0x2e2068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e206c:
    // 0x2e206c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e206cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2070:
    // 0x2e2070: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2074:
    // 0x2e2074: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2078:
    // 0x2e2078: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e207c:
    // 0x2e207c: 0xa0f809  jalr        $a1
label_2e2080:
    if (ctx->pc == 0x2E2080u) {
        ctx->pc = 0x2E2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E207Cu;
        // 0x2e2080: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2084u;
        goto label_2e2084;
    }
    ctx->pc = 0x2E207Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2084u);
        ctx->pc = 0x2E2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E207Cu;
        // 0x2e2080: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E207Cu, 0x2E2084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2084u;
label_2e2084:
    // 0x2e2084: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e2084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e2088:
    // 0x2e2088: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e208c:
    if (ctx->pc == 0x2E208Cu) {
        ctx->pc = 0x2E208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2088u;
        // 0x2e208c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2090u;
        goto label_2e2090;
    }
    ctx->pc = 0x2E2088u;
    {
        const bool branch_taken_0x2e2088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2088u;
        // 0x2e208c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2088) {
            ctx->pc = 0x2E2058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2058;
        }
    }
    ctx->pc = 0x2E2090u;
label_2e2090:
    // 0x2e2090: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e2090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e2094:
    // 0x2e2094: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2098:
    // 0x2e2098: 0x8e502cc4  lw          $s0, 0x2CC4($s2)
    ctx->pc = 0x2e2098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11460)));
label_2e209c:
    // 0x2e209c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e20a0:
    if (ctx->pc == 0x2E20A0u) {
        ctx->pc = 0x2E20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E209Cu;
        // 0x2e20a0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E20A4u;
        goto label_2e20a4;
    }
    ctx->pc = 0x2E209Cu;
    {
        const bool branch_taken_0x2e209c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E209Cu;
        // 0x2e20a0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e209c) {
            ctx->pc = 0x2E210Cu;
            goto label_2e210c;
        }
    }
    ctx->pc = 0x2E20A4u;
label_2e20a4:
    // 0x2e20a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e20a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e20a8:
    // 0x2e20a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e20ac:
    // 0x2e20ac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e20acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e20b0:
    // 0x2e20b0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e20b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e20b4:
    // 0x2e20b4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e20b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e20b8:
    // 0x2e20b8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e20b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e20bc:
    // 0x2e20bc: 0xae452cc4  sw          $a1, 0x2CC4($s2)
    ctx->pc = 0x2e20bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11460), GPR_U32(ctx, 5));
label_2e20c0:
    // 0x2e20c0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e20c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e20c4:
    // 0x2e20c4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e20c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e20c8:
    // 0x2e20c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e20c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e20cc:
    // 0x2e20cc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e20ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e20d0:
    // 0x2e20d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e20d4:
    if (ctx->pc == 0x2E20D4u) {
        ctx->pc = 0x2E20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20D0u;
        // 0x2e20d4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E20D8u;
        goto label_2e20d8;
    }
    ctx->pc = 0x2E20D0u;
    {
        const bool branch_taken_0x2e20d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e20d0) {
            ctx->pc = 0x2E20D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E20D0u;
            // 0x2e20d4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E20ECu;
            goto label_2e20ec;
        }
    }
    ctx->pc = 0x2E20D8u;
label_2e20d8:
    // 0x2e20d8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e20d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e20dc:
    // 0x2e20dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e20dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e20e0:
    // 0x2e20e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e20e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e20e4:
    // 0x2e20e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e20e8:
    if (ctx->pc == 0x2E20E8u) {
        ctx->pc = 0x2E20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20E4u;
        // 0x2e20e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E20ECu;
        goto label_2e20ec;
    }
    ctx->pc = 0x2E20E4u;
    {
        const bool branch_taken_0x2e20e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20E4u;
        // 0x2e20e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e20e4) {
            ctx->pc = 0x2E2100u;
            goto label_2e2100;
        }
    }
    ctx->pc = 0x2E20ECu;
label_2e20ec:
    // 0x2e20ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e20ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e20f0:
    // 0x2e20f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e20f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e20f4:
    // 0x2e20f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e20f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e20f8:
    // 0x2e20f8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e20f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e20fc:
    // 0x2e20fc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e20fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e2100:
    // 0x2e2100: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e2100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e2104:
    // 0x2e2104: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e2108:
    if (ctx->pc == 0x2E2108u) {
        ctx->pc = 0x2E2108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2104u;
        // 0x2e2108: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E210Cu;
        goto label_2e210c;
    }
    ctx->pc = 0x2E2104u;
    {
        const bool branch_taken_0x2e2104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2104u;
        // 0x2e2108: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2104) {
            ctx->pc = 0x2E2140u;
            goto label_2e2140;
        }
    }
    ctx->pc = 0x2E210Cu;
label_2e210c:
    // 0x2e210c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e210cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e2110:
    // 0x2e2110: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e2110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e2114:
    // 0x2e2114: 0x40f809  jalr        $v0
label_2e2118:
    if (ctx->pc == 0x2E2118u) {
        ctx->pc = 0x2E2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2114u;
        // 0x2e2118: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E211Cu;
        goto label_2e211c;
    }
    ctx->pc = 0x2E2114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E211Cu);
        ctx->pc = 0x2E2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2114u;
        // 0x2e2118: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2114u, 0x2E211Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E211Cu;
label_2e211c:
    // 0x2e211c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e211cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2120:
    // 0x2e2120: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e2120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e2124:
    // 0x2e2124: 0xc0ca318  jal         func_328C60
label_2e2128:
    if (ctx->pc == 0x2E2128u) {
        ctx->pc = 0x2E2128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2124u;
        // 0x2e2128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E212Cu;
        goto label_2e212c;
    }
    ctx->pc = 0x2E2124u;
    SET_GPR_U32(ctx, 31, 0x2E212Cu);
    ctx->pc = 0x2E2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2124u;
    // 0x2e2128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E2124u, 0x2E212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E212Cu;
label_2e212c:
    // 0x2e212c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e212cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e2130:
    // 0x2e2130: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e2130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e2134:
    // 0x2e2134: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e2134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e2138:
    // 0x2e2138: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e2138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e213c:
    // 0x2e213c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e213cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e2140:
    // 0x2e2140: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e2140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2144:
    // 0x2e2144: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e2144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2148:
    // 0x2e2148: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e2148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e214c:
    // 0x2e214c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e2150:
    // 0x2e2150: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e2150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e2154:
    // 0x2e2154: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e2154u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e2158:
    // 0x2e2158: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e2158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e215c:
    // 0x2e215c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e215cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e2160:
    // 0x2e2160: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e2164:
    // 0x2e2164: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e2164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2168:
    // 0x2e2168: 0x60f809  jalr        $v1
label_2e216c:
    if (ctx->pc == 0x2E216Cu) {
        ctx->pc = 0x2E216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2168u;
        // 0x2e216c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2170u;
        goto label_2e2170;
    }
    ctx->pc = 0x2E2168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2170u);
        ctx->pc = 0x2E216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2168u;
        // 0x2e216c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2168u, 0x2E2170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2170u;
label_2e2170:
    // 0x2e2170: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e2170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e2174:
    // 0x2e2174: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e2174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2178:
    // 0x2e2178: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e2178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e217c:
    // 0x2e217c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e217cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2180:
    // 0x2e2180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e2180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2184:
    // 0x2e2184: 0x3e00008  jr          $ra
label_2e2188:
    if (ctx->pc == 0x2E2188u) {
        ctx->pc = 0x2E2188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2184u;
        // 0x2e2188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E218Cu;
        goto label_2e218c;
    }
    ctx->pc = 0x2E2184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2184u;
        // 0x2e2188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E218Cu;
label_2e218c:
    // 0x2e218c: 0x0  nop
    ctx->pc = 0x2e218cu;
    // NOP
label_2e2190:
    // 0x2e2190: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e2190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e2194:
    // 0x2e2194: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e2194u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e2198:
    // 0x2e2198: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e2198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e219c:
    // 0x2e219c: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e219cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e21a0:
    // 0x2e21a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e21a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e21a4:
    // 0x2e21a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2e21a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e21a8:
    // 0x2e21a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e21ac:
    // 0x2e21ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e21acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e21b0:
    // 0x2e21b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e21b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e21b4:
    // 0x2e21b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e21b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e21b8:
    // 0x2e21b8: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e21b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e21bc:
    // 0x2e21bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e21bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e21c0:
    // 0x2e21c0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e21c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e21c4:
    // 0x2e21c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e21c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e21c8:
    // 0x2e21c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e21c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e21cc:
    // 0x2e21cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e21ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e21d0:
    // 0x2e21d0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e21d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e21d4:
    // 0x2e21d4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e21d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e21d8:
    // 0x2e21d8: 0xc0c5c68  jal         func_3171A0
label_2e21dc:
    if (ctx->pc == 0x2E21DCu) {
        ctx->pc = 0x2E21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E21D8u;
        // 0x2e21dc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E21E0u;
        goto label_2e21e0;
    }
    ctx->pc = 0x2E21D8u;
    SET_GPR_U32(ctx, 31, 0x2E21E0u);
    ctx->pc = 0x2E21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E21D8u;
    // 0x2e21dc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E21D8u, 0x2E21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E21E0u;
label_2e21e0:
    // 0x2e21e0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2e21e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e21e4:
    // 0x2e21e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e21e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e21e8:
    // 0x2e21e8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2e21e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e21ec:
    // 0x2e21ec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e21ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e21f0:
    // 0x2e21f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2e21f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e21f4:
    // 0x2e21f4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e21f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e21f8:
    // 0x2e21f8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e21f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e21fc:
    // 0x2e21fc: 0xc0b6668  jal         func_2D99A0
label_2e2200:
    if (ctx->pc == 0x2E2200u) {
        ctx->pc = 0x2E2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E21FCu;
        // 0x2e2200: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2204u;
        goto label_2e2204;
    }
    ctx->pc = 0x2E21FCu;
    SET_GPR_U32(ctx, 31, 0x2E2204u);
    ctx->pc = 0x2E2200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E21FCu;
    // 0x2e2200: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E21FCu, 0x2E2204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2204u;
label_2e2204:
    // 0x2e2204: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2208:
    // 0x2e2208: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e220c:
    if (ctx->pc == 0x2E220Cu) {
        ctx->pc = 0x2E220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2208u;
        // 0x2e220c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2210u;
        goto label_2e2210;
    }
    ctx->pc = 0x2E2208u;
    {
        const bool branch_taken_0x2e2208 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2208u;
        // 0x2e220c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2208) {
            ctx->pc = 0x2E223Cu;
            goto label_2e223c;
        }
    }
    ctx->pc = 0x2E2210u;
label_2e2210:
    // 0x2e2210: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2214:
    // 0x2e2214: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2218:
    // 0x2e2218: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e2218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e221c:
    // 0x2e221c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e221cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2220:
    // 0x2e2220: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2224:
    // 0x2e2224: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2228:
    // 0x2e2228: 0xa0f809  jalr        $a1
label_2e222c:
    if (ctx->pc == 0x2E222Cu) {
        ctx->pc = 0x2E222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2228u;
        // 0x2e222c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2230u;
        goto label_2e2230;
    }
    ctx->pc = 0x2E2228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2230u);
        ctx->pc = 0x2E222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2228u;
        // 0x2e222c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2228u, 0x2E2230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2230u;
label_2e2230:
    // 0x2e2230: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2234:
    // 0x2e2234: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2238:
    // 0x2e2238: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e223c:
    // 0x2e223c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e223cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e2240:
    // 0x2e2240: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e2240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e2244:
    // 0x2e2244: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e2248:
    if (ctx->pc == 0x2E2248u) {
        ctx->pc = 0x2E2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2244u;
        // 0x2e2248: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E224Cu;
        goto label_2e224c;
    }
    ctx->pc = 0x2E2244u;
    {
        const bool branch_taken_0x2e2244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2244u;
        // 0x2e2248: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2244) {
            ctx->pc = 0x2E22B4u;
            goto label_2e22b4;
        }
    }
    ctx->pc = 0x2E224Cu;
label_2e224c:
    // 0x2e224c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e224cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e2250:
    // 0x2e2250: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2254:
    // 0x2e2254: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e2254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e2258:
    // 0x2e2258: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e2258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e225c:
    // 0x2e225c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e225cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e2260:
    // 0x2e2260: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e2260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e2264:
    // 0x2e2264: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e2264u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e2268:
    // 0x2e2268: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e2268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e226c:
    // 0x2e226c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e226cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2270:
    // 0x2e2270: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e2270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e2274:
    // 0x2e2274: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e2274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e2278:
    // 0x2e2278: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e227c:
    if (ctx->pc == 0x2E227Cu) {
        ctx->pc = 0x2E227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2278u;
        // 0x2e227c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2280u;
        goto label_2e2280;
    }
    ctx->pc = 0x2E2278u;
    {
        const bool branch_taken_0x2e2278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2278) {
            ctx->pc = 0x2E227Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2278u;
            // 0x2e227c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2294u;
            goto label_2e2294;
        }
    }
    ctx->pc = 0x2E2280u;
label_2e2280:
    // 0x2e2280: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e2280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e2284:
    // 0x2e2284: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e2284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e2288:
    // 0x2e2288: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e2288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e228c:
    // 0x2e228c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e2290:
    if (ctx->pc == 0x2E2290u) {
        ctx->pc = 0x2E2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E228Cu;
        // 0x2e2290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2294u;
        goto label_2e2294;
    }
    ctx->pc = 0x2E228Cu;
    {
        const bool branch_taken_0x2e228c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E228Cu;
        // 0x2e2290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e228c) {
            ctx->pc = 0x2E22A8u;
            goto label_2e22a8;
        }
    }
    ctx->pc = 0x2E2294u;
label_2e2294:
    // 0x2e2294: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e2294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e2298:
    // 0x2e2298: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e2298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e229c:
    // 0x2e229c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e229cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e22a0:
    // 0x2e22a0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e22a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e22a4:
    // 0x2e22a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e22a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e22a8:
    // 0x2e22a8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e22a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e22ac:
    // 0x2e22ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e22b0:
    if (ctx->pc == 0x2E22B0u) {
        ctx->pc = 0x2E22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22ACu;
        // 0x2e22b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E22B4u;
        goto label_2e22b4;
    }
    ctx->pc = 0x2E22ACu;
    {
        const bool branch_taken_0x2e22ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22ACu;
        // 0x2e22b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e22ac) {
            ctx->pc = 0x2E22E8u;
            goto label_2e22e8;
        }
    }
    ctx->pc = 0x2E22B4u;
label_2e22b4:
    // 0x2e22b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e22b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e22b8:
    // 0x2e22b8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e22b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e22bc:
    // 0x2e22bc: 0x40f809  jalr        $v0
label_2e22c0:
    if (ctx->pc == 0x2E22C0u) {
        ctx->pc = 0x2E22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22BCu;
        // 0x2e22c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E22C4u;
        goto label_2e22c4;
    }
    ctx->pc = 0x2E22BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E22C4u);
        ctx->pc = 0x2E22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22BCu;
        // 0x2e22c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E22BCu, 0x2E22C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E22C4u;
label_2e22c4:
    // 0x2e22c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e22c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e22c8:
    // 0x2e22c8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e22c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e22cc:
    // 0x2e22cc: 0xc0ca318  jal         func_328C60
label_2e22d0:
    if (ctx->pc == 0x2E22D0u) {
        ctx->pc = 0x2E22D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22CCu;
        // 0x2e22d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E22D4u;
        goto label_2e22d4;
    }
    ctx->pc = 0x2E22CCu;
    SET_GPR_U32(ctx, 31, 0x2E22D4u);
    ctx->pc = 0x2E22D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E22CCu;
    // 0x2e22d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E22CCu, 0x2E22D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E22D4u;
label_2e22d4:
    // 0x2e22d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e22d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e22d8:
    // 0x2e22d8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e22d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e22dc:
    // 0x2e22dc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e22dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e22e0:
    // 0x2e22e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e22e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e22e4:
    // 0x2e22e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e22e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e22e8:
    // 0x2e22e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e22e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e22ec:
    // 0x2e22ec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e22ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e22f0:
    // 0x2e22f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e22f4:
    // 0x2e22f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e22f8:
    // 0x2e22f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e22f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e22fc:
    // 0x2e22fc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e22fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e2300:
    // 0x2e2300: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e2300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e2304:
    // 0x2e2304: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e2304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e2308:
    // 0x2e2308: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e230c:
    // 0x2e230c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e230cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2310:
    // 0x2e2310: 0x60f809  jalr        $v1
label_2e2314:
    if (ctx->pc == 0x2E2314u) {
        ctx->pc = 0x2E2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2310u;
        // 0x2e2314: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2318u;
        goto label_2e2318;
    }
    ctx->pc = 0x2E2310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2318u);
        ctx->pc = 0x2E2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2310u;
        // 0x2e2314: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2310u, 0x2E2318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2318u;
label_2e2318:
    // 0x2e2318: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e2318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e231c:
    // 0x2e231c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e231cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e2320:
    // 0x2e2320: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2324:
    // 0x2e2324: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e2324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e2328:
    // 0x2e2328: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e232c:
    if (ctx->pc == 0x2E232Cu) {
        ctx->pc = 0x2E232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2328u;
        // 0x2e232c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2330u;
        goto label_2e2330;
    }
    ctx->pc = 0x2E2328u;
    {
        const bool branch_taken_0x2e2328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2328u;
        // 0x2e232c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2328) {
            ctx->pc = 0x2E2344u;
            goto label_2e2344;
        }
    }
    ctx->pc = 0x2E2330u;
label_2e2330:
    // 0x2e2330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2334:
    // 0x2e2334: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e2334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e2338:
    // 0x2e2338: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e2338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e233c:
    // 0x2e233c: 0xa0f809  jalr        $a1
label_2e2340:
    if (ctx->pc == 0x2E2340u) {
        ctx->pc = 0x2E2344u;
        goto label_2e2344;
    }
    ctx->pc = 0x2E233Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2344u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E233Cu, 0x2E2344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2344u;
label_2e2344:
    // 0x2e2344: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e2344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2348:
    // 0x2e2348: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e2348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e234c:
    // 0x2e234c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e234cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2350:
    // 0x2e2350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e2350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2354:
    // 0x2e2354: 0x3e00008  jr          $ra
label_2e2358:
    if (ctx->pc == 0x2E2358u) {
        ctx->pc = 0x2E2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2354u;
        // 0x2e2358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E235Cu;
        goto label_2e235c;
    }
    ctx->pc = 0x2E2354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2354u;
        // 0x2e2358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E235Cu;
label_2e235c:
    // 0x2e235c: 0x0  nop
    ctx->pc = 0x2e235cu;
    // NOP
label_2e2360:
    // 0x2e2360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e2360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e2364:
    // 0x2e2364: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e2364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e2368:
    // 0x2e2368: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e2368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e236c:
    // 0x2e236c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e236cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e2370:
    // 0x2e2370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e2370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e2374:
    // 0x2e2374: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e2374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e2378:
    // 0x2e2378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e2378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e237c:
    // 0x2e237c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e237cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2380:
    // 0x2e2380: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e2380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2384:
    // 0x2e2384: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e2384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2388:
    // 0x2e2388: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x2e2388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_2e238c:
    // 0x2e238c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e238cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2390:
    // 0x2e2390: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e2394:
    // 0x2e2394: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e2394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e2398:
    // 0x2e2398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e239c:
    // 0x2e239c: 0x8c53fffc  lw          $s3, -0x4($v0)
    ctx->pc = 0x2e239cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e23a0:
    // 0x2e23a0: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_2e23a4:
    if (ctx->pc == 0x2E23A4u) {
        ctx->pc = 0x2E23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23A0u;
        // 0x2e23a4: 0x8c67fffc  lw          $a3, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23A8u;
        goto label_2e23a8;
    }
    ctx->pc = 0x2E23A0u;
    {
        const bool branch_taken_0x2e23a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23A0u;
        // 0x2e23a4: 0x8c67fffc  lw          $a3, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23a0) {
            ctx->pc = 0x2E23F4u;
            goto label_2e23f4;
        }
    }
    ctx->pc = 0x2E23A8u;
label_2e23a8:
    // 0x2e23a8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e23a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e23ac:
    // 0x2e23ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e23acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e23b0:
    // 0x2e23b0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e23b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e23b4:
    // 0x2e23b4: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_2e23b8:
    if (ctx->pc == 0x2E23B8u) {
        ctx->pc = 0x2E23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23B4u;
        // 0x2e23b8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23BCu;
        goto label_2e23bc;
    }
    ctx->pc = 0x2E23B4u;
    {
        const bool branch_taken_0x2e23b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23B4u;
        // 0x2e23b8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23b4) {
            ctx->pc = 0x2E23C0u;
            goto label_2e23c0;
        }
    }
    ctx->pc = 0x2E23BCu;
label_2e23bc:
    // 0x2e23bc: 0x8ce5001c  lw          $a1, 0x1C($a3)
    ctx->pc = 0x2e23bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_2e23c0:
    // 0x2e23c0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2e23c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2e23c4:
    // 0x2e23c4: 0x8e422c90  lw          $v0, 0x2C90($s2)
    ctx->pc = 0x2e23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11408)));
label_2e23c8:
    // 0x2e23c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2e23cc:
    if (ctx->pc == 0x2E23CCu) {
        ctx->pc = 0x2E23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23C8u;
        // 0x2e23cc: 0x24b00008  addiu       $s0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23D0u;
        goto label_2e23d0;
    }
    ctx->pc = 0x2E23C8u;
    {
        const bool branch_taken_0x2e23c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23C8u;
        // 0x2e23cc: 0x24b00008  addiu       $s0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23c8) {
            ctx->pc = 0x2E23D8u;
            goto label_2e23d8;
        }
    }
    ctx->pc = 0x2E23D0u;
label_2e23d0:
    // 0x2e23d0: 0xc0ca514  jal         func_329450
label_2e23d4:
    if (ctx->pc == 0x2E23D4u) {
        ctx->pc = 0x2E23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23D0u;
        // 0x2e23d4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23D8u;
        goto label_2e23d8;
    }
    ctx->pc = 0x2E23D0u;
    SET_GPR_U32(ctx, 31, 0x2E23D8u);
    ctx->pc = 0x2E23D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E23D0u;
    // 0x2e23d4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329450u, 0x2E23D0u, 0x2E23D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E23D8u;
label_2e23d8:
    // 0x2e23d8: 0x8e442c90  lw          $a0, 0x2C90($s2)
    ctx->pc = 0x2e23d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11408)));
label_2e23dc:
    // 0x2e23dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e23dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e23e0:
    // 0x2e23e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e23e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e23e4:
    // 0x2e23e4: 0xc0c450e  jal         func_311438
label_2e23e8:
    if (ctx->pc == 0x2E23E8u) {
        ctx->pc = 0x2E23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23E4u;
        // 0x2e23e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23ECu;
        goto label_2e23ec;
    }
    ctx->pc = 0x2E23E4u;
    SET_GPR_U32(ctx, 31, 0x2E23ECu);
    ctx->pc = 0x2E23E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E23E4u;
    // 0x2e23e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2E23E4u, 0x2E23ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E23ECu;
label_2e23ec:
    // 0x2e23ec: 0x10000010  b           . + 4 + (0x10 << 2)
label_2e23f0:
    if (ctx->pc == 0x2E23F0u) {
        ctx->pc = 0x2E23F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23ECu;
        // 0x2e23f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23F4u;
        goto label_2e23f4;
    }
    ctx->pc = 0x2E23ECu;
    {
        const bool branch_taken_0x2e23ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E23F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23ECu;
        // 0x2e23f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23ec) {
            ctx->pc = 0x2E2430u;
            goto label_2e2430;
        }
    }
    ctx->pc = 0x2E23F4u;
label_2e23f4:
    // 0x2e23f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e23f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e23f8:
    // 0x2e23f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e23f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e23fc:
    // 0x2e23fc: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e23fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e2400:
    // 0x2e2400: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_2e2404:
    if (ctx->pc == 0x2E2404u) {
        ctx->pc = 0x2E2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2400u;
        // 0x2e2404: 0x8ce7001c  lw          $a3, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2408u;
        goto label_2e2408;
    }
    ctx->pc = 0x2E2400u;
    {
        const bool branch_taken_0x2e2400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e2400) {
            ctx->pc = 0x2E2404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2400u;
            // 0x2e2404: 0x8ce7001c  lw          $a3, 0x1C($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2408u;
            goto label_2e2408;
        }
    }
    ctx->pc = 0x2E2408u;
label_2e2408:
    // 0x2e2408: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2e2408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2e240c:
    // 0x2e240c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2e240cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e2410:
    // 0x2e2410: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x2e2410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e2414:
    // 0x2e2414: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2e2414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e2418:
    // 0x2e2418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e2418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e241c:
    // 0x2e241c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2e241cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2420:
    // 0x2e2420: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e2420u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2424:
    // 0x2e2424: 0xc0b6668  jal         func_2D99A0
label_2e2428:
    if (ctx->pc == 0x2E2428u) {
        ctx->pc = 0x2E2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2424u;
        // 0x2e2428: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E242Cu;
        goto label_2e242c;
    }
    ctx->pc = 0x2E2424u;
    SET_GPR_U32(ctx, 31, 0x2E242Cu);
    ctx->pc = 0x2E2428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2424u;
    // 0x2e2428: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E2424u, 0x2E242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E242Cu;
label_2e242c:
    // 0x2e242c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e242cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2430:
    // 0x2e2430: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e2430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e2434:
    // 0x2e2434: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e2438:
    if (ctx->pc == 0x2E2438u) {
        ctx->pc = 0x2E2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2434u;
        // 0x2e2438: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E243Cu;
        goto label_2e243c;
    }
    ctx->pc = 0x2E2434u;
    {
        const bool branch_taken_0x2e2434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2434u;
        // 0x2e2438: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2434) {
            ctx->pc = 0x2E2488u;
            goto label_2e2488;
        }
    }
    ctx->pc = 0x2E243Cu;
label_2e243c:
    // 0x2e243c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e243cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2440:
    // 0x2e2440: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2444:
    // 0x2e2444: 0x0  nop
    ctx->pc = 0x2e2444u;
    // NOP
label_2e2448:
    // 0x2e2448: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e244c:
    // 0x2e244c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e244cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2450:
    // 0x2e2450: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2454:
    // 0x2e2454: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2458:
    // 0x2e2458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e245c:
    // 0x2e245c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e245cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2460:
    // 0x2e2460: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2464:
    // 0x2e2464: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2468:
    // 0x2e2468: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e246c:
    // 0x2e246c: 0xa0f809  jalr        $a1
label_2e2470:
    if (ctx->pc == 0x2E2470u) {
        ctx->pc = 0x2E2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E246Cu;
        // 0x2e2470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2474u;
        goto label_2e2474;
    }
    ctx->pc = 0x2E246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2474u);
        ctx->pc = 0x2E2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E246Cu;
        // 0x2e2470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E246Cu, 0x2E2474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2474u;
label_2e2474:
    // 0x2e2474: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e2474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e2478:
    // 0x2e2478: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e247c:
    if (ctx->pc == 0x2E247Cu) {
        ctx->pc = 0x2E247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2478u;
        // 0x2e247c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2480u;
        goto label_2e2480;
    }
    ctx->pc = 0x2E2478u;
    {
        const bool branch_taken_0x2e2478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2478u;
        // 0x2e247c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2478) {
            ctx->pc = 0x2E2448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2448;
        }
    }
    ctx->pc = 0x2E2480u;
label_2e2480:
    // 0x2e2480: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e2480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e2484:
    // 0x2e2484: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2488:
    // 0x2e2488: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e2488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e248c:
    // 0x2e248c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e248cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e2490:
    // 0x2e2490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2494:
    // 0x2e2494: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e2494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2498:
    // 0x2e2498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e2498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e249c:
    // 0x2e249c: 0x3e00008  jr          $ra
label_2e24a0:
    if (ctx->pc == 0x2E24A0u) {
        ctx->pc = 0x2E24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E249Cu;
        // 0x2e24a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E24A4u;
        goto label_2e24a4;
    }
    ctx->pc = 0x2E249Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E249Cu;
        // 0x2e24a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E249Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E24A4u;
label_2e24a4:
    // 0x2e24a4: 0x0  nop
    ctx->pc = 0x2e24a4u;
    // NOP
}
