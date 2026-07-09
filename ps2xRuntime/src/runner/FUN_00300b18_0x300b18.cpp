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

// Function: FUN_00300b18
// Address: 0x300b18 - 0x3023e4
void FUN_00300b18_0x300b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300b18_0x300b18");
#endif

    switch (ctx->pc) {
        case 0x300b18u: goto label_300b18;
        case 0x300b1cu: goto label_300b1c;
        case 0x300b20u: goto label_300b20;
        case 0x300b24u: goto label_300b24;
        case 0x300b28u: goto label_300b28;
        case 0x300b2cu: goto label_300b2c;
        case 0x300b30u: goto label_300b30;
        case 0x300b34u: goto label_300b34;
        case 0x300b38u: goto label_300b38;
        case 0x300b3cu: goto label_300b3c;
        case 0x300b40u: goto label_300b40;
        case 0x300b44u: goto label_300b44;
        case 0x300b48u: goto label_300b48;
        case 0x300b4cu: goto label_300b4c;
        case 0x300b50u: goto label_300b50;
        case 0x300b54u: goto label_300b54;
        case 0x300b58u: goto label_300b58;
        case 0x300b5cu: goto label_300b5c;
        case 0x300b60u: goto label_300b60;
        case 0x300b64u: goto label_300b64;
        case 0x300b68u: goto label_300b68;
        case 0x300b6cu: goto label_300b6c;
        case 0x300b70u: goto label_300b70;
        case 0x300b74u: goto label_300b74;
        case 0x300b78u: goto label_300b78;
        case 0x300b7cu: goto label_300b7c;
        case 0x300b80u: goto label_300b80;
        case 0x300b84u: goto label_300b84;
        case 0x300b88u: goto label_300b88;
        case 0x300b8cu: goto label_300b8c;
        case 0x300b90u: goto label_300b90;
        case 0x300b94u: goto label_300b94;
        case 0x300b98u: goto label_300b98;
        case 0x300b9cu: goto label_300b9c;
        case 0x300ba0u: goto label_300ba0;
        case 0x300ba4u: goto label_300ba4;
        case 0x300ba8u: goto label_300ba8;
        case 0x300bacu: goto label_300bac;
        case 0x300bb0u: goto label_300bb0;
        case 0x300bb4u: goto label_300bb4;
        case 0x300bb8u: goto label_300bb8;
        case 0x300bbcu: goto label_300bbc;
        case 0x300bc0u: goto label_300bc0;
        case 0x300bc4u: goto label_300bc4;
        case 0x300bc8u: goto label_300bc8;
        case 0x300bccu: goto label_300bcc;
        case 0x300bd0u: goto label_300bd0;
        case 0x300bd4u: goto label_300bd4;
        case 0x300bd8u: goto label_300bd8;
        case 0x300bdcu: goto label_300bdc;
        case 0x300be0u: goto label_300be0;
        case 0x300be4u: goto label_300be4;
        case 0x300be8u: goto label_300be8;
        case 0x300becu: goto label_300bec;
        case 0x300bf0u: goto label_300bf0;
        case 0x300bf4u: goto label_300bf4;
        case 0x300bf8u: goto label_300bf8;
        case 0x300bfcu: goto label_300bfc;
        case 0x300c00u: goto label_300c00;
        case 0x300c04u: goto label_300c04;
        case 0x300c08u: goto label_300c08;
        case 0x300c0cu: goto label_300c0c;
        case 0x300c10u: goto label_300c10;
        case 0x300c14u: goto label_300c14;
        case 0x300c18u: goto label_300c18;
        case 0x300c1cu: goto label_300c1c;
        case 0x300c20u: goto label_300c20;
        case 0x300c24u: goto label_300c24;
        case 0x300c28u: goto label_300c28;
        case 0x300c2cu: goto label_300c2c;
        case 0x300c30u: goto label_300c30;
        case 0x300c34u: goto label_300c34;
        case 0x300c38u: goto label_300c38;
        case 0x300c3cu: goto label_300c3c;
        case 0x300c40u: goto label_300c40;
        case 0x300c44u: goto label_300c44;
        case 0x300c48u: goto label_300c48;
        case 0x300c4cu: goto label_300c4c;
        case 0x300c50u: goto label_300c50;
        case 0x300c54u: goto label_300c54;
        case 0x300c58u: goto label_300c58;
        case 0x300c5cu: goto label_300c5c;
        case 0x300c60u: goto label_300c60;
        case 0x300c64u: goto label_300c64;
        case 0x300c68u: goto label_300c68;
        case 0x300c6cu: goto label_300c6c;
        case 0x300c70u: goto label_300c70;
        case 0x300c74u: goto label_300c74;
        case 0x300c78u: goto label_300c78;
        case 0x300c7cu: goto label_300c7c;
        case 0x300c80u: goto label_300c80;
        case 0x300c84u: goto label_300c84;
        case 0x300c88u: goto label_300c88;
        case 0x300c8cu: goto label_300c8c;
        case 0x300c90u: goto label_300c90;
        case 0x300c94u: goto label_300c94;
        case 0x300c98u: goto label_300c98;
        case 0x300c9cu: goto label_300c9c;
        case 0x300ca0u: goto label_300ca0;
        case 0x300ca4u: goto label_300ca4;
        case 0x300ca8u: goto label_300ca8;
        case 0x300cacu: goto label_300cac;
        case 0x300cb0u: goto label_300cb0;
        case 0x300cb4u: goto label_300cb4;
        case 0x300cb8u: goto label_300cb8;
        case 0x300cbcu: goto label_300cbc;
        case 0x300cc0u: goto label_300cc0;
        case 0x300cc4u: goto label_300cc4;
        case 0x300cc8u: goto label_300cc8;
        case 0x300cccu: goto label_300ccc;
        case 0x300cd0u: goto label_300cd0;
        case 0x300cd4u: goto label_300cd4;
        case 0x300cd8u: goto label_300cd8;
        case 0x300cdcu: goto label_300cdc;
        case 0x300ce0u: goto label_300ce0;
        case 0x300ce4u: goto label_300ce4;
        case 0x300ce8u: goto label_300ce8;
        case 0x300cecu: goto label_300cec;
        case 0x300cf0u: goto label_300cf0;
        case 0x300cf4u: goto label_300cf4;
        case 0x300cf8u: goto label_300cf8;
        case 0x300cfcu: goto label_300cfc;
        case 0x300d00u: goto label_300d00;
        case 0x300d04u: goto label_300d04;
        case 0x300d08u: goto label_300d08;
        case 0x300d0cu: goto label_300d0c;
        case 0x300d10u: goto label_300d10;
        case 0x300d14u: goto label_300d14;
        case 0x300d18u: goto label_300d18;
        case 0x300d1cu: goto label_300d1c;
        case 0x300d20u: goto label_300d20;
        case 0x300d24u: goto label_300d24;
        case 0x300d28u: goto label_300d28;
        case 0x300d2cu: goto label_300d2c;
        case 0x300d30u: goto label_300d30;
        case 0x300d34u: goto label_300d34;
        case 0x300d38u: goto label_300d38;
        case 0x300d3cu: goto label_300d3c;
        case 0x300d40u: goto label_300d40;
        case 0x300d44u: goto label_300d44;
        case 0x300d48u: goto label_300d48;
        case 0x300d4cu: goto label_300d4c;
        case 0x300d50u: goto label_300d50;
        case 0x300d54u: goto label_300d54;
        case 0x300d58u: goto label_300d58;
        case 0x300d5cu: goto label_300d5c;
        case 0x300d60u: goto label_300d60;
        case 0x300d64u: goto label_300d64;
        case 0x300d68u: goto label_300d68;
        case 0x300d6cu: goto label_300d6c;
        case 0x300d70u: goto label_300d70;
        case 0x300d74u: goto label_300d74;
        case 0x300d78u: goto label_300d78;
        case 0x300d7cu: goto label_300d7c;
        case 0x300d80u: goto label_300d80;
        case 0x300d84u: goto label_300d84;
        case 0x300d88u: goto label_300d88;
        case 0x300d8cu: goto label_300d8c;
        case 0x300d90u: goto label_300d90;
        case 0x300d94u: goto label_300d94;
        case 0x300d98u: goto label_300d98;
        case 0x300d9cu: goto label_300d9c;
        case 0x300da0u: goto label_300da0;
        case 0x300da4u: goto label_300da4;
        case 0x300da8u: goto label_300da8;
        case 0x300dacu: goto label_300dac;
        case 0x300db0u: goto label_300db0;
        case 0x300db4u: goto label_300db4;
        case 0x300db8u: goto label_300db8;
        case 0x300dbcu: goto label_300dbc;
        case 0x300dc0u: goto label_300dc0;
        case 0x300dc4u: goto label_300dc4;
        case 0x300dc8u: goto label_300dc8;
        case 0x300dccu: goto label_300dcc;
        case 0x300dd0u: goto label_300dd0;
        case 0x300dd4u: goto label_300dd4;
        case 0x300dd8u: goto label_300dd8;
        case 0x300ddcu: goto label_300ddc;
        case 0x300de0u: goto label_300de0;
        case 0x300de4u: goto label_300de4;
        case 0x300de8u: goto label_300de8;
        case 0x300decu: goto label_300dec;
        case 0x300df0u: goto label_300df0;
        case 0x300df4u: goto label_300df4;
        case 0x300df8u: goto label_300df8;
        case 0x300dfcu: goto label_300dfc;
        case 0x300e00u: goto label_300e00;
        case 0x300e04u: goto label_300e04;
        case 0x300e08u: goto label_300e08;
        case 0x300e0cu: goto label_300e0c;
        case 0x300e10u: goto label_300e10;
        case 0x300e14u: goto label_300e14;
        case 0x300e18u: goto label_300e18;
        case 0x300e1cu: goto label_300e1c;
        case 0x300e20u: goto label_300e20;
        case 0x300e24u: goto label_300e24;
        case 0x300e28u: goto label_300e28;
        case 0x300e2cu: goto label_300e2c;
        case 0x300e30u: goto label_300e30;
        case 0x300e34u: goto label_300e34;
        case 0x300e38u: goto label_300e38;
        case 0x300e3cu: goto label_300e3c;
        case 0x300e40u: goto label_300e40;
        case 0x300e44u: goto label_300e44;
        case 0x300e48u: goto label_300e48;
        case 0x300e4cu: goto label_300e4c;
        case 0x300e50u: goto label_300e50;
        case 0x300e54u: goto label_300e54;
        case 0x300e58u: goto label_300e58;
        case 0x300e5cu: goto label_300e5c;
        case 0x300e60u: goto label_300e60;
        case 0x300e64u: goto label_300e64;
        case 0x300e68u: goto label_300e68;
        case 0x300e6cu: goto label_300e6c;
        case 0x300e70u: goto label_300e70;
        case 0x300e74u: goto label_300e74;
        case 0x300e78u: goto label_300e78;
        case 0x300e7cu: goto label_300e7c;
        case 0x300e80u: goto label_300e80;
        case 0x300e84u: goto label_300e84;
        case 0x300e88u: goto label_300e88;
        case 0x300e8cu: goto label_300e8c;
        case 0x300e90u: goto label_300e90;
        case 0x300e94u: goto label_300e94;
        case 0x300e98u: goto label_300e98;
        case 0x300e9cu: goto label_300e9c;
        case 0x300ea0u: goto label_300ea0;
        case 0x300ea4u: goto label_300ea4;
        case 0x300ea8u: goto label_300ea8;
        case 0x300eacu: goto label_300eac;
        case 0x300eb0u: goto label_300eb0;
        case 0x300eb4u: goto label_300eb4;
        case 0x300eb8u: goto label_300eb8;
        case 0x300ebcu: goto label_300ebc;
        case 0x300ec0u: goto label_300ec0;
        case 0x300ec4u: goto label_300ec4;
        case 0x300ec8u: goto label_300ec8;
        case 0x300eccu: goto label_300ecc;
        case 0x300ed0u: goto label_300ed0;
        case 0x300ed4u: goto label_300ed4;
        case 0x300ed8u: goto label_300ed8;
        case 0x300edcu: goto label_300edc;
        case 0x300ee0u: goto label_300ee0;
        case 0x300ee4u: goto label_300ee4;
        case 0x300ee8u: goto label_300ee8;
        case 0x300eecu: goto label_300eec;
        case 0x300ef0u: goto label_300ef0;
        case 0x300ef4u: goto label_300ef4;
        case 0x300ef8u: goto label_300ef8;
        case 0x300efcu: goto label_300efc;
        case 0x300f00u: goto label_300f00;
        case 0x300f04u: goto label_300f04;
        case 0x300f08u: goto label_300f08;
        case 0x300f0cu: goto label_300f0c;
        case 0x300f10u: goto label_300f10;
        case 0x300f14u: goto label_300f14;
        case 0x300f18u: goto label_300f18;
        case 0x300f1cu: goto label_300f1c;
        case 0x300f20u: goto label_300f20;
        case 0x300f24u: goto label_300f24;
        case 0x300f28u: goto label_300f28;
        case 0x300f2cu: goto label_300f2c;
        case 0x300f30u: goto label_300f30;
        case 0x300f34u: goto label_300f34;
        case 0x300f38u: goto label_300f38;
        case 0x300f3cu: goto label_300f3c;
        case 0x300f40u: goto label_300f40;
        case 0x300f44u: goto label_300f44;
        case 0x300f48u: goto label_300f48;
        case 0x300f4cu: goto label_300f4c;
        case 0x300f50u: goto label_300f50;
        case 0x300f54u: goto label_300f54;
        case 0x300f58u: goto label_300f58;
        case 0x300f5cu: goto label_300f5c;
        case 0x300f60u: goto label_300f60;
        case 0x300f64u: goto label_300f64;
        case 0x300f68u: goto label_300f68;
        case 0x300f6cu: goto label_300f6c;
        case 0x300f70u: goto label_300f70;
        case 0x300f74u: goto label_300f74;
        case 0x300f78u: goto label_300f78;
        case 0x300f7cu: goto label_300f7c;
        case 0x300f80u: goto label_300f80;
        case 0x300f84u: goto label_300f84;
        case 0x300f88u: goto label_300f88;
        case 0x300f8cu: goto label_300f8c;
        case 0x300f90u: goto label_300f90;
        case 0x300f94u: goto label_300f94;
        case 0x300f98u: goto label_300f98;
        case 0x300f9cu: goto label_300f9c;
        case 0x300fa0u: goto label_300fa0;
        case 0x300fa4u: goto label_300fa4;
        case 0x300fa8u: goto label_300fa8;
        case 0x300facu: goto label_300fac;
        case 0x300fb0u: goto label_300fb0;
        case 0x300fb4u: goto label_300fb4;
        case 0x300fb8u: goto label_300fb8;
        case 0x300fbcu: goto label_300fbc;
        case 0x300fc0u: goto label_300fc0;
        case 0x300fc4u: goto label_300fc4;
        case 0x300fc8u: goto label_300fc8;
        case 0x300fccu: goto label_300fcc;
        case 0x300fd0u: goto label_300fd0;
        case 0x300fd4u: goto label_300fd4;
        case 0x300fd8u: goto label_300fd8;
        case 0x300fdcu: goto label_300fdc;
        case 0x300fe0u: goto label_300fe0;
        case 0x300fe4u: goto label_300fe4;
        case 0x300fe8u: goto label_300fe8;
        case 0x300fecu: goto label_300fec;
        case 0x300ff0u: goto label_300ff0;
        case 0x300ff4u: goto label_300ff4;
        case 0x300ff8u: goto label_300ff8;
        case 0x300ffcu: goto label_300ffc;
        case 0x301000u: goto label_301000;
        case 0x301004u: goto label_301004;
        case 0x301008u: goto label_301008;
        case 0x30100cu: goto label_30100c;
        case 0x301010u: goto label_301010;
        case 0x301014u: goto label_301014;
        case 0x301018u: goto label_301018;
        case 0x30101cu: goto label_30101c;
        case 0x301020u: goto label_301020;
        case 0x301024u: goto label_301024;
        case 0x301028u: goto label_301028;
        case 0x30102cu: goto label_30102c;
        case 0x301030u: goto label_301030;
        case 0x301034u: goto label_301034;
        case 0x301038u: goto label_301038;
        case 0x30103cu: goto label_30103c;
        case 0x301040u: goto label_301040;
        case 0x301044u: goto label_301044;
        case 0x301048u: goto label_301048;
        case 0x30104cu: goto label_30104c;
        case 0x301050u: goto label_301050;
        case 0x301054u: goto label_301054;
        case 0x301058u: goto label_301058;
        case 0x30105cu: goto label_30105c;
        case 0x301060u: goto label_301060;
        case 0x301064u: goto label_301064;
        case 0x301068u: goto label_301068;
        case 0x30106cu: goto label_30106c;
        case 0x301070u: goto label_301070;
        case 0x301074u: goto label_301074;
        case 0x301078u: goto label_301078;
        case 0x30107cu: goto label_30107c;
        case 0x301080u: goto label_301080;
        case 0x301084u: goto label_301084;
        case 0x301088u: goto label_301088;
        case 0x30108cu: goto label_30108c;
        case 0x301090u: goto label_301090;
        case 0x301094u: goto label_301094;
        case 0x301098u: goto label_301098;
        case 0x30109cu: goto label_30109c;
        case 0x3010a0u: goto label_3010a0;
        case 0x3010a4u: goto label_3010a4;
        case 0x3010a8u: goto label_3010a8;
        case 0x3010acu: goto label_3010ac;
        case 0x3010b0u: goto label_3010b0;
        case 0x3010b4u: goto label_3010b4;
        case 0x3010b8u: goto label_3010b8;
        case 0x3010bcu: goto label_3010bc;
        case 0x3010c0u: goto label_3010c0;
        case 0x3010c4u: goto label_3010c4;
        case 0x3010c8u: goto label_3010c8;
        case 0x3010ccu: goto label_3010cc;
        case 0x3010d0u: goto label_3010d0;
        case 0x3010d4u: goto label_3010d4;
        case 0x3010d8u: goto label_3010d8;
        case 0x3010dcu: goto label_3010dc;
        case 0x3010e0u: goto label_3010e0;
        case 0x3010e4u: goto label_3010e4;
        case 0x3010e8u: goto label_3010e8;
        case 0x3010ecu: goto label_3010ec;
        case 0x3010f0u: goto label_3010f0;
        case 0x3010f4u: goto label_3010f4;
        case 0x3010f8u: goto label_3010f8;
        case 0x3010fcu: goto label_3010fc;
        case 0x301100u: goto label_301100;
        case 0x301104u: goto label_301104;
        case 0x301108u: goto label_301108;
        case 0x30110cu: goto label_30110c;
        case 0x301110u: goto label_301110;
        case 0x301114u: goto label_301114;
        case 0x301118u: goto label_301118;
        case 0x30111cu: goto label_30111c;
        case 0x301120u: goto label_301120;
        case 0x301124u: goto label_301124;
        case 0x301128u: goto label_301128;
        case 0x30112cu: goto label_30112c;
        case 0x301130u: goto label_301130;
        case 0x301134u: goto label_301134;
        case 0x301138u: goto label_301138;
        case 0x30113cu: goto label_30113c;
        case 0x301140u: goto label_301140;
        case 0x301144u: goto label_301144;
        case 0x301148u: goto label_301148;
        case 0x30114cu: goto label_30114c;
        case 0x301150u: goto label_301150;
        case 0x301154u: goto label_301154;
        case 0x301158u: goto label_301158;
        case 0x30115cu: goto label_30115c;
        case 0x301160u: goto label_301160;
        case 0x301164u: goto label_301164;
        case 0x301168u: goto label_301168;
        case 0x30116cu: goto label_30116c;
        case 0x301170u: goto label_301170;
        case 0x301174u: goto label_301174;
        case 0x301178u: goto label_301178;
        case 0x30117cu: goto label_30117c;
        case 0x301180u: goto label_301180;
        case 0x301184u: goto label_301184;
        case 0x301188u: goto label_301188;
        case 0x30118cu: goto label_30118c;
        case 0x301190u: goto label_301190;
        case 0x301194u: goto label_301194;
        case 0x301198u: goto label_301198;
        case 0x30119cu: goto label_30119c;
        case 0x3011a0u: goto label_3011a0;
        case 0x3011a4u: goto label_3011a4;
        case 0x3011a8u: goto label_3011a8;
        case 0x3011acu: goto label_3011ac;
        case 0x3011b0u: goto label_3011b0;
        case 0x3011b4u: goto label_3011b4;
        case 0x3011b8u: goto label_3011b8;
        case 0x3011bcu: goto label_3011bc;
        case 0x3011c0u: goto label_3011c0;
        case 0x3011c4u: goto label_3011c4;
        case 0x3011c8u: goto label_3011c8;
        case 0x3011ccu: goto label_3011cc;
        case 0x3011d0u: goto label_3011d0;
        case 0x3011d4u: goto label_3011d4;
        case 0x3011d8u: goto label_3011d8;
        case 0x3011dcu: goto label_3011dc;
        case 0x3011e0u: goto label_3011e0;
        case 0x3011e4u: goto label_3011e4;
        case 0x3011e8u: goto label_3011e8;
        case 0x3011ecu: goto label_3011ec;
        case 0x3011f0u: goto label_3011f0;
        case 0x3011f4u: goto label_3011f4;
        case 0x3011f8u: goto label_3011f8;
        case 0x3011fcu: goto label_3011fc;
        case 0x301200u: goto label_301200;
        case 0x301204u: goto label_301204;
        case 0x301208u: goto label_301208;
        case 0x30120cu: goto label_30120c;
        case 0x301210u: goto label_301210;
        case 0x301214u: goto label_301214;
        case 0x301218u: goto label_301218;
        case 0x30121cu: goto label_30121c;
        case 0x301220u: goto label_301220;
        case 0x301224u: goto label_301224;
        case 0x301228u: goto label_301228;
        case 0x30122cu: goto label_30122c;
        case 0x301230u: goto label_301230;
        case 0x301234u: goto label_301234;
        case 0x301238u: goto label_301238;
        case 0x30123cu: goto label_30123c;
        case 0x301240u: goto label_301240;
        case 0x301244u: goto label_301244;
        case 0x301248u: goto label_301248;
        case 0x30124cu: goto label_30124c;
        case 0x301250u: goto label_301250;
        case 0x301254u: goto label_301254;
        case 0x301258u: goto label_301258;
        case 0x30125cu: goto label_30125c;
        case 0x301260u: goto label_301260;
        case 0x301264u: goto label_301264;
        case 0x301268u: goto label_301268;
        case 0x30126cu: goto label_30126c;
        case 0x301270u: goto label_301270;
        case 0x301274u: goto label_301274;
        case 0x301278u: goto label_301278;
        case 0x30127cu: goto label_30127c;
        case 0x301280u: goto label_301280;
        case 0x301284u: goto label_301284;
        case 0x301288u: goto label_301288;
        case 0x30128cu: goto label_30128c;
        case 0x301290u: goto label_301290;
        case 0x301294u: goto label_301294;
        case 0x301298u: goto label_301298;
        case 0x30129cu: goto label_30129c;
        case 0x3012a0u: goto label_3012a0;
        case 0x3012a4u: goto label_3012a4;
        case 0x3012a8u: goto label_3012a8;
        case 0x3012acu: goto label_3012ac;
        case 0x3012b0u: goto label_3012b0;
        case 0x3012b4u: goto label_3012b4;
        case 0x3012b8u: goto label_3012b8;
        case 0x3012bcu: goto label_3012bc;
        case 0x3012c0u: goto label_3012c0;
        case 0x3012c4u: goto label_3012c4;
        case 0x3012c8u: goto label_3012c8;
        case 0x3012ccu: goto label_3012cc;
        case 0x3012d0u: goto label_3012d0;
        case 0x3012d4u: goto label_3012d4;
        case 0x3012d8u: goto label_3012d8;
        case 0x3012dcu: goto label_3012dc;
        case 0x3012e0u: goto label_3012e0;
        case 0x3012e4u: goto label_3012e4;
        case 0x3012e8u: goto label_3012e8;
        case 0x3012ecu: goto label_3012ec;
        case 0x3012f0u: goto label_3012f0;
        case 0x3012f4u: goto label_3012f4;
        case 0x3012f8u: goto label_3012f8;
        case 0x3012fcu: goto label_3012fc;
        case 0x301300u: goto label_301300;
        case 0x301304u: goto label_301304;
        case 0x301308u: goto label_301308;
        case 0x30130cu: goto label_30130c;
        case 0x301310u: goto label_301310;
        case 0x301314u: goto label_301314;
        case 0x301318u: goto label_301318;
        case 0x30131cu: goto label_30131c;
        case 0x301320u: goto label_301320;
        case 0x301324u: goto label_301324;
        case 0x301328u: goto label_301328;
        case 0x30132cu: goto label_30132c;
        case 0x301330u: goto label_301330;
        case 0x301334u: goto label_301334;
        case 0x301338u: goto label_301338;
        case 0x30133cu: goto label_30133c;
        case 0x301340u: goto label_301340;
        case 0x301344u: goto label_301344;
        case 0x301348u: goto label_301348;
        case 0x30134cu: goto label_30134c;
        case 0x301350u: goto label_301350;
        case 0x301354u: goto label_301354;
        case 0x301358u: goto label_301358;
        case 0x30135cu: goto label_30135c;
        case 0x301360u: goto label_301360;
        case 0x301364u: goto label_301364;
        case 0x301368u: goto label_301368;
        case 0x30136cu: goto label_30136c;
        case 0x301370u: goto label_301370;
        case 0x301374u: goto label_301374;
        case 0x301378u: goto label_301378;
        case 0x30137cu: goto label_30137c;
        case 0x301380u: goto label_301380;
        case 0x301384u: goto label_301384;
        case 0x301388u: goto label_301388;
        case 0x30138cu: goto label_30138c;
        case 0x301390u: goto label_301390;
        case 0x301394u: goto label_301394;
        case 0x301398u: goto label_301398;
        case 0x30139cu: goto label_30139c;
        case 0x3013a0u: goto label_3013a0;
        case 0x3013a4u: goto label_3013a4;
        case 0x3013a8u: goto label_3013a8;
        case 0x3013acu: goto label_3013ac;
        case 0x3013b0u: goto label_3013b0;
        case 0x3013b4u: goto label_3013b4;
        case 0x3013b8u: goto label_3013b8;
        case 0x3013bcu: goto label_3013bc;
        case 0x3013c0u: goto label_3013c0;
        case 0x3013c4u: goto label_3013c4;
        case 0x3013c8u: goto label_3013c8;
        case 0x3013ccu: goto label_3013cc;
        case 0x3013d0u: goto label_3013d0;
        case 0x3013d4u: goto label_3013d4;
        case 0x3013d8u: goto label_3013d8;
        case 0x3013dcu: goto label_3013dc;
        case 0x3013e0u: goto label_3013e0;
        case 0x3013e4u: goto label_3013e4;
        case 0x3013e8u: goto label_3013e8;
        case 0x3013ecu: goto label_3013ec;
        case 0x3013f0u: goto label_3013f0;
        case 0x3013f4u: goto label_3013f4;
        case 0x3013f8u: goto label_3013f8;
        case 0x3013fcu: goto label_3013fc;
        case 0x301400u: goto label_301400;
        case 0x301404u: goto label_301404;
        case 0x301408u: goto label_301408;
        case 0x30140cu: goto label_30140c;
        case 0x301410u: goto label_301410;
        case 0x301414u: goto label_301414;
        case 0x301418u: goto label_301418;
        case 0x30141cu: goto label_30141c;
        case 0x301420u: goto label_301420;
        case 0x301424u: goto label_301424;
        case 0x301428u: goto label_301428;
        case 0x30142cu: goto label_30142c;
        case 0x301430u: goto label_301430;
        case 0x301434u: goto label_301434;
        case 0x301438u: goto label_301438;
        case 0x30143cu: goto label_30143c;
        case 0x301440u: goto label_301440;
        case 0x301444u: goto label_301444;
        case 0x301448u: goto label_301448;
        case 0x30144cu: goto label_30144c;
        case 0x301450u: goto label_301450;
        case 0x301454u: goto label_301454;
        case 0x301458u: goto label_301458;
        case 0x30145cu: goto label_30145c;
        case 0x301460u: goto label_301460;
        case 0x301464u: goto label_301464;
        case 0x301468u: goto label_301468;
        case 0x30146cu: goto label_30146c;
        case 0x301470u: goto label_301470;
        case 0x301474u: goto label_301474;
        case 0x301478u: goto label_301478;
        case 0x30147cu: goto label_30147c;
        case 0x301480u: goto label_301480;
        case 0x301484u: goto label_301484;
        case 0x301488u: goto label_301488;
        case 0x30148cu: goto label_30148c;
        case 0x301490u: goto label_301490;
        case 0x301494u: goto label_301494;
        case 0x301498u: goto label_301498;
        case 0x30149cu: goto label_30149c;
        case 0x3014a0u: goto label_3014a0;
        case 0x3014a4u: goto label_3014a4;
        case 0x3014a8u: goto label_3014a8;
        case 0x3014acu: goto label_3014ac;
        case 0x3014b0u: goto label_3014b0;
        case 0x3014b4u: goto label_3014b4;
        case 0x3014b8u: goto label_3014b8;
        case 0x3014bcu: goto label_3014bc;
        case 0x3014c0u: goto label_3014c0;
        case 0x3014c4u: goto label_3014c4;
        case 0x3014c8u: goto label_3014c8;
        case 0x3014ccu: goto label_3014cc;
        case 0x3014d0u: goto label_3014d0;
        case 0x3014d4u: goto label_3014d4;
        case 0x3014d8u: goto label_3014d8;
        case 0x3014dcu: goto label_3014dc;
        case 0x3014e0u: goto label_3014e0;
        case 0x3014e4u: goto label_3014e4;
        case 0x3014e8u: goto label_3014e8;
        case 0x3014ecu: goto label_3014ec;
        case 0x3014f0u: goto label_3014f0;
        case 0x3014f4u: goto label_3014f4;
        case 0x3014f8u: goto label_3014f8;
        case 0x3014fcu: goto label_3014fc;
        case 0x301500u: goto label_301500;
        case 0x301504u: goto label_301504;
        case 0x301508u: goto label_301508;
        case 0x30150cu: goto label_30150c;
        case 0x301510u: goto label_301510;
        case 0x301514u: goto label_301514;
        case 0x301518u: goto label_301518;
        case 0x30151cu: goto label_30151c;
        case 0x301520u: goto label_301520;
        case 0x301524u: goto label_301524;
        case 0x301528u: goto label_301528;
        case 0x30152cu: goto label_30152c;
        case 0x301530u: goto label_301530;
        case 0x301534u: goto label_301534;
        case 0x301538u: goto label_301538;
        case 0x30153cu: goto label_30153c;
        case 0x301540u: goto label_301540;
        case 0x301544u: goto label_301544;
        case 0x301548u: goto label_301548;
        case 0x30154cu: goto label_30154c;
        case 0x301550u: goto label_301550;
        case 0x301554u: goto label_301554;
        case 0x301558u: goto label_301558;
        case 0x30155cu: goto label_30155c;
        case 0x301560u: goto label_301560;
        case 0x301564u: goto label_301564;
        case 0x301568u: goto label_301568;
        case 0x30156cu: goto label_30156c;
        case 0x301570u: goto label_301570;
        case 0x301574u: goto label_301574;
        case 0x301578u: goto label_301578;
        case 0x30157cu: goto label_30157c;
        case 0x301580u: goto label_301580;
        case 0x301584u: goto label_301584;
        case 0x301588u: goto label_301588;
        case 0x30158cu: goto label_30158c;
        case 0x301590u: goto label_301590;
        case 0x301594u: goto label_301594;
        case 0x301598u: goto label_301598;
        case 0x30159cu: goto label_30159c;
        case 0x3015a0u: goto label_3015a0;
        case 0x3015a4u: goto label_3015a4;
        case 0x3015a8u: goto label_3015a8;
        case 0x3015acu: goto label_3015ac;
        case 0x3015b0u: goto label_3015b0;
        case 0x3015b4u: goto label_3015b4;
        case 0x3015b8u: goto label_3015b8;
        case 0x3015bcu: goto label_3015bc;
        case 0x3015c0u: goto label_3015c0;
        case 0x3015c4u: goto label_3015c4;
        case 0x3015c8u: goto label_3015c8;
        case 0x3015ccu: goto label_3015cc;
        case 0x3015d0u: goto label_3015d0;
        case 0x3015d4u: goto label_3015d4;
        case 0x3015d8u: goto label_3015d8;
        case 0x3015dcu: goto label_3015dc;
        case 0x3015e0u: goto label_3015e0;
        case 0x3015e4u: goto label_3015e4;
        case 0x3015e8u: goto label_3015e8;
        case 0x3015ecu: goto label_3015ec;
        case 0x3015f0u: goto label_3015f0;
        case 0x3015f4u: goto label_3015f4;
        case 0x3015f8u: goto label_3015f8;
        case 0x3015fcu: goto label_3015fc;
        case 0x301600u: goto label_301600;
        case 0x301604u: goto label_301604;
        case 0x301608u: goto label_301608;
        case 0x30160cu: goto label_30160c;
        case 0x301610u: goto label_301610;
        case 0x301614u: goto label_301614;
        case 0x301618u: goto label_301618;
        case 0x30161cu: goto label_30161c;
        case 0x301620u: goto label_301620;
        case 0x301624u: goto label_301624;
        case 0x301628u: goto label_301628;
        case 0x30162cu: goto label_30162c;
        case 0x301630u: goto label_301630;
        case 0x301634u: goto label_301634;
        case 0x301638u: goto label_301638;
        case 0x30163cu: goto label_30163c;
        case 0x301640u: goto label_301640;
        case 0x301644u: goto label_301644;
        case 0x301648u: goto label_301648;
        case 0x30164cu: goto label_30164c;
        case 0x301650u: goto label_301650;
        case 0x301654u: goto label_301654;
        case 0x301658u: goto label_301658;
        case 0x30165cu: goto label_30165c;
        case 0x301660u: goto label_301660;
        case 0x301664u: goto label_301664;
        case 0x301668u: goto label_301668;
        case 0x30166cu: goto label_30166c;
        case 0x301670u: goto label_301670;
        case 0x301674u: goto label_301674;
        case 0x301678u: goto label_301678;
        case 0x30167cu: goto label_30167c;
        case 0x301680u: goto label_301680;
        case 0x301684u: goto label_301684;
        case 0x301688u: goto label_301688;
        case 0x30168cu: goto label_30168c;
        case 0x301690u: goto label_301690;
        case 0x301694u: goto label_301694;
        case 0x301698u: goto label_301698;
        case 0x30169cu: goto label_30169c;
        case 0x3016a0u: goto label_3016a0;
        case 0x3016a4u: goto label_3016a4;
        case 0x3016a8u: goto label_3016a8;
        case 0x3016acu: goto label_3016ac;
        case 0x3016b0u: goto label_3016b0;
        case 0x3016b4u: goto label_3016b4;
        case 0x3016b8u: goto label_3016b8;
        case 0x3016bcu: goto label_3016bc;
        case 0x3016c0u: goto label_3016c0;
        case 0x3016c4u: goto label_3016c4;
        case 0x3016c8u: goto label_3016c8;
        case 0x3016ccu: goto label_3016cc;
        case 0x3016d0u: goto label_3016d0;
        case 0x3016d4u: goto label_3016d4;
        case 0x3016d8u: goto label_3016d8;
        case 0x3016dcu: goto label_3016dc;
        case 0x3016e0u: goto label_3016e0;
        case 0x3016e4u: goto label_3016e4;
        case 0x3016e8u: goto label_3016e8;
        case 0x3016ecu: goto label_3016ec;
        case 0x3016f0u: goto label_3016f0;
        case 0x3016f4u: goto label_3016f4;
        case 0x3016f8u: goto label_3016f8;
        case 0x3016fcu: goto label_3016fc;
        case 0x301700u: goto label_301700;
        case 0x301704u: goto label_301704;
        case 0x301708u: goto label_301708;
        case 0x30170cu: goto label_30170c;
        case 0x301710u: goto label_301710;
        case 0x301714u: goto label_301714;
        case 0x301718u: goto label_301718;
        case 0x30171cu: goto label_30171c;
        case 0x301720u: goto label_301720;
        case 0x301724u: goto label_301724;
        case 0x301728u: goto label_301728;
        case 0x30172cu: goto label_30172c;
        case 0x301730u: goto label_301730;
        case 0x301734u: goto label_301734;
        case 0x301738u: goto label_301738;
        case 0x30173cu: goto label_30173c;
        case 0x301740u: goto label_301740;
        case 0x301744u: goto label_301744;
        case 0x301748u: goto label_301748;
        case 0x30174cu: goto label_30174c;
        case 0x301750u: goto label_301750;
        case 0x301754u: goto label_301754;
        case 0x301758u: goto label_301758;
        case 0x30175cu: goto label_30175c;
        case 0x301760u: goto label_301760;
        case 0x301764u: goto label_301764;
        case 0x301768u: goto label_301768;
        case 0x30176cu: goto label_30176c;
        case 0x301770u: goto label_301770;
        case 0x301774u: goto label_301774;
        case 0x301778u: goto label_301778;
        case 0x30177cu: goto label_30177c;
        case 0x301780u: goto label_301780;
        case 0x301784u: goto label_301784;
        case 0x301788u: goto label_301788;
        case 0x30178cu: goto label_30178c;
        case 0x301790u: goto label_301790;
        case 0x301794u: goto label_301794;
        case 0x301798u: goto label_301798;
        case 0x30179cu: goto label_30179c;
        case 0x3017a0u: goto label_3017a0;
        case 0x3017a4u: goto label_3017a4;
        case 0x3017a8u: goto label_3017a8;
        case 0x3017acu: goto label_3017ac;
        case 0x3017b0u: goto label_3017b0;
        case 0x3017b4u: goto label_3017b4;
        case 0x3017b8u: goto label_3017b8;
        case 0x3017bcu: goto label_3017bc;
        case 0x3017c0u: goto label_3017c0;
        case 0x3017c4u: goto label_3017c4;
        case 0x3017c8u: goto label_3017c8;
        case 0x3017ccu: goto label_3017cc;
        case 0x3017d0u: goto label_3017d0;
        case 0x3017d4u: goto label_3017d4;
        case 0x3017d8u: goto label_3017d8;
        case 0x3017dcu: goto label_3017dc;
        case 0x3017e0u: goto label_3017e0;
        case 0x3017e4u: goto label_3017e4;
        case 0x3017e8u: goto label_3017e8;
        case 0x3017ecu: goto label_3017ec;
        case 0x3017f0u: goto label_3017f0;
        case 0x3017f4u: goto label_3017f4;
        case 0x3017f8u: goto label_3017f8;
        case 0x3017fcu: goto label_3017fc;
        case 0x301800u: goto label_301800;
        case 0x301804u: goto label_301804;
        case 0x301808u: goto label_301808;
        case 0x30180cu: goto label_30180c;
        case 0x301810u: goto label_301810;
        case 0x301814u: goto label_301814;
        case 0x301818u: goto label_301818;
        case 0x30181cu: goto label_30181c;
        case 0x301820u: goto label_301820;
        case 0x301824u: goto label_301824;
        case 0x301828u: goto label_301828;
        case 0x30182cu: goto label_30182c;
        case 0x301830u: goto label_301830;
        case 0x301834u: goto label_301834;
        case 0x301838u: goto label_301838;
        case 0x30183cu: goto label_30183c;
        case 0x301840u: goto label_301840;
        case 0x301844u: goto label_301844;
        case 0x301848u: goto label_301848;
        case 0x30184cu: goto label_30184c;
        case 0x301850u: goto label_301850;
        case 0x301854u: goto label_301854;
        case 0x301858u: goto label_301858;
        case 0x30185cu: goto label_30185c;
        case 0x301860u: goto label_301860;
        case 0x301864u: goto label_301864;
        case 0x301868u: goto label_301868;
        case 0x30186cu: goto label_30186c;
        case 0x301870u: goto label_301870;
        case 0x301874u: goto label_301874;
        case 0x301878u: goto label_301878;
        case 0x30187cu: goto label_30187c;
        case 0x301880u: goto label_301880;
        case 0x301884u: goto label_301884;
        case 0x301888u: goto label_301888;
        case 0x30188cu: goto label_30188c;
        case 0x301890u: goto label_301890;
        case 0x301894u: goto label_301894;
        case 0x301898u: goto label_301898;
        case 0x30189cu: goto label_30189c;
        case 0x3018a0u: goto label_3018a0;
        case 0x3018a4u: goto label_3018a4;
        case 0x3018a8u: goto label_3018a8;
        case 0x3018acu: goto label_3018ac;
        case 0x3018b0u: goto label_3018b0;
        case 0x3018b4u: goto label_3018b4;
        case 0x3018b8u: goto label_3018b8;
        case 0x3018bcu: goto label_3018bc;
        case 0x3018c0u: goto label_3018c0;
        case 0x3018c4u: goto label_3018c4;
        case 0x3018c8u: goto label_3018c8;
        case 0x3018ccu: goto label_3018cc;
        case 0x3018d0u: goto label_3018d0;
        case 0x3018d4u: goto label_3018d4;
        case 0x3018d8u: goto label_3018d8;
        case 0x3018dcu: goto label_3018dc;
        case 0x3018e0u: goto label_3018e0;
        case 0x3018e4u: goto label_3018e4;
        case 0x3018e8u: goto label_3018e8;
        case 0x3018ecu: goto label_3018ec;
        case 0x3018f0u: goto label_3018f0;
        case 0x3018f4u: goto label_3018f4;
        case 0x3018f8u: goto label_3018f8;
        case 0x3018fcu: goto label_3018fc;
        case 0x301900u: goto label_301900;
        case 0x301904u: goto label_301904;
        case 0x301908u: goto label_301908;
        case 0x30190cu: goto label_30190c;
        case 0x301910u: goto label_301910;
        case 0x301914u: goto label_301914;
        case 0x301918u: goto label_301918;
        case 0x30191cu: goto label_30191c;
        case 0x301920u: goto label_301920;
        case 0x301924u: goto label_301924;
        case 0x301928u: goto label_301928;
        case 0x30192cu: goto label_30192c;
        case 0x301930u: goto label_301930;
        case 0x301934u: goto label_301934;
        case 0x301938u: goto label_301938;
        case 0x30193cu: goto label_30193c;
        case 0x301940u: goto label_301940;
        case 0x301944u: goto label_301944;
        case 0x301948u: goto label_301948;
        case 0x30194cu: goto label_30194c;
        case 0x301950u: goto label_301950;
        case 0x301954u: goto label_301954;
        case 0x301958u: goto label_301958;
        case 0x30195cu: goto label_30195c;
        case 0x301960u: goto label_301960;
        case 0x301964u: goto label_301964;
        case 0x301968u: goto label_301968;
        case 0x30196cu: goto label_30196c;
        case 0x301970u: goto label_301970;
        case 0x301974u: goto label_301974;
        case 0x301978u: goto label_301978;
        case 0x30197cu: goto label_30197c;
        case 0x301980u: goto label_301980;
        case 0x301984u: goto label_301984;
        case 0x301988u: goto label_301988;
        case 0x30198cu: goto label_30198c;
        case 0x301990u: goto label_301990;
        case 0x301994u: goto label_301994;
        case 0x301998u: goto label_301998;
        case 0x30199cu: goto label_30199c;
        case 0x3019a0u: goto label_3019a0;
        case 0x3019a4u: goto label_3019a4;
        case 0x3019a8u: goto label_3019a8;
        case 0x3019acu: goto label_3019ac;
        case 0x3019b0u: goto label_3019b0;
        case 0x3019b4u: goto label_3019b4;
        case 0x3019b8u: goto label_3019b8;
        case 0x3019bcu: goto label_3019bc;
        case 0x3019c0u: goto label_3019c0;
        case 0x3019c4u: goto label_3019c4;
        case 0x3019c8u: goto label_3019c8;
        case 0x3019ccu: goto label_3019cc;
        case 0x3019d0u: goto label_3019d0;
        case 0x3019d4u: goto label_3019d4;
        case 0x3019d8u: goto label_3019d8;
        case 0x3019dcu: goto label_3019dc;
        case 0x3019e0u: goto label_3019e0;
        case 0x3019e4u: goto label_3019e4;
        case 0x3019e8u: goto label_3019e8;
        case 0x3019ecu: goto label_3019ec;
        case 0x3019f0u: goto label_3019f0;
        case 0x3019f4u: goto label_3019f4;
        case 0x3019f8u: goto label_3019f8;
        case 0x3019fcu: goto label_3019fc;
        case 0x301a00u: goto label_301a00;
        case 0x301a04u: goto label_301a04;
        case 0x301a08u: goto label_301a08;
        case 0x301a0cu: goto label_301a0c;
        case 0x301a10u: goto label_301a10;
        case 0x301a14u: goto label_301a14;
        case 0x301a18u: goto label_301a18;
        case 0x301a1cu: goto label_301a1c;
        case 0x301a20u: goto label_301a20;
        case 0x301a24u: goto label_301a24;
        case 0x301a28u: goto label_301a28;
        case 0x301a2cu: goto label_301a2c;
        case 0x301a30u: goto label_301a30;
        case 0x301a34u: goto label_301a34;
        case 0x301a38u: goto label_301a38;
        case 0x301a3cu: goto label_301a3c;
        case 0x301a40u: goto label_301a40;
        case 0x301a44u: goto label_301a44;
        case 0x301a48u: goto label_301a48;
        case 0x301a4cu: goto label_301a4c;
        case 0x301a50u: goto label_301a50;
        case 0x301a54u: goto label_301a54;
        case 0x301a58u: goto label_301a58;
        case 0x301a5cu: goto label_301a5c;
        case 0x301a60u: goto label_301a60;
        case 0x301a64u: goto label_301a64;
        case 0x301a68u: goto label_301a68;
        case 0x301a6cu: goto label_301a6c;
        case 0x301a70u: goto label_301a70;
        case 0x301a74u: goto label_301a74;
        case 0x301a78u: goto label_301a78;
        case 0x301a7cu: goto label_301a7c;
        case 0x301a80u: goto label_301a80;
        case 0x301a84u: goto label_301a84;
        case 0x301a88u: goto label_301a88;
        case 0x301a8cu: goto label_301a8c;
        case 0x301a90u: goto label_301a90;
        case 0x301a94u: goto label_301a94;
        case 0x301a98u: goto label_301a98;
        case 0x301a9cu: goto label_301a9c;
        case 0x301aa0u: goto label_301aa0;
        case 0x301aa4u: goto label_301aa4;
        case 0x301aa8u: goto label_301aa8;
        case 0x301aacu: goto label_301aac;
        case 0x301ab0u: goto label_301ab0;
        case 0x301ab4u: goto label_301ab4;
        case 0x301ab8u: goto label_301ab8;
        case 0x301abcu: goto label_301abc;
        case 0x301ac0u: goto label_301ac0;
        case 0x301ac4u: goto label_301ac4;
        case 0x301ac8u: goto label_301ac8;
        case 0x301accu: goto label_301acc;
        case 0x301ad0u: goto label_301ad0;
        case 0x301ad4u: goto label_301ad4;
        case 0x301ad8u: goto label_301ad8;
        case 0x301adcu: goto label_301adc;
        case 0x301ae0u: goto label_301ae0;
        case 0x301ae4u: goto label_301ae4;
        case 0x301ae8u: goto label_301ae8;
        case 0x301aecu: goto label_301aec;
        case 0x301af0u: goto label_301af0;
        case 0x301af4u: goto label_301af4;
        case 0x301af8u: goto label_301af8;
        case 0x301afcu: goto label_301afc;
        case 0x301b00u: goto label_301b00;
        case 0x301b04u: goto label_301b04;
        case 0x301b08u: goto label_301b08;
        case 0x301b0cu: goto label_301b0c;
        case 0x301b10u: goto label_301b10;
        case 0x301b14u: goto label_301b14;
        case 0x301b18u: goto label_301b18;
        case 0x301b1cu: goto label_301b1c;
        case 0x301b20u: goto label_301b20;
        case 0x301b24u: goto label_301b24;
        case 0x301b28u: goto label_301b28;
        case 0x301b2cu: goto label_301b2c;
        case 0x301b30u: goto label_301b30;
        case 0x301b34u: goto label_301b34;
        case 0x301b38u: goto label_301b38;
        case 0x301b3cu: goto label_301b3c;
        case 0x301b40u: goto label_301b40;
        case 0x301b44u: goto label_301b44;
        case 0x301b48u: goto label_301b48;
        case 0x301b4cu: goto label_301b4c;
        case 0x301b50u: goto label_301b50;
        case 0x301b54u: goto label_301b54;
        case 0x301b58u: goto label_301b58;
        case 0x301b5cu: goto label_301b5c;
        case 0x301b60u: goto label_301b60;
        case 0x301b64u: goto label_301b64;
        case 0x301b68u: goto label_301b68;
        case 0x301b6cu: goto label_301b6c;
        case 0x301b70u: goto label_301b70;
        case 0x301b74u: goto label_301b74;
        case 0x301b78u: goto label_301b78;
        case 0x301b7cu: goto label_301b7c;
        case 0x301b80u: goto label_301b80;
        case 0x301b84u: goto label_301b84;
        case 0x301b88u: goto label_301b88;
        case 0x301b8cu: goto label_301b8c;
        case 0x301b90u: goto label_301b90;
        case 0x301b94u: goto label_301b94;
        case 0x301b98u: goto label_301b98;
        case 0x301b9cu: goto label_301b9c;
        case 0x301ba0u: goto label_301ba0;
        case 0x301ba4u: goto label_301ba4;
        case 0x301ba8u: goto label_301ba8;
        case 0x301bacu: goto label_301bac;
        case 0x301bb0u: goto label_301bb0;
        case 0x301bb4u: goto label_301bb4;
        case 0x301bb8u: goto label_301bb8;
        case 0x301bbcu: goto label_301bbc;
        case 0x301bc0u: goto label_301bc0;
        case 0x301bc4u: goto label_301bc4;
        case 0x301bc8u: goto label_301bc8;
        case 0x301bccu: goto label_301bcc;
        case 0x301bd0u: goto label_301bd0;
        case 0x301bd4u: goto label_301bd4;
        case 0x301bd8u: goto label_301bd8;
        case 0x301bdcu: goto label_301bdc;
        case 0x301be0u: goto label_301be0;
        case 0x301be4u: goto label_301be4;
        case 0x301be8u: goto label_301be8;
        case 0x301becu: goto label_301bec;
        case 0x301bf0u: goto label_301bf0;
        case 0x301bf4u: goto label_301bf4;
        case 0x301bf8u: goto label_301bf8;
        case 0x301bfcu: goto label_301bfc;
        case 0x301c00u: goto label_301c00;
        case 0x301c04u: goto label_301c04;
        case 0x301c08u: goto label_301c08;
        case 0x301c0cu: goto label_301c0c;
        case 0x301c10u: goto label_301c10;
        case 0x301c14u: goto label_301c14;
        case 0x301c18u: goto label_301c18;
        case 0x301c1cu: goto label_301c1c;
        case 0x301c20u: goto label_301c20;
        case 0x301c24u: goto label_301c24;
        case 0x301c28u: goto label_301c28;
        case 0x301c2cu: goto label_301c2c;
        case 0x301c30u: goto label_301c30;
        case 0x301c34u: goto label_301c34;
        case 0x301c38u: goto label_301c38;
        case 0x301c3cu: goto label_301c3c;
        case 0x301c40u: goto label_301c40;
        case 0x301c44u: goto label_301c44;
        case 0x301c48u: goto label_301c48;
        case 0x301c4cu: goto label_301c4c;
        case 0x301c50u: goto label_301c50;
        case 0x301c54u: goto label_301c54;
        case 0x301c58u: goto label_301c58;
        case 0x301c5cu: goto label_301c5c;
        case 0x301c60u: goto label_301c60;
        case 0x301c64u: goto label_301c64;
        case 0x301c68u: goto label_301c68;
        case 0x301c6cu: goto label_301c6c;
        case 0x301c70u: goto label_301c70;
        case 0x301c74u: goto label_301c74;
        case 0x301c78u: goto label_301c78;
        case 0x301c7cu: goto label_301c7c;
        case 0x301c80u: goto label_301c80;
        case 0x301c84u: goto label_301c84;
        case 0x301c88u: goto label_301c88;
        case 0x301c8cu: goto label_301c8c;
        case 0x301c90u: goto label_301c90;
        case 0x301c94u: goto label_301c94;
        case 0x301c98u: goto label_301c98;
        case 0x301c9cu: goto label_301c9c;
        case 0x301ca0u: goto label_301ca0;
        case 0x301ca4u: goto label_301ca4;
        case 0x301ca8u: goto label_301ca8;
        case 0x301cacu: goto label_301cac;
        case 0x301cb0u: goto label_301cb0;
        case 0x301cb4u: goto label_301cb4;
        case 0x301cb8u: goto label_301cb8;
        case 0x301cbcu: goto label_301cbc;
        case 0x301cc0u: goto label_301cc0;
        case 0x301cc4u: goto label_301cc4;
        case 0x301cc8u: goto label_301cc8;
        case 0x301cccu: goto label_301ccc;
        case 0x301cd0u: goto label_301cd0;
        case 0x301cd4u: goto label_301cd4;
        case 0x301cd8u: goto label_301cd8;
        case 0x301cdcu: goto label_301cdc;
        case 0x301ce0u: goto label_301ce0;
        case 0x301ce4u: goto label_301ce4;
        case 0x301ce8u: goto label_301ce8;
        case 0x301cecu: goto label_301cec;
        case 0x301cf0u: goto label_301cf0;
        case 0x301cf4u: goto label_301cf4;
        case 0x301cf8u: goto label_301cf8;
        case 0x301cfcu: goto label_301cfc;
        case 0x301d00u: goto label_301d00;
        case 0x301d04u: goto label_301d04;
        case 0x301d08u: goto label_301d08;
        case 0x301d0cu: goto label_301d0c;
        case 0x301d10u: goto label_301d10;
        case 0x301d14u: goto label_301d14;
        case 0x301d18u: goto label_301d18;
        case 0x301d1cu: goto label_301d1c;
        case 0x301d20u: goto label_301d20;
        case 0x301d24u: goto label_301d24;
        case 0x301d28u: goto label_301d28;
        case 0x301d2cu: goto label_301d2c;
        case 0x301d30u: goto label_301d30;
        case 0x301d34u: goto label_301d34;
        case 0x301d38u: goto label_301d38;
        case 0x301d3cu: goto label_301d3c;
        case 0x301d40u: goto label_301d40;
        case 0x301d44u: goto label_301d44;
        case 0x301d48u: goto label_301d48;
        case 0x301d4cu: goto label_301d4c;
        case 0x301d50u: goto label_301d50;
        case 0x301d54u: goto label_301d54;
        case 0x301d58u: goto label_301d58;
        case 0x301d5cu: goto label_301d5c;
        case 0x301d60u: goto label_301d60;
        case 0x301d64u: goto label_301d64;
        case 0x301d68u: goto label_301d68;
        case 0x301d6cu: goto label_301d6c;
        case 0x301d70u: goto label_301d70;
        case 0x301d74u: goto label_301d74;
        case 0x301d78u: goto label_301d78;
        case 0x301d7cu: goto label_301d7c;
        case 0x301d80u: goto label_301d80;
        case 0x301d84u: goto label_301d84;
        case 0x301d88u: goto label_301d88;
        case 0x301d8cu: goto label_301d8c;
        case 0x301d90u: goto label_301d90;
        case 0x301d94u: goto label_301d94;
        case 0x301d98u: goto label_301d98;
        case 0x301d9cu: goto label_301d9c;
        case 0x301da0u: goto label_301da0;
        case 0x301da4u: goto label_301da4;
        case 0x301da8u: goto label_301da8;
        case 0x301dacu: goto label_301dac;
        case 0x301db0u: goto label_301db0;
        case 0x301db4u: goto label_301db4;
        case 0x301db8u: goto label_301db8;
        case 0x301dbcu: goto label_301dbc;
        case 0x301dc0u: goto label_301dc0;
        case 0x301dc4u: goto label_301dc4;
        case 0x301dc8u: goto label_301dc8;
        case 0x301dccu: goto label_301dcc;
        case 0x301dd0u: goto label_301dd0;
        case 0x301dd4u: goto label_301dd4;
        case 0x301dd8u: goto label_301dd8;
        case 0x301ddcu: goto label_301ddc;
        case 0x301de0u: goto label_301de0;
        case 0x301de4u: goto label_301de4;
        case 0x301de8u: goto label_301de8;
        case 0x301decu: goto label_301dec;
        case 0x301df0u: goto label_301df0;
        case 0x301df4u: goto label_301df4;
        case 0x301df8u: goto label_301df8;
        case 0x301dfcu: goto label_301dfc;
        case 0x301e00u: goto label_301e00;
        case 0x301e04u: goto label_301e04;
        case 0x301e08u: goto label_301e08;
        case 0x301e0cu: goto label_301e0c;
        case 0x301e10u: goto label_301e10;
        case 0x301e14u: goto label_301e14;
        case 0x301e18u: goto label_301e18;
        case 0x301e1cu: goto label_301e1c;
        case 0x301e20u: goto label_301e20;
        case 0x301e24u: goto label_301e24;
        case 0x301e28u: goto label_301e28;
        case 0x301e2cu: goto label_301e2c;
        case 0x301e30u: goto label_301e30;
        case 0x301e34u: goto label_301e34;
        case 0x301e38u: goto label_301e38;
        case 0x301e3cu: goto label_301e3c;
        case 0x301e40u: goto label_301e40;
        case 0x301e44u: goto label_301e44;
        case 0x301e48u: goto label_301e48;
        case 0x301e4cu: goto label_301e4c;
        case 0x301e50u: goto label_301e50;
        case 0x301e54u: goto label_301e54;
        case 0x301e58u: goto label_301e58;
        case 0x301e5cu: goto label_301e5c;
        case 0x301e60u: goto label_301e60;
        case 0x301e64u: goto label_301e64;
        case 0x301e68u: goto label_301e68;
        case 0x301e6cu: goto label_301e6c;
        case 0x301e70u: goto label_301e70;
        case 0x301e74u: goto label_301e74;
        case 0x301e78u: goto label_301e78;
        case 0x301e7cu: goto label_301e7c;
        case 0x301e80u: goto label_301e80;
        case 0x301e84u: goto label_301e84;
        case 0x301e88u: goto label_301e88;
        case 0x301e8cu: goto label_301e8c;
        case 0x301e90u: goto label_301e90;
        case 0x301e94u: goto label_301e94;
        case 0x301e98u: goto label_301e98;
        case 0x301e9cu: goto label_301e9c;
        case 0x301ea0u: goto label_301ea0;
        case 0x301ea4u: goto label_301ea4;
        case 0x301ea8u: goto label_301ea8;
        case 0x301eacu: goto label_301eac;
        case 0x301eb0u: goto label_301eb0;
        case 0x301eb4u: goto label_301eb4;
        case 0x301eb8u: goto label_301eb8;
        case 0x301ebcu: goto label_301ebc;
        case 0x301ec0u: goto label_301ec0;
        case 0x301ec4u: goto label_301ec4;
        case 0x301ec8u: goto label_301ec8;
        case 0x301eccu: goto label_301ecc;
        case 0x301ed0u: goto label_301ed0;
        case 0x301ed4u: goto label_301ed4;
        case 0x301ed8u: goto label_301ed8;
        case 0x301edcu: goto label_301edc;
        case 0x301ee0u: goto label_301ee0;
        case 0x301ee4u: goto label_301ee4;
        case 0x301ee8u: goto label_301ee8;
        case 0x301eecu: goto label_301eec;
        case 0x301ef0u: goto label_301ef0;
        case 0x301ef4u: goto label_301ef4;
        case 0x301ef8u: goto label_301ef8;
        case 0x301efcu: goto label_301efc;
        case 0x301f00u: goto label_301f00;
        case 0x301f04u: goto label_301f04;
        case 0x301f08u: goto label_301f08;
        case 0x301f0cu: goto label_301f0c;
        case 0x301f10u: goto label_301f10;
        case 0x301f14u: goto label_301f14;
        case 0x301f18u: goto label_301f18;
        case 0x301f1cu: goto label_301f1c;
        case 0x301f20u: goto label_301f20;
        case 0x301f24u: goto label_301f24;
        case 0x301f28u: goto label_301f28;
        case 0x301f2cu: goto label_301f2c;
        case 0x301f30u: goto label_301f30;
        case 0x301f34u: goto label_301f34;
        case 0x301f38u: goto label_301f38;
        case 0x301f3cu: goto label_301f3c;
        case 0x301f40u: goto label_301f40;
        case 0x301f44u: goto label_301f44;
        case 0x301f48u: goto label_301f48;
        case 0x301f4cu: goto label_301f4c;
        case 0x301f50u: goto label_301f50;
        case 0x301f54u: goto label_301f54;
        case 0x301f58u: goto label_301f58;
        case 0x301f5cu: goto label_301f5c;
        case 0x301f60u: goto label_301f60;
        case 0x301f64u: goto label_301f64;
        case 0x301f68u: goto label_301f68;
        case 0x301f6cu: goto label_301f6c;
        case 0x301f70u: goto label_301f70;
        case 0x301f74u: goto label_301f74;
        case 0x301f78u: goto label_301f78;
        case 0x301f7cu: goto label_301f7c;
        case 0x301f80u: goto label_301f80;
        case 0x301f84u: goto label_301f84;
        case 0x301f88u: goto label_301f88;
        case 0x301f8cu: goto label_301f8c;
        case 0x301f90u: goto label_301f90;
        case 0x301f94u: goto label_301f94;
        case 0x301f98u: goto label_301f98;
        case 0x301f9cu: goto label_301f9c;
        case 0x301fa0u: goto label_301fa0;
        case 0x301fa4u: goto label_301fa4;
        case 0x301fa8u: goto label_301fa8;
        case 0x301facu: goto label_301fac;
        case 0x301fb0u: goto label_301fb0;
        case 0x301fb4u: goto label_301fb4;
        case 0x301fb8u: goto label_301fb8;
        case 0x301fbcu: goto label_301fbc;
        case 0x301fc0u: goto label_301fc0;
        case 0x301fc4u: goto label_301fc4;
        case 0x301fc8u: goto label_301fc8;
        case 0x301fccu: goto label_301fcc;
        case 0x301fd0u: goto label_301fd0;
        case 0x301fd4u: goto label_301fd4;
        case 0x301fd8u: goto label_301fd8;
        case 0x301fdcu: goto label_301fdc;
        case 0x301fe0u: goto label_301fe0;
        case 0x301fe4u: goto label_301fe4;
        case 0x301fe8u: goto label_301fe8;
        case 0x301fecu: goto label_301fec;
        case 0x301ff0u: goto label_301ff0;
        case 0x301ff4u: goto label_301ff4;
        case 0x301ff8u: goto label_301ff8;
        case 0x301ffcu: goto label_301ffc;
        case 0x302000u: goto label_302000;
        case 0x302004u: goto label_302004;
        case 0x302008u: goto label_302008;
        case 0x30200cu: goto label_30200c;
        case 0x302010u: goto label_302010;
        case 0x302014u: goto label_302014;
        case 0x302018u: goto label_302018;
        case 0x30201cu: goto label_30201c;
        case 0x302020u: goto label_302020;
        case 0x302024u: goto label_302024;
        case 0x302028u: goto label_302028;
        case 0x30202cu: goto label_30202c;
        case 0x302030u: goto label_302030;
        case 0x302034u: goto label_302034;
        case 0x302038u: goto label_302038;
        case 0x30203cu: goto label_30203c;
        case 0x302040u: goto label_302040;
        case 0x302044u: goto label_302044;
        case 0x302048u: goto label_302048;
        case 0x30204cu: goto label_30204c;
        case 0x302050u: goto label_302050;
        case 0x302054u: goto label_302054;
        case 0x302058u: goto label_302058;
        case 0x30205cu: goto label_30205c;
        case 0x302060u: goto label_302060;
        case 0x302064u: goto label_302064;
        case 0x302068u: goto label_302068;
        case 0x30206cu: goto label_30206c;
        case 0x302070u: goto label_302070;
        case 0x302074u: goto label_302074;
        case 0x302078u: goto label_302078;
        case 0x30207cu: goto label_30207c;
        case 0x302080u: goto label_302080;
        case 0x302084u: goto label_302084;
        case 0x302088u: goto label_302088;
        case 0x30208cu: goto label_30208c;
        case 0x302090u: goto label_302090;
        case 0x302094u: goto label_302094;
        case 0x302098u: goto label_302098;
        case 0x30209cu: goto label_30209c;
        case 0x3020a0u: goto label_3020a0;
        case 0x3020a4u: goto label_3020a4;
        case 0x3020a8u: goto label_3020a8;
        case 0x3020acu: goto label_3020ac;
        case 0x3020b0u: goto label_3020b0;
        case 0x3020b4u: goto label_3020b4;
        case 0x3020b8u: goto label_3020b8;
        case 0x3020bcu: goto label_3020bc;
        case 0x3020c0u: goto label_3020c0;
        case 0x3020c4u: goto label_3020c4;
        case 0x3020c8u: goto label_3020c8;
        case 0x3020ccu: goto label_3020cc;
        case 0x3020d0u: goto label_3020d0;
        case 0x3020d4u: goto label_3020d4;
        case 0x3020d8u: goto label_3020d8;
        case 0x3020dcu: goto label_3020dc;
        case 0x3020e0u: goto label_3020e0;
        case 0x3020e4u: goto label_3020e4;
        case 0x3020e8u: goto label_3020e8;
        case 0x3020ecu: goto label_3020ec;
        case 0x3020f0u: goto label_3020f0;
        case 0x3020f4u: goto label_3020f4;
        case 0x3020f8u: goto label_3020f8;
        case 0x3020fcu: goto label_3020fc;
        case 0x302100u: goto label_302100;
        case 0x302104u: goto label_302104;
        case 0x302108u: goto label_302108;
        case 0x30210cu: goto label_30210c;
        case 0x302110u: goto label_302110;
        case 0x302114u: goto label_302114;
        case 0x302118u: goto label_302118;
        case 0x30211cu: goto label_30211c;
        case 0x302120u: goto label_302120;
        case 0x302124u: goto label_302124;
        case 0x302128u: goto label_302128;
        case 0x30212cu: goto label_30212c;
        case 0x302130u: goto label_302130;
        case 0x302134u: goto label_302134;
        case 0x302138u: goto label_302138;
        case 0x30213cu: goto label_30213c;
        case 0x302140u: goto label_302140;
        case 0x302144u: goto label_302144;
        case 0x302148u: goto label_302148;
        case 0x30214cu: goto label_30214c;
        case 0x302150u: goto label_302150;
        case 0x302154u: goto label_302154;
        case 0x302158u: goto label_302158;
        case 0x30215cu: goto label_30215c;
        case 0x302160u: goto label_302160;
        case 0x302164u: goto label_302164;
        case 0x302168u: goto label_302168;
        case 0x30216cu: goto label_30216c;
        case 0x302170u: goto label_302170;
        case 0x302174u: goto label_302174;
        case 0x302178u: goto label_302178;
        case 0x30217cu: goto label_30217c;
        case 0x302180u: goto label_302180;
        case 0x302184u: goto label_302184;
        case 0x302188u: goto label_302188;
        case 0x30218cu: goto label_30218c;
        case 0x302190u: goto label_302190;
        case 0x302194u: goto label_302194;
        case 0x302198u: goto label_302198;
        case 0x30219cu: goto label_30219c;
        case 0x3021a0u: goto label_3021a0;
        case 0x3021a4u: goto label_3021a4;
        case 0x3021a8u: goto label_3021a8;
        case 0x3021acu: goto label_3021ac;
        case 0x3021b0u: goto label_3021b0;
        case 0x3021b4u: goto label_3021b4;
        case 0x3021b8u: goto label_3021b8;
        case 0x3021bcu: goto label_3021bc;
        case 0x3021c0u: goto label_3021c0;
        case 0x3021c4u: goto label_3021c4;
        case 0x3021c8u: goto label_3021c8;
        case 0x3021ccu: goto label_3021cc;
        case 0x3021d0u: goto label_3021d0;
        case 0x3021d4u: goto label_3021d4;
        case 0x3021d8u: goto label_3021d8;
        case 0x3021dcu: goto label_3021dc;
        case 0x3021e0u: goto label_3021e0;
        case 0x3021e4u: goto label_3021e4;
        case 0x3021e8u: goto label_3021e8;
        case 0x3021ecu: goto label_3021ec;
        case 0x3021f0u: goto label_3021f0;
        case 0x3021f4u: goto label_3021f4;
        case 0x3021f8u: goto label_3021f8;
        case 0x3021fcu: goto label_3021fc;
        case 0x302200u: goto label_302200;
        case 0x302204u: goto label_302204;
        case 0x302208u: goto label_302208;
        case 0x30220cu: goto label_30220c;
        case 0x302210u: goto label_302210;
        case 0x302214u: goto label_302214;
        case 0x302218u: goto label_302218;
        case 0x30221cu: goto label_30221c;
        case 0x302220u: goto label_302220;
        case 0x302224u: goto label_302224;
        case 0x302228u: goto label_302228;
        case 0x30222cu: goto label_30222c;
        case 0x302230u: goto label_302230;
        case 0x302234u: goto label_302234;
        case 0x302238u: goto label_302238;
        case 0x30223cu: goto label_30223c;
        case 0x302240u: goto label_302240;
        case 0x302244u: goto label_302244;
        case 0x302248u: goto label_302248;
        case 0x30224cu: goto label_30224c;
        case 0x302250u: goto label_302250;
        case 0x302254u: goto label_302254;
        case 0x302258u: goto label_302258;
        case 0x30225cu: goto label_30225c;
        case 0x302260u: goto label_302260;
        case 0x302264u: goto label_302264;
        case 0x302268u: goto label_302268;
        case 0x30226cu: goto label_30226c;
        case 0x302270u: goto label_302270;
        case 0x302274u: goto label_302274;
        case 0x302278u: goto label_302278;
        case 0x30227cu: goto label_30227c;
        case 0x302280u: goto label_302280;
        case 0x302284u: goto label_302284;
        case 0x302288u: goto label_302288;
        case 0x30228cu: goto label_30228c;
        case 0x302290u: goto label_302290;
        case 0x302294u: goto label_302294;
        case 0x302298u: goto label_302298;
        case 0x30229cu: goto label_30229c;
        case 0x3022a0u: goto label_3022a0;
        case 0x3022a4u: goto label_3022a4;
        case 0x3022a8u: goto label_3022a8;
        case 0x3022acu: goto label_3022ac;
        case 0x3022b0u: goto label_3022b0;
        case 0x3022b4u: goto label_3022b4;
        case 0x3022b8u: goto label_3022b8;
        case 0x3022bcu: goto label_3022bc;
        case 0x3022c0u: goto label_3022c0;
        case 0x3022c4u: goto label_3022c4;
        case 0x3022c8u: goto label_3022c8;
        case 0x3022ccu: goto label_3022cc;
        case 0x3022d0u: goto label_3022d0;
        case 0x3022d4u: goto label_3022d4;
        case 0x3022d8u: goto label_3022d8;
        case 0x3022dcu: goto label_3022dc;
        case 0x3022e0u: goto label_3022e0;
        case 0x3022e4u: goto label_3022e4;
        case 0x3022e8u: goto label_3022e8;
        case 0x3022ecu: goto label_3022ec;
        case 0x3022f0u: goto label_3022f0;
        case 0x3022f4u: goto label_3022f4;
        case 0x3022f8u: goto label_3022f8;
        case 0x3022fcu: goto label_3022fc;
        case 0x302300u: goto label_302300;
        case 0x302304u: goto label_302304;
        case 0x302308u: goto label_302308;
        case 0x30230cu: goto label_30230c;
        case 0x302310u: goto label_302310;
        case 0x302314u: goto label_302314;
        case 0x302318u: goto label_302318;
        case 0x30231cu: goto label_30231c;
        case 0x302320u: goto label_302320;
        case 0x302324u: goto label_302324;
        case 0x302328u: goto label_302328;
        case 0x30232cu: goto label_30232c;
        case 0x302330u: goto label_302330;
        case 0x302334u: goto label_302334;
        case 0x302338u: goto label_302338;
        case 0x30233cu: goto label_30233c;
        case 0x302340u: goto label_302340;
        case 0x302344u: goto label_302344;
        case 0x302348u: goto label_302348;
        case 0x30234cu: goto label_30234c;
        case 0x302350u: goto label_302350;
        case 0x302354u: goto label_302354;
        case 0x302358u: goto label_302358;
        case 0x30235cu: goto label_30235c;
        case 0x302360u: goto label_302360;
        case 0x302364u: goto label_302364;
        case 0x302368u: goto label_302368;
        case 0x30236cu: goto label_30236c;
        case 0x302370u: goto label_302370;
        case 0x302374u: goto label_302374;
        case 0x302378u: goto label_302378;
        case 0x30237cu: goto label_30237c;
        case 0x302380u: goto label_302380;
        case 0x302384u: goto label_302384;
        case 0x302388u: goto label_302388;
        case 0x30238cu: goto label_30238c;
        case 0x302390u: goto label_302390;
        case 0x302394u: goto label_302394;
        case 0x302398u: goto label_302398;
        case 0x30239cu: goto label_30239c;
        case 0x3023a0u: goto label_3023a0;
        case 0x3023a4u: goto label_3023a4;
        case 0x3023a8u: goto label_3023a8;
        case 0x3023acu: goto label_3023ac;
        case 0x3023b0u: goto label_3023b0;
        case 0x3023b4u: goto label_3023b4;
        case 0x3023b8u: goto label_3023b8;
        case 0x3023bcu: goto label_3023bc;
        case 0x3023c0u: goto label_3023c0;
        case 0x3023c4u: goto label_3023c4;
        case 0x3023c8u: goto label_3023c8;
        case 0x3023ccu: goto label_3023cc;
        case 0x3023d0u: goto label_3023d0;
        case 0x3023d4u: goto label_3023d4;
        case 0x3023d8u: goto label_3023d8;
        case 0x3023dcu: goto label_3023dc;
        case 0x3023e0u: goto label_3023e0;
        default: break;
    }

    ctx->pc = 0x300b18u;

label_300b18:
    // 0x300b18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x300b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_300b1c:
    // 0x300b1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x300b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_300b20:
    // 0x300b20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x300b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_300b24:
    // 0x300b24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x300b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_300b28:
    // 0x300b28: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_300b2c:
    if (ctx->pc == 0x300B2Cu) {
        ctx->pc = 0x300B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B28u;
        // 0x300b2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300B30u;
        goto label_300b30;
    }
    ctx->pc = 0x300B28u;
    {
        const bool branch_taken_0x300b28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x300B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B28u;
        // 0x300b2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300b28) {
            ctx->pc = 0x300B48u;
            goto label_300b48;
        }
    }
    ctx->pc = 0x300B30u;
label_300b30:
    // 0x300b30: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x300b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_300b34:
    // 0x300b34: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x300b34u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_300b38:
    // 0x300b38: 0xc0bf7ba  jal         func_2FDEE8
label_300b3c:
    if (ctx->pc == 0x300B3Cu) {
        ctx->pc = 0x300B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B38u;
        // 0x300b3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300B40u;
        goto label_300b40;
    }
    ctx->pc = 0x300B38u;
    SET_GPR_U32(ctx, 31, 0x300B40u);
    ctx->pc = 0x300B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B38u;
    // 0x300b3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDEE8u, 0x300B38u, 0x300B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B40u;
label_300b40:
    // 0x300b40: 0x10000002  b           . + 4 + (0x2 << 2)
label_300b44:
    if (ctx->pc == 0x300B44u) {
        ctx->pc = 0x300B48u;
        goto label_300b48;
    }
    ctx->pc = 0x300B40u;
    {
        const bool branch_taken_0x300b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x300b40) {
            ctx->pc = 0x300B4Cu;
            goto label_300b4c;
        }
    }
    ctx->pc = 0x300B48u;
label_300b48:
    // 0x300b48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x300b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_300b4c:
    // 0x300b4c: 0x5040061f  beql        $v0, $zero, . + 4 + (0x61F << 2)
label_300b50:
    if (ctx->pc == 0x300B50u) {
        ctx->pc = 0x300B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B4Cu;
        // 0x300b50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300B54u;
        goto label_300b54;
    }
    ctx->pc = 0x300B4Cu;
    {
        const bool branch_taken_0x300b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x300b4c) {
            ctx->pc = 0x300B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300B4Cu;
            // 0x300b50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x300B54u;
label_300b54:
    // 0x300b54: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x300b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_300b58:
    // 0x300b58: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x300b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_300b5c:
    // 0x300b5c: 0x2c830025  sltiu       $v1, $a0, 0x25
    ctx->pc = 0x300b5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
label_300b60:
    // 0x300b60: 0x10600619  beqz        $v1, . + 4 + (0x619 << 2)
label_300b64:
    if (ctx->pc == 0x300B64u) {
        ctx->pc = 0x300B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B60u;
        // 0x300b64: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300B68u;
        goto label_300b68;
    }
    ctx->pc = 0x300B60u;
    {
        const bool branch_taken_0x300b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x300B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B60u;
        // 0x300b64: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300b60) {
            ctx->pc = 0x3023C8u;
            goto label_3023c8;
        }
    }
    ctx->pc = 0x300B68u;
label_300b68:
    // 0x300b68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_300b6c:
    // 0x300b6c: 0x244293e0  addiu       $v0, $v0, -0x6C20
    ctx->pc = 0x300b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939616));
label_300b70:
    // 0x300b70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x300b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_300b74:
    // 0x300b74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x300b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_300b78:
    // 0x300b78: 0x800008  jr          $a0
label_300b7c:
    if (ctx->pc == 0x300B7Cu) {
        ctx->pc = 0x300B80u;
        goto label_300b80;
    }
    ctx->pc = 0x300B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x300B80u: goto label_300b80;
            case 0x300C28u: goto label_300c28;
            case 0x300CD0u: goto label_300cd0;
            case 0x300D78u: goto label_300d78;
            case 0x300E20u: goto label_300e20;
            case 0x300EC8u: goto label_300ec8;
            case 0x300F70u: goto label_300f70;
            case 0x301018u: goto label_301018;
            case 0x3010C0u: goto label_3010c0;
            case 0x301168u: goto label_301168;
            case 0x301210u: goto label_301210;
            case 0x3012B8u: goto label_3012b8;
            case 0x301360u: goto label_301360;
            case 0x301408u: goto label_301408;
            case 0x3014B0u: goto label_3014b0;
            case 0x301558u: goto label_301558;
            case 0x301600u: goto label_301600;
            case 0x3016A8u: goto label_3016a8;
            case 0x301750u: goto label_301750;
            case 0x3017F8u: goto label_3017f8;
            case 0x3018A0u: goto label_3018a0;
            case 0x301948u: goto label_301948;
            case 0x3019F0u: goto label_3019f0;
            case 0x301A98u: goto label_301a98;
            case 0x301B40u: goto label_301b40;
            case 0x301BE8u: goto label_301be8;
            case 0x301C90u: goto label_301c90;
            case 0x301D38u: goto label_301d38;
            case 0x301DE0u: goto label_301de0;
            case 0x301E88u: goto label_301e88;
            case 0x301F30u: goto label_301f30;
            case 0x301FD8u: goto label_301fd8;
            case 0x302080u: goto label_302080;
            case 0x302128u: goto label_302128;
            case 0x3021D0u: goto label_3021d0;
            case 0x302278u: goto label_302278;
            case 0x302320u: goto label_302320;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300B78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x300B80u;
label_300b80:
    // 0x300b80: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x300b80u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_300b84:
    // 0x300b84: 0x8e421db4  lw          $v0, 0x1DB4($s2)
    ctx->pc = 0x300b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7604)));
label_300b88:
    // 0x300b88: 0x14400611  bnez        $v0, . + 4 + (0x611 << 2)
label_300b8c:
    if (ctx->pc == 0x300B8Cu) {
        ctx->pc = 0x300B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B88u;
        // 0x300b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300B90u;
        goto label_300b90;
    }
    ctx->pc = 0x300B88u;
    {
        const bool branch_taken_0x300b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B88u;
        // 0x300b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300b88) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x300B90u;
label_300b90:
    // 0x300b90: 0xc0b614a  jal         func_2D8528
label_300b94:
    if (ctx->pc == 0x300B94u) {
        ctx->pc = 0x300B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300B90u;
        // 0x300b94: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300B98u;
        goto label_300b98;
    }
    ctx->pc = 0x300B90u;
    SET_GPR_U32(ctx, 31, 0x300B98u);
    ctx->pc = 0x300B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B90u;
    // 0x300b94: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x300B90u, 0x300B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B98u;
label_300b98:
    // 0x300b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300b9c:
    // 0x300b9c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x300b9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_300ba0:
    // 0x300ba0: 0x2631e830  addiu       $s1, $s1, -0x17D0
    ctx->pc = 0x300ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961200));
label_300ba4:
    // 0x300ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300ba8:
    // 0x300ba8: 0xc0ca318  jal         func_328C60
label_300bac:
    if (ctx->pc == 0x300BACu) {
        ctx->pc = 0x300BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300BA8u;
        // 0x300bac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300BB0u;
        goto label_300bb0;
    }
    ctx->pc = 0x300BA8u;
    SET_GPR_U32(ctx, 31, 0x300BB0u);
    ctx->pc = 0x300BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300BA8u;
    // 0x300bac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300BA8u, 0x300BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300BB0u;
label_300bb0:
    // 0x300bb0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300bb4:
    // 0x300bb4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x300bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300bb8:
    // 0x300bb8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x300bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_300bbc:
    // 0x300bbc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_300bc0:
    // 0x300bc0: 0xc0c447a  jal         func_3111E8
label_300bc4:
    if (ctx->pc == 0x300BC4u) {
        ctx->pc = 0x300BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300BC0u;
        // 0x300bc4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300BC8u;
        goto label_300bc8;
    }
    ctx->pc = 0x300BC0u;
    SET_GPR_U32(ctx, 31, 0x300BC8u);
    ctx->pc = 0x300BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300BC0u;
    // 0x300bc4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x300BC0u, 0x300BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300BC8u;
label_300bc8:
    // 0x300bc8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x300bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_300bcc:
    // 0x300bcc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x300bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_300bd0:
    // 0x300bd0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x300bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_300bd4:
    // 0x300bd4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x300bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_300bd8:
    // 0x300bd8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x300bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_300bdc:
    // 0x300bdc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x300bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_300be0:
    // 0x300be0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x300be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_300be4:
    // 0x300be4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x300be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_300be8:
    // 0x300be8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x300be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_300bec:
    // 0x300bec: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x300becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_300bf0:
    // 0x300bf0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x300bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_300bf4:
    // 0x300bf4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x300bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_300bf8:
    // 0x300bf8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x300bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_300bfc:
    // 0x300bfc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x300bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_300c00:
    // 0x300c00: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x300c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_300c04:
    // 0x300c04: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x300c04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_300c08:
    // 0x300c08: 0xae501db4  sw          $s0, 0x1DB4($s2)
    ctx->pc = 0x300c08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7604), GPR_U32(ctx, 16));
label_300c0c:
    // 0x300c0c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x300c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_300c10:
    // 0x300c10: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x300c10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_300c14:
    // 0x300c14: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x300c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_300c18:
    // 0x300c18: 0x40f809  jalr        $v0
label_300c1c:
    if (ctx->pc == 0x300C1Cu) {
        ctx->pc = 0x300C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C18u;
        // 0x300c1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300C20u;
        goto label_300c20;
    }
    ctx->pc = 0x300C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300C20u);
        ctx->pc = 0x300C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C18u;
        // 0x300c1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300C18u, 0x300C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300C20u;
label_300c20:
    // 0x300c20: 0x100005ea  b           . + 4 + (0x5EA << 2)
label_300c24:
    if (ctx->pc == 0x300C24u) {
        ctx->pc = 0x300C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C20u;
        // 0x300c24: 0x8e421db4  lw          $v0, 0x1DB4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7604)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300C28u;
        goto label_300c28;
    }
    ctx->pc = 0x300C20u;
    {
        const bool branch_taken_0x300c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C20u;
        // 0x300c24: 0x8e421db4  lw          $v0, 0x1DB4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300c20) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x300C28u;
label_300c28:
    // 0x300c28: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x300c28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_300c2c:
    // 0x300c2c: 0x8e421db8  lw          $v0, 0x1DB8($s2)
    ctx->pc = 0x300c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7608)));
label_300c30:
    // 0x300c30: 0x144005e7  bnez        $v0, . + 4 + (0x5E7 << 2)
label_300c34:
    if (ctx->pc == 0x300C34u) {
        ctx->pc = 0x300C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C30u;
        // 0x300c34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300C38u;
        goto label_300c38;
    }
    ctx->pc = 0x300C30u;
    {
        const bool branch_taken_0x300c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C30u;
        // 0x300c34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300c30) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x300C38u;
label_300c38:
    // 0x300c38: 0xc0b614a  jal         func_2D8528
label_300c3c:
    if (ctx->pc == 0x300C3Cu) {
        ctx->pc = 0x300C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C38u;
        // 0x300c3c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300C40u;
        goto label_300c40;
    }
    ctx->pc = 0x300C38u;
    SET_GPR_U32(ctx, 31, 0x300C40u);
    ctx->pc = 0x300C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300C38u;
    // 0x300c3c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x300C38u, 0x300C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300C40u;
label_300c40:
    // 0x300c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300c44:
    // 0x300c44: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x300c44u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_300c48:
    // 0x300c48: 0x2631e900  addiu       $s1, $s1, -0x1700
    ctx->pc = 0x300c48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961408));
label_300c4c:
    // 0x300c4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300c50:
    // 0x300c50: 0xc0ca318  jal         func_328C60
label_300c54:
    if (ctx->pc == 0x300C54u) {
        ctx->pc = 0x300C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C50u;
        // 0x300c54: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300C58u;
        goto label_300c58;
    }
    ctx->pc = 0x300C50u;
    SET_GPR_U32(ctx, 31, 0x300C58u);
    ctx->pc = 0x300C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300C50u;
    // 0x300c54: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300C50u, 0x300C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300C58u;
label_300c58:
    // 0x300c58: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300c5c:
    // 0x300c5c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x300c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300c60:
    // 0x300c60: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x300c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_300c64:
    // 0x300c64: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_300c68:
    // 0x300c68: 0xc0c447a  jal         func_3111E8
label_300c6c:
    if (ctx->pc == 0x300C6Cu) {
        ctx->pc = 0x300C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C68u;
        // 0x300c6c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300C70u;
        goto label_300c70;
    }
    ctx->pc = 0x300C68u;
    SET_GPR_U32(ctx, 31, 0x300C70u);
    ctx->pc = 0x300C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300C68u;
    // 0x300c6c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x300C68u, 0x300C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300C70u;
label_300c70:
    // 0x300c70: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x300c70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_300c74:
    // 0x300c74: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x300c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_300c78:
    // 0x300c78: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x300c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_300c7c:
    // 0x300c7c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x300c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_300c80:
    // 0x300c80: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x300c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_300c84:
    // 0x300c84: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x300c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_300c88:
    // 0x300c88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x300c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_300c8c:
    // 0x300c8c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x300c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_300c90:
    // 0x300c90: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x300c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_300c94:
    // 0x300c94: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x300c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_300c98:
    // 0x300c98: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x300c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_300c9c:
    // 0x300c9c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x300c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_300ca0:
    // 0x300ca0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x300ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_300ca4:
    // 0x300ca4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x300ca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_300ca8:
    // 0x300ca8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x300ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_300cac:
    // 0x300cac: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x300cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_300cb0:
    // 0x300cb0: 0xae501db8  sw          $s0, 0x1DB8($s2)
    ctx->pc = 0x300cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7608), GPR_U32(ctx, 16));
label_300cb4:
    // 0x300cb4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x300cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_300cb8:
    // 0x300cb8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x300cb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_300cbc:
    // 0x300cbc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x300cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_300cc0:
    // 0x300cc0: 0x40f809  jalr        $v0
label_300cc4:
    if (ctx->pc == 0x300CC4u) {
        ctx->pc = 0x300CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CC0u;
        // 0x300cc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300CC8u;
        goto label_300cc8;
    }
    ctx->pc = 0x300CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300CC8u);
        ctx->pc = 0x300CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CC0u;
        // 0x300cc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300CC0u, 0x300CC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300CC8u;
label_300cc8:
    // 0x300cc8: 0x100005c0  b           . + 4 + (0x5C0 << 2)
label_300ccc:
    if (ctx->pc == 0x300CCCu) {
        ctx->pc = 0x300CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CC8u;
        // 0x300ccc: 0x8e421db8  lw          $v0, 0x1DB8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300CD0u;
        goto label_300cd0;
    }
    ctx->pc = 0x300CC8u;
    {
        const bool branch_taken_0x300cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CC8u;
        // 0x300ccc: 0x8e421db8  lw          $v0, 0x1DB8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300cc8) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x300CD0u;
label_300cd0:
    // 0x300cd0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x300cd0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_300cd4:
    // 0x300cd4: 0x8e421dbc  lw          $v0, 0x1DBC($s2)
    ctx->pc = 0x300cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7612)));
label_300cd8:
    // 0x300cd8: 0x144005bd  bnez        $v0, . + 4 + (0x5BD << 2)
label_300cdc:
    if (ctx->pc == 0x300CDCu) {
        ctx->pc = 0x300CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CD8u;
        // 0x300cdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300CE0u;
        goto label_300ce0;
    }
    ctx->pc = 0x300CD8u;
    {
        const bool branch_taken_0x300cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CD8u;
        // 0x300cdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300cd8) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x300CE0u;
label_300ce0:
    // 0x300ce0: 0xc0b614a  jal         func_2D8528
label_300ce4:
    if (ctx->pc == 0x300CE4u) {
        ctx->pc = 0x300CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CE0u;
        // 0x300ce4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300CE8u;
        goto label_300ce8;
    }
    ctx->pc = 0x300CE0u;
    SET_GPR_U32(ctx, 31, 0x300CE8u);
    ctx->pc = 0x300CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300CE0u;
    // 0x300ce4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x300CE0u, 0x300CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300CE8u;
label_300ce8:
    // 0x300ce8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300cec:
    // 0x300cec: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x300cecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_300cf0:
    // 0x300cf0: 0x2631e9e0  addiu       $s1, $s1, -0x1620
    ctx->pc = 0x300cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961632));
label_300cf4:
    // 0x300cf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300cf8:
    // 0x300cf8: 0xc0ca318  jal         func_328C60
label_300cfc:
    if (ctx->pc == 0x300CFCu) {
        ctx->pc = 0x300CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300CF8u;
        // 0x300cfc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300D00u;
        goto label_300d00;
    }
    ctx->pc = 0x300CF8u;
    SET_GPR_U32(ctx, 31, 0x300D00u);
    ctx->pc = 0x300CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300CF8u;
    // 0x300cfc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300CF8u, 0x300D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D00u;
label_300d00:
    // 0x300d00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300d04:
    // 0x300d04: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x300d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300d08:
    // 0x300d08: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x300d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_300d0c:
    // 0x300d0c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_300d10:
    // 0x300d10: 0xc0c447a  jal         func_3111E8
label_300d14:
    if (ctx->pc == 0x300D14u) {
        ctx->pc = 0x300D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D10u;
        // 0x300d14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300D18u;
        goto label_300d18;
    }
    ctx->pc = 0x300D10u;
    SET_GPR_U32(ctx, 31, 0x300D18u);
    ctx->pc = 0x300D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300D10u;
    // 0x300d14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x300D10u, 0x300D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D18u;
label_300d18:
    // 0x300d18: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x300d18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_300d1c:
    // 0x300d1c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x300d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_300d20:
    // 0x300d20: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x300d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_300d24:
    // 0x300d24: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x300d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_300d28:
    // 0x300d28: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x300d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_300d2c:
    // 0x300d2c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x300d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_300d30:
    // 0x300d30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x300d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_300d34:
    // 0x300d34: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x300d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_300d38:
    // 0x300d38: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x300d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_300d3c:
    // 0x300d3c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x300d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_300d40:
    // 0x300d40: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x300d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_300d44:
    // 0x300d44: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x300d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_300d48:
    // 0x300d48: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x300d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_300d4c:
    // 0x300d4c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x300d4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_300d50:
    // 0x300d50: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x300d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_300d54:
    // 0x300d54: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x300d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_300d58:
    // 0x300d58: 0xae501dbc  sw          $s0, 0x1DBC($s2)
    ctx->pc = 0x300d58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7612), GPR_U32(ctx, 16));
label_300d5c:
    // 0x300d5c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x300d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_300d60:
    // 0x300d60: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x300d60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_300d64:
    // 0x300d64: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x300d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_300d68:
    // 0x300d68: 0x40f809  jalr        $v0
label_300d6c:
    if (ctx->pc == 0x300D6Cu) {
        ctx->pc = 0x300D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D68u;
        // 0x300d6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300D70u;
        goto label_300d70;
    }
    ctx->pc = 0x300D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300D70u);
        ctx->pc = 0x300D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D68u;
        // 0x300d6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300D68u, 0x300D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300D70u;
label_300d70:
    // 0x300d70: 0x10000596  b           . + 4 + (0x596 << 2)
label_300d74:
    if (ctx->pc == 0x300D74u) {
        ctx->pc = 0x300D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D70u;
        // 0x300d74: 0x8e421dbc  lw          $v0, 0x1DBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300D78u;
        goto label_300d78;
    }
    ctx->pc = 0x300D70u;
    {
        const bool branch_taken_0x300d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D70u;
        // 0x300d74: 0x8e421dbc  lw          $v0, 0x1DBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300d70) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x300D78u;
label_300d78:
    // 0x300d78: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x300d78u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_300d7c:
    // 0x300d7c: 0x8e421dc0  lw          $v0, 0x1DC0($s2)
    ctx->pc = 0x300d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7616)));
label_300d80:
    // 0x300d80: 0x14400593  bnez        $v0, . + 4 + (0x593 << 2)
label_300d84:
    if (ctx->pc == 0x300D84u) {
        ctx->pc = 0x300D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D80u;
        // 0x300d84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300D88u;
        goto label_300d88;
    }
    ctx->pc = 0x300D80u;
    {
        const bool branch_taken_0x300d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D80u;
        // 0x300d84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300d80) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x300D88u;
label_300d88:
    // 0x300d88: 0xc0b614a  jal         func_2D8528
label_300d8c:
    if (ctx->pc == 0x300D8Cu) {
        ctx->pc = 0x300D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D88u;
        // 0x300d8c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300D90u;
        goto label_300d90;
    }
    ctx->pc = 0x300D88u;
    SET_GPR_U32(ctx, 31, 0x300D90u);
    ctx->pc = 0x300D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300D88u;
    // 0x300d8c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x300D88u, 0x300D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D90u;
label_300d90:
    // 0x300d90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300d94:
    // 0x300d94: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x300d94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_300d98:
    // 0x300d98: 0x2631eab0  addiu       $s1, $s1, -0x1550
    ctx->pc = 0x300d98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961840));
label_300d9c:
    // 0x300d9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300da0:
    // 0x300da0: 0xc0ca318  jal         func_328C60
label_300da4:
    if (ctx->pc == 0x300DA4u) {
        ctx->pc = 0x300DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300DA0u;
        // 0x300da4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300DA8u;
        goto label_300da8;
    }
    ctx->pc = 0x300DA0u;
    SET_GPR_U32(ctx, 31, 0x300DA8u);
    ctx->pc = 0x300DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300DA0u;
    // 0x300da4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300DA0u, 0x300DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300DA8u;
label_300da8:
    // 0x300da8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300dac:
    // 0x300dac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x300dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300db0:
    // 0x300db0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x300db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_300db4:
    // 0x300db4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_300db8:
    // 0x300db8: 0xc0c447a  jal         func_3111E8
label_300dbc:
    if (ctx->pc == 0x300DBCu) {
        ctx->pc = 0x300DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300DB8u;
        // 0x300dbc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300DC0u;
        goto label_300dc0;
    }
    ctx->pc = 0x300DB8u;
    SET_GPR_U32(ctx, 31, 0x300DC0u);
    ctx->pc = 0x300DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300DB8u;
    // 0x300dbc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x300DB8u, 0x300DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300DC0u;
label_300dc0:
    // 0x300dc0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x300dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_300dc4:
    // 0x300dc4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x300dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_300dc8:
    // 0x300dc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x300dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_300dcc:
    // 0x300dcc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x300dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_300dd0:
    // 0x300dd0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x300dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_300dd4:
    // 0x300dd4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x300dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_300dd8:
    // 0x300dd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x300dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_300ddc:
    // 0x300ddc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x300ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_300de0:
    // 0x300de0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x300de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_300de4:
    // 0x300de4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x300de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_300de8:
    // 0x300de8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x300de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_300dec:
    // 0x300dec: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x300decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_300df0:
    // 0x300df0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x300df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_300df4:
    // 0x300df4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x300df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_300df8:
    // 0x300df8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x300df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_300dfc:
    // 0x300dfc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x300dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_300e00:
    // 0x300e00: 0xae501dc0  sw          $s0, 0x1DC0($s2)
    ctx->pc = 0x300e00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7616), GPR_U32(ctx, 16));
label_300e04:
    // 0x300e04: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x300e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_300e08:
    // 0x300e08: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x300e08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_300e0c:
    // 0x300e0c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x300e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_300e10:
    // 0x300e10: 0x40f809  jalr        $v0
label_300e14:
    if (ctx->pc == 0x300E14u) {
        ctx->pc = 0x300E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E10u;
        // 0x300e14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300E18u;
        goto label_300e18;
    }
    ctx->pc = 0x300E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300E18u);
        ctx->pc = 0x300E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E10u;
        // 0x300e14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300E10u, 0x300E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300E18u;
label_300e18:
    // 0x300e18: 0x1000056c  b           . + 4 + (0x56C << 2)
label_300e1c:
    if (ctx->pc == 0x300E1Cu) {
        ctx->pc = 0x300E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E18u;
        // 0x300e1c: 0x8e421dc0  lw          $v0, 0x1DC0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300E20u;
        goto label_300e20;
    }
    ctx->pc = 0x300E18u;
    {
        const bool branch_taken_0x300e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E18u;
        // 0x300e1c: 0x8e421dc0  lw          $v0, 0x1DC0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300e18) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x300E20u;
label_300e20:
    // 0x300e20: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x300e20u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_300e24:
    // 0x300e24: 0x8e421dc4  lw          $v0, 0x1DC4($s2)
    ctx->pc = 0x300e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7620)));
label_300e28:
    // 0x300e28: 0x14400569  bnez        $v0, . + 4 + (0x569 << 2)
label_300e2c:
    if (ctx->pc == 0x300E2Cu) {
        ctx->pc = 0x300E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E28u;
        // 0x300e2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300E30u;
        goto label_300e30;
    }
    ctx->pc = 0x300E28u;
    {
        const bool branch_taken_0x300e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E28u;
        // 0x300e2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300e28) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x300E30u;
label_300e30:
    // 0x300e30: 0xc0b614a  jal         func_2D8528
label_300e34:
    if (ctx->pc == 0x300E34u) {
        ctx->pc = 0x300E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E30u;
        // 0x300e34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300E38u;
        goto label_300e38;
    }
    ctx->pc = 0x300E30u;
    SET_GPR_U32(ctx, 31, 0x300E38u);
    ctx->pc = 0x300E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E30u;
    // 0x300e34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x300E30u, 0x300E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E38u;
label_300e38:
    // 0x300e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300e3c:
    // 0x300e3c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x300e3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_300e40:
    // 0x300e40: 0x2631eb80  addiu       $s1, $s1, -0x1480
    ctx->pc = 0x300e40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962048));
label_300e44:
    // 0x300e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300e48:
    // 0x300e48: 0xc0ca318  jal         func_328C60
label_300e4c:
    if (ctx->pc == 0x300E4Cu) {
        ctx->pc = 0x300E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E48u;
        // 0x300e4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300E50u;
        goto label_300e50;
    }
    ctx->pc = 0x300E48u;
    SET_GPR_U32(ctx, 31, 0x300E50u);
    ctx->pc = 0x300E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E48u;
    // 0x300e4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300E48u, 0x300E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E50u;
label_300e50:
    // 0x300e50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300e54:
    // 0x300e54: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x300e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300e58:
    // 0x300e58: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x300e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_300e5c:
    // 0x300e5c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_300e60:
    // 0x300e60: 0xc0c447a  jal         func_3111E8
label_300e64:
    if (ctx->pc == 0x300E64u) {
        ctx->pc = 0x300E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E60u;
        // 0x300e64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300E68u;
        goto label_300e68;
    }
    ctx->pc = 0x300E60u;
    SET_GPR_U32(ctx, 31, 0x300E68u);
    ctx->pc = 0x300E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E60u;
    // 0x300e64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x300E60u, 0x300E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E68u;
label_300e68:
    // 0x300e68: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x300e68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_300e6c:
    // 0x300e6c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x300e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_300e70:
    // 0x300e70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x300e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_300e74:
    // 0x300e74: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x300e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_300e78:
    // 0x300e78: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x300e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_300e7c:
    // 0x300e7c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x300e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_300e80:
    // 0x300e80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x300e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_300e84:
    // 0x300e84: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x300e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_300e88:
    // 0x300e88: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x300e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_300e8c:
    // 0x300e8c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x300e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_300e90:
    // 0x300e90: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x300e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_300e94:
    // 0x300e94: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x300e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_300e98:
    // 0x300e98: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x300e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_300e9c:
    // 0x300e9c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x300e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_300ea0:
    // 0x300ea0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x300ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_300ea4:
    // 0x300ea4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x300ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_300ea8:
    // 0x300ea8: 0xae501dc4  sw          $s0, 0x1DC4($s2)
    ctx->pc = 0x300ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7620), GPR_U32(ctx, 16));
label_300eac:
    // 0x300eac: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x300eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_300eb0:
    // 0x300eb0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x300eb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_300eb4:
    // 0x300eb4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x300eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_300eb8:
    // 0x300eb8: 0x40f809  jalr        $v0
label_300ebc:
    if (ctx->pc == 0x300EBCu) {
        ctx->pc = 0x300EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300EB8u;
        // 0x300ebc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300EC0u;
        goto label_300ec0;
    }
    ctx->pc = 0x300EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300EC0u);
        ctx->pc = 0x300EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300EB8u;
        // 0x300ebc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300EB8u, 0x300EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300EC0u;
label_300ec0:
    // 0x300ec0: 0x10000542  b           . + 4 + (0x542 << 2)
label_300ec4:
    if (ctx->pc == 0x300EC4u) {
        ctx->pc = 0x300EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300EC0u;
        // 0x300ec4: 0x8e421dc4  lw          $v0, 0x1DC4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300EC8u;
        goto label_300ec8;
    }
    ctx->pc = 0x300EC0u;
    {
        const bool branch_taken_0x300ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300EC0u;
        // 0x300ec4: 0x8e421dc4  lw          $v0, 0x1DC4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300ec0) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x300EC8u;
label_300ec8:
    // 0x300ec8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x300ec8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_300ecc:
    // 0x300ecc: 0x8e421dc8  lw          $v0, 0x1DC8($s2)
    ctx->pc = 0x300eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7624)));
label_300ed0:
    // 0x300ed0: 0x1440053f  bnez        $v0, . + 4 + (0x53F << 2)
label_300ed4:
    if (ctx->pc == 0x300ED4u) {
        ctx->pc = 0x300ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300ED0u;
        // 0x300ed4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300ED8u;
        goto label_300ed8;
    }
    ctx->pc = 0x300ED0u;
    {
        const bool branch_taken_0x300ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300ED0u;
        // 0x300ed4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300ed0) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x300ED8u;
label_300ed8:
    // 0x300ed8: 0xc0b614a  jal         func_2D8528
label_300edc:
    if (ctx->pc == 0x300EDCu) {
        ctx->pc = 0x300EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300ED8u;
        // 0x300edc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300EE0u;
        goto label_300ee0;
    }
    ctx->pc = 0x300ED8u;
    SET_GPR_U32(ctx, 31, 0x300EE0u);
    ctx->pc = 0x300EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300ED8u;
    // 0x300edc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x300ED8u, 0x300EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300EE0u;
label_300ee0:
    // 0x300ee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300ee4:
    // 0x300ee4: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x300ee4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_300ee8:
    // 0x300ee8: 0x2631ec50  addiu       $s1, $s1, -0x13B0
    ctx->pc = 0x300ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962256));
label_300eec:
    // 0x300eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300ef0:
    // 0x300ef0: 0xc0ca318  jal         func_328C60
label_300ef4:
    if (ctx->pc == 0x300EF4u) {
        ctx->pc = 0x300EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300EF0u;
        // 0x300ef4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300EF8u;
        goto label_300ef8;
    }
    ctx->pc = 0x300EF0u;
    SET_GPR_U32(ctx, 31, 0x300EF8u);
    ctx->pc = 0x300EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300EF0u;
    // 0x300ef4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300EF0u, 0x300EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300EF8u;
label_300ef8:
    // 0x300ef8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300efc:
    // 0x300efc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x300efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300f00:
    // 0x300f00: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x300f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_300f04:
    // 0x300f04: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_300f08:
    // 0x300f08: 0xc0c447a  jal         func_3111E8
label_300f0c:
    if (ctx->pc == 0x300F0Cu) {
        ctx->pc = 0x300F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F08u;
        // 0x300f0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300F10u;
        goto label_300f10;
    }
    ctx->pc = 0x300F08u;
    SET_GPR_U32(ctx, 31, 0x300F10u);
    ctx->pc = 0x300F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300F08u;
    // 0x300f0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x300F08u, 0x300F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300F10u;
label_300f10:
    // 0x300f10: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x300f10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_300f14:
    // 0x300f14: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x300f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_300f18:
    // 0x300f18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x300f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_300f1c:
    // 0x300f1c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x300f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_300f20:
    // 0x300f20: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x300f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_300f24:
    // 0x300f24: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x300f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_300f28:
    // 0x300f28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x300f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_300f2c:
    // 0x300f2c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x300f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_300f30:
    // 0x300f30: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x300f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_300f34:
    // 0x300f34: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x300f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_300f38:
    // 0x300f38: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x300f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_300f3c:
    // 0x300f3c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x300f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_300f40:
    // 0x300f40: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x300f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_300f44:
    // 0x300f44: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x300f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_300f48:
    // 0x300f48: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x300f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_300f4c:
    // 0x300f4c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x300f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_300f50:
    // 0x300f50: 0xae501dc8  sw          $s0, 0x1DC8($s2)
    ctx->pc = 0x300f50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7624), GPR_U32(ctx, 16));
label_300f54:
    // 0x300f54: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x300f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_300f58:
    // 0x300f58: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x300f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_300f5c:
    // 0x300f5c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x300f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_300f60:
    // 0x300f60: 0x40f809  jalr        $v0
label_300f64:
    if (ctx->pc == 0x300F64u) {
        ctx->pc = 0x300F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F60u;
        // 0x300f64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300F68u;
        goto label_300f68;
    }
    ctx->pc = 0x300F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300F68u);
        ctx->pc = 0x300F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F60u;
        // 0x300f64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300F60u, 0x300F68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300F68u;
label_300f68:
    // 0x300f68: 0x10000518  b           . + 4 + (0x518 << 2)
label_300f6c:
    if (ctx->pc == 0x300F6Cu) {
        ctx->pc = 0x300F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F68u;
        // 0x300f6c: 0x8e421dc8  lw          $v0, 0x1DC8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7624)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300F70u;
        goto label_300f70;
    }
    ctx->pc = 0x300F68u;
    {
        const bool branch_taken_0x300f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F68u;
        // 0x300f6c: 0x8e421dc8  lw          $v0, 0x1DC8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300f68) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x300F70u;
label_300f70:
    // 0x300f70: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x300f70u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_300f74:
    // 0x300f74: 0x8e421dcc  lw          $v0, 0x1DCC($s2)
    ctx->pc = 0x300f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7628)));
label_300f78:
    // 0x300f78: 0x14400515  bnez        $v0, . + 4 + (0x515 << 2)
label_300f7c:
    if (ctx->pc == 0x300F7Cu) {
        ctx->pc = 0x300F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F78u;
        // 0x300f7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300F80u;
        goto label_300f80;
    }
    ctx->pc = 0x300F78u;
    {
        const bool branch_taken_0x300f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F78u;
        // 0x300f7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300f78) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x300F80u;
label_300f80:
    // 0x300f80: 0xc0b614a  jal         func_2D8528
label_300f84:
    if (ctx->pc == 0x300F84u) {
        ctx->pc = 0x300F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F80u;
        // 0x300f84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300F88u;
        goto label_300f88;
    }
    ctx->pc = 0x300F80u;
    SET_GPR_U32(ctx, 31, 0x300F88u);
    ctx->pc = 0x300F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300F80u;
    // 0x300f84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x300F80u, 0x300F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300F88u;
label_300f88:
    // 0x300f88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300f8c:
    // 0x300f8c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x300f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_300f90:
    // 0x300f90: 0x2631ed20  addiu       $s1, $s1, -0x12E0
    ctx->pc = 0x300f90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962464));
label_300f94:
    // 0x300f94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300f98:
    // 0x300f98: 0xc0ca318  jal         func_328C60
label_300f9c:
    if (ctx->pc == 0x300F9Cu) {
        ctx->pc = 0x300F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F98u;
        // 0x300f9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300FA0u;
        goto label_300fa0;
    }
    ctx->pc = 0x300F98u;
    SET_GPR_U32(ctx, 31, 0x300FA0u);
    ctx->pc = 0x300F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300F98u;
    // 0x300f9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300F98u, 0x300FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300FA0u;
label_300fa0:
    // 0x300fa0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300fa4:
    // 0x300fa4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x300fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300fa8:
    // 0x300fa8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x300fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_300fac:
    // 0x300fac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_300fb0:
    // 0x300fb0: 0xc0c447a  jal         func_3111E8
label_300fb4:
    if (ctx->pc == 0x300FB4u) {
        ctx->pc = 0x300FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300FB0u;
        // 0x300fb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300FB8u;
        goto label_300fb8;
    }
    ctx->pc = 0x300FB0u;
    SET_GPR_U32(ctx, 31, 0x300FB8u);
    ctx->pc = 0x300FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300FB0u;
    // 0x300fb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x300FB0u, 0x300FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300FB8u;
label_300fb8:
    // 0x300fb8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x300fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_300fbc:
    // 0x300fbc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x300fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_300fc0:
    // 0x300fc0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x300fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_300fc4:
    // 0x300fc4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x300fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_300fc8:
    // 0x300fc8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x300fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_300fcc:
    // 0x300fcc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x300fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_300fd0:
    // 0x300fd0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x300fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_300fd4:
    // 0x300fd4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x300fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_300fd8:
    // 0x300fd8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x300fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_300fdc:
    // 0x300fdc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x300fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_300fe0:
    // 0x300fe0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x300fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_300fe4:
    // 0x300fe4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x300fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_300fe8:
    // 0x300fe8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x300fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_300fec:
    // 0x300fec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x300fecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_300ff0:
    // 0x300ff0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x300ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_300ff4:
    // 0x300ff4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x300ff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_300ff8:
    // 0x300ff8: 0xae501dcc  sw          $s0, 0x1DCC($s2)
    ctx->pc = 0x300ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7628), GPR_U32(ctx, 16));
label_300ffc:
    // 0x300ffc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x300ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301000:
    // 0x301000: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301004:
    // 0x301004: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301008:
    // 0x301008: 0x40f809  jalr        $v0
label_30100c:
    if (ctx->pc == 0x30100Cu) {
        ctx->pc = 0x30100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301008u;
        // 0x30100c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301010u;
        goto label_301010;
    }
    ctx->pc = 0x301008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301010u);
        ctx->pc = 0x30100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301008u;
        // 0x30100c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301008u, 0x301010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301010u;
label_301010:
    // 0x301010: 0x100004ee  b           . + 4 + (0x4EE << 2)
label_301014:
    if (ctx->pc == 0x301014u) {
        ctx->pc = 0x301014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301010u;
        // 0x301014: 0x8e421dcc  lw          $v0, 0x1DCC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7628)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301018u;
        goto label_301018;
    }
    ctx->pc = 0x301010u;
    {
        const bool branch_taken_0x301010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301010u;
        // 0x301014: 0x8e421dcc  lw          $v0, 0x1DCC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301010) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301018u;
label_301018:
    // 0x301018: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301018u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30101c:
    // 0x30101c: 0x8e421dd0  lw          $v0, 0x1DD0($s2)
    ctx->pc = 0x30101cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7632)));
label_301020:
    // 0x301020: 0x144004eb  bnez        $v0, . + 4 + (0x4EB << 2)
label_301024:
    if (ctx->pc == 0x301024u) {
        ctx->pc = 0x301024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301020u;
        // 0x301024: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301028u;
        goto label_301028;
    }
    ctx->pc = 0x301020u;
    {
        const bool branch_taken_0x301020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301020u;
        // 0x301024: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301020) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301028u;
label_301028:
    // 0x301028: 0xc0b614a  jal         func_2D8528
label_30102c:
    if (ctx->pc == 0x30102Cu) {
        ctx->pc = 0x30102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301028u;
        // 0x30102c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301030u;
        goto label_301030;
    }
    ctx->pc = 0x301028u;
    SET_GPR_U32(ctx, 31, 0x301030u);
    ctx->pc = 0x30102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301028u;
    // 0x30102c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301028u, 0x301030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301030u;
label_301030:
    // 0x301030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301034:
    // 0x301034: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301034u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301038:
    // 0x301038: 0x2631edf0  addiu       $s1, $s1, -0x1210
    ctx->pc = 0x301038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962672));
label_30103c:
    // 0x30103c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30103cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301040:
    // 0x301040: 0xc0ca318  jal         func_328C60
label_301044:
    if (ctx->pc == 0x301044u) {
        ctx->pc = 0x301044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301040u;
        // 0x301044: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301048u;
        goto label_301048;
    }
    ctx->pc = 0x301040u;
    SET_GPR_U32(ctx, 31, 0x301048u);
    ctx->pc = 0x301044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301040u;
    // 0x301044: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301040u, 0x301048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301048u;
label_301048:
    // 0x301048: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30104c:
    // 0x30104c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30104cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301050:
    // 0x301050: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301054:
    // 0x301054: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301058:
    // 0x301058: 0xc0c447a  jal         func_3111E8
label_30105c:
    if (ctx->pc == 0x30105Cu) {
        ctx->pc = 0x30105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301058u;
        // 0x30105c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301060u;
        goto label_301060;
    }
    ctx->pc = 0x301058u;
    SET_GPR_U32(ctx, 31, 0x301060u);
    ctx->pc = 0x30105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301058u;
    // 0x30105c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301058u, 0x301060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301060u;
label_301060:
    // 0x301060: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301060u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301064:
    // 0x301064: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301068:
    // 0x301068: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30106c:
    // 0x30106c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30106cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301070:
    // 0x301070: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301074:
    // 0x301074: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301078:
    // 0x301078: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30107c:
    // 0x30107c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30107cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301080:
    // 0x301080: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301084:
    // 0x301084: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301088:
    // 0x301088: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30108c:
    // 0x30108c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30108cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301090:
    // 0x301090: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301094:
    // 0x301094: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301098:
    // 0x301098: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30109c:
    // 0x30109c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30109cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3010a0:
    // 0x3010a0: 0xae501dd0  sw          $s0, 0x1DD0($s2)
    ctx->pc = 0x3010a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7632), GPR_U32(ctx, 16));
label_3010a4:
    // 0x3010a4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3010a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3010a8:
    // 0x3010a8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3010a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3010ac:
    // 0x3010ac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3010acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3010b0:
    // 0x3010b0: 0x40f809  jalr        $v0
label_3010b4:
    if (ctx->pc == 0x3010B4u) {
        ctx->pc = 0x3010B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010B0u;
        // 0x3010b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3010B8u;
        goto label_3010b8;
    }
    ctx->pc = 0x3010B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3010B8u);
        ctx->pc = 0x3010B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010B0u;
        // 0x3010b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3010B0u, 0x3010B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3010B8u;
label_3010b8:
    // 0x3010b8: 0x100004c4  b           . + 4 + (0x4C4 << 2)
label_3010bc:
    if (ctx->pc == 0x3010BCu) {
        ctx->pc = 0x3010BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010B8u;
        // 0x3010bc: 0x8e421dd0  lw          $v0, 0x1DD0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3010C0u;
        goto label_3010c0;
    }
    ctx->pc = 0x3010B8u;
    {
        const bool branch_taken_0x3010b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3010BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010B8u;
        // 0x3010bc: 0x8e421dd0  lw          $v0, 0x1DD0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3010b8) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3010C0u;
label_3010c0:
    // 0x3010c0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3010c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3010c4:
    // 0x3010c4: 0x8e421dd4  lw          $v0, 0x1DD4($s2)
    ctx->pc = 0x3010c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7636)));
label_3010c8:
    // 0x3010c8: 0x144004c1  bnez        $v0, . + 4 + (0x4C1 << 2)
label_3010cc:
    if (ctx->pc == 0x3010CCu) {
        ctx->pc = 0x3010CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010C8u;
        // 0x3010cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3010D0u;
        goto label_3010d0;
    }
    ctx->pc = 0x3010C8u;
    {
        const bool branch_taken_0x3010c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3010CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010C8u;
        // 0x3010cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3010c8) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x3010D0u;
label_3010d0:
    // 0x3010d0: 0xc0b614a  jal         func_2D8528
label_3010d4:
    if (ctx->pc == 0x3010D4u) {
        ctx->pc = 0x3010D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010D0u;
        // 0x3010d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3010D8u;
        goto label_3010d8;
    }
    ctx->pc = 0x3010D0u;
    SET_GPR_U32(ctx, 31, 0x3010D8u);
    ctx->pc = 0x3010D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3010D0u;
    // 0x3010d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3010D0u, 0x3010D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3010D8u;
label_3010d8:
    // 0x3010d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3010d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3010dc:
    // 0x3010dc: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x3010dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_3010e0:
    // 0x3010e0: 0x2631eec0  addiu       $s1, $s1, -0x1140
    ctx->pc = 0x3010e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962880));
label_3010e4:
    // 0x3010e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3010e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3010e8:
    // 0x3010e8: 0xc0ca318  jal         func_328C60
label_3010ec:
    if (ctx->pc == 0x3010ECu) {
        ctx->pc = 0x3010ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010E8u;
        // 0x3010ec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3010F0u;
        goto label_3010f0;
    }
    ctx->pc = 0x3010E8u;
    SET_GPR_U32(ctx, 31, 0x3010F0u);
    ctx->pc = 0x3010ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3010E8u;
    // 0x3010ec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3010E8u, 0x3010F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3010F0u;
label_3010f0:
    // 0x3010f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3010f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3010f4:
    // 0x3010f4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3010f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3010f8:
    // 0x3010f8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3010f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3010fc:
    // 0x3010fc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3010fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301100:
    // 0x301100: 0xc0c447a  jal         func_3111E8
label_301104:
    if (ctx->pc == 0x301104u) {
        ctx->pc = 0x301104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301100u;
        // 0x301104: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301108u;
        goto label_301108;
    }
    ctx->pc = 0x301100u;
    SET_GPR_U32(ctx, 31, 0x301108u);
    ctx->pc = 0x301104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301100u;
    // 0x301104: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301100u, 0x301108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301108u;
label_301108:
    // 0x301108: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301108u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30110c:
    // 0x30110c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30110cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301110:
    // 0x301110: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301114:
    // 0x301114: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301118:
    // 0x301118: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30111c:
    // 0x30111c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30111cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301120:
    // 0x301120: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301124:
    // 0x301124: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301128:
    // 0x301128: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30112c:
    // 0x30112c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30112cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301130:
    // 0x301130: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301134:
    // 0x301134: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301138:
    // 0x301138: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30113c:
    // 0x30113c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30113cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301140:
    // 0x301140: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301144:
    // 0x301144: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301148:
    // 0x301148: 0xae501dd4  sw          $s0, 0x1DD4($s2)
    ctx->pc = 0x301148u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7636), GPR_U32(ctx, 16));
label_30114c:
    // 0x30114c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30114cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301150:
    // 0x301150: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301154:
    // 0x301154: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301158:
    // 0x301158: 0x40f809  jalr        $v0
label_30115c:
    if (ctx->pc == 0x30115Cu) {
        ctx->pc = 0x30115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301158u;
        // 0x30115c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301160u;
        goto label_301160;
    }
    ctx->pc = 0x301158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301160u);
        ctx->pc = 0x30115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301158u;
        // 0x30115c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301158u, 0x301160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301160u;
label_301160:
    // 0x301160: 0x1000049a  b           . + 4 + (0x49A << 2)
label_301164:
    if (ctx->pc == 0x301164u) {
        ctx->pc = 0x301164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301160u;
        // 0x301164: 0x8e421dd4  lw          $v0, 0x1DD4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7636)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301168u;
        goto label_301168;
    }
    ctx->pc = 0x301160u;
    {
        const bool branch_taken_0x301160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301160u;
        // 0x301164: 0x8e421dd4  lw          $v0, 0x1DD4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7636)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301160) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301168u;
label_301168:
    // 0x301168: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301168u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30116c:
    // 0x30116c: 0x8e421dd8  lw          $v0, 0x1DD8($s2)
    ctx->pc = 0x30116cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7640)));
label_301170:
    // 0x301170: 0x14400497  bnez        $v0, . + 4 + (0x497 << 2)
label_301174:
    if (ctx->pc == 0x301174u) {
        ctx->pc = 0x301174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301170u;
        // 0x301174: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301178u;
        goto label_301178;
    }
    ctx->pc = 0x301170u;
    {
        const bool branch_taken_0x301170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301170u;
        // 0x301174: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301170) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301178u;
label_301178:
    // 0x301178: 0xc0b614a  jal         func_2D8528
label_30117c:
    if (ctx->pc == 0x30117Cu) {
        ctx->pc = 0x30117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301178u;
        // 0x30117c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301180u;
        goto label_301180;
    }
    ctx->pc = 0x301178u;
    SET_GPR_U32(ctx, 31, 0x301180u);
    ctx->pc = 0x30117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301178u;
    // 0x30117c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301178u, 0x301180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301180u;
label_301180:
    // 0x301180: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301184:
    // 0x301184: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301184u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301188:
    // 0x301188: 0x2631ef88  addiu       $s1, $s1, -0x1078
    ctx->pc = 0x301188u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963080));
label_30118c:
    // 0x30118c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30118cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301190:
    // 0x301190: 0xc0ca318  jal         func_328C60
label_301194:
    if (ctx->pc == 0x301194u) {
        ctx->pc = 0x301194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301190u;
        // 0x301194: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301198u;
        goto label_301198;
    }
    ctx->pc = 0x301190u;
    SET_GPR_U32(ctx, 31, 0x301198u);
    ctx->pc = 0x301194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301190u;
    // 0x301194: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301190u, 0x301198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301198u;
label_301198:
    // 0x301198: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30119c:
    // 0x30119c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30119cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3011a0:
    // 0x3011a0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3011a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3011a4:
    // 0x3011a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3011a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3011a8:
    // 0x3011a8: 0xc0c447a  jal         func_3111E8
label_3011ac:
    if (ctx->pc == 0x3011ACu) {
        ctx->pc = 0x3011ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3011A8u;
        // 0x3011ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3011B0u;
        goto label_3011b0;
    }
    ctx->pc = 0x3011A8u;
    SET_GPR_U32(ctx, 31, 0x3011B0u);
    ctx->pc = 0x3011ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3011A8u;
    // 0x3011ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3011A8u, 0x3011B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3011B0u;
label_3011b0:
    // 0x3011b0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3011b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3011b4:
    // 0x3011b4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3011b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3011b8:
    // 0x3011b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3011b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3011bc:
    // 0x3011bc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3011bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3011c0:
    // 0x3011c0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3011c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3011c4:
    // 0x3011c4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3011c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3011c8:
    // 0x3011c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3011c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3011cc:
    // 0x3011cc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3011ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3011d0:
    // 0x3011d0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3011d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3011d4:
    // 0x3011d4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3011d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3011d8:
    // 0x3011d8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3011d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3011dc:
    // 0x3011dc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3011dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3011e0:
    // 0x3011e0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3011e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3011e4:
    // 0x3011e4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3011e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3011e8:
    // 0x3011e8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3011e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3011ec:
    // 0x3011ec: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3011ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3011f0:
    // 0x3011f0: 0xae501dd8  sw          $s0, 0x1DD8($s2)
    ctx->pc = 0x3011f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7640), GPR_U32(ctx, 16));
label_3011f4:
    // 0x3011f4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3011f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3011f8:
    // 0x3011f8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3011f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3011fc:
    // 0x3011fc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3011fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301200:
    // 0x301200: 0x40f809  jalr        $v0
label_301204:
    if (ctx->pc == 0x301204u) {
        ctx->pc = 0x301204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301200u;
        // 0x301204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301208u;
        goto label_301208;
    }
    ctx->pc = 0x301200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301208u);
        ctx->pc = 0x301204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301200u;
        // 0x301204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301200u, 0x301208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301208u;
label_301208:
    // 0x301208: 0x10000470  b           . + 4 + (0x470 << 2)
label_30120c:
    if (ctx->pc == 0x30120Cu) {
        ctx->pc = 0x30120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301208u;
        // 0x30120c: 0x8e421dd8  lw          $v0, 0x1DD8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7640)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301210u;
        goto label_301210;
    }
    ctx->pc = 0x301208u;
    {
        const bool branch_taken_0x301208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301208u;
        // 0x30120c: 0x8e421dd8  lw          $v0, 0x1DD8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301208) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301210u;
label_301210:
    // 0x301210: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301210u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301214:
    // 0x301214: 0x8e421ddc  lw          $v0, 0x1DDC($s2)
    ctx->pc = 0x301214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7644)));
label_301218:
    // 0x301218: 0x1440046d  bnez        $v0, . + 4 + (0x46D << 2)
label_30121c:
    if (ctx->pc == 0x30121Cu) {
        ctx->pc = 0x30121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301218u;
        // 0x30121c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301220u;
        goto label_301220;
    }
    ctx->pc = 0x301218u;
    {
        const bool branch_taken_0x301218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301218u;
        // 0x30121c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301218) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301220u;
label_301220:
    // 0x301220: 0xc0b614a  jal         func_2D8528
label_301224:
    if (ctx->pc == 0x301224u) {
        ctx->pc = 0x301224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301220u;
        // 0x301224: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301228u;
        goto label_301228;
    }
    ctx->pc = 0x301220u;
    SET_GPR_U32(ctx, 31, 0x301228u);
    ctx->pc = 0x301224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301220u;
    // 0x301224: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301220u, 0x301228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301228u;
label_301228:
    // 0x301228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30122c:
    // 0x30122c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x30122cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301230:
    // 0x301230: 0x2631f068  addiu       $s1, $s1, -0xF98
    ctx->pc = 0x301230u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963304));
label_301234:
    // 0x301234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301238:
    // 0x301238: 0xc0ca318  jal         func_328C60
label_30123c:
    if (ctx->pc == 0x30123Cu) {
        ctx->pc = 0x30123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301238u;
        // 0x30123c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301240u;
        goto label_301240;
    }
    ctx->pc = 0x301238u;
    SET_GPR_U32(ctx, 31, 0x301240u);
    ctx->pc = 0x30123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301238u;
    // 0x30123c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301238u, 0x301240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301240u;
label_301240:
    // 0x301240: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301244:
    // 0x301244: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301248:
    // 0x301248: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30124c:
    // 0x30124c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30124cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301250:
    // 0x301250: 0xc0c447a  jal         func_3111E8
label_301254:
    if (ctx->pc == 0x301254u) {
        ctx->pc = 0x301254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301250u;
        // 0x301254: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301258u;
        goto label_301258;
    }
    ctx->pc = 0x301250u;
    SET_GPR_U32(ctx, 31, 0x301258u);
    ctx->pc = 0x301254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301250u;
    // 0x301254: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301250u, 0x301258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301258u;
label_301258:
    // 0x301258: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301258u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30125c:
    // 0x30125c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30125cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301260:
    // 0x301260: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301264:
    // 0x301264: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301268:
    // 0x301268: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30126c:
    // 0x30126c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30126cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301270:
    // 0x301270: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301274:
    // 0x301274: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301278:
    // 0x301278: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30127c:
    // 0x30127c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30127cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301280:
    // 0x301280: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301284:
    // 0x301284: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301288:
    // 0x301288: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30128c:
    // 0x30128c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30128cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301290:
    // 0x301290: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301294:
    // 0x301294: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301298:
    // 0x301298: 0xae501ddc  sw          $s0, 0x1DDC($s2)
    ctx->pc = 0x301298u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7644), GPR_U32(ctx, 16));
label_30129c:
    // 0x30129c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30129cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3012a0:
    // 0x3012a0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3012a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3012a4:
    // 0x3012a4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3012a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3012a8:
    // 0x3012a8: 0x40f809  jalr        $v0
label_3012ac:
    if (ctx->pc == 0x3012ACu) {
        ctx->pc = 0x3012ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012A8u;
        // 0x3012ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3012B0u;
        goto label_3012b0;
    }
    ctx->pc = 0x3012A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3012B0u);
        ctx->pc = 0x3012ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012A8u;
        // 0x3012ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3012A8u, 0x3012B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3012B0u;
label_3012b0:
    // 0x3012b0: 0x10000446  b           . + 4 + (0x446 << 2)
label_3012b4:
    if (ctx->pc == 0x3012B4u) {
        ctx->pc = 0x3012B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012B0u;
        // 0x3012b4: 0x8e421ddc  lw          $v0, 0x1DDC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7644)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3012B8u;
        goto label_3012b8;
    }
    ctx->pc = 0x3012B0u;
    {
        const bool branch_taken_0x3012b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3012B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012B0u;
        // 0x3012b4: 0x8e421ddc  lw          $v0, 0x1DDC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7644)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3012b0) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3012B8u;
label_3012b8:
    // 0x3012b8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3012b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3012bc:
    // 0x3012bc: 0x8e421de0  lw          $v0, 0x1DE0($s2)
    ctx->pc = 0x3012bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7648)));
label_3012c0:
    // 0x3012c0: 0x14400443  bnez        $v0, . + 4 + (0x443 << 2)
label_3012c4:
    if (ctx->pc == 0x3012C4u) {
        ctx->pc = 0x3012C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012C0u;
        // 0x3012c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3012C8u;
        goto label_3012c8;
    }
    ctx->pc = 0x3012C0u;
    {
        const bool branch_taken_0x3012c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3012C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012C0u;
        // 0x3012c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3012c0) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x3012C8u;
label_3012c8:
    // 0x3012c8: 0xc0b614a  jal         func_2D8528
label_3012cc:
    if (ctx->pc == 0x3012CCu) {
        ctx->pc = 0x3012CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012C8u;
        // 0x3012cc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3012D0u;
        goto label_3012d0;
    }
    ctx->pc = 0x3012C8u;
    SET_GPR_U32(ctx, 31, 0x3012D0u);
    ctx->pc = 0x3012CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3012C8u;
    // 0x3012cc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3012C8u, 0x3012D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3012D0u;
label_3012d0:
    // 0x3012d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3012d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3012d4:
    // 0x3012d4: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x3012d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_3012d8:
    // 0x3012d8: 0x2631f138  addiu       $s1, $s1, -0xEC8
    ctx->pc = 0x3012d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963512));
label_3012dc:
    // 0x3012dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3012dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3012e0:
    // 0x3012e0: 0xc0ca318  jal         func_328C60
label_3012e4:
    if (ctx->pc == 0x3012E4u) {
        ctx->pc = 0x3012E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012E0u;
        // 0x3012e4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3012E8u;
        goto label_3012e8;
    }
    ctx->pc = 0x3012E0u;
    SET_GPR_U32(ctx, 31, 0x3012E8u);
    ctx->pc = 0x3012E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3012E0u;
    // 0x3012e4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3012E0u, 0x3012E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3012E8u;
label_3012e8:
    // 0x3012e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3012e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3012ec:
    // 0x3012ec: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3012ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3012f0:
    // 0x3012f0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3012f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3012f4:
    // 0x3012f4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3012f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3012f8:
    // 0x3012f8: 0xc0c447a  jal         func_3111E8
label_3012fc:
    if (ctx->pc == 0x3012FCu) {
        ctx->pc = 0x3012FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012F8u;
        // 0x3012fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301300u;
        goto label_301300;
    }
    ctx->pc = 0x3012F8u;
    SET_GPR_U32(ctx, 31, 0x301300u);
    ctx->pc = 0x3012FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3012F8u;
    // 0x3012fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3012F8u, 0x301300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301300u;
label_301300:
    // 0x301300: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301300u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301304:
    // 0x301304: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301308:
    // 0x301308: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30130c:
    // 0x30130c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30130cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301310:
    // 0x301310: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301314:
    // 0x301314: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301318:
    // 0x301318: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30131c:
    // 0x30131c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30131cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301320:
    // 0x301320: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301324:
    // 0x301324: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301328:
    // 0x301328: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30132c:
    // 0x30132c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30132cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301330:
    // 0x301330: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301334:
    // 0x301334: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301338:
    // 0x301338: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30133c:
    // 0x30133c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30133cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301340:
    // 0x301340: 0xae501de0  sw          $s0, 0x1DE0($s2)
    ctx->pc = 0x301340u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7648), GPR_U32(ctx, 16));
label_301344:
    // 0x301344: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301348:
    // 0x301348: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30134c:
    // 0x30134c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30134cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301350:
    // 0x301350: 0x40f809  jalr        $v0
label_301354:
    if (ctx->pc == 0x301354u) {
        ctx->pc = 0x301354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301350u;
        // 0x301354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301358u;
        goto label_301358;
    }
    ctx->pc = 0x301350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301358u);
        ctx->pc = 0x301354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301350u;
        // 0x301354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301350u, 0x301358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301358u;
label_301358:
    // 0x301358: 0x1000041c  b           . + 4 + (0x41C << 2)
label_30135c:
    if (ctx->pc == 0x30135Cu) {
        ctx->pc = 0x30135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301358u;
        // 0x30135c: 0x8e421de0  lw          $v0, 0x1DE0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301360u;
        goto label_301360;
    }
    ctx->pc = 0x301358u;
    {
        const bool branch_taken_0x301358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301358u;
        // 0x30135c: 0x8e421de0  lw          $v0, 0x1DE0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301358) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301360u;
label_301360:
    // 0x301360: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301360u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301364:
    // 0x301364: 0x8e421de4  lw          $v0, 0x1DE4($s2)
    ctx->pc = 0x301364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7652)));
label_301368:
    // 0x301368: 0x14400419  bnez        $v0, . + 4 + (0x419 << 2)
label_30136c:
    if (ctx->pc == 0x30136Cu) {
        ctx->pc = 0x30136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301368u;
        // 0x30136c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301370u;
        goto label_301370;
    }
    ctx->pc = 0x301368u;
    {
        const bool branch_taken_0x301368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301368u;
        // 0x30136c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301368) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301370u;
label_301370:
    // 0x301370: 0xc0b614a  jal         func_2D8528
label_301374:
    if (ctx->pc == 0x301374u) {
        ctx->pc = 0x301374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301370u;
        // 0x301374: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301378u;
        goto label_301378;
    }
    ctx->pc = 0x301370u;
    SET_GPR_U32(ctx, 31, 0x301378u);
    ctx->pc = 0x301374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301370u;
    // 0x301374: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301370u, 0x301378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301378u;
label_301378:
    // 0x301378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30137c:
    // 0x30137c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x30137cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301380:
    // 0x301380: 0x2631f218  addiu       $s1, $s1, -0xDE8
    ctx->pc = 0x301380u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963736));
label_301384:
    // 0x301384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301388:
    // 0x301388: 0xc0ca318  jal         func_328C60
label_30138c:
    if (ctx->pc == 0x30138Cu) {
        ctx->pc = 0x30138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301388u;
        // 0x30138c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301390u;
        goto label_301390;
    }
    ctx->pc = 0x301388u;
    SET_GPR_U32(ctx, 31, 0x301390u);
    ctx->pc = 0x30138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301388u;
    // 0x30138c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301388u, 0x301390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301390u;
label_301390:
    // 0x301390: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301394:
    // 0x301394: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301398:
    // 0x301398: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30139c:
    // 0x30139c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30139cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3013a0:
    // 0x3013a0: 0xc0c447a  jal         func_3111E8
label_3013a4:
    if (ctx->pc == 0x3013A4u) {
        ctx->pc = 0x3013A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3013A0u;
        // 0x3013a4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3013A8u;
        goto label_3013a8;
    }
    ctx->pc = 0x3013A0u;
    SET_GPR_U32(ctx, 31, 0x3013A8u);
    ctx->pc = 0x3013A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3013A0u;
    // 0x3013a4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3013A0u, 0x3013A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3013A8u;
label_3013a8:
    // 0x3013a8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3013a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3013ac:
    // 0x3013ac: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3013acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3013b0:
    // 0x3013b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3013b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3013b4:
    // 0x3013b4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3013b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3013b8:
    // 0x3013b8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3013b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3013bc:
    // 0x3013bc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3013bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3013c0:
    // 0x3013c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3013c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3013c4:
    // 0x3013c4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3013c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3013c8:
    // 0x3013c8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3013c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3013cc:
    // 0x3013cc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3013ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3013d0:
    // 0x3013d0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3013d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3013d4:
    // 0x3013d4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3013d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3013d8:
    // 0x3013d8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3013d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3013dc:
    // 0x3013dc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3013dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3013e0:
    // 0x3013e0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3013e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3013e4:
    // 0x3013e4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3013e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3013e8:
    // 0x3013e8: 0xae501de4  sw          $s0, 0x1DE4($s2)
    ctx->pc = 0x3013e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7652), GPR_U32(ctx, 16));
label_3013ec:
    // 0x3013ec: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3013ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3013f0:
    // 0x3013f0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3013f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3013f4:
    // 0x3013f4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3013f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3013f8:
    // 0x3013f8: 0x40f809  jalr        $v0
label_3013fc:
    if (ctx->pc == 0x3013FCu) {
        ctx->pc = 0x3013FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3013F8u;
        // 0x3013fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301400u;
        goto label_301400;
    }
    ctx->pc = 0x3013F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301400u);
        ctx->pc = 0x3013FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3013F8u;
        // 0x3013fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3013F8u, 0x301400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301400u;
label_301400:
    // 0x301400: 0x100003f2  b           . + 4 + (0x3F2 << 2)
label_301404:
    if (ctx->pc == 0x301404u) {
        ctx->pc = 0x301404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301400u;
        // 0x301404: 0x8e421de4  lw          $v0, 0x1DE4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7652)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301408u;
        goto label_301408;
    }
    ctx->pc = 0x301400u;
    {
        const bool branch_taken_0x301400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301400u;
        // 0x301404: 0x8e421de4  lw          $v0, 0x1DE4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301400) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301408u;
label_301408:
    // 0x301408: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301408u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30140c:
    // 0x30140c: 0x8e421de8  lw          $v0, 0x1DE8($s2)
    ctx->pc = 0x30140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7656)));
label_301410:
    // 0x301410: 0x144003ef  bnez        $v0, . + 4 + (0x3EF << 2)
label_301414:
    if (ctx->pc == 0x301414u) {
        ctx->pc = 0x301414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301410u;
        // 0x301414: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301418u;
        goto label_301418;
    }
    ctx->pc = 0x301410u;
    {
        const bool branch_taken_0x301410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301410u;
        // 0x301414: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301410) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301418u;
label_301418:
    // 0x301418: 0xc0b614a  jal         func_2D8528
label_30141c:
    if (ctx->pc == 0x30141Cu) {
        ctx->pc = 0x30141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301418u;
        // 0x30141c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301420u;
        goto label_301420;
    }
    ctx->pc = 0x301418u;
    SET_GPR_U32(ctx, 31, 0x301420u);
    ctx->pc = 0x30141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301418u;
    // 0x30141c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301418u, 0x301420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301420u;
label_301420:
    // 0x301420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301424:
    // 0x301424: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301424u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301428:
    // 0x301428: 0x2631f2e8  addiu       $s1, $s1, -0xD18
    ctx->pc = 0x301428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963944));
label_30142c:
    // 0x30142c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30142cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301430:
    // 0x301430: 0xc0ca318  jal         func_328C60
label_301434:
    if (ctx->pc == 0x301434u) {
        ctx->pc = 0x301434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301430u;
        // 0x301434: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301438u;
        goto label_301438;
    }
    ctx->pc = 0x301430u;
    SET_GPR_U32(ctx, 31, 0x301438u);
    ctx->pc = 0x301434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301430u;
    // 0x301434: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301430u, 0x301438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301438u;
label_301438:
    // 0x301438: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30143c:
    // 0x30143c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30143cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301440:
    // 0x301440: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301444:
    // 0x301444: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301448:
    // 0x301448: 0xc0c447a  jal         func_3111E8
label_30144c:
    if (ctx->pc == 0x30144Cu) {
        ctx->pc = 0x30144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301448u;
        // 0x30144c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301450u;
        goto label_301450;
    }
    ctx->pc = 0x301448u;
    SET_GPR_U32(ctx, 31, 0x301450u);
    ctx->pc = 0x30144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301448u;
    // 0x30144c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301448u, 0x301450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301450u;
label_301450:
    // 0x301450: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301450u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301454:
    // 0x301454: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301458:
    // 0x301458: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30145c:
    // 0x30145c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30145cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301460:
    // 0x301460: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301464:
    // 0x301464: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301468:
    // 0x301468: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30146c:
    // 0x30146c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30146cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301470:
    // 0x301470: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301474:
    // 0x301474: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301478:
    // 0x301478: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30147c:
    // 0x30147c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30147cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301480:
    // 0x301480: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301484:
    // 0x301484: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301488:
    // 0x301488: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30148c:
    // 0x30148c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30148cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301490:
    // 0x301490: 0xae501de8  sw          $s0, 0x1DE8($s2)
    ctx->pc = 0x301490u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7656), GPR_U32(ctx, 16));
label_301494:
    // 0x301494: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301498:
    // 0x301498: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30149c:
    // 0x30149c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30149cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3014a0:
    // 0x3014a0: 0x40f809  jalr        $v0
label_3014a4:
    if (ctx->pc == 0x3014A4u) {
        ctx->pc = 0x3014A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014A0u;
        // 0x3014a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3014A8u;
        goto label_3014a8;
    }
    ctx->pc = 0x3014A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3014A8u);
        ctx->pc = 0x3014A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014A0u;
        // 0x3014a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3014A0u, 0x3014A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3014A8u;
label_3014a8:
    // 0x3014a8: 0x100003c8  b           . + 4 + (0x3C8 << 2)
label_3014ac:
    if (ctx->pc == 0x3014ACu) {
        ctx->pc = 0x3014ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014A8u;
        // 0x3014ac: 0x8e421de8  lw          $v0, 0x1DE8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7656)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3014B0u;
        goto label_3014b0;
    }
    ctx->pc = 0x3014A8u;
    {
        const bool branch_taken_0x3014a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3014ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014A8u;
        // 0x3014ac: 0x8e421de8  lw          $v0, 0x1DE8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3014a8) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3014B0u;
label_3014b0:
    // 0x3014b0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3014b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3014b4:
    // 0x3014b4: 0x8e421dec  lw          $v0, 0x1DEC($s2)
    ctx->pc = 0x3014b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7660)));
label_3014b8:
    // 0x3014b8: 0x144003c5  bnez        $v0, . + 4 + (0x3C5 << 2)
label_3014bc:
    if (ctx->pc == 0x3014BCu) {
        ctx->pc = 0x3014BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014B8u;
        // 0x3014bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3014C0u;
        goto label_3014c0;
    }
    ctx->pc = 0x3014B8u;
    {
        const bool branch_taken_0x3014b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3014BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014B8u;
        // 0x3014bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3014b8) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x3014C0u;
label_3014c0:
    // 0x3014c0: 0xc0b614a  jal         func_2D8528
label_3014c4:
    if (ctx->pc == 0x3014C4u) {
        ctx->pc = 0x3014C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014C0u;
        // 0x3014c4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3014C8u;
        goto label_3014c8;
    }
    ctx->pc = 0x3014C0u;
    SET_GPR_U32(ctx, 31, 0x3014C8u);
    ctx->pc = 0x3014C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014C0u;
    // 0x3014c4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3014C0u, 0x3014C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3014C8u;
label_3014c8:
    // 0x3014c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3014c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3014cc:
    // 0x3014cc: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x3014ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_3014d0:
    // 0x3014d0: 0x2631f3b8  addiu       $s1, $s1, -0xC48
    ctx->pc = 0x3014d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964152));
label_3014d4:
    // 0x3014d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3014d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3014d8:
    // 0x3014d8: 0xc0ca318  jal         func_328C60
label_3014dc:
    if (ctx->pc == 0x3014DCu) {
        ctx->pc = 0x3014DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014D8u;
        // 0x3014dc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3014E0u;
        goto label_3014e0;
    }
    ctx->pc = 0x3014D8u;
    SET_GPR_U32(ctx, 31, 0x3014E0u);
    ctx->pc = 0x3014DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014D8u;
    // 0x3014dc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3014D8u, 0x3014E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3014E0u;
label_3014e0:
    // 0x3014e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3014e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3014e4:
    // 0x3014e4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3014e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3014e8:
    // 0x3014e8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3014e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3014ec:
    // 0x3014ec: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3014ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3014f0:
    // 0x3014f0: 0xc0c447a  jal         func_3111E8
label_3014f4:
    if (ctx->pc == 0x3014F4u) {
        ctx->pc = 0x3014F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014F0u;
        // 0x3014f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3014F8u;
        goto label_3014f8;
    }
    ctx->pc = 0x3014F0u;
    SET_GPR_U32(ctx, 31, 0x3014F8u);
    ctx->pc = 0x3014F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014F0u;
    // 0x3014f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3014F0u, 0x3014F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3014F8u;
label_3014f8:
    // 0x3014f8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3014f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3014fc:
    // 0x3014fc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3014fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301500:
    // 0x301500: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301504:
    // 0x301504: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301508:
    // 0x301508: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30150c:
    // 0x30150c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30150cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301510:
    // 0x301510: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301514:
    // 0x301514: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301518:
    // 0x301518: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30151c:
    // 0x30151c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30151cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301520:
    // 0x301520: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301524:
    // 0x301524: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301528:
    // 0x301528: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30152c:
    // 0x30152c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30152cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301530:
    // 0x301530: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301534:
    // 0x301534: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301538:
    // 0x301538: 0xae501dec  sw          $s0, 0x1DEC($s2)
    ctx->pc = 0x301538u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7660), GPR_U32(ctx, 16));
label_30153c:
    // 0x30153c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30153cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301540:
    // 0x301540: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301544:
    // 0x301544: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301548:
    // 0x301548: 0x40f809  jalr        $v0
label_30154c:
    if (ctx->pc == 0x30154Cu) {
        ctx->pc = 0x30154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301548u;
        // 0x30154c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301550u;
        goto label_301550;
    }
    ctx->pc = 0x301548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301550u);
        ctx->pc = 0x30154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301548u;
        // 0x30154c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301548u, 0x301550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301550u;
label_301550:
    // 0x301550: 0x1000039e  b           . + 4 + (0x39E << 2)
label_301554:
    if (ctx->pc == 0x301554u) {
        ctx->pc = 0x301554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301550u;
        // 0x301554: 0x8e421dec  lw          $v0, 0x1DEC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7660)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301558u;
        goto label_301558;
    }
    ctx->pc = 0x301550u;
    {
        const bool branch_taken_0x301550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301550u;
        // 0x301554: 0x8e421dec  lw          $v0, 0x1DEC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301550) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301558u;
label_301558:
    // 0x301558: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301558u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30155c:
    // 0x30155c: 0x8e421df0  lw          $v0, 0x1DF0($s2)
    ctx->pc = 0x30155cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7664)));
label_301560:
    // 0x301560: 0x1440039b  bnez        $v0, . + 4 + (0x39B << 2)
label_301564:
    if (ctx->pc == 0x301564u) {
        ctx->pc = 0x301564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301560u;
        // 0x301564: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301568u;
        goto label_301568;
    }
    ctx->pc = 0x301560u;
    {
        const bool branch_taken_0x301560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301560u;
        // 0x301564: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301560) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301568u;
label_301568:
    // 0x301568: 0xc0b614a  jal         func_2D8528
label_30156c:
    if (ctx->pc == 0x30156Cu) {
        ctx->pc = 0x30156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301568u;
        // 0x30156c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301570u;
        goto label_301570;
    }
    ctx->pc = 0x301568u;
    SET_GPR_U32(ctx, 31, 0x301570u);
    ctx->pc = 0x30156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301568u;
    // 0x30156c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301568u, 0x301570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301570u;
label_301570:
    // 0x301570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301574:
    // 0x301574: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301574u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301578:
    // 0x301578: 0x2631f488  addiu       $s1, $s1, -0xB78
    ctx->pc = 0x301578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964360));
label_30157c:
    // 0x30157c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30157cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301580:
    // 0x301580: 0xc0ca318  jal         func_328C60
label_301584:
    if (ctx->pc == 0x301584u) {
        ctx->pc = 0x301584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301580u;
        // 0x301584: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301588u;
        goto label_301588;
    }
    ctx->pc = 0x301580u;
    SET_GPR_U32(ctx, 31, 0x301588u);
    ctx->pc = 0x301584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301580u;
    // 0x301584: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301580u, 0x301588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301588u;
label_301588:
    // 0x301588: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30158c:
    // 0x30158c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30158cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301590:
    // 0x301590: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301594:
    // 0x301594: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301598:
    // 0x301598: 0xc0c447a  jal         func_3111E8
label_30159c:
    if (ctx->pc == 0x30159Cu) {
        ctx->pc = 0x30159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301598u;
        // 0x30159c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3015A0u;
        goto label_3015a0;
    }
    ctx->pc = 0x301598u;
    SET_GPR_U32(ctx, 31, 0x3015A0u);
    ctx->pc = 0x30159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301598u;
    // 0x30159c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301598u, 0x3015A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3015A0u;
label_3015a0:
    // 0x3015a0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3015a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3015a4:
    // 0x3015a4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3015a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3015a8:
    // 0x3015a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3015a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3015ac:
    // 0x3015ac: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3015acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3015b0:
    // 0x3015b0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3015b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3015b4:
    // 0x3015b4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3015b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3015b8:
    // 0x3015b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3015b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3015bc:
    // 0x3015bc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3015bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3015c0:
    // 0x3015c0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3015c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3015c4:
    // 0x3015c4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3015c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3015c8:
    // 0x3015c8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3015c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3015cc:
    // 0x3015cc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3015ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3015d0:
    // 0x3015d0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3015d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3015d4:
    // 0x3015d4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3015d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3015d8:
    // 0x3015d8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3015d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3015dc:
    // 0x3015dc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3015dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3015e0:
    // 0x3015e0: 0xae501df0  sw          $s0, 0x1DF0($s2)
    ctx->pc = 0x3015e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7664), GPR_U32(ctx, 16));
label_3015e4:
    // 0x3015e4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3015e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3015e8:
    // 0x3015e8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3015e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3015ec:
    // 0x3015ec: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3015ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3015f0:
    // 0x3015f0: 0x40f809  jalr        $v0
label_3015f4:
    if (ctx->pc == 0x3015F4u) {
        ctx->pc = 0x3015F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3015F0u;
        // 0x3015f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3015F8u;
        goto label_3015f8;
    }
    ctx->pc = 0x3015F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3015F8u);
        ctx->pc = 0x3015F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3015F0u;
        // 0x3015f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3015F0u, 0x3015F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3015F8u;
label_3015f8:
    // 0x3015f8: 0x10000374  b           . + 4 + (0x374 << 2)
label_3015fc:
    if (ctx->pc == 0x3015FCu) {
        ctx->pc = 0x3015FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3015F8u;
        // 0x3015fc: 0x8e421df0  lw          $v0, 0x1DF0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7664)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301600u;
        goto label_301600;
    }
    ctx->pc = 0x3015F8u;
    {
        const bool branch_taken_0x3015f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3015FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3015F8u;
        // 0x3015fc: 0x8e421df0  lw          $v0, 0x1DF0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3015f8) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301600u;
label_301600:
    // 0x301600: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301600u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301604:
    // 0x301604: 0x8e421df4  lw          $v0, 0x1DF4($s2)
    ctx->pc = 0x301604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7668)));
label_301608:
    // 0x301608: 0x14400371  bnez        $v0, . + 4 + (0x371 << 2)
label_30160c:
    if (ctx->pc == 0x30160Cu) {
        ctx->pc = 0x30160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301608u;
        // 0x30160c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301610u;
        goto label_301610;
    }
    ctx->pc = 0x301608u;
    {
        const bool branch_taken_0x301608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301608u;
        // 0x30160c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301608) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301610u;
label_301610:
    // 0x301610: 0xc0b614a  jal         func_2D8528
label_301614:
    if (ctx->pc == 0x301614u) {
        ctx->pc = 0x301614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301610u;
        // 0x301614: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301618u;
        goto label_301618;
    }
    ctx->pc = 0x301610u;
    SET_GPR_U32(ctx, 31, 0x301618u);
    ctx->pc = 0x301614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301610u;
    // 0x301614: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301610u, 0x301618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301618u;
label_301618:
    // 0x301618: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30161c:
    // 0x30161c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x30161cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301620:
    // 0x301620: 0x2631f558  addiu       $s1, $s1, -0xAA8
    ctx->pc = 0x301620u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964568));
label_301624:
    // 0x301624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301628:
    // 0x301628: 0xc0ca318  jal         func_328C60
label_30162c:
    if (ctx->pc == 0x30162Cu) {
        ctx->pc = 0x30162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301628u;
        // 0x30162c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301630u;
        goto label_301630;
    }
    ctx->pc = 0x301628u;
    SET_GPR_U32(ctx, 31, 0x301630u);
    ctx->pc = 0x30162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301628u;
    // 0x30162c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301628u, 0x301630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301630u;
label_301630:
    // 0x301630: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301634:
    // 0x301634: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301638:
    // 0x301638: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30163c:
    // 0x30163c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301640:
    // 0x301640: 0xc0c447a  jal         func_3111E8
label_301644:
    if (ctx->pc == 0x301644u) {
        ctx->pc = 0x301644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301640u;
        // 0x301644: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301648u;
        goto label_301648;
    }
    ctx->pc = 0x301640u;
    SET_GPR_U32(ctx, 31, 0x301648u);
    ctx->pc = 0x301644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301640u;
    // 0x301644: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301640u, 0x301648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301648u;
label_301648:
    // 0x301648: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301648u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30164c:
    // 0x30164c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30164cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301650:
    // 0x301650: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301654:
    // 0x301654: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301658:
    // 0x301658: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30165c:
    // 0x30165c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30165cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301660:
    // 0x301660: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301664:
    // 0x301664: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301668:
    // 0x301668: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30166c:
    // 0x30166c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30166cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301670:
    // 0x301670: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301674:
    // 0x301674: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301678:
    // 0x301678: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30167c:
    // 0x30167c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30167cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301680:
    // 0x301680: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301684:
    // 0x301684: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301688:
    // 0x301688: 0xae501df4  sw          $s0, 0x1DF4($s2)
    ctx->pc = 0x301688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7668), GPR_U32(ctx, 16));
label_30168c:
    // 0x30168c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30168cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301690:
    // 0x301690: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301694:
    // 0x301694: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301698:
    // 0x301698: 0x40f809  jalr        $v0
label_30169c:
    if (ctx->pc == 0x30169Cu) {
        ctx->pc = 0x30169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301698u;
        // 0x30169c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3016A0u;
        goto label_3016a0;
    }
    ctx->pc = 0x301698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3016A0u);
        ctx->pc = 0x30169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301698u;
        // 0x30169c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301698u, 0x3016A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3016A0u;
label_3016a0:
    // 0x3016a0: 0x1000034a  b           . + 4 + (0x34A << 2)
label_3016a4:
    if (ctx->pc == 0x3016A4u) {
        ctx->pc = 0x3016A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016A0u;
        // 0x3016a4: 0x8e421df4  lw          $v0, 0x1DF4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7668)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3016A8u;
        goto label_3016a8;
    }
    ctx->pc = 0x3016A0u;
    {
        const bool branch_taken_0x3016a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3016A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016A0u;
        // 0x3016a4: 0x8e421df4  lw          $v0, 0x1DF4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3016a0) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3016A8u;
label_3016a8:
    // 0x3016a8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3016a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3016ac:
    // 0x3016ac: 0x8e421df8  lw          $v0, 0x1DF8($s2)
    ctx->pc = 0x3016acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7672)));
label_3016b0:
    // 0x3016b0: 0x14400347  bnez        $v0, . + 4 + (0x347 << 2)
label_3016b4:
    if (ctx->pc == 0x3016B4u) {
        ctx->pc = 0x3016B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016B0u;
        // 0x3016b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3016B8u;
        goto label_3016b8;
    }
    ctx->pc = 0x3016B0u;
    {
        const bool branch_taken_0x3016b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3016B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016B0u;
        // 0x3016b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3016b0) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x3016B8u;
label_3016b8:
    // 0x3016b8: 0xc0b614a  jal         func_2D8528
label_3016bc:
    if (ctx->pc == 0x3016BCu) {
        ctx->pc = 0x3016BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016B8u;
        // 0x3016bc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3016C0u;
        goto label_3016c0;
    }
    ctx->pc = 0x3016B8u;
    SET_GPR_U32(ctx, 31, 0x3016C0u);
    ctx->pc = 0x3016BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3016B8u;
    // 0x3016bc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3016B8u, 0x3016C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3016C0u;
label_3016c0:
    // 0x3016c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3016c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3016c4:
    // 0x3016c4: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x3016c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_3016c8:
    // 0x3016c8: 0x2631f628  addiu       $s1, $s1, -0x9D8
    ctx->pc = 0x3016c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964776));
label_3016cc:
    // 0x3016cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3016ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3016d0:
    // 0x3016d0: 0xc0ca318  jal         func_328C60
label_3016d4:
    if (ctx->pc == 0x3016D4u) {
        ctx->pc = 0x3016D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016D0u;
        // 0x3016d4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3016D8u;
        goto label_3016d8;
    }
    ctx->pc = 0x3016D0u;
    SET_GPR_U32(ctx, 31, 0x3016D8u);
    ctx->pc = 0x3016D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3016D0u;
    // 0x3016d4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3016D0u, 0x3016D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3016D8u;
label_3016d8:
    // 0x3016d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3016d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3016dc:
    // 0x3016dc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3016dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3016e0:
    // 0x3016e0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3016e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3016e4:
    // 0x3016e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3016e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3016e8:
    // 0x3016e8: 0xc0c447a  jal         func_3111E8
label_3016ec:
    if (ctx->pc == 0x3016ECu) {
        ctx->pc = 0x3016ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016E8u;
        // 0x3016ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3016F0u;
        goto label_3016f0;
    }
    ctx->pc = 0x3016E8u;
    SET_GPR_U32(ctx, 31, 0x3016F0u);
    ctx->pc = 0x3016ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3016E8u;
    // 0x3016ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3016E8u, 0x3016F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3016F0u;
label_3016f0:
    // 0x3016f0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3016f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3016f4:
    // 0x3016f4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3016f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3016f8:
    // 0x3016f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3016f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3016fc:
    // 0x3016fc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3016fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301700:
    // 0x301700: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301704:
    // 0x301704: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301708:
    // 0x301708: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30170c:
    // 0x30170c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30170cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301710:
    // 0x301710: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301714:
    // 0x301714: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301718:
    // 0x301718: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30171c:
    // 0x30171c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30171cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301720:
    // 0x301720: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301724:
    // 0x301724: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301728:
    // 0x301728: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30172c:
    // 0x30172c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30172cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301730:
    // 0x301730: 0xae501df8  sw          $s0, 0x1DF8($s2)
    ctx->pc = 0x301730u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7672), GPR_U32(ctx, 16));
label_301734:
    // 0x301734: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301738:
    // 0x301738: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30173c:
    // 0x30173c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30173cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301740:
    // 0x301740: 0x40f809  jalr        $v0
label_301744:
    if (ctx->pc == 0x301744u) {
        ctx->pc = 0x301744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301740u;
        // 0x301744: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301748u;
        goto label_301748;
    }
    ctx->pc = 0x301740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301748u);
        ctx->pc = 0x301744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301740u;
        // 0x301744: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301740u, 0x301748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301748u;
label_301748:
    // 0x301748: 0x10000320  b           . + 4 + (0x320 << 2)
label_30174c:
    if (ctx->pc == 0x30174Cu) {
        ctx->pc = 0x30174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301748u;
        // 0x30174c: 0x8e421df8  lw          $v0, 0x1DF8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301750u;
        goto label_301750;
    }
    ctx->pc = 0x301748u;
    {
        const bool branch_taken_0x301748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301748u;
        // 0x30174c: 0x8e421df8  lw          $v0, 0x1DF8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301748) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301750u;
label_301750:
    // 0x301750: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301750u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301754:
    // 0x301754: 0x8e421dfc  lw          $v0, 0x1DFC($s2)
    ctx->pc = 0x301754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7676)));
label_301758:
    // 0x301758: 0x1440031d  bnez        $v0, . + 4 + (0x31D << 2)
label_30175c:
    if (ctx->pc == 0x30175Cu) {
        ctx->pc = 0x30175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301758u;
        // 0x30175c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301760u;
        goto label_301760;
    }
    ctx->pc = 0x301758u;
    {
        const bool branch_taken_0x301758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301758u;
        // 0x30175c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301758) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301760u;
label_301760:
    // 0x301760: 0xc0b614a  jal         func_2D8528
label_301764:
    if (ctx->pc == 0x301764u) {
        ctx->pc = 0x301764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301760u;
        // 0x301764: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301768u;
        goto label_301768;
    }
    ctx->pc = 0x301760u;
    SET_GPR_U32(ctx, 31, 0x301768u);
    ctx->pc = 0x301764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301760u;
    // 0x301764: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301760u, 0x301768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301768u;
label_301768:
    // 0x301768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30176c:
    // 0x30176c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x30176cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301770:
    // 0x301770: 0x2631f6f8  addiu       $s1, $s1, -0x908
    ctx->pc = 0x301770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964984));
label_301774:
    // 0x301774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301778:
    // 0x301778: 0xc0ca318  jal         func_328C60
label_30177c:
    if (ctx->pc == 0x30177Cu) {
        ctx->pc = 0x30177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301778u;
        // 0x30177c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301780u;
        goto label_301780;
    }
    ctx->pc = 0x301778u;
    SET_GPR_U32(ctx, 31, 0x301780u);
    ctx->pc = 0x30177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301778u;
    // 0x30177c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301778u, 0x301780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301780u;
label_301780:
    // 0x301780: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301784:
    // 0x301784: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301788:
    // 0x301788: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30178c:
    // 0x30178c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30178cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301790:
    // 0x301790: 0xc0c447a  jal         func_3111E8
label_301794:
    if (ctx->pc == 0x301794u) {
        ctx->pc = 0x301794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301790u;
        // 0x301794: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301798u;
        goto label_301798;
    }
    ctx->pc = 0x301790u;
    SET_GPR_U32(ctx, 31, 0x301798u);
    ctx->pc = 0x301794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301790u;
    // 0x301794: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301790u, 0x301798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301798u;
label_301798:
    // 0x301798: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301798u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30179c:
    // 0x30179c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30179cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3017a0:
    // 0x3017a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3017a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3017a4:
    // 0x3017a4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3017a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3017a8:
    // 0x3017a8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3017a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3017ac:
    // 0x3017ac: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3017acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3017b0:
    // 0x3017b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3017b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3017b4:
    // 0x3017b4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3017b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3017b8:
    // 0x3017b8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3017b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3017bc:
    // 0x3017bc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3017bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3017c0:
    // 0x3017c0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3017c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3017c4:
    // 0x3017c4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3017c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3017c8:
    // 0x3017c8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3017c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3017cc:
    // 0x3017cc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3017ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3017d0:
    // 0x3017d0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3017d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3017d4:
    // 0x3017d4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3017d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3017d8:
    // 0x3017d8: 0xae501dfc  sw          $s0, 0x1DFC($s2)
    ctx->pc = 0x3017d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7676), GPR_U32(ctx, 16));
label_3017dc:
    // 0x3017dc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3017dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3017e0:
    // 0x3017e0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3017e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3017e4:
    // 0x3017e4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3017e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3017e8:
    // 0x3017e8: 0x40f809  jalr        $v0
label_3017ec:
    if (ctx->pc == 0x3017ECu) {
        ctx->pc = 0x3017ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3017E8u;
        // 0x3017ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3017F0u;
        goto label_3017f0;
    }
    ctx->pc = 0x3017E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3017F0u);
        ctx->pc = 0x3017ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3017E8u;
        // 0x3017ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3017E8u, 0x3017F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3017F0u;
label_3017f0:
    // 0x3017f0: 0x100002f6  b           . + 4 + (0x2F6 << 2)
label_3017f4:
    if (ctx->pc == 0x3017F4u) {
        ctx->pc = 0x3017F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3017F0u;
        // 0x3017f4: 0x8e421dfc  lw          $v0, 0x1DFC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3017F8u;
        goto label_3017f8;
    }
    ctx->pc = 0x3017F0u;
    {
        const bool branch_taken_0x3017f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3017F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3017F0u;
        // 0x3017f4: 0x8e421dfc  lw          $v0, 0x1DFC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3017f0) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3017F8u;
label_3017f8:
    // 0x3017f8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3017f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3017fc:
    // 0x3017fc: 0x8e421e00  lw          $v0, 0x1E00($s2)
    ctx->pc = 0x3017fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7680)));
label_301800:
    // 0x301800: 0x144002f3  bnez        $v0, . + 4 + (0x2F3 << 2)
label_301804:
    if (ctx->pc == 0x301804u) {
        ctx->pc = 0x301804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301800u;
        // 0x301804: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301808u;
        goto label_301808;
    }
    ctx->pc = 0x301800u;
    {
        const bool branch_taken_0x301800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301800u;
        // 0x301804: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301800) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301808u;
label_301808:
    // 0x301808: 0xc0b614a  jal         func_2D8528
label_30180c:
    if (ctx->pc == 0x30180Cu) {
        ctx->pc = 0x30180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301808u;
        // 0x30180c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301810u;
        goto label_301810;
    }
    ctx->pc = 0x301808u;
    SET_GPR_U32(ctx, 31, 0x301810u);
    ctx->pc = 0x30180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301808u;
    // 0x30180c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301808u, 0x301810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301810u;
label_301810:
    // 0x301810: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301814:
    // 0x301814: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301814u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301818:
    // 0x301818: 0x2631f7d0  addiu       $s1, $s1, -0x830
    ctx->pc = 0x301818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965200));
label_30181c:
    // 0x30181c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30181cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301820:
    // 0x301820: 0xc0ca318  jal         func_328C60
label_301824:
    if (ctx->pc == 0x301824u) {
        ctx->pc = 0x301824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301820u;
        // 0x301824: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301828u;
        goto label_301828;
    }
    ctx->pc = 0x301820u;
    SET_GPR_U32(ctx, 31, 0x301828u);
    ctx->pc = 0x301824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301820u;
    // 0x301824: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301820u, 0x301828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301828u;
label_301828:
    // 0x301828: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30182c:
    // 0x30182c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30182cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301830:
    // 0x301830: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301834:
    // 0x301834: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301838:
    // 0x301838: 0xc0c447a  jal         func_3111E8
label_30183c:
    if (ctx->pc == 0x30183Cu) {
        ctx->pc = 0x30183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301838u;
        // 0x30183c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301840u;
        goto label_301840;
    }
    ctx->pc = 0x301838u;
    SET_GPR_U32(ctx, 31, 0x301840u);
    ctx->pc = 0x30183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301838u;
    // 0x30183c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301838u, 0x301840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301840u;
label_301840:
    // 0x301840: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301840u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301844:
    // 0x301844: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301848:
    // 0x301848: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30184c:
    // 0x30184c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30184cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301850:
    // 0x301850: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301854:
    // 0x301854: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301858:
    // 0x301858: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30185c:
    // 0x30185c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30185cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301860:
    // 0x301860: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301864:
    // 0x301864: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301868:
    // 0x301868: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30186c:
    // 0x30186c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30186cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301870:
    // 0x301870: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301874:
    // 0x301874: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301878:
    // 0x301878: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30187c:
    // 0x30187c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30187cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301880:
    // 0x301880: 0xae501e00  sw          $s0, 0x1E00($s2)
    ctx->pc = 0x301880u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7680), GPR_U32(ctx, 16));
label_301884:
    // 0x301884: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301888:
    // 0x301888: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30188c:
    // 0x30188c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30188cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301890:
    // 0x301890: 0x40f809  jalr        $v0
label_301894:
    if (ctx->pc == 0x301894u) {
        ctx->pc = 0x301894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301890u;
        // 0x301894: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301898u;
        goto label_301898;
    }
    ctx->pc = 0x301890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301898u);
        ctx->pc = 0x301894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301890u;
        // 0x301894: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301890u, 0x301898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301898u;
label_301898:
    // 0x301898: 0x100002cc  b           . + 4 + (0x2CC << 2)
label_30189c:
    if (ctx->pc == 0x30189Cu) {
        ctx->pc = 0x30189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301898u;
        // 0x30189c: 0x8e421e00  lw          $v0, 0x1E00($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7680)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3018A0u;
        goto label_3018a0;
    }
    ctx->pc = 0x301898u;
    {
        const bool branch_taken_0x301898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301898u;
        // 0x30189c: 0x8e421e00  lw          $v0, 0x1E00($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301898) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3018A0u;
label_3018a0:
    // 0x3018a0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3018a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3018a4:
    // 0x3018a4: 0x8e421e04  lw          $v0, 0x1E04($s2)
    ctx->pc = 0x3018a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7684)));
label_3018a8:
    // 0x3018a8: 0x144002c9  bnez        $v0, . + 4 + (0x2C9 << 2)
label_3018ac:
    if (ctx->pc == 0x3018ACu) {
        ctx->pc = 0x3018ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018A8u;
        // 0x3018ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3018B0u;
        goto label_3018b0;
    }
    ctx->pc = 0x3018A8u;
    {
        const bool branch_taken_0x3018a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3018ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018A8u;
        // 0x3018ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3018a8) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x3018B0u;
label_3018b0:
    // 0x3018b0: 0xc0b614a  jal         func_2D8528
label_3018b4:
    if (ctx->pc == 0x3018B4u) {
        ctx->pc = 0x3018B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018B0u;
        // 0x3018b4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3018B8u;
        goto label_3018b8;
    }
    ctx->pc = 0x3018B0u;
    SET_GPR_U32(ctx, 31, 0x3018B8u);
    ctx->pc = 0x3018B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3018B0u;
    // 0x3018b4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3018B0u, 0x3018B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3018B8u;
label_3018b8:
    // 0x3018b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3018b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3018bc:
    // 0x3018bc: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x3018bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_3018c0:
    // 0x3018c0: 0x2631f8e0  addiu       $s1, $s1, -0x720
    ctx->pc = 0x3018c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965472));
label_3018c4:
    // 0x3018c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3018c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3018c8:
    // 0x3018c8: 0xc0ca318  jal         func_328C60
label_3018cc:
    if (ctx->pc == 0x3018CCu) {
        ctx->pc = 0x3018CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018C8u;
        // 0x3018cc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3018D0u;
        goto label_3018d0;
    }
    ctx->pc = 0x3018C8u;
    SET_GPR_U32(ctx, 31, 0x3018D0u);
    ctx->pc = 0x3018CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3018C8u;
    // 0x3018cc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3018C8u, 0x3018D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3018D0u;
label_3018d0:
    // 0x3018d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3018d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3018d4:
    // 0x3018d4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3018d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3018d8:
    // 0x3018d8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3018d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3018dc:
    // 0x3018dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3018dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3018e0:
    // 0x3018e0: 0xc0c447a  jal         func_3111E8
label_3018e4:
    if (ctx->pc == 0x3018E4u) {
        ctx->pc = 0x3018E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018E0u;
        // 0x3018e4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3018E8u;
        goto label_3018e8;
    }
    ctx->pc = 0x3018E0u;
    SET_GPR_U32(ctx, 31, 0x3018E8u);
    ctx->pc = 0x3018E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3018E0u;
    // 0x3018e4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3018E0u, 0x3018E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3018E8u;
label_3018e8:
    // 0x3018e8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3018e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3018ec:
    // 0x3018ec: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3018ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3018f0:
    // 0x3018f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3018f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3018f4:
    // 0x3018f4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3018f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3018f8:
    // 0x3018f8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3018f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3018fc:
    // 0x3018fc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3018fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301900:
    // 0x301900: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301904:
    // 0x301904: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301908:
    // 0x301908: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30190c:
    // 0x30190c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30190cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301910:
    // 0x301910: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301914:
    // 0x301914: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301918:
    // 0x301918: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30191c:
    // 0x30191c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30191cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301920:
    // 0x301920: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301924:
    // 0x301924: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301928:
    // 0x301928: 0xae501e04  sw          $s0, 0x1E04($s2)
    ctx->pc = 0x301928u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7684), GPR_U32(ctx, 16));
label_30192c:
    // 0x30192c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30192cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301930:
    // 0x301930: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301934:
    // 0x301934: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301938:
    // 0x301938: 0x40f809  jalr        $v0
label_30193c:
    if (ctx->pc == 0x30193Cu) {
        ctx->pc = 0x30193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301938u;
        // 0x30193c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301940u;
        goto label_301940;
    }
    ctx->pc = 0x301938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301940u);
        ctx->pc = 0x30193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301938u;
        // 0x30193c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301938u, 0x301940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301940u;
label_301940:
    // 0x301940: 0x100002a2  b           . + 4 + (0x2A2 << 2)
label_301944:
    if (ctx->pc == 0x301944u) {
        ctx->pc = 0x301944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301940u;
        // 0x301944: 0x8e421e04  lw          $v0, 0x1E04($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301948u;
        goto label_301948;
    }
    ctx->pc = 0x301940u;
    {
        const bool branch_taken_0x301940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301940u;
        // 0x301944: 0x8e421e04  lw          $v0, 0x1E04($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301940) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301948u;
label_301948:
    // 0x301948: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301948u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30194c:
    // 0x30194c: 0x8e421e08  lw          $v0, 0x1E08($s2)
    ctx->pc = 0x30194cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7688)));
label_301950:
    // 0x301950: 0x1440029f  bnez        $v0, . + 4 + (0x29F << 2)
label_301954:
    if (ctx->pc == 0x301954u) {
        ctx->pc = 0x301954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301950u;
        // 0x301954: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301958u;
        goto label_301958;
    }
    ctx->pc = 0x301950u;
    {
        const bool branch_taken_0x301950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301950u;
        // 0x301954: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301950) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301958u;
label_301958:
    // 0x301958: 0xc0b614a  jal         func_2D8528
label_30195c:
    if (ctx->pc == 0x30195Cu) {
        ctx->pc = 0x30195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301958u;
        // 0x30195c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301960u;
        goto label_301960;
    }
    ctx->pc = 0x301958u;
    SET_GPR_U32(ctx, 31, 0x301960u);
    ctx->pc = 0x30195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301958u;
    // 0x30195c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301958u, 0x301960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301960u;
label_301960:
    // 0x301960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301964:
    // 0x301964: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301964u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301968:
    // 0x301968: 0x2631fa68  addiu       $s1, $s1, -0x598
    ctx->pc = 0x301968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965864));
label_30196c:
    // 0x30196c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30196cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301970:
    // 0x301970: 0xc0ca318  jal         func_328C60
label_301974:
    if (ctx->pc == 0x301974u) {
        ctx->pc = 0x301974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301970u;
        // 0x301974: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301978u;
        goto label_301978;
    }
    ctx->pc = 0x301970u;
    SET_GPR_U32(ctx, 31, 0x301978u);
    ctx->pc = 0x301974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301970u;
    // 0x301974: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301970u, 0x301978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301978u;
label_301978:
    // 0x301978: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30197c:
    // 0x30197c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30197cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301980:
    // 0x301980: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301984:
    // 0x301984: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301988:
    // 0x301988: 0xc0c447a  jal         func_3111E8
label_30198c:
    if (ctx->pc == 0x30198Cu) {
        ctx->pc = 0x30198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301988u;
        // 0x30198c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301990u;
        goto label_301990;
    }
    ctx->pc = 0x301988u;
    SET_GPR_U32(ctx, 31, 0x301990u);
    ctx->pc = 0x30198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301988u;
    // 0x30198c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301988u, 0x301990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301990u;
label_301990:
    // 0x301990: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301990u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301994:
    // 0x301994: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301998:
    // 0x301998: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30199c:
    // 0x30199c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30199cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3019a0:
    // 0x3019a0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3019a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3019a4:
    // 0x3019a4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3019a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3019a8:
    // 0x3019a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3019a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3019ac:
    // 0x3019ac: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3019acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3019b0:
    // 0x3019b0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3019b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3019b4:
    // 0x3019b4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3019b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3019b8:
    // 0x3019b8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3019b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3019bc:
    // 0x3019bc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3019bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3019c0:
    // 0x3019c0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3019c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3019c4:
    // 0x3019c4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3019c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3019c8:
    // 0x3019c8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3019c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3019cc:
    // 0x3019cc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3019ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3019d0:
    // 0x3019d0: 0xae501e08  sw          $s0, 0x1E08($s2)
    ctx->pc = 0x3019d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7688), GPR_U32(ctx, 16));
label_3019d4:
    // 0x3019d4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3019d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3019d8:
    // 0x3019d8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3019d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3019dc:
    // 0x3019dc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3019dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3019e0:
    // 0x3019e0: 0x40f809  jalr        $v0
label_3019e4:
    if (ctx->pc == 0x3019E4u) {
        ctx->pc = 0x3019E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019E0u;
        // 0x3019e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3019E8u;
        goto label_3019e8;
    }
    ctx->pc = 0x3019E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3019E8u);
        ctx->pc = 0x3019E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019E0u;
        // 0x3019e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3019E0u, 0x3019E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3019E8u;
label_3019e8:
    // 0x3019e8: 0x10000278  b           . + 4 + (0x278 << 2)
label_3019ec:
    if (ctx->pc == 0x3019ECu) {
        ctx->pc = 0x3019ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019E8u;
        // 0x3019ec: 0x8e421e08  lw          $v0, 0x1E08($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7688)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3019F0u;
        goto label_3019f0;
    }
    ctx->pc = 0x3019E8u;
    {
        const bool branch_taken_0x3019e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3019ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019E8u;
        // 0x3019ec: 0x8e421e08  lw          $v0, 0x1E08($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3019e8) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3019F0u;
label_3019f0:
    // 0x3019f0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3019f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3019f4:
    // 0x3019f4: 0x8e421e0c  lw          $v0, 0x1E0C($s2)
    ctx->pc = 0x3019f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7692)));
label_3019f8:
    // 0x3019f8: 0x14400275  bnez        $v0, . + 4 + (0x275 << 2)
label_3019fc:
    if (ctx->pc == 0x3019FCu) {
        ctx->pc = 0x3019FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019F8u;
        // 0x3019fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A00u;
        goto label_301a00;
    }
    ctx->pc = 0x3019F8u;
    {
        const bool branch_taken_0x3019f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3019FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019F8u;
        // 0x3019fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3019f8) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301A00u;
label_301a00:
    // 0x301a00: 0xc0b614a  jal         func_2D8528
label_301a04:
    if (ctx->pc == 0x301A04u) {
        ctx->pc = 0x301A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A00u;
        // 0x301a04: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A08u;
        goto label_301a08;
    }
    ctx->pc = 0x301A00u;
    SET_GPR_U32(ctx, 31, 0x301A08u);
    ctx->pc = 0x301A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A00u;
    // 0x301a04: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301A00u, 0x301A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A08u;
label_301a08:
    // 0x301a08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301a0c:
    // 0x301a0c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301a10:
    // 0x301a10: 0x2631fb78  addiu       $s1, $s1, -0x488
    ctx->pc = 0x301a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966136));
label_301a14:
    // 0x301a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301a18:
    // 0x301a18: 0xc0ca318  jal         func_328C60
label_301a1c:
    if (ctx->pc == 0x301A1Cu) {
        ctx->pc = 0x301A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A18u;
        // 0x301a1c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A20u;
        goto label_301a20;
    }
    ctx->pc = 0x301A18u;
    SET_GPR_U32(ctx, 31, 0x301A20u);
    ctx->pc = 0x301A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A18u;
    // 0x301a1c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301A18u, 0x301A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A20u;
label_301a20:
    // 0x301a20: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301a24:
    // 0x301a24: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301a28:
    // 0x301a28: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301a2c:
    // 0x301a2c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301a30:
    // 0x301a30: 0xc0c447a  jal         func_3111E8
label_301a34:
    if (ctx->pc == 0x301A34u) {
        ctx->pc = 0x301A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A30u;
        // 0x301a34: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A38u;
        goto label_301a38;
    }
    ctx->pc = 0x301A30u;
    SET_GPR_U32(ctx, 31, 0x301A38u);
    ctx->pc = 0x301A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A30u;
    // 0x301a34: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301A30u, 0x301A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A38u;
label_301a38:
    // 0x301a38: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301a38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301a3c:
    // 0x301a3c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301a40:
    // 0x301a40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301a44:
    // 0x301a44: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301a48:
    // 0x301a48: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301a4c:
    // 0x301a4c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301a50:
    // 0x301a50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301a54:
    // 0x301a54: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301a58:
    // 0x301a58: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301a5c:
    // 0x301a5c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301a60:
    // 0x301a60: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301a64:
    // 0x301a64: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301a68:
    // 0x301a68: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301a6c:
    // 0x301a6c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301a70:
    // 0x301a70: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301a74:
    // 0x301a74: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301a74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301a78:
    // 0x301a78: 0xae501e0c  sw          $s0, 0x1E0C($s2)
    ctx->pc = 0x301a78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7692), GPR_U32(ctx, 16));
label_301a7c:
    // 0x301a7c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301a80:
    // 0x301a80: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301a84:
    // 0x301a84: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301a88:
    // 0x301a88: 0x40f809  jalr        $v0
label_301a8c:
    if (ctx->pc == 0x301A8Cu) {
        ctx->pc = 0x301A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A88u;
        // 0x301a8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A90u;
        goto label_301a90;
    }
    ctx->pc = 0x301A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301A90u);
        ctx->pc = 0x301A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A88u;
        // 0x301a8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301A88u, 0x301A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301A90u;
label_301a90:
    // 0x301a90: 0x1000024e  b           . + 4 + (0x24E << 2)
label_301a94:
    if (ctx->pc == 0x301A94u) {
        ctx->pc = 0x301A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A90u;
        // 0x301a94: 0x8e421e0c  lw          $v0, 0x1E0C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7692)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A98u;
        goto label_301a98;
    }
    ctx->pc = 0x301A90u;
    {
        const bool branch_taken_0x301a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A90u;
        // 0x301a94: 0x8e421e0c  lw          $v0, 0x1E0C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301a90) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301A98u;
label_301a98:
    // 0x301a98: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301a98u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301a9c:
    // 0x301a9c: 0x8e421e10  lw          $v0, 0x1E10($s2)
    ctx->pc = 0x301a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7696)));
label_301aa0:
    // 0x301aa0: 0x1440024b  bnez        $v0, . + 4 + (0x24B << 2)
label_301aa4:
    if (ctx->pc == 0x301AA4u) {
        ctx->pc = 0x301AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AA0u;
        // 0x301aa4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301AA8u;
        goto label_301aa8;
    }
    ctx->pc = 0x301AA0u;
    {
        const bool branch_taken_0x301aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AA0u;
        // 0x301aa4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301aa0) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301AA8u;
label_301aa8:
    // 0x301aa8: 0xc0b614a  jal         func_2D8528
label_301aac:
    if (ctx->pc == 0x301AACu) {
        ctx->pc = 0x301AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AA8u;
        // 0x301aac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301AB0u;
        goto label_301ab0;
    }
    ctx->pc = 0x301AA8u;
    SET_GPR_U32(ctx, 31, 0x301AB0u);
    ctx->pc = 0x301AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301AA8u;
    // 0x301aac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301AA8u, 0x301AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301AB0u;
label_301ab0:
    // 0x301ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301ab4:
    // 0x301ab4: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301ab8:
    // 0x301ab8: 0x2631fc88  addiu       $s1, $s1, -0x378
    ctx->pc = 0x301ab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966408));
label_301abc:
    // 0x301abc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301ac0:
    // 0x301ac0: 0xc0ca318  jal         func_328C60
label_301ac4:
    if (ctx->pc == 0x301AC4u) {
        ctx->pc = 0x301AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AC0u;
        // 0x301ac4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301AC8u;
        goto label_301ac8;
    }
    ctx->pc = 0x301AC0u;
    SET_GPR_U32(ctx, 31, 0x301AC8u);
    ctx->pc = 0x301AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301AC0u;
    // 0x301ac4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301AC0u, 0x301AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301AC8u;
label_301ac8:
    // 0x301ac8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301acc:
    // 0x301acc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301ad0:
    // 0x301ad0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301ad4:
    // 0x301ad4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301ad8:
    // 0x301ad8: 0xc0c447a  jal         func_3111E8
label_301adc:
    if (ctx->pc == 0x301ADCu) {
        ctx->pc = 0x301ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AD8u;
        // 0x301adc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301AE0u;
        goto label_301ae0;
    }
    ctx->pc = 0x301AD8u;
    SET_GPR_U32(ctx, 31, 0x301AE0u);
    ctx->pc = 0x301ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301AD8u;
    // 0x301adc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301AD8u, 0x301AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301AE0u;
label_301ae0:
    // 0x301ae0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301ae4:
    // 0x301ae4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301ae8:
    // 0x301ae8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301aec:
    // 0x301aec: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301aecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301af0:
    // 0x301af0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301af4:
    // 0x301af4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301af8:
    // 0x301af8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301afc:
    // 0x301afc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301b00:
    // 0x301b00: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301b04:
    // 0x301b04: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301b08:
    // 0x301b08: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301b0c:
    // 0x301b0c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301b10:
    // 0x301b10: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301b14:
    // 0x301b14: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301b14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301b18:
    // 0x301b18: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301b1c:
    // 0x301b1c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301b20:
    // 0x301b20: 0xae501e10  sw          $s0, 0x1E10($s2)
    ctx->pc = 0x301b20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7696), GPR_U32(ctx, 16));
label_301b24:
    // 0x301b24: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301b28:
    // 0x301b28: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301b2c:
    // 0x301b2c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301b30:
    // 0x301b30: 0x40f809  jalr        $v0
label_301b34:
    if (ctx->pc == 0x301B34u) {
        ctx->pc = 0x301B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B30u;
        // 0x301b34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B38u;
        goto label_301b38;
    }
    ctx->pc = 0x301B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301B38u);
        ctx->pc = 0x301B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B30u;
        // 0x301b34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301B30u, 0x301B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301B38u;
label_301b38:
    // 0x301b38: 0x10000224  b           . + 4 + (0x224 << 2)
label_301b3c:
    if (ctx->pc == 0x301B3Cu) {
        ctx->pc = 0x301B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B38u;
        // 0x301b3c: 0x8e421e10  lw          $v0, 0x1E10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7696)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B40u;
        goto label_301b40;
    }
    ctx->pc = 0x301B38u;
    {
        const bool branch_taken_0x301b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B38u;
        // 0x301b3c: 0x8e421e10  lw          $v0, 0x1E10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301b38) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301B40u;
label_301b40:
    // 0x301b40: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301b40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301b44:
    // 0x301b44: 0x8e421e14  lw          $v0, 0x1E14($s2)
    ctx->pc = 0x301b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7700)));
label_301b48:
    // 0x301b48: 0x14400221  bnez        $v0, . + 4 + (0x221 << 2)
label_301b4c:
    if (ctx->pc == 0x301B4Cu) {
        ctx->pc = 0x301B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B48u;
        // 0x301b4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B50u;
        goto label_301b50;
    }
    ctx->pc = 0x301B48u;
    {
        const bool branch_taken_0x301b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B48u;
        // 0x301b4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301b48) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301B50u;
label_301b50:
    // 0x301b50: 0xc0b614a  jal         func_2D8528
label_301b54:
    if (ctx->pc == 0x301B54u) {
        ctx->pc = 0x301B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B50u;
        // 0x301b54: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B58u;
        goto label_301b58;
    }
    ctx->pc = 0x301B50u;
    SET_GPR_U32(ctx, 31, 0x301B58u);
    ctx->pc = 0x301B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B50u;
    // 0x301b54: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301B50u, 0x301B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B58u;
label_301b58:
    // 0x301b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301b5c:
    // 0x301b5c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301b5cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301b60:
    // 0x301b60: 0x2631fd98  addiu       $s1, $s1, -0x268
    ctx->pc = 0x301b60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966680));
label_301b64:
    // 0x301b64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301b68:
    // 0x301b68: 0xc0ca318  jal         func_328C60
label_301b6c:
    if (ctx->pc == 0x301B6Cu) {
        ctx->pc = 0x301B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B68u;
        // 0x301b6c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B70u;
        goto label_301b70;
    }
    ctx->pc = 0x301B68u;
    SET_GPR_U32(ctx, 31, 0x301B70u);
    ctx->pc = 0x301B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B68u;
    // 0x301b6c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301B68u, 0x301B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B70u;
label_301b70:
    // 0x301b70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301b74:
    // 0x301b74: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301b78:
    // 0x301b78: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301b7c:
    // 0x301b7c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301b80:
    // 0x301b80: 0xc0c447a  jal         func_3111E8
label_301b84:
    if (ctx->pc == 0x301B84u) {
        ctx->pc = 0x301B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B80u;
        // 0x301b84: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B88u;
        goto label_301b88;
    }
    ctx->pc = 0x301B80u;
    SET_GPR_U32(ctx, 31, 0x301B88u);
    ctx->pc = 0x301B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B80u;
    // 0x301b84: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301B80u, 0x301B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B88u;
label_301b88:
    // 0x301b88: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301b88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301b8c:
    // 0x301b8c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301b90:
    // 0x301b90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301b94:
    // 0x301b94: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301b98:
    // 0x301b98: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301b9c:
    // 0x301b9c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301ba0:
    // 0x301ba0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301ba4:
    // 0x301ba4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301ba8:
    // 0x301ba8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301bac:
    // 0x301bac: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301bb0:
    // 0x301bb0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301bb4:
    // 0x301bb4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301bb8:
    // 0x301bb8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301bbc:
    // 0x301bbc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301bc0:
    // 0x301bc0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301bc4:
    // 0x301bc4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301bc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301bc8:
    // 0x301bc8: 0xae501e14  sw          $s0, 0x1E14($s2)
    ctx->pc = 0x301bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7700), GPR_U32(ctx, 16));
label_301bcc:
    // 0x301bcc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301bccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301bd0:
    // 0x301bd0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301bd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301bd4:
    // 0x301bd4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301bd8:
    // 0x301bd8: 0x40f809  jalr        $v0
label_301bdc:
    if (ctx->pc == 0x301BDCu) {
        ctx->pc = 0x301BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BD8u;
        // 0x301bdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301BE0u;
        goto label_301be0;
    }
    ctx->pc = 0x301BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301BE0u);
        ctx->pc = 0x301BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BD8u;
        // 0x301bdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301BD8u, 0x301BE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301BE0u;
label_301be0:
    // 0x301be0: 0x100001fa  b           . + 4 + (0x1FA << 2)
label_301be4:
    if (ctx->pc == 0x301BE4u) {
        ctx->pc = 0x301BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BE0u;
        // 0x301be4: 0x8e421e14  lw          $v0, 0x1E14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7700)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301BE8u;
        goto label_301be8;
    }
    ctx->pc = 0x301BE0u;
    {
        const bool branch_taken_0x301be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BE0u;
        // 0x301be4: 0x8e421e14  lw          $v0, 0x1E14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301be0) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301BE8u;
label_301be8:
    // 0x301be8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301be8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301bec:
    // 0x301bec: 0x8e421e18  lw          $v0, 0x1E18($s2)
    ctx->pc = 0x301becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7704)));
label_301bf0:
    // 0x301bf0: 0x144001f7  bnez        $v0, . + 4 + (0x1F7 << 2)
label_301bf4:
    if (ctx->pc == 0x301BF4u) {
        ctx->pc = 0x301BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BF0u;
        // 0x301bf4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301BF8u;
        goto label_301bf8;
    }
    ctx->pc = 0x301BF0u;
    {
        const bool branch_taken_0x301bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BF0u;
        // 0x301bf4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301bf0) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301BF8u;
label_301bf8:
    // 0x301bf8: 0xc0b614a  jal         func_2D8528
label_301bfc:
    if (ctx->pc == 0x301BFCu) {
        ctx->pc = 0x301BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BF8u;
        // 0x301bfc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C00u;
        goto label_301c00;
    }
    ctx->pc = 0x301BF8u;
    SET_GPR_U32(ctx, 31, 0x301C00u);
    ctx->pc = 0x301BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301BF8u;
    // 0x301bfc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301BF8u, 0x301C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301C00u;
label_301c00:
    // 0x301c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301c04:
    // 0x301c04: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301c04u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301c08:
    // 0x301c08: 0x2631fea8  addiu       $s1, $s1, -0x158
    ctx->pc = 0x301c08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966952));
label_301c0c:
    // 0x301c0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301c10:
    // 0x301c10: 0xc0ca318  jal         func_328C60
label_301c14:
    if (ctx->pc == 0x301C14u) {
        ctx->pc = 0x301C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C10u;
        // 0x301c14: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C18u;
        goto label_301c18;
    }
    ctx->pc = 0x301C10u;
    SET_GPR_U32(ctx, 31, 0x301C18u);
    ctx->pc = 0x301C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301C10u;
    // 0x301c14: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301C10u, 0x301C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301C18u;
label_301c18:
    // 0x301c18: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301c1c:
    // 0x301c1c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301c20:
    // 0x301c20: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301c24:
    // 0x301c24: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301c28:
    // 0x301c28: 0xc0c447a  jal         func_3111E8
label_301c2c:
    if (ctx->pc == 0x301C2Cu) {
        ctx->pc = 0x301C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C28u;
        // 0x301c2c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C30u;
        goto label_301c30;
    }
    ctx->pc = 0x301C28u;
    SET_GPR_U32(ctx, 31, 0x301C30u);
    ctx->pc = 0x301C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301C28u;
    // 0x301c2c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301C28u, 0x301C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301C30u;
label_301c30:
    // 0x301c30: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301c30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301c34:
    // 0x301c34: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301c38:
    // 0x301c38: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301c3c:
    // 0x301c3c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301c40:
    // 0x301c40: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301c44:
    // 0x301c44: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301c48:
    // 0x301c48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301c4c:
    // 0x301c4c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301c50:
    // 0x301c50: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301c54:
    // 0x301c54: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301c58:
    // 0x301c58: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301c5c:
    // 0x301c5c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301c60:
    // 0x301c60: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301c64:
    // 0x301c64: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301c68:
    // 0x301c68: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301c6c:
    // 0x301c6c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301c70:
    // 0x301c70: 0xae501e18  sw          $s0, 0x1E18($s2)
    ctx->pc = 0x301c70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7704), GPR_U32(ctx, 16));
label_301c74:
    // 0x301c74: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301c78:
    // 0x301c78: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301c7c:
    // 0x301c7c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301c80:
    // 0x301c80: 0x40f809  jalr        $v0
label_301c84:
    if (ctx->pc == 0x301C84u) {
        ctx->pc = 0x301C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C80u;
        // 0x301c84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C88u;
        goto label_301c88;
    }
    ctx->pc = 0x301C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301C88u);
        ctx->pc = 0x301C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C80u;
        // 0x301c84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301C80u, 0x301C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301C88u;
label_301c88:
    // 0x301c88: 0x100001d0  b           . + 4 + (0x1D0 << 2)
label_301c8c:
    if (ctx->pc == 0x301C8Cu) {
        ctx->pc = 0x301C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C88u;
        // 0x301c8c: 0x8e421e18  lw          $v0, 0x1E18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C90u;
        goto label_301c90;
    }
    ctx->pc = 0x301C88u;
    {
        const bool branch_taken_0x301c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C88u;
        // 0x301c8c: 0x8e421e18  lw          $v0, 0x1E18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301c88) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301C90u;
label_301c90:
    // 0x301c90: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301c90u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301c94:
    // 0x301c94: 0x8e421e1c  lw          $v0, 0x1E1C($s2)
    ctx->pc = 0x301c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7708)));
label_301c98:
    // 0x301c98: 0x144001cd  bnez        $v0, . + 4 + (0x1CD << 2)
label_301c9c:
    if (ctx->pc == 0x301C9Cu) {
        ctx->pc = 0x301C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C98u;
        // 0x301c9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301CA0u;
        goto label_301ca0;
    }
    ctx->pc = 0x301C98u;
    {
        const bool branch_taken_0x301c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C98u;
        // 0x301c9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301c98) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301CA0u;
label_301ca0:
    // 0x301ca0: 0xc0b614a  jal         func_2D8528
label_301ca4:
    if (ctx->pc == 0x301CA4u) {
        ctx->pc = 0x301CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301CA0u;
        // 0x301ca4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301CA8u;
        goto label_301ca8;
    }
    ctx->pc = 0x301CA0u;
    SET_GPR_U32(ctx, 31, 0x301CA8u);
    ctx->pc = 0x301CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301CA0u;
    // 0x301ca4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301CA0u, 0x301CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301CA8u;
label_301ca8:
    // 0x301ca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301cac:
    // 0x301cac: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301cacu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301cb0:
    // 0x301cb0: 0x2631ffb8  addiu       $s1, $s1, -0x48
    ctx->pc = 0x301cb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967224));
label_301cb4:
    // 0x301cb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301cb8:
    // 0x301cb8: 0xc0ca318  jal         func_328C60
label_301cbc:
    if (ctx->pc == 0x301CBCu) {
        ctx->pc = 0x301CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301CB8u;
        // 0x301cbc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301CC0u;
        goto label_301cc0;
    }
    ctx->pc = 0x301CB8u;
    SET_GPR_U32(ctx, 31, 0x301CC0u);
    ctx->pc = 0x301CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301CB8u;
    // 0x301cbc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301CB8u, 0x301CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301CC0u;
label_301cc0:
    // 0x301cc0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301cc4:
    // 0x301cc4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301cc8:
    // 0x301cc8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301ccc:
    // 0x301ccc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301cd0:
    // 0x301cd0: 0xc0c447a  jal         func_3111E8
label_301cd4:
    if (ctx->pc == 0x301CD4u) {
        ctx->pc = 0x301CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301CD0u;
        // 0x301cd4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301CD8u;
        goto label_301cd8;
    }
    ctx->pc = 0x301CD0u;
    SET_GPR_U32(ctx, 31, 0x301CD8u);
    ctx->pc = 0x301CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301CD0u;
    // 0x301cd4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301CD0u, 0x301CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301CD8u;
label_301cd8:
    // 0x301cd8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301cdc:
    // 0x301cdc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301ce0:
    // 0x301ce0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301ce4:
    // 0x301ce4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301ce8:
    // 0x301ce8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301cec:
    // 0x301cec: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301cecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301cf0:
    // 0x301cf0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301cf4:
    // 0x301cf4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301cf8:
    // 0x301cf8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301cfc:
    // 0x301cfc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301d00:
    // 0x301d00: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301d04:
    // 0x301d04: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301d08:
    // 0x301d08: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301d0c:
    // 0x301d0c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301d10:
    // 0x301d10: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301d14:
    // 0x301d14: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301d18:
    // 0x301d18: 0xae501e1c  sw          $s0, 0x1E1C($s2)
    ctx->pc = 0x301d18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7708), GPR_U32(ctx, 16));
label_301d1c:
    // 0x301d1c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301d20:
    // 0x301d20: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301d20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301d24:
    // 0x301d24: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301d28:
    // 0x301d28: 0x40f809  jalr        $v0
label_301d2c:
    if (ctx->pc == 0x301D2Cu) {
        ctx->pc = 0x301D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D28u;
        // 0x301d2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D30u;
        goto label_301d30;
    }
    ctx->pc = 0x301D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301D30u);
        ctx->pc = 0x301D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D28u;
        // 0x301d2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301D28u, 0x301D30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301D30u;
label_301d30:
    // 0x301d30: 0x100001a6  b           . + 4 + (0x1A6 << 2)
label_301d34:
    if (ctx->pc == 0x301D34u) {
        ctx->pc = 0x301D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D30u;
        // 0x301d34: 0x8e421e1c  lw          $v0, 0x1E1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D38u;
        goto label_301d38;
    }
    ctx->pc = 0x301D30u;
    {
        const bool branch_taken_0x301d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D30u;
        // 0x301d34: 0x8e421e1c  lw          $v0, 0x1E1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301d30) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301D38u;
label_301d38:
    // 0x301d38: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301d38u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301d3c:
    // 0x301d3c: 0x8e421e20  lw          $v0, 0x1E20($s2)
    ctx->pc = 0x301d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7712)));
label_301d40:
    // 0x301d40: 0x144001a3  bnez        $v0, . + 4 + (0x1A3 << 2)
label_301d44:
    if (ctx->pc == 0x301D44u) {
        ctx->pc = 0x301D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D40u;
        // 0x301d44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D48u;
        goto label_301d48;
    }
    ctx->pc = 0x301D40u;
    {
        const bool branch_taken_0x301d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D40u;
        // 0x301d44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301d40) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301D48u;
label_301d48:
    // 0x301d48: 0xc0b614a  jal         func_2D8528
label_301d4c:
    if (ctx->pc == 0x301D4Cu) {
        ctx->pc = 0x301D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D48u;
        // 0x301d4c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D50u;
        goto label_301d50;
    }
    ctx->pc = 0x301D48u;
    SET_GPR_U32(ctx, 31, 0x301D50u);
    ctx->pc = 0x301D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301D48u;
    // 0x301d4c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301D48u, 0x301D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301D50u;
label_301d50:
    // 0x301d50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301d54:
    // 0x301d54: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301d54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301d58:
    // 0x301d58: 0x26310080  addiu       $s1, $s1, 0x80
    ctx->pc = 0x301d58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_301d5c:
    // 0x301d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301d60:
    // 0x301d60: 0xc0ca318  jal         func_328C60
label_301d64:
    if (ctx->pc == 0x301D64u) {
        ctx->pc = 0x301D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D60u;
        // 0x301d64: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D68u;
        goto label_301d68;
    }
    ctx->pc = 0x301D60u;
    SET_GPR_U32(ctx, 31, 0x301D68u);
    ctx->pc = 0x301D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301D60u;
    // 0x301d64: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301D60u, 0x301D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301D68u;
label_301d68:
    // 0x301d68: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301d6c:
    // 0x301d6c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301d70:
    // 0x301d70: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301d74:
    // 0x301d74: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301d78:
    // 0x301d78: 0xc0c447a  jal         func_3111E8
label_301d7c:
    if (ctx->pc == 0x301D7Cu) {
        ctx->pc = 0x301D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D78u;
        // 0x301d7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D80u;
        goto label_301d80;
    }
    ctx->pc = 0x301D78u;
    SET_GPR_U32(ctx, 31, 0x301D80u);
    ctx->pc = 0x301D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301D78u;
    // 0x301d7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301D78u, 0x301D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301D80u;
label_301d80:
    // 0x301d80: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301d80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301d84:
    // 0x301d84: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301d88:
    // 0x301d88: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301d8c:
    // 0x301d8c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301d90:
    // 0x301d90: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301d94:
    // 0x301d94: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301d98:
    // 0x301d98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301d9c:
    // 0x301d9c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301da0:
    // 0x301da0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301da4:
    // 0x301da4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301da8:
    // 0x301da8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301da8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301dac:
    // 0x301dac: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301db0:
    // 0x301db0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301db4:
    // 0x301db4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301db8:
    // 0x301db8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301dbc:
    // 0x301dbc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301dbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301dc0:
    // 0x301dc0: 0xae501e20  sw          $s0, 0x1E20($s2)
    ctx->pc = 0x301dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7712), GPR_U32(ctx, 16));
label_301dc4:
    // 0x301dc4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301dc8:
    // 0x301dc8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301dcc:
    // 0x301dcc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301dd0:
    // 0x301dd0: 0x40f809  jalr        $v0
label_301dd4:
    if (ctx->pc == 0x301DD4u) {
        ctx->pc = 0x301DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DD0u;
        // 0x301dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301DD8u;
        goto label_301dd8;
    }
    ctx->pc = 0x301DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301DD8u);
        ctx->pc = 0x301DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DD0u;
        // 0x301dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301DD0u, 0x301DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301DD8u;
label_301dd8:
    // 0x301dd8: 0x1000017c  b           . + 4 + (0x17C << 2)
label_301ddc:
    if (ctx->pc == 0x301DDCu) {
        ctx->pc = 0x301DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DD8u;
        // 0x301ddc: 0x8e421e20  lw          $v0, 0x1E20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7712)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301DE0u;
        goto label_301de0;
    }
    ctx->pc = 0x301DD8u;
    {
        const bool branch_taken_0x301dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DD8u;
        // 0x301ddc: 0x8e421e20  lw          $v0, 0x1E20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301dd8) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301DE0u;
label_301de0:
    // 0x301de0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301de0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301de4:
    // 0x301de4: 0x8e421e24  lw          $v0, 0x1E24($s2)
    ctx->pc = 0x301de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7716)));
label_301de8:
    // 0x301de8: 0x14400179  bnez        $v0, . + 4 + (0x179 << 2)
label_301dec:
    if (ctx->pc == 0x301DECu) {
        ctx->pc = 0x301DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DE8u;
        // 0x301dec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301DF0u;
        goto label_301df0;
    }
    ctx->pc = 0x301DE8u;
    {
        const bool branch_taken_0x301de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DE8u;
        // 0x301dec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301de8) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301DF0u;
label_301df0:
    // 0x301df0: 0xc0b614a  jal         func_2D8528
label_301df4:
    if (ctx->pc == 0x301DF4u) {
        ctx->pc = 0x301DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DF0u;
        // 0x301df4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301DF8u;
        goto label_301df8;
    }
    ctx->pc = 0x301DF0u;
    SET_GPR_U32(ctx, 31, 0x301DF8u);
    ctx->pc = 0x301DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301DF0u;
    // 0x301df4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301DF0u, 0x301DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301DF8u;
label_301df8:
    // 0x301df8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301dfc:
    // 0x301dfc: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301dfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301e00:
    // 0x301e00: 0x26310198  addiu       $s1, $s1, 0x198
    ctx->pc = 0x301e00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 408));
label_301e04:
    // 0x301e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301e08:
    // 0x301e08: 0xc0ca318  jal         func_328C60
label_301e0c:
    if (ctx->pc == 0x301E0Cu) {
        ctx->pc = 0x301E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E08u;
        // 0x301e0c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E10u;
        goto label_301e10;
    }
    ctx->pc = 0x301E08u;
    SET_GPR_U32(ctx, 31, 0x301E10u);
    ctx->pc = 0x301E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E08u;
    // 0x301e0c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301E08u, 0x301E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E10u;
label_301e10:
    // 0x301e10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301e14:
    // 0x301e14: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301e18:
    // 0x301e18: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301e1c:
    // 0x301e1c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301e20:
    // 0x301e20: 0xc0c447a  jal         func_3111E8
label_301e24:
    if (ctx->pc == 0x301E24u) {
        ctx->pc = 0x301E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E20u;
        // 0x301e24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E28u;
        goto label_301e28;
    }
    ctx->pc = 0x301E20u;
    SET_GPR_U32(ctx, 31, 0x301E28u);
    ctx->pc = 0x301E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E20u;
    // 0x301e24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301E20u, 0x301E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E28u;
label_301e28:
    // 0x301e28: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301e28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301e2c:
    // 0x301e2c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301e30:
    // 0x301e30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301e34:
    // 0x301e34: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301e38:
    // 0x301e38: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301e3c:
    // 0x301e3c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301e40:
    // 0x301e40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301e44:
    // 0x301e44: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301e48:
    // 0x301e48: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301e4c:
    // 0x301e4c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301e50:
    // 0x301e50: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301e54:
    // 0x301e54: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301e58:
    // 0x301e58: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301e5c:
    // 0x301e5c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301e60:
    // 0x301e60: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301e64:
    // 0x301e64: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301e68:
    // 0x301e68: 0xae501e24  sw          $s0, 0x1E24($s2)
    ctx->pc = 0x301e68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7716), GPR_U32(ctx, 16));
label_301e6c:
    // 0x301e6c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301e70:
    // 0x301e70: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301e74:
    // 0x301e74: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301e78:
    // 0x301e78: 0x40f809  jalr        $v0
label_301e7c:
    if (ctx->pc == 0x301E7Cu) {
        ctx->pc = 0x301E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E78u;
        // 0x301e7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E80u;
        goto label_301e80;
    }
    ctx->pc = 0x301E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301E80u);
        ctx->pc = 0x301E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E78u;
        // 0x301e7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301E78u, 0x301E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301E80u;
label_301e80:
    // 0x301e80: 0x10000152  b           . + 4 + (0x152 << 2)
label_301e84:
    if (ctx->pc == 0x301E84u) {
        ctx->pc = 0x301E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E80u;
        // 0x301e84: 0x8e421e24  lw          $v0, 0x1E24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E88u;
        goto label_301e88;
    }
    ctx->pc = 0x301E80u;
    {
        const bool branch_taken_0x301e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E80u;
        // 0x301e84: 0x8e421e24  lw          $v0, 0x1E24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301e80) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301E88u;
label_301e88:
    // 0x301e88: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301e88u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301e8c:
    // 0x301e8c: 0x8e421e28  lw          $v0, 0x1E28($s2)
    ctx->pc = 0x301e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7720)));
label_301e90:
    // 0x301e90: 0x1440014f  bnez        $v0, . + 4 + (0x14F << 2)
label_301e94:
    if (ctx->pc == 0x301E94u) {
        ctx->pc = 0x301E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E90u;
        // 0x301e94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E98u;
        goto label_301e98;
    }
    ctx->pc = 0x301E90u;
    {
        const bool branch_taken_0x301e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E90u;
        // 0x301e94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301e90) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301E98u;
label_301e98:
    // 0x301e98: 0xc0b614a  jal         func_2D8528
label_301e9c:
    if (ctx->pc == 0x301E9Cu) {
        ctx->pc = 0x301E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E98u;
        // 0x301e9c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301EA0u;
        goto label_301ea0;
    }
    ctx->pc = 0x301E98u;
    SET_GPR_U32(ctx, 31, 0x301EA0u);
    ctx->pc = 0x301E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E98u;
    // 0x301e9c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301E98u, 0x301EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301EA0u;
label_301ea0:
    // 0x301ea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301ea4:
    // 0x301ea4: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301ea4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301ea8:
    // 0x301ea8: 0x26310320  addiu       $s1, $s1, 0x320
    ctx->pc = 0x301ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 800));
label_301eac:
    // 0x301eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301eb0:
    // 0x301eb0: 0xc0ca318  jal         func_328C60
label_301eb4:
    if (ctx->pc == 0x301EB4u) {
        ctx->pc = 0x301EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301EB0u;
        // 0x301eb4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301EB8u;
        goto label_301eb8;
    }
    ctx->pc = 0x301EB0u;
    SET_GPR_U32(ctx, 31, 0x301EB8u);
    ctx->pc = 0x301EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301EB0u;
    // 0x301eb4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301EB0u, 0x301EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301EB8u;
label_301eb8:
    // 0x301eb8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301ebc:
    // 0x301ebc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301ec0:
    // 0x301ec0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301ec4:
    // 0x301ec4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301ec8:
    // 0x301ec8: 0xc0c447a  jal         func_3111E8
label_301ecc:
    if (ctx->pc == 0x301ECCu) {
        ctx->pc = 0x301ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301EC8u;
        // 0x301ecc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301ED0u;
        goto label_301ed0;
    }
    ctx->pc = 0x301EC8u;
    SET_GPR_U32(ctx, 31, 0x301ED0u);
    ctx->pc = 0x301ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301EC8u;
    // 0x301ecc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301EC8u, 0x301ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301ED0u;
label_301ed0:
    // 0x301ed0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301ed4:
    // 0x301ed4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301ed8:
    // 0x301ed8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301edc:
    // 0x301edc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301edcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301ee0:
    // 0x301ee0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301ee4:
    // 0x301ee4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301ee8:
    // 0x301ee8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301eec:
    // 0x301eec: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301ef0:
    // 0x301ef0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301ef4:
    // 0x301ef4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301ef8:
    // 0x301ef8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301efc:
    // 0x301efc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301f00:
    // 0x301f00: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301f04:
    // 0x301f04: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301f04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301f08:
    // 0x301f08: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301f0c:
    // 0x301f0c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301f10:
    // 0x301f10: 0xae501e28  sw          $s0, 0x1E28($s2)
    ctx->pc = 0x301f10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7720), GPR_U32(ctx, 16));
label_301f14:
    // 0x301f14: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301f18:
    // 0x301f18: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301f18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301f1c:
    // 0x301f1c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301f20:
    // 0x301f20: 0x40f809  jalr        $v0
label_301f24:
    if (ctx->pc == 0x301F24u) {
        ctx->pc = 0x301F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F20u;
        // 0x301f24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F28u;
        goto label_301f28;
    }
    ctx->pc = 0x301F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301F28u);
        ctx->pc = 0x301F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F20u;
        // 0x301f24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301F20u, 0x301F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301F28u;
label_301f28:
    // 0x301f28: 0x10000128  b           . + 4 + (0x128 << 2)
label_301f2c:
    if (ctx->pc == 0x301F2Cu) {
        ctx->pc = 0x301F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F28u;
        // 0x301f2c: 0x8e421e28  lw          $v0, 0x1E28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F30u;
        goto label_301f30;
    }
    ctx->pc = 0x301F28u;
    {
        const bool branch_taken_0x301f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F28u;
        // 0x301f2c: 0x8e421e28  lw          $v0, 0x1E28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301f28) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301F30u;
label_301f30:
    // 0x301f30: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301f30u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301f34:
    // 0x301f34: 0x8e421e2c  lw          $v0, 0x1E2C($s2)
    ctx->pc = 0x301f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7724)));
label_301f38:
    // 0x301f38: 0x14400125  bnez        $v0, . + 4 + (0x125 << 2)
label_301f3c:
    if (ctx->pc == 0x301F3Cu) {
        ctx->pc = 0x301F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F38u;
        // 0x301f3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F40u;
        goto label_301f40;
    }
    ctx->pc = 0x301F38u;
    {
        const bool branch_taken_0x301f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F38u;
        // 0x301f3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301f38) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301F40u;
label_301f40:
    // 0x301f40: 0xc0b614a  jal         func_2D8528
label_301f44:
    if (ctx->pc == 0x301F44u) {
        ctx->pc = 0x301F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F40u;
        // 0x301f44: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F48u;
        goto label_301f48;
    }
    ctx->pc = 0x301F40u;
    SET_GPR_U32(ctx, 31, 0x301F48u);
    ctx->pc = 0x301F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F40u;
    // 0x301f44: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301F40u, 0x301F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F48u;
label_301f48:
    // 0x301f48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301f4c:
    // 0x301f4c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301f50:
    // 0x301f50: 0x26310438  addiu       $s1, $s1, 0x438
    ctx->pc = 0x301f50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1080));
label_301f54:
    // 0x301f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_301f58:
    // 0x301f58: 0xc0ca318  jal         func_328C60
label_301f5c:
    if (ctx->pc == 0x301F5Cu) {
        ctx->pc = 0x301F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F58u;
        // 0x301f5c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F60u;
        goto label_301f60;
    }
    ctx->pc = 0x301F58u;
    SET_GPR_U32(ctx, 31, 0x301F60u);
    ctx->pc = 0x301F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F58u;
    // 0x301f5c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x301F58u, 0x301F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F60u;
label_301f60:
    // 0x301f60: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x301f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_301f64:
    // 0x301f64: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x301f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_301f68:
    // 0x301f68: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x301f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_301f6c:
    // 0x301f6c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x301f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301f70:
    // 0x301f70: 0xc0c447a  jal         func_3111E8
label_301f74:
    if (ctx->pc == 0x301F74u) {
        ctx->pc = 0x301F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F70u;
        // 0x301f74: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F78u;
        goto label_301f78;
    }
    ctx->pc = 0x301F70u;
    SET_GPR_U32(ctx, 31, 0x301F78u);
    ctx->pc = 0x301F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F70u;
    // 0x301f74: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x301F70u, 0x301F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F78u;
label_301f78:
    // 0x301f78: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x301f78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_301f7c:
    // 0x301f7c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x301f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_301f80:
    // 0x301f80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x301f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_301f84:
    // 0x301f84: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x301f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_301f88:
    // 0x301f88: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x301f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_301f8c:
    // 0x301f8c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x301f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_301f90:
    // 0x301f90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x301f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_301f94:
    // 0x301f94: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x301f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_301f98:
    // 0x301f98: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x301f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_301f9c:
    // 0x301f9c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x301f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_301fa0:
    // 0x301fa0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x301fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_301fa4:
    // 0x301fa4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x301fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_301fa8:
    // 0x301fa8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x301fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_301fac:
    // 0x301fac: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x301facu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_301fb0:
    // 0x301fb0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x301fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_301fb4:
    // 0x301fb4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x301fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_301fb8:
    // 0x301fb8: 0xae501e2c  sw          $s0, 0x1E2C($s2)
    ctx->pc = 0x301fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7724), GPR_U32(ctx, 16));
label_301fbc:
    // 0x301fbc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x301fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_301fc0:
    // 0x301fc0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x301fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_301fc4:
    // 0x301fc4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x301fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_301fc8:
    // 0x301fc8: 0x40f809  jalr        $v0
label_301fcc:
    if (ctx->pc == 0x301FCCu) {
        ctx->pc = 0x301FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FC8u;
        // 0x301fcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FD0u;
        goto label_301fd0;
    }
    ctx->pc = 0x301FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x301FD0u);
        ctx->pc = 0x301FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FC8u;
        // 0x301fcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301FC8u, 0x301FD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x301FD0u;
label_301fd0:
    // 0x301fd0: 0x100000fe  b           . + 4 + (0xFE << 2)
label_301fd4:
    if (ctx->pc == 0x301FD4u) {
        ctx->pc = 0x301FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FD0u;
        // 0x301fd4: 0x8e421e2c  lw          $v0, 0x1E2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FD8u;
        goto label_301fd8;
    }
    ctx->pc = 0x301FD0u;
    {
        const bool branch_taken_0x301fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FD0u;
        // 0x301fd4: 0x8e421e2c  lw          $v0, 0x1E2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301fd0) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x301FD8u;
label_301fd8:
    // 0x301fd8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x301fd8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_301fdc:
    // 0x301fdc: 0x8e421e30  lw          $v0, 0x1E30($s2)
    ctx->pc = 0x301fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7728)));
label_301fe0:
    // 0x301fe0: 0x144000fb  bnez        $v0, . + 4 + (0xFB << 2)
label_301fe4:
    if (ctx->pc == 0x301FE4u) {
        ctx->pc = 0x301FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FE0u;
        // 0x301fe4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FE8u;
        goto label_301fe8;
    }
    ctx->pc = 0x301FE0u;
    {
        const bool branch_taken_0x301fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FE0u;
        // 0x301fe4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301fe0) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x301FE8u;
label_301fe8:
    // 0x301fe8: 0xc0b614a  jal         func_2D8528
label_301fec:
    if (ctx->pc == 0x301FECu) {
        ctx->pc = 0x301FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FE8u;
        // 0x301fec: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FF0u;
        goto label_301ff0;
    }
    ctx->pc = 0x301FE8u;
    SET_GPR_U32(ctx, 31, 0x301FF0u);
    ctx->pc = 0x301FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301FE8u;
    // 0x301fec: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x301FE8u, 0x301FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301FF0u;
label_301ff0:
    // 0x301ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301ff4:
    // 0x301ff4: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x301ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_301ff8:
    // 0x301ff8: 0x26310550  addiu       $s1, $s1, 0x550
    ctx->pc = 0x301ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
label_301ffc:
    // 0x301ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x301ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302000:
    // 0x302000: 0xc0ca318  jal         func_328C60
label_302004:
    if (ctx->pc == 0x302004u) {
        ctx->pc = 0x302004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302000u;
        // 0x302004: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302008u;
        goto label_302008;
    }
    ctx->pc = 0x302000u;
    SET_GPR_U32(ctx, 31, 0x302008u);
    ctx->pc = 0x302004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302000u;
    // 0x302004: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x302000u, 0x302008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302008u;
label_302008:
    // 0x302008: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x302008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30200c:
    // 0x30200c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30200cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_302010:
    // 0x302010: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x302010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_302014:
    // 0x302014: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x302014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_302018:
    // 0x302018: 0xc0c447a  jal         func_3111E8
label_30201c:
    if (ctx->pc == 0x30201Cu) {
        ctx->pc = 0x30201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302018u;
        // 0x30201c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302020u;
        goto label_302020;
    }
    ctx->pc = 0x302018u;
    SET_GPR_U32(ctx, 31, 0x302020u);
    ctx->pc = 0x30201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302018u;
    // 0x30201c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x302018u, 0x302020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302020u;
label_302020:
    // 0x302020: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x302020u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_302024:
    // 0x302024: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x302024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_302028:
    // 0x302028: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x302028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30202c:
    // 0x30202c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30202cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_302030:
    // 0x302030: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x302030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_302034:
    // 0x302034: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x302034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_302038:
    // 0x302038: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x302038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30203c:
    // 0x30203c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30203cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_302040:
    // 0x302040: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x302040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_302044:
    // 0x302044: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x302044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_302048:
    // 0x302048: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x302048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30204c:
    // 0x30204c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30204cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_302050:
    // 0x302050: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x302050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_302054:
    // 0x302054: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x302054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_302058:
    // 0x302058: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x302058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30205c:
    // 0x30205c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30205cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_302060:
    // 0x302060: 0xae501e30  sw          $s0, 0x1E30($s2)
    ctx->pc = 0x302060u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7728), GPR_U32(ctx, 16));
label_302064:
    // 0x302064: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x302064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_302068:
    // 0x302068: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x302068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30206c:
    // 0x30206c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30206cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_302070:
    // 0x302070: 0x40f809  jalr        $v0
label_302074:
    if (ctx->pc == 0x302074u) {
        ctx->pc = 0x302074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302070u;
        // 0x302074: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302078u;
        goto label_302078;
    }
    ctx->pc = 0x302070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x302078u);
        ctx->pc = 0x302074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302070u;
        // 0x302074: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302070u, 0x302078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302078u;
label_302078:
    // 0x302078: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_30207c:
    if (ctx->pc == 0x30207Cu) {
        ctx->pc = 0x30207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302078u;
        // 0x30207c: 0x8e421e30  lw          $v0, 0x1E30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302080u;
        goto label_302080;
    }
    ctx->pc = 0x302078u;
    {
        const bool branch_taken_0x302078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302078u;
        // 0x30207c: 0x8e421e30  lw          $v0, 0x1E30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302078) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x302080u;
label_302080:
    // 0x302080: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x302080u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_302084:
    // 0x302084: 0x8e421e34  lw          $v0, 0x1E34($s2)
    ctx->pc = 0x302084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7732)));
label_302088:
    // 0x302088: 0x144000d1  bnez        $v0, . + 4 + (0xD1 << 2)
label_30208c:
    if (ctx->pc == 0x30208Cu) {
        ctx->pc = 0x30208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302088u;
        // 0x30208c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302090u;
        goto label_302090;
    }
    ctx->pc = 0x302088u;
    {
        const bool branch_taken_0x302088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302088u;
        // 0x30208c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302088) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x302090u;
label_302090:
    // 0x302090: 0xc0b614a  jal         func_2D8528
label_302094:
    if (ctx->pc == 0x302094u) {
        ctx->pc = 0x302094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302090u;
        // 0x302094: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302098u;
        goto label_302098;
    }
    ctx->pc = 0x302090u;
    SET_GPR_U32(ctx, 31, 0x302098u);
    ctx->pc = 0x302094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302090u;
    // 0x302094: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x302090u, 0x302098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302098u;
label_302098:
    // 0x302098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x302098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30209c:
    // 0x30209c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x30209cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_3020a0:
    // 0x3020a0: 0x26310668  addiu       $s1, $s1, 0x668
    ctx->pc = 0x3020a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1640));
label_3020a4:
    // 0x3020a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3020a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3020a8:
    // 0x3020a8: 0xc0ca318  jal         func_328C60
label_3020ac:
    if (ctx->pc == 0x3020ACu) {
        ctx->pc = 0x3020ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020A8u;
        // 0x3020ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020B0u;
        goto label_3020b0;
    }
    ctx->pc = 0x3020A8u;
    SET_GPR_U32(ctx, 31, 0x3020B0u);
    ctx->pc = 0x3020ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3020A8u;
    // 0x3020ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3020A8u, 0x3020B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3020B0u;
label_3020b0:
    // 0x3020b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3020b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3020b4:
    // 0x3020b4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3020b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3020b8:
    // 0x3020b8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3020b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3020bc:
    // 0x3020bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3020bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3020c0:
    // 0x3020c0: 0xc0c447a  jal         func_3111E8
label_3020c4:
    if (ctx->pc == 0x3020C4u) {
        ctx->pc = 0x3020C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020C0u;
        // 0x3020c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020C8u;
        goto label_3020c8;
    }
    ctx->pc = 0x3020C0u;
    SET_GPR_U32(ctx, 31, 0x3020C8u);
    ctx->pc = 0x3020C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3020C0u;
    // 0x3020c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3020C0u, 0x3020C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3020C8u;
label_3020c8:
    // 0x3020c8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3020c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3020cc:
    // 0x3020cc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3020ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3020d0:
    // 0x3020d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3020d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3020d4:
    // 0x3020d4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3020d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3020d8:
    // 0x3020d8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3020d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3020dc:
    // 0x3020dc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3020dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3020e0:
    // 0x3020e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3020e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3020e4:
    // 0x3020e4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3020e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3020e8:
    // 0x3020e8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3020e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3020ec:
    // 0x3020ec: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3020ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3020f0:
    // 0x3020f0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3020f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3020f4:
    // 0x3020f4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3020f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3020f8:
    // 0x3020f8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3020f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3020fc:
    // 0x3020fc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3020fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_302100:
    // 0x302100: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x302100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_302104:
    // 0x302104: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x302104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_302108:
    // 0x302108: 0xae501e34  sw          $s0, 0x1E34($s2)
    ctx->pc = 0x302108u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7732), GPR_U32(ctx, 16));
label_30210c:
    // 0x30210c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30210cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_302110:
    // 0x302110: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x302110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_302114:
    // 0x302114: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x302114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_302118:
    // 0x302118: 0x40f809  jalr        $v0
label_30211c:
    if (ctx->pc == 0x30211Cu) {
        ctx->pc = 0x30211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302118u;
        // 0x30211c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302120u;
        goto label_302120;
    }
    ctx->pc = 0x302118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x302120u);
        ctx->pc = 0x30211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302118u;
        // 0x30211c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302118u, 0x302120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302120u;
label_302120:
    // 0x302120: 0x100000aa  b           . + 4 + (0xAA << 2)
label_302124:
    if (ctx->pc == 0x302124u) {
        ctx->pc = 0x302124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302120u;
        // 0x302124: 0x8e421e34  lw          $v0, 0x1E34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7732)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302128u;
        goto label_302128;
    }
    ctx->pc = 0x302120u;
    {
        const bool branch_taken_0x302120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302120u;
        // 0x302124: 0x8e421e34  lw          $v0, 0x1E34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7732)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302120) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x302128u;
label_302128:
    // 0x302128: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x302128u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30212c:
    // 0x30212c: 0x8e421e38  lw          $v0, 0x1E38($s2)
    ctx->pc = 0x30212cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7736)));
label_302130:
    // 0x302130: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_302134:
    if (ctx->pc == 0x302134u) {
        ctx->pc = 0x302134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302130u;
        // 0x302134: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302138u;
        goto label_302138;
    }
    ctx->pc = 0x302130u;
    {
        const bool branch_taken_0x302130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x302134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302130u;
        // 0x302134: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302130) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x302138u;
label_302138:
    // 0x302138: 0xc0b614a  jal         func_2D8528
label_30213c:
    if (ctx->pc == 0x30213Cu) {
        ctx->pc = 0x30213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302138u;
        // 0x30213c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302140u;
        goto label_302140;
    }
    ctx->pc = 0x302138u;
    SET_GPR_U32(ctx, 31, 0x302140u);
    ctx->pc = 0x30213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302138u;
    // 0x30213c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x302138u, 0x302140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302140u;
label_302140:
    // 0x302140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x302140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_302144:
    // 0x302144: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x302144u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_302148:
    // 0x302148: 0x26310780  addiu       $s1, $s1, 0x780
    ctx->pc = 0x302148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1920));
label_30214c:
    // 0x30214c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30214cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302150:
    // 0x302150: 0xc0ca318  jal         func_328C60
label_302154:
    if (ctx->pc == 0x302154u) {
        ctx->pc = 0x302154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302150u;
        // 0x302154: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302158u;
        goto label_302158;
    }
    ctx->pc = 0x302150u;
    SET_GPR_U32(ctx, 31, 0x302158u);
    ctx->pc = 0x302154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302150u;
    // 0x302154: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x302150u, 0x302158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302158u;
label_302158:
    // 0x302158: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x302158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30215c:
    // 0x30215c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30215cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_302160:
    // 0x302160: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x302160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_302164:
    // 0x302164: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x302164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_302168:
    // 0x302168: 0xc0c447a  jal         func_3111E8
label_30216c:
    if (ctx->pc == 0x30216Cu) {
        ctx->pc = 0x30216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302168u;
        // 0x30216c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302170u;
        goto label_302170;
    }
    ctx->pc = 0x302168u;
    SET_GPR_U32(ctx, 31, 0x302170u);
    ctx->pc = 0x30216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302168u;
    // 0x30216c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x302168u, 0x302170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302170u;
label_302170:
    // 0x302170: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x302170u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_302174:
    // 0x302174: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x302174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_302178:
    // 0x302178: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x302178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30217c:
    // 0x30217c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30217cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_302180:
    // 0x302180: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x302180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_302184:
    // 0x302184: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x302184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_302188:
    // 0x302188: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x302188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30218c:
    // 0x30218c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30218cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_302190:
    // 0x302190: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x302190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_302194:
    // 0x302194: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x302194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_302198:
    // 0x302198: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x302198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30219c:
    // 0x30219c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30219cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3021a0:
    // 0x3021a0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3021a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3021a4:
    // 0x3021a4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3021a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3021a8:
    // 0x3021a8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3021a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3021ac:
    // 0x3021ac: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3021acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3021b0:
    // 0x3021b0: 0xae501e38  sw          $s0, 0x1E38($s2)
    ctx->pc = 0x3021b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7736), GPR_U32(ctx, 16));
label_3021b4:
    // 0x3021b4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3021b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3021b8:
    // 0x3021b8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3021b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3021bc:
    // 0x3021bc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3021bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3021c0:
    // 0x3021c0: 0x40f809  jalr        $v0
label_3021c4:
    if (ctx->pc == 0x3021C4u) {
        ctx->pc = 0x3021C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021C0u;
        // 0x3021c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3021C8u;
        goto label_3021c8;
    }
    ctx->pc = 0x3021C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3021C8u);
        ctx->pc = 0x3021C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021C0u;
        // 0x3021c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3021C0u, 0x3021C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3021C8u;
label_3021c8:
    // 0x3021c8: 0x10000080  b           . + 4 + (0x80 << 2)
label_3021cc:
    if (ctx->pc == 0x3021CCu) {
        ctx->pc = 0x3021CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021C8u;
        // 0x3021cc: 0x8e421e38  lw          $v0, 0x1E38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7736)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3021D0u;
        goto label_3021d0;
    }
    ctx->pc = 0x3021C8u;
    {
        const bool branch_taken_0x3021c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3021CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021C8u;
        // 0x3021cc: 0x8e421e38  lw          $v0, 0x1E38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3021c8) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3021D0u;
label_3021d0:
    // 0x3021d0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3021d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3021d4:
    // 0x3021d4: 0x8e421e3c  lw          $v0, 0x1E3C($s2)
    ctx->pc = 0x3021d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7740)));
label_3021d8:
    // 0x3021d8: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
label_3021dc:
    if (ctx->pc == 0x3021DCu) {
        ctx->pc = 0x3021DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021D8u;
        // 0x3021dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3021E0u;
        goto label_3021e0;
    }
    ctx->pc = 0x3021D8u;
    {
        const bool branch_taken_0x3021d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3021DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021D8u;
        // 0x3021dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3021d8) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x3021E0u;
label_3021e0:
    // 0x3021e0: 0xc0b614a  jal         func_2D8528
label_3021e4:
    if (ctx->pc == 0x3021E4u) {
        ctx->pc = 0x3021E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021E0u;
        // 0x3021e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3021E8u;
        goto label_3021e8;
    }
    ctx->pc = 0x3021E0u;
    SET_GPR_U32(ctx, 31, 0x3021E8u);
    ctx->pc = 0x3021E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3021E0u;
    // 0x3021e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3021E0u, 0x3021E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3021E8u;
label_3021e8:
    // 0x3021e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3021e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3021ec:
    // 0x3021ec: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x3021ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_3021f0:
    // 0x3021f0: 0x26310898  addiu       $s1, $s1, 0x898
    ctx->pc = 0x3021f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2200));
label_3021f4:
    // 0x3021f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3021f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3021f8:
    // 0x3021f8: 0xc0ca318  jal         func_328C60
label_3021fc:
    if (ctx->pc == 0x3021FCu) {
        ctx->pc = 0x3021FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3021F8u;
        // 0x3021fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302200u;
        goto label_302200;
    }
    ctx->pc = 0x3021F8u;
    SET_GPR_U32(ctx, 31, 0x302200u);
    ctx->pc = 0x3021FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3021F8u;
    // 0x3021fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3021F8u, 0x302200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302200u;
label_302200:
    // 0x302200: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x302200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_302204:
    // 0x302204: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x302204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_302208:
    // 0x302208: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x302208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30220c:
    // 0x30220c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30220cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_302210:
    // 0x302210: 0xc0c447a  jal         func_3111E8
label_302214:
    if (ctx->pc == 0x302214u) {
        ctx->pc = 0x302214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302210u;
        // 0x302214: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302218u;
        goto label_302218;
    }
    ctx->pc = 0x302210u;
    SET_GPR_U32(ctx, 31, 0x302218u);
    ctx->pc = 0x302214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302210u;
    // 0x302214: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x302210u, 0x302218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302218u;
label_302218:
    // 0x302218: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x302218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30221c:
    // 0x30221c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30221cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_302220:
    // 0x302220: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x302220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_302224:
    // 0x302224: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x302224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_302228:
    // 0x302228: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x302228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30222c:
    // 0x30222c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30222cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_302230:
    // 0x302230: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x302230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_302234:
    // 0x302234: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x302234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_302238:
    // 0x302238: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x302238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30223c:
    // 0x30223c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30223cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_302240:
    // 0x302240: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x302240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_302244:
    // 0x302244: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x302244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_302248:
    // 0x302248: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x302248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30224c:
    // 0x30224c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30224cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_302250:
    // 0x302250: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x302250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_302254:
    // 0x302254: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x302254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_302258:
    // 0x302258: 0xae501e3c  sw          $s0, 0x1E3C($s2)
    ctx->pc = 0x302258u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7740), GPR_U32(ctx, 16));
label_30225c:
    // 0x30225c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30225cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_302260:
    // 0x302260: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x302260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_302264:
    // 0x302264: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x302264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_302268:
    // 0x302268: 0x40f809  jalr        $v0
label_30226c:
    if (ctx->pc == 0x30226Cu) {
        ctx->pc = 0x30226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302268u;
        // 0x30226c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302270u;
        goto label_302270;
    }
    ctx->pc = 0x302268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x302270u);
        ctx->pc = 0x30226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302268u;
        // 0x30226c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302268u, 0x302270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302270u;
label_302270:
    // 0x302270: 0x10000056  b           . + 4 + (0x56 << 2)
label_302274:
    if (ctx->pc == 0x302274u) {
        ctx->pc = 0x302274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302270u;
        // 0x302274: 0x8e421e3c  lw          $v0, 0x1E3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7740)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302278u;
        goto label_302278;
    }
    ctx->pc = 0x302270u;
    {
        const bool branch_taken_0x302270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302270u;
        // 0x302274: 0x8e421e3c  lw          $v0, 0x1E3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302270) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x302278u;
label_302278:
    // 0x302278: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x302278u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30227c:
    // 0x30227c: 0x8e421e40  lw          $v0, 0x1E40($s2)
    ctx->pc = 0x30227cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7744)));
label_302280:
    // 0x302280: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_302284:
    if (ctx->pc == 0x302284u) {
        ctx->pc = 0x302284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302280u;
        // 0x302284: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302288u;
        goto label_302288;
    }
    ctx->pc = 0x302280u;
    {
        const bool branch_taken_0x302280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x302284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302280u;
        // 0x302284: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302280) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x302288u;
label_302288:
    // 0x302288: 0xc0b614a  jal         func_2D8528
label_30228c:
    if (ctx->pc == 0x30228Cu) {
        ctx->pc = 0x30228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302288u;
        // 0x30228c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302290u;
        goto label_302290;
    }
    ctx->pc = 0x302288u;
    SET_GPR_U32(ctx, 31, 0x302290u);
    ctx->pc = 0x30228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302288u;
    // 0x30228c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x302288u, 0x302290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302290u;
label_302290:
    // 0x302290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x302290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_302294:
    // 0x302294: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x302294u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_302298:
    // 0x302298: 0x263109a8  addiu       $s1, $s1, 0x9A8
    ctx->pc = 0x302298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2472));
label_30229c:
    // 0x30229c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30229cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3022a0:
    // 0x3022a0: 0xc0ca318  jal         func_328C60
label_3022a4:
    if (ctx->pc == 0x3022A4u) {
        ctx->pc = 0x3022A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3022A0u;
        // 0x3022a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3022A8u;
        goto label_3022a8;
    }
    ctx->pc = 0x3022A0u;
    SET_GPR_U32(ctx, 31, 0x3022A8u);
    ctx->pc = 0x3022A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3022A0u;
    // 0x3022a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3022A0u, 0x3022A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3022A8u;
label_3022a8:
    // 0x3022a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3022a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3022ac:
    // 0x3022ac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3022acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3022b0:
    // 0x3022b0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3022b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3022b4:
    // 0x3022b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3022b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3022b8:
    // 0x3022b8: 0xc0c447a  jal         func_3111E8
label_3022bc:
    if (ctx->pc == 0x3022BCu) {
        ctx->pc = 0x3022BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3022B8u;
        // 0x3022bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3022C0u;
        goto label_3022c0;
    }
    ctx->pc = 0x3022B8u;
    SET_GPR_U32(ctx, 31, 0x3022C0u);
    ctx->pc = 0x3022BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3022B8u;
    // 0x3022bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3022B8u, 0x3022C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3022C0u;
label_3022c0:
    // 0x3022c0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3022c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3022c4:
    // 0x3022c4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3022c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3022c8:
    // 0x3022c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3022c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3022cc:
    // 0x3022cc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3022ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3022d0:
    // 0x3022d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3022d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3022d4:
    // 0x3022d4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3022d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3022d8:
    // 0x3022d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3022d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3022dc:
    // 0x3022dc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3022dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3022e0:
    // 0x3022e0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3022e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3022e4:
    // 0x3022e4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3022e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3022e8:
    // 0x3022e8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3022e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3022ec:
    // 0x3022ec: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3022ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3022f0:
    // 0x3022f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3022f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3022f4:
    // 0x3022f4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3022f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3022f8:
    // 0x3022f8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3022f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3022fc:
    // 0x3022fc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3022fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_302300:
    // 0x302300: 0xae501e40  sw          $s0, 0x1E40($s2)
    ctx->pc = 0x302300u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7744), GPR_U32(ctx, 16));
label_302304:
    // 0x302304: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x302304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_302308:
    // 0x302308: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x302308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30230c:
    // 0x30230c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30230cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_302310:
    // 0x302310: 0x40f809  jalr        $v0
label_302314:
    if (ctx->pc == 0x302314u) {
        ctx->pc = 0x302314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302310u;
        // 0x302314: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302318u;
        goto label_302318;
    }
    ctx->pc = 0x302310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x302318u);
        ctx->pc = 0x302314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302310u;
        // 0x302314: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302310u, 0x302318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302318u;
label_302318:
    // 0x302318: 0x1000002c  b           . + 4 + (0x2C << 2)
label_30231c:
    if (ctx->pc == 0x30231Cu) {
        ctx->pc = 0x30231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302318u;
        // 0x30231c: 0x8e421e40  lw          $v0, 0x1E40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7744)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302320u;
        goto label_302320;
    }
    ctx->pc = 0x302318u;
    {
        const bool branch_taken_0x302318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302318u;
        // 0x30231c: 0x8e421e40  lw          $v0, 0x1E40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302318) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x302320u;
label_302320:
    // 0x302320: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x302320u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_302324:
    // 0x302324: 0x8e421e44  lw          $v0, 0x1E44($s2)
    ctx->pc = 0x302324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7748)));
label_302328:
    // 0x302328: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_30232c:
    if (ctx->pc == 0x30232Cu) {
        ctx->pc = 0x30232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302328u;
        // 0x30232c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302330u;
        goto label_302330;
    }
    ctx->pc = 0x302328u;
    {
        const bool branch_taken_0x302328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302328u;
        // 0x30232c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302328) {
            ctx->pc = 0x3023D0u;
            goto label_3023d0;
        }
    }
    ctx->pc = 0x302330u;
label_302330:
    // 0x302330: 0xc0b614a  jal         func_2D8528
label_302334:
    if (ctx->pc == 0x302334u) {
        ctx->pc = 0x302334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302330u;
        // 0x302334: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302338u;
        goto label_302338;
    }
    ctx->pc = 0x302330u;
    SET_GPR_U32(ctx, 31, 0x302338u);
    ctx->pc = 0x302334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302330u;
    // 0x302334: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x302330u, 0x302338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302338u;
label_302338:
    // 0x302338: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x302338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30233c:
    // 0x30233c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x30233cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_302340:
    // 0x302340: 0x26310b08  addiu       $s1, $s1, 0xB08
    ctx->pc = 0x302340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2824));
label_302344:
    // 0x302344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302348:
    // 0x302348: 0xc0ca318  jal         func_328C60
label_30234c:
    if (ctx->pc == 0x30234Cu) {
        ctx->pc = 0x30234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302348u;
        // 0x30234c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302350u;
        goto label_302350;
    }
    ctx->pc = 0x302348u;
    SET_GPR_U32(ctx, 31, 0x302350u);
    ctx->pc = 0x30234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302348u;
    // 0x30234c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x302348u, 0x302350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302350u;
label_302350:
    // 0x302350: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x302350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_302354:
    // 0x302354: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x302354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_302358:
    // 0x302358: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x302358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30235c:
    // 0x30235c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30235cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_302360:
    // 0x302360: 0xc0c447a  jal         func_3111E8
label_302364:
    if (ctx->pc == 0x302364u) {
        ctx->pc = 0x302364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302360u;
        // 0x302364: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302368u;
        goto label_302368;
    }
    ctx->pc = 0x302360u;
    SET_GPR_U32(ctx, 31, 0x302368u);
    ctx->pc = 0x302364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302360u;
    // 0x302364: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x302360u, 0x302368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302368u;
label_302368:
    // 0x302368: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x302368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30236c:
    // 0x30236c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30236cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_302370:
    // 0x302370: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x302370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_302374:
    // 0x302374: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x302374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_302378:
    // 0x302378: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x302378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30237c:
    // 0x30237c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30237cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_302380:
    // 0x302380: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x302380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_302384:
    // 0x302384: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x302384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_302388:
    // 0x302388: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x302388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30238c:
    // 0x30238c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30238cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_302390:
    // 0x302390: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x302390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_302394:
    // 0x302394: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x302394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_302398:
    // 0x302398: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x302398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30239c:
    // 0x30239c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30239cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3023a0:
    // 0x3023a0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3023a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3023a4:
    // 0x3023a4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3023a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3023a8:
    // 0x3023a8: 0xae501e44  sw          $s0, 0x1E44($s2)
    ctx->pc = 0x3023a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7748), GPR_U32(ctx, 16));
label_3023ac:
    // 0x3023ac: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3023acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3023b0:
    // 0x3023b0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3023b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3023b4:
    // 0x3023b4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3023b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3023b8:
    // 0x3023b8: 0x40f809  jalr        $v0
label_3023bc:
    if (ctx->pc == 0x3023BCu) {
        ctx->pc = 0x3023BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3023B8u;
        // 0x3023bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3023C0u;
        goto label_3023c0;
    }
    ctx->pc = 0x3023B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3023C0u);
        ctx->pc = 0x3023BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3023B8u;
        // 0x3023bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3023B8u, 0x3023C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3023C0u;
label_3023c0:
    // 0x3023c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3023c4:
    if (ctx->pc == 0x3023C4u) {
        ctx->pc = 0x3023C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3023C0u;
        // 0x3023c4: 0x8e421e44  lw          $v0, 0x1E44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7748)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3023C8u;
        goto label_3023c8;
    }
    ctx->pc = 0x3023C0u;
    {
        const bool branch_taken_0x3023c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3023C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3023C0u;
        // 0x3023c4: 0x8e421e44  lw          $v0, 0x1E44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3023c0) {
            ctx->pc = 0x3023CCu;
            goto label_3023cc;
        }
    }
    ctx->pc = 0x3023C8u;
label_3023c8:
    // 0x3023c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3023c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3023cc:
    // 0x3023cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3023ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3023d0:
    // 0x3023d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3023d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3023d4:
    // 0x3023d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3023d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3023d8:
    // 0x3023d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3023d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3023dc:
    // 0x3023dc: 0x3e00008  jr          $ra
label_3023e0:
    if (ctx->pc == 0x3023E0u) {
        ctx->pc = 0x3023E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3023DCu;
        // 0x3023e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3023E4u;
        goto label_fallthrough_0x3023dc;
    }
    ctx->pc = 0x3023DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3023E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3023DCu;
        // 0x3023e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3023DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3023dc:
    ctx->pc = 0x3023E4u;
}
