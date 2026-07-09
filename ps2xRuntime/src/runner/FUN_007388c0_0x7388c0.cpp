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

// Function: FUN_007388c0
// Address: 0x7388c0 - 0x739038
void FUN_007388c0_0x7388c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007388c0_0x7388c0");
#endif

    switch (ctx->pc) {
        case 0x7388c0u: goto label_7388c0;
        case 0x7388c4u: goto label_7388c4;
        case 0x7388c8u: goto label_7388c8;
        case 0x7388ccu: goto label_7388cc;
        case 0x7388d0u: goto label_7388d0;
        case 0x7388d4u: goto label_7388d4;
        case 0x7388d8u: goto label_7388d8;
        case 0x7388dcu: goto label_7388dc;
        case 0x7388e0u: goto label_7388e0;
        case 0x7388e4u: goto label_7388e4;
        case 0x7388e8u: goto label_7388e8;
        case 0x7388ecu: goto label_7388ec;
        case 0x7388f0u: goto label_7388f0;
        case 0x7388f4u: goto label_7388f4;
        case 0x7388f8u: goto label_7388f8;
        case 0x7388fcu: goto label_7388fc;
        case 0x738900u: goto label_738900;
        case 0x738904u: goto label_738904;
        case 0x738908u: goto label_738908;
        case 0x73890cu: goto label_73890c;
        case 0x738910u: goto label_738910;
        case 0x738914u: goto label_738914;
        case 0x738918u: goto label_738918;
        case 0x73891cu: goto label_73891c;
        case 0x738920u: goto label_738920;
        case 0x738924u: goto label_738924;
        case 0x738928u: goto label_738928;
        case 0x73892cu: goto label_73892c;
        case 0x738930u: goto label_738930;
        case 0x738934u: goto label_738934;
        case 0x738938u: goto label_738938;
        case 0x73893cu: goto label_73893c;
        case 0x738940u: goto label_738940;
        case 0x738944u: goto label_738944;
        case 0x738948u: goto label_738948;
        case 0x73894cu: goto label_73894c;
        case 0x738950u: goto label_738950;
        case 0x738954u: goto label_738954;
        case 0x738958u: goto label_738958;
        case 0x73895cu: goto label_73895c;
        case 0x738960u: goto label_738960;
        case 0x738964u: goto label_738964;
        case 0x738968u: goto label_738968;
        case 0x73896cu: goto label_73896c;
        case 0x738970u: goto label_738970;
        case 0x738974u: goto label_738974;
        case 0x738978u: goto label_738978;
        case 0x73897cu: goto label_73897c;
        case 0x738980u: goto label_738980;
        case 0x738984u: goto label_738984;
        case 0x738988u: goto label_738988;
        case 0x73898cu: goto label_73898c;
        case 0x738990u: goto label_738990;
        case 0x738994u: goto label_738994;
        case 0x738998u: goto label_738998;
        case 0x73899cu: goto label_73899c;
        case 0x7389a0u: goto label_7389a0;
        case 0x7389a4u: goto label_7389a4;
        case 0x7389a8u: goto label_7389a8;
        case 0x7389acu: goto label_7389ac;
        case 0x7389b0u: goto label_7389b0;
        case 0x7389b4u: goto label_7389b4;
        case 0x7389b8u: goto label_7389b8;
        case 0x7389bcu: goto label_7389bc;
        case 0x7389c0u: goto label_7389c0;
        case 0x7389c4u: goto label_7389c4;
        case 0x7389c8u: goto label_7389c8;
        case 0x7389ccu: goto label_7389cc;
        case 0x7389d0u: goto label_7389d0;
        case 0x7389d4u: goto label_7389d4;
        case 0x7389d8u: goto label_7389d8;
        case 0x7389dcu: goto label_7389dc;
        case 0x7389e0u: goto label_7389e0;
        case 0x7389e4u: goto label_7389e4;
        case 0x7389e8u: goto label_7389e8;
        case 0x7389ecu: goto label_7389ec;
        case 0x7389f0u: goto label_7389f0;
        case 0x7389f4u: goto label_7389f4;
        case 0x7389f8u: goto label_7389f8;
        case 0x7389fcu: goto label_7389fc;
        case 0x738a00u: goto label_738a00;
        case 0x738a04u: goto label_738a04;
        case 0x738a08u: goto label_738a08;
        case 0x738a0cu: goto label_738a0c;
        case 0x738a10u: goto label_738a10;
        case 0x738a14u: goto label_738a14;
        case 0x738a18u: goto label_738a18;
        case 0x738a1cu: goto label_738a1c;
        case 0x738a20u: goto label_738a20;
        case 0x738a24u: goto label_738a24;
        case 0x738a28u: goto label_738a28;
        case 0x738a2cu: goto label_738a2c;
        case 0x738a30u: goto label_738a30;
        case 0x738a34u: goto label_738a34;
        case 0x738a38u: goto label_738a38;
        case 0x738a3cu: goto label_738a3c;
        case 0x738a40u: goto label_738a40;
        case 0x738a44u: goto label_738a44;
        case 0x738a48u: goto label_738a48;
        case 0x738a4cu: goto label_738a4c;
        case 0x738a50u: goto label_738a50;
        case 0x738a54u: goto label_738a54;
        case 0x738a58u: goto label_738a58;
        case 0x738a5cu: goto label_738a5c;
        case 0x738a60u: goto label_738a60;
        case 0x738a64u: goto label_738a64;
        case 0x738a68u: goto label_738a68;
        case 0x738a6cu: goto label_738a6c;
        case 0x738a70u: goto label_738a70;
        case 0x738a74u: goto label_738a74;
        case 0x738a78u: goto label_738a78;
        case 0x738a7cu: goto label_738a7c;
        case 0x738a80u: goto label_738a80;
        case 0x738a84u: goto label_738a84;
        case 0x738a88u: goto label_738a88;
        case 0x738a8cu: goto label_738a8c;
        case 0x738a90u: goto label_738a90;
        case 0x738a94u: goto label_738a94;
        case 0x738a98u: goto label_738a98;
        case 0x738a9cu: goto label_738a9c;
        case 0x738aa0u: goto label_738aa0;
        case 0x738aa4u: goto label_738aa4;
        case 0x738aa8u: goto label_738aa8;
        case 0x738aacu: goto label_738aac;
        case 0x738ab0u: goto label_738ab0;
        case 0x738ab4u: goto label_738ab4;
        case 0x738ab8u: goto label_738ab8;
        case 0x738abcu: goto label_738abc;
        case 0x738ac0u: goto label_738ac0;
        case 0x738ac4u: goto label_738ac4;
        case 0x738ac8u: goto label_738ac8;
        case 0x738accu: goto label_738acc;
        case 0x738ad0u: goto label_738ad0;
        case 0x738ad4u: goto label_738ad4;
        case 0x738ad8u: goto label_738ad8;
        case 0x738adcu: goto label_738adc;
        case 0x738ae0u: goto label_738ae0;
        case 0x738ae4u: goto label_738ae4;
        case 0x738ae8u: goto label_738ae8;
        case 0x738aecu: goto label_738aec;
        case 0x738af0u: goto label_738af0;
        case 0x738af4u: goto label_738af4;
        case 0x738af8u: goto label_738af8;
        case 0x738afcu: goto label_738afc;
        case 0x738b00u: goto label_738b00;
        case 0x738b04u: goto label_738b04;
        case 0x738b08u: goto label_738b08;
        case 0x738b0cu: goto label_738b0c;
        case 0x738b10u: goto label_738b10;
        case 0x738b14u: goto label_738b14;
        case 0x738b18u: goto label_738b18;
        case 0x738b1cu: goto label_738b1c;
        case 0x738b20u: goto label_738b20;
        case 0x738b24u: goto label_738b24;
        case 0x738b28u: goto label_738b28;
        case 0x738b2cu: goto label_738b2c;
        case 0x738b30u: goto label_738b30;
        case 0x738b34u: goto label_738b34;
        case 0x738b38u: goto label_738b38;
        case 0x738b3cu: goto label_738b3c;
        case 0x738b40u: goto label_738b40;
        case 0x738b44u: goto label_738b44;
        case 0x738b48u: goto label_738b48;
        case 0x738b4cu: goto label_738b4c;
        case 0x738b50u: goto label_738b50;
        case 0x738b54u: goto label_738b54;
        case 0x738b58u: goto label_738b58;
        case 0x738b5cu: goto label_738b5c;
        case 0x738b60u: goto label_738b60;
        case 0x738b64u: goto label_738b64;
        case 0x738b68u: goto label_738b68;
        case 0x738b6cu: goto label_738b6c;
        case 0x738b70u: goto label_738b70;
        case 0x738b74u: goto label_738b74;
        case 0x738b78u: goto label_738b78;
        case 0x738b7cu: goto label_738b7c;
        case 0x738b80u: goto label_738b80;
        case 0x738b84u: goto label_738b84;
        case 0x738b88u: goto label_738b88;
        case 0x738b8cu: goto label_738b8c;
        case 0x738b90u: goto label_738b90;
        case 0x738b94u: goto label_738b94;
        case 0x738b98u: goto label_738b98;
        case 0x738b9cu: goto label_738b9c;
        case 0x738ba0u: goto label_738ba0;
        case 0x738ba4u: goto label_738ba4;
        case 0x738ba8u: goto label_738ba8;
        case 0x738bacu: goto label_738bac;
        case 0x738bb0u: goto label_738bb0;
        case 0x738bb4u: goto label_738bb4;
        case 0x738bb8u: goto label_738bb8;
        case 0x738bbcu: goto label_738bbc;
        case 0x738bc0u: goto label_738bc0;
        case 0x738bc4u: goto label_738bc4;
        case 0x738bc8u: goto label_738bc8;
        case 0x738bccu: goto label_738bcc;
        case 0x738bd0u: goto label_738bd0;
        case 0x738bd4u: goto label_738bd4;
        case 0x738bd8u: goto label_738bd8;
        case 0x738bdcu: goto label_738bdc;
        case 0x738be0u: goto label_738be0;
        case 0x738be4u: goto label_738be4;
        case 0x738be8u: goto label_738be8;
        case 0x738becu: goto label_738bec;
        case 0x738bf0u: goto label_738bf0;
        case 0x738bf4u: goto label_738bf4;
        case 0x738bf8u: goto label_738bf8;
        case 0x738bfcu: goto label_738bfc;
        case 0x738c00u: goto label_738c00;
        case 0x738c04u: goto label_738c04;
        case 0x738c08u: goto label_738c08;
        case 0x738c0cu: goto label_738c0c;
        case 0x738c10u: goto label_738c10;
        case 0x738c14u: goto label_738c14;
        case 0x738c18u: goto label_738c18;
        case 0x738c1cu: goto label_738c1c;
        case 0x738c20u: goto label_738c20;
        case 0x738c24u: goto label_738c24;
        case 0x738c28u: goto label_738c28;
        case 0x738c2cu: goto label_738c2c;
        case 0x738c30u: goto label_738c30;
        case 0x738c34u: goto label_738c34;
        case 0x738c38u: goto label_738c38;
        case 0x738c3cu: goto label_738c3c;
        case 0x738c40u: goto label_738c40;
        case 0x738c44u: goto label_738c44;
        case 0x738c48u: goto label_738c48;
        case 0x738c4cu: goto label_738c4c;
        case 0x738c50u: goto label_738c50;
        case 0x738c54u: goto label_738c54;
        case 0x738c58u: goto label_738c58;
        case 0x738c5cu: goto label_738c5c;
        case 0x738c60u: goto label_738c60;
        case 0x738c64u: goto label_738c64;
        case 0x738c68u: goto label_738c68;
        case 0x738c6cu: goto label_738c6c;
        case 0x738c70u: goto label_738c70;
        case 0x738c74u: goto label_738c74;
        case 0x738c78u: goto label_738c78;
        case 0x738c7cu: goto label_738c7c;
        case 0x738c80u: goto label_738c80;
        case 0x738c84u: goto label_738c84;
        case 0x738c88u: goto label_738c88;
        case 0x738c8cu: goto label_738c8c;
        case 0x738c90u: goto label_738c90;
        case 0x738c94u: goto label_738c94;
        case 0x738c98u: goto label_738c98;
        case 0x738c9cu: goto label_738c9c;
        case 0x738ca0u: goto label_738ca0;
        case 0x738ca4u: goto label_738ca4;
        case 0x738ca8u: goto label_738ca8;
        case 0x738cacu: goto label_738cac;
        case 0x738cb0u: goto label_738cb0;
        case 0x738cb4u: goto label_738cb4;
        case 0x738cb8u: goto label_738cb8;
        case 0x738cbcu: goto label_738cbc;
        case 0x738cc0u: goto label_738cc0;
        case 0x738cc4u: goto label_738cc4;
        case 0x738cc8u: goto label_738cc8;
        case 0x738cccu: goto label_738ccc;
        case 0x738cd0u: goto label_738cd0;
        case 0x738cd4u: goto label_738cd4;
        case 0x738cd8u: goto label_738cd8;
        case 0x738cdcu: goto label_738cdc;
        case 0x738ce0u: goto label_738ce0;
        case 0x738ce4u: goto label_738ce4;
        case 0x738ce8u: goto label_738ce8;
        case 0x738cecu: goto label_738cec;
        case 0x738cf0u: goto label_738cf0;
        case 0x738cf4u: goto label_738cf4;
        case 0x738cf8u: goto label_738cf8;
        case 0x738cfcu: goto label_738cfc;
        case 0x738d00u: goto label_738d00;
        case 0x738d04u: goto label_738d04;
        case 0x738d08u: goto label_738d08;
        case 0x738d0cu: goto label_738d0c;
        case 0x738d10u: goto label_738d10;
        case 0x738d14u: goto label_738d14;
        case 0x738d18u: goto label_738d18;
        case 0x738d1cu: goto label_738d1c;
        case 0x738d20u: goto label_738d20;
        case 0x738d24u: goto label_738d24;
        case 0x738d28u: goto label_738d28;
        case 0x738d2cu: goto label_738d2c;
        case 0x738d30u: goto label_738d30;
        case 0x738d34u: goto label_738d34;
        case 0x738d38u: goto label_738d38;
        case 0x738d3cu: goto label_738d3c;
        case 0x738d40u: goto label_738d40;
        case 0x738d44u: goto label_738d44;
        case 0x738d48u: goto label_738d48;
        case 0x738d4cu: goto label_738d4c;
        case 0x738d50u: goto label_738d50;
        case 0x738d54u: goto label_738d54;
        case 0x738d58u: goto label_738d58;
        case 0x738d5cu: goto label_738d5c;
        case 0x738d60u: goto label_738d60;
        case 0x738d64u: goto label_738d64;
        case 0x738d68u: goto label_738d68;
        case 0x738d6cu: goto label_738d6c;
        case 0x738d70u: goto label_738d70;
        case 0x738d74u: goto label_738d74;
        case 0x738d78u: goto label_738d78;
        case 0x738d7cu: goto label_738d7c;
        case 0x738d80u: goto label_738d80;
        case 0x738d84u: goto label_738d84;
        case 0x738d88u: goto label_738d88;
        case 0x738d8cu: goto label_738d8c;
        case 0x738d90u: goto label_738d90;
        case 0x738d94u: goto label_738d94;
        case 0x738d98u: goto label_738d98;
        case 0x738d9cu: goto label_738d9c;
        case 0x738da0u: goto label_738da0;
        case 0x738da4u: goto label_738da4;
        case 0x738da8u: goto label_738da8;
        case 0x738dacu: goto label_738dac;
        case 0x738db0u: goto label_738db0;
        case 0x738db4u: goto label_738db4;
        case 0x738db8u: goto label_738db8;
        case 0x738dbcu: goto label_738dbc;
        case 0x738dc0u: goto label_738dc0;
        case 0x738dc4u: goto label_738dc4;
        case 0x738dc8u: goto label_738dc8;
        case 0x738dccu: goto label_738dcc;
        case 0x738dd0u: goto label_738dd0;
        case 0x738dd4u: goto label_738dd4;
        case 0x738dd8u: goto label_738dd8;
        case 0x738ddcu: goto label_738ddc;
        case 0x738de0u: goto label_738de0;
        case 0x738de4u: goto label_738de4;
        case 0x738de8u: goto label_738de8;
        case 0x738decu: goto label_738dec;
        case 0x738df0u: goto label_738df0;
        case 0x738df4u: goto label_738df4;
        case 0x738df8u: goto label_738df8;
        case 0x738dfcu: goto label_738dfc;
        case 0x738e00u: goto label_738e00;
        case 0x738e04u: goto label_738e04;
        case 0x738e08u: goto label_738e08;
        case 0x738e0cu: goto label_738e0c;
        case 0x738e10u: goto label_738e10;
        case 0x738e14u: goto label_738e14;
        case 0x738e18u: goto label_738e18;
        case 0x738e1cu: goto label_738e1c;
        case 0x738e20u: goto label_738e20;
        case 0x738e24u: goto label_738e24;
        case 0x738e28u: goto label_738e28;
        case 0x738e2cu: goto label_738e2c;
        case 0x738e30u: goto label_738e30;
        case 0x738e34u: goto label_738e34;
        case 0x738e38u: goto label_738e38;
        case 0x738e3cu: goto label_738e3c;
        case 0x738e40u: goto label_738e40;
        case 0x738e44u: goto label_738e44;
        case 0x738e48u: goto label_738e48;
        case 0x738e4cu: goto label_738e4c;
        case 0x738e50u: goto label_738e50;
        case 0x738e54u: goto label_738e54;
        case 0x738e58u: goto label_738e58;
        case 0x738e5cu: goto label_738e5c;
        case 0x738e60u: goto label_738e60;
        case 0x738e64u: goto label_738e64;
        case 0x738e68u: goto label_738e68;
        case 0x738e6cu: goto label_738e6c;
        case 0x738e70u: goto label_738e70;
        case 0x738e74u: goto label_738e74;
        case 0x738e78u: goto label_738e78;
        case 0x738e7cu: goto label_738e7c;
        case 0x738e80u: goto label_738e80;
        case 0x738e84u: goto label_738e84;
        case 0x738e88u: goto label_738e88;
        case 0x738e8cu: goto label_738e8c;
        case 0x738e90u: goto label_738e90;
        case 0x738e94u: goto label_738e94;
        case 0x738e98u: goto label_738e98;
        case 0x738e9cu: goto label_738e9c;
        case 0x738ea0u: goto label_738ea0;
        case 0x738ea4u: goto label_738ea4;
        case 0x738ea8u: goto label_738ea8;
        case 0x738eacu: goto label_738eac;
        case 0x738eb0u: goto label_738eb0;
        case 0x738eb4u: goto label_738eb4;
        case 0x738eb8u: goto label_738eb8;
        case 0x738ebcu: goto label_738ebc;
        case 0x738ec0u: goto label_738ec0;
        case 0x738ec4u: goto label_738ec4;
        case 0x738ec8u: goto label_738ec8;
        case 0x738eccu: goto label_738ecc;
        case 0x738ed0u: goto label_738ed0;
        case 0x738ed4u: goto label_738ed4;
        case 0x738ed8u: goto label_738ed8;
        case 0x738edcu: goto label_738edc;
        case 0x738ee0u: goto label_738ee0;
        case 0x738ee4u: goto label_738ee4;
        case 0x738ee8u: goto label_738ee8;
        case 0x738eecu: goto label_738eec;
        case 0x738ef0u: goto label_738ef0;
        case 0x738ef4u: goto label_738ef4;
        case 0x738ef8u: goto label_738ef8;
        case 0x738efcu: goto label_738efc;
        case 0x738f00u: goto label_738f00;
        case 0x738f04u: goto label_738f04;
        case 0x738f08u: goto label_738f08;
        case 0x738f0cu: goto label_738f0c;
        case 0x738f10u: goto label_738f10;
        case 0x738f14u: goto label_738f14;
        case 0x738f18u: goto label_738f18;
        case 0x738f1cu: goto label_738f1c;
        case 0x738f20u: goto label_738f20;
        case 0x738f24u: goto label_738f24;
        case 0x738f28u: goto label_738f28;
        case 0x738f2cu: goto label_738f2c;
        case 0x738f30u: goto label_738f30;
        case 0x738f34u: goto label_738f34;
        case 0x738f38u: goto label_738f38;
        case 0x738f3cu: goto label_738f3c;
        case 0x738f40u: goto label_738f40;
        case 0x738f44u: goto label_738f44;
        case 0x738f48u: goto label_738f48;
        case 0x738f4cu: goto label_738f4c;
        case 0x738f50u: goto label_738f50;
        case 0x738f54u: goto label_738f54;
        case 0x738f58u: goto label_738f58;
        case 0x738f5cu: goto label_738f5c;
        case 0x738f60u: goto label_738f60;
        case 0x738f64u: goto label_738f64;
        case 0x738f68u: goto label_738f68;
        case 0x738f6cu: goto label_738f6c;
        case 0x738f70u: goto label_738f70;
        case 0x738f74u: goto label_738f74;
        case 0x738f78u: goto label_738f78;
        case 0x738f7cu: goto label_738f7c;
        case 0x738f80u: goto label_738f80;
        case 0x738f84u: goto label_738f84;
        case 0x738f88u: goto label_738f88;
        case 0x738f8cu: goto label_738f8c;
        case 0x738f90u: goto label_738f90;
        case 0x738f94u: goto label_738f94;
        case 0x738f98u: goto label_738f98;
        case 0x738f9cu: goto label_738f9c;
        case 0x738fa0u: goto label_738fa0;
        case 0x738fa4u: goto label_738fa4;
        case 0x738fa8u: goto label_738fa8;
        case 0x738facu: goto label_738fac;
        case 0x738fb0u: goto label_738fb0;
        case 0x738fb4u: goto label_738fb4;
        case 0x738fb8u: goto label_738fb8;
        case 0x738fbcu: goto label_738fbc;
        case 0x738fc0u: goto label_738fc0;
        case 0x738fc4u: goto label_738fc4;
        case 0x738fc8u: goto label_738fc8;
        case 0x738fccu: goto label_738fcc;
        case 0x738fd0u: goto label_738fd0;
        case 0x738fd4u: goto label_738fd4;
        case 0x738fd8u: goto label_738fd8;
        case 0x738fdcu: goto label_738fdc;
        case 0x738fe0u: goto label_738fe0;
        case 0x738fe4u: goto label_738fe4;
        case 0x738fe8u: goto label_738fe8;
        case 0x738fecu: goto label_738fec;
        case 0x738ff0u: goto label_738ff0;
        case 0x738ff4u: goto label_738ff4;
        case 0x738ff8u: goto label_738ff8;
        case 0x738ffcu: goto label_738ffc;
        case 0x739000u: goto label_739000;
        case 0x739004u: goto label_739004;
        case 0x739008u: goto label_739008;
        case 0x73900cu: goto label_73900c;
        case 0x739010u: goto label_739010;
        case 0x739014u: goto label_739014;
        case 0x739018u: goto label_739018;
        case 0x73901cu: goto label_73901c;
        case 0x739020u: goto label_739020;
        case 0x739024u: goto label_739024;
        case 0x739028u: goto label_739028;
        case 0x73902cu: goto label_73902c;
        case 0x739030u: goto label_739030;
        case 0x739034u: goto label_739034;
        default: break;
    }

    ctx->pc = 0x7388c0u;

label_7388c0:
    // 0x7388c0: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x7388c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
label_7388c4:
    // 0x7388c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7388c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7388c8:
    // 0x7388c8: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x7388c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
label_7388cc:
    // 0x7388cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7388ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7388d0:
    // 0x7388d0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x7388d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
label_7388d4:
    // 0x7388d4: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x7388d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
label_7388d8:
    // 0x7388d8: 0xe7b401e0  swc1        $f20, 0x1E0($sp)
    ctx->pc = 0x7388d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_7388dc:
    // 0x7388dc: 0x241e0188  addiu       $fp, $zero, 0x188
    ctx->pc = 0x7388dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
label_7388e0:
    // 0x7388e0: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x7388e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
label_7388e4:
    // 0x7388e4: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x7388e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
label_7388e8:
    // 0x7388e8: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x7388e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
label_7388ec:
    // 0x7388ec: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x7388ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
label_7388f0:
    // 0x7388f0: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x7388f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
label_7388f4:
    // 0x7388f4: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x7388f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
label_7388f8:
    // 0x7388f8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x7388f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
label_7388fc:
    // 0x7388fc: 0xc1cd100  jal         func_734400
label_738900:
    if (ctx->pc == 0x738900u) {
        ctx->pc = 0x738900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7388FCu;
        // 0x738900: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738904u;
        goto label_738904;
    }
    ctx->pc = 0x7388FCu;
    SET_GPR_U32(ctx, 31, 0x738904u);
    ctx->pc = 0x738900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7388FCu;
    // 0x738900: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734400u, 0x7388FCu, 0x738904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738904u;
label_738904:
    // 0x738904: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x738904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
label_738908:
    // 0x738908: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x738908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
label_73890c:
    // 0x73890c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x73890cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_738910:
    // 0x738910: 0xafa00108  sw          $zero, 0x108($sp)
    ctx->pc = 0x738910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
label_738914:
    // 0x738914: 0xc1caace  jal         func_72AB38
label_738918:
    if (ctx->pc == 0x738918u) {
        ctx->pc = 0x738918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738914u;
        // 0x738918: 0xafa2010c  sw          $v0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73891Cu;
        goto label_73891c;
    }
    ctx->pc = 0x738914u;
    SET_GPR_U32(ctx, 31, 0x73891Cu);
    ctx->pc = 0x738918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738914u;
    // 0x738918: 0xafa2010c  sw          $v0, 0x10C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x738914u, 0x73891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73891Cu;
label_73891c:
    // 0x73891c: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x73891cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
label_738920:
    // 0x738920: 0xc1d054a  jal         func_741528
label_738924:
    if (ctx->pc == 0x738924u) {
        ctx->pc = 0x738924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738920u;
        // 0x738924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738928u;
        goto label_738928;
    }
    ctx->pc = 0x738920u;
    SET_GPR_U32(ctx, 31, 0x738928u);
    ctx->pc = 0x738924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738920u;
    // 0x738924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741528u, 0x738920u, 0x738928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738928u;
label_738928:
    // 0x738928: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x738928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_73892c:
    // 0x73892c: 0xc1782b0  jal         func_5E0AC0
label_738930:
    if (ctx->pc == 0x738930u) {
        ctx->pc = 0x738930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73892Cu;
        // 0x738930: 0xafa20114  sw          $v0, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738934u;
        goto label_738934;
    }
    ctx->pc = 0x73892Cu;
    SET_GPR_U32(ctx, 31, 0x738934u);
    ctx->pc = 0x738930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73892Cu;
    // 0x738930: 0xafa20114  sw          $v0, 0x114($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73892Cu, 0x738934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738934u;
label_738934:
    // 0x738934: 0x8646000c  lh          $a2, 0xC($s2)
    ctx->pc = 0x738934u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
label_738938:
    // 0x738938: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x738938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73893c:
    // 0x73893c: 0xc1ca930  jal         func_72A4C0
label_738940:
    if (ctx->pc == 0x738940u) {
        ctx->pc = 0x738940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73893Cu;
        // 0x738940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738944u;
        goto label_738944;
    }
    ctx->pc = 0x73893Cu;
    SET_GPR_U32(ctx, 31, 0x738944u);
    ctx->pc = 0x738940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73893Cu;
    // 0x738940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73893Cu, 0x738944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738944u;
label_738944:
    // 0x738944: 0xc1cc55e  jal         func_731578
label_738948:
    if (ctx->pc == 0x738948u) {
        ctx->pc = 0x73894Cu;
        goto label_73894c;
    }
    ctx->pc = 0x738944u;
    SET_GPR_U32(ctx, 31, 0x73894Cu);
    ctx->pc = 0x731578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731578u, 0x738944u, 0x73894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73894Cu;
label_73894c:
    // 0x73894c: 0x27a400e4  addiu       $a0, $sp, 0xE4
    ctx->pc = 0x73894cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
label_738950:
    // 0x738950: 0xc1cab5e  jal         func_72AD78
label_738954:
    if (ctx->pc == 0x738954u) {
        ctx->pc = 0x738954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738950u;
        // 0x738954: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738958u;
        goto label_738958;
    }
    ctx->pc = 0x738950u;
    SET_GPR_U32(ctx, 31, 0x738958u);
    ctx->pc = 0x738954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738950u;
    // 0x738954: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x738950u, 0x738958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738958u;
label_738958:
    // 0x738958: 0xc1cc1ec  jal         func_7307B0
label_73895c:
    if (ctx->pc == 0x73895Cu) {
        ctx->pc = 0x73895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738958u;
        // 0x73895c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738960u;
        goto label_738960;
    }
    ctx->pc = 0x738958u;
    SET_GPR_U32(ctx, 31, 0x738960u);
    ctx->pc = 0x73895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738958u;
    // 0x73895c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7307B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7307B0u, 0x738958u, 0x738960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738960u;
label_738960:
    // 0x738960: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x738960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_738964:
    // 0x738964: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x738964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_738968:
    // 0x738968: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x738968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73896c:
    // 0x73896c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x73896cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_738970:
    // 0x738970: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x738970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_738974:
    // 0x738974: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x738974u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_738978:
    // 0x738978: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x738978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_73897c:
    // 0x73897c: 0xc17819c  jal         func_5E0670
label_738980:
    if (ctx->pc == 0x738980u) {
        ctx->pc = 0x738980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73897Cu;
        // 0x738980: 0xafa20120  sw          $v0, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738984u;
        goto label_738984;
    }
    ctx->pc = 0x73897Cu;
    SET_GPR_U32(ctx, 31, 0x738984u);
    ctx->pc = 0x738980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73897Cu;
    // 0x738980: 0xafa20120  sw          $v0, 0x120($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73897Cu, 0x738984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738984u;
label_738984:
    // 0x738984: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738988:
    // 0x738988: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73898c:
    // 0x73898c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73898cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738990:
    // 0x738990: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x738990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_738994:
    // 0x738994: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x738994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_738998:
    // 0x738998: 0xc1cafd0  jal         func_72BF40
label_73899c:
    if (ctx->pc == 0x73899Cu) {
        ctx->pc = 0x73899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738998u;
        // 0x73899c: 0xc7ac0064  lwc1        $f12, 0x64($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7389A0u;
        goto label_7389a0;
    }
    ctx->pc = 0x738998u;
    SET_GPR_U32(ctx, 31, 0x7389A0u);
    ctx->pc = 0x73899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738998u;
    // 0x73899c: 0xc7ac0064  lwc1        $f12, 0x64($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x738998u, 0x7389A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7389A0u;
label_7389a0:
    // 0x7389a0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7389a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_7389a4:
    // 0x7389a4: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7389a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_7389a8:
    // 0x7389a8: 0xc16c490  jal         func_5B1240
label_7389ac:
    if (ctx->pc == 0x7389ACu) {
        ctx->pc = 0x7389ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7389A8u;
        // 0x7389ac: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7389B0u;
        goto label_7389b0;
    }
    ctx->pc = 0x7389A8u;
    SET_GPR_U32(ctx, 31, 0x7389B0u);
    ctx->pc = 0x7389ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7389A8u;
    // 0x7389ac: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1240u, 0x7389A8u, 0x7389B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7389B0u;
label_7389b0:
    // 0x7389b0: 0xc1cc09a  jal         func_730268
label_7389b4:
    if (ctx->pc == 0x7389B4u) {
        ctx->pc = 0x7389B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7389B0u;
        // 0x7389b4: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7389B8u;
        goto label_7389b8;
    }
    ctx->pc = 0x7389B0u;
    SET_GPR_U32(ctx, 31, 0x7389B8u);
    ctx->pc = 0x7389B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7389B0u;
    // 0x7389b4: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730268u, 0x7389B0u, 0x7389B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7389B8u;
label_7389b8:
    // 0x7389b8: 0xc1cbba0  jal         func_72EE80
label_7389bc:
    if (ctx->pc == 0x7389BCu) {
        ctx->pc = 0x7389BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7389B8u;
        // 0x7389bc: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7389C0u;
        goto label_7389c0;
    }
    ctx->pc = 0x7389B8u;
    SET_GPR_U32(ctx, 31, 0x7389C0u);
    ctx->pc = 0x7389BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7389B8u;
    // 0x7389bc: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x7389B8u, 0x7389C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7389C0u;
label_7389c0:
    // 0x7389c0: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x7389c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
label_7389c4:
    // 0x7389c4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x7389c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_7389c8:
    // 0x7389c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7389c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7389cc:
    // 0x7389cc: 0xc6410078  lwc1        $f1, 0x78($s2)
    ctx->pc = 0x7389ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7389d0:
    // 0x7389d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7389d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7389d4:
    // 0x7389d4: 0x0  nop
    ctx->pc = 0x7389d4u;
    // NOP
label_7389d8:
    // 0x7389d8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7389dc:
    if (ctx->pc == 0x7389DCu) {
        ctx->pc = 0x7389DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7389D8u;
        // 0x7389dc: 0x241e1188  addiu       $fp, $zero, 0x1188 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7389E0u;
        goto label_7389e0;
    }
    ctx->pc = 0x7389D8u;
    {
        const bool branch_taken_0x7389d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7389d8) {
            ctx->pc = 0x7389DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7389D8u;
            // 0x7389dc: 0x241e1188  addiu       $fp, $zero, 0x1188 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4488));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7389E0u;
            goto label_7389e0;
        }
    }
    ctx->pc = 0x7389E0u;
label_7389e0:
    // 0x7389e0: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x7389e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
label_7389e4:
    // 0x7389e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7389e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7389e8:
    // 0x7389e8: 0x0  nop
    ctx->pc = 0x7389e8u;
    // NOP
label_7389ec:
    // 0x7389ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7389ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7389f0:
    // 0x7389f0: 0x0  nop
    ctx->pc = 0x7389f0u;
    // NOP
label_7389f4:
    // 0x7389f4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_7389f8:
    if (ctx->pc == 0x7389F8u) {
        ctx->pc = 0x7389F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7389F4u;
        // 0x7389f8: 0x27a400e8  addiu       $a0, $sp, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7389FCu;
        goto label_7389fc;
    }
    ctx->pc = 0x7389F4u;
    {
        const bool branch_taken_0x7389f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7389F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7389F4u;
        // 0x7389f8: 0x27a400e8  addiu       $a0, $sp, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7389f4) {
            ctx->pc = 0x738A1Cu;
            goto label_738a1c;
        }
    }
    ctx->pc = 0x7389FCu;
label_7389fc:
    // 0x7389fc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x7389fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_738a00:
    // 0x738a00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x738a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_738a04:
    // 0x738a04: 0x0  nop
    ctx->pc = 0x738a04u;
    // NOP
label_738a08:
    // 0x738a08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x738a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738a0c:
    // 0x738a0c: 0x0  nop
    ctx->pc = 0x738a0cu;
    // NOP
label_738a10:
    // 0x738a10: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
label_738a14:
    if (ctx->pc == 0x738A14u) {
        ctx->pc = 0x738A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A10u;
        // 0x738a14: 0x37de0800  ori         $fp, $fp, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A18u;
        goto label_738a18;
    }
    ctx->pc = 0x738A10u;
    {
        const bool branch_taken_0x738a10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x738a10) {
            ctx->pc = 0x738A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x738A10u;
            // 0x738a14: 0x37de0800  ori         $fp, $fp, 0x800 (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2048);
            ctx->in_delay_slot = false;
            ctx->pc = 0x738A1Cu;
            goto label_738a1c;
        }
    }
    ctx->pc = 0x738A18u;
label_738a18:
    // 0x738a18: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x738a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_738a1c:
    // 0x738a1c: 0xc1cabe0  jal         func_72AF80
label_738a20:
    if (ctx->pc == 0x738A20u) {
        ctx->pc = 0x738A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A1Cu;
        // 0x738a20: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A24u;
        goto label_738a24;
    }
    ctx->pc = 0x738A1Cu;
    SET_GPR_U32(ctx, 31, 0x738A24u);
    ctx->pc = 0x738A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738A1Cu;
    // 0x738a20: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x738A1Cu, 0x738A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738A24u;
label_738a24:
    // 0x738a24: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x738a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
label_738a28:
    // 0x738a28: 0xc1ccc0e  jal         func_733038
label_738a2c:
    if (ctx->pc == 0x738A2Cu) {
        ctx->pc = 0x738A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A28u;
        // 0x738a2c: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A30u;
        goto label_738a30;
    }
    ctx->pc = 0x738A28u;
    SET_GPR_U32(ctx, 31, 0x738A30u);
    ctx->pc = 0x738A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738A28u;
    // 0x738a2c: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733038u, 0x738A28u, 0x738A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738A30u;
label_738a30:
    // 0x738a30: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x738a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_738a34:
    // 0x738a34: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_738a38:
    if (ctx->pc == 0x738A38u) {
        ctx->pc = 0x738A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A34u;
        // 0x738a38: 0xafa000ec  sw          $zero, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A3Cu;
        goto label_738a3c;
    }
    ctx->pc = 0x738A34u;
    {
        const bool branch_taken_0x738a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x738a34) {
            ctx->pc = 0x738A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x738A34u;
            // 0x738a38: 0xafa000ec  sw          $zero, 0xEC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x738A3Cu;
            goto label_738a3c;
        }
    }
    ctx->pc = 0x738A3Cu;
label_738a3c:
    // 0x738a3c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x738a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_738a40:
    // 0x738a40: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x738a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_738a44:
    // 0x738a44: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x738a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_738a48:
    // 0x738a48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_738a4c:
    if (ctx->pc == 0x738A4Cu) {
        ctx->pc = 0x738A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A48u;
        // 0x738a4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A50u;
        goto label_738a50;
    }
    ctx->pc = 0x738A48u;
    {
        const bool branch_taken_0x738a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x738A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A48u;
        // 0x738a4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738a48) {
            ctx->pc = 0x738A60u;
            goto label_738a60;
        }
    }
    ctx->pc = 0x738A50u;
label_738a50:
    // 0x738a50: 0xc1ce9fa  jal         func_73A7E8
label_738a54:
    if (ctx->pc == 0x738A54u) {
        ctx->pc = 0x738A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A50u;
        // 0x738a54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A58u;
        goto label_738a58;
    }
    ctx->pc = 0x738A50u;
    SET_GPR_U32(ctx, 31, 0x738A58u);
    ctx->pc = 0x738A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738A50u;
    // 0x738a54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73A7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73A7E8u, 0x738A50u, 0x738A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738A58u;
label_738a58:
    // 0x738a58: 0x1000016b  b           . + 4 + (0x16B << 2)
label_738a5c:
    if (ctx->pc == 0x738A5Cu) {
        ctx->pc = 0x738A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A58u;
        // 0x738a5c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A60u;
        goto label_738a60;
    }
    ctx->pc = 0x738A58u;
    {
        const bool branch_taken_0x738a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A58u;
        // 0x738a5c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738a58) {
            ctx->pc = 0x739008u;
            goto label_739008;
        }
    }
    ctx->pc = 0x738A60u;
label_738a60:
    // 0x738a60: 0xc1cd1e8  jal         func_7347A0
label_738a64:
    if (ctx->pc == 0x738A64u) {
        ctx->pc = 0x738A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A60u;
        // 0x738a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A68u;
        goto label_738a68;
    }
    ctx->pc = 0x738A60u;
    SET_GPR_U32(ctx, 31, 0x738A68u);
    ctx->pc = 0x738A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738A60u;
    // 0x738a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7347A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7347A0u, 0x738A60u, 0x738A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738A68u;
label_738a68:
    // 0x738a68: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x738a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_738a6c:
    // 0x738a6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x738a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_738a70:
    // 0x738a70: 0xc1cd1e8  jal         func_7347A0
label_738a74:
    if (ctx->pc == 0x738A74u) {
        ctx->pc = 0x738A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A70u;
        // 0x738a74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A78u;
        goto label_738a78;
    }
    ctx->pc = 0x738A70u;
    SET_GPR_U32(ctx, 31, 0x738A78u);
    ctx->pc = 0x738A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738A70u;
    // 0x738a74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7347A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7347A0u, 0x738A70u, 0x738A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738A78u;
label_738a78:
    // 0x738a78: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x738a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
label_738a7c:
    // 0x738a7c: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x738a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_738a80:
    // 0x738a80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_738a84:
    if (ctx->pc == 0x738A84u) {
        ctx->pc = 0x738A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A80u;
        // 0x738a84: 0x26420028  addiu       $v0, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A88u;
        goto label_738a88;
    }
    ctx->pc = 0x738A80u;
    {
        const bool branch_taken_0x738a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x738A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A80u;
        // 0x738a84: 0x26420028  addiu       $v0, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738a80) {
            ctx->pc = 0x738AA4u;
            goto label_738aa4;
        }
    }
    ctx->pc = 0x738A88u;
label_738a88:
    // 0x738a88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x738a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_738a8c:
    // 0x738a8c: 0xc14df20  jal         func_537C80
label_738a90:
    if (ctx->pc == 0x738A90u) {
        ctx->pc = 0x738A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A8Cu;
        // 0x738a90: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A94u;
        goto label_738a94;
    }
    ctx->pc = 0x738A8Cu;
    SET_GPR_U32(ctx, 31, 0x738A94u);
    ctx->pc = 0x738A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738A8Cu;
    // 0x738a90: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x738A8Cu, 0x738A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738A94u;
label_738a94:
    // 0x738a94: 0xc1caf56  jal         func_72BD58
label_738a98:
    if (ctx->pc == 0x738A98u) {
        ctx->pc = 0x738A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A94u;
        // 0x738a98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738A9Cu;
        goto label_738a9c;
    }
    ctx->pc = 0x738A94u;
    SET_GPR_U32(ctx, 31, 0x738A9Cu);
    ctx->pc = 0x738A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738A94u;
    // 0x738a98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x738A94u, 0x738A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738A9Cu;
label_738a9c:
    // 0x738a9c: 0x10000004  b           . + 4 + (0x4 << 2)
label_738aa0:
    if (ctx->pc == 0x738AA0u) {
        ctx->pc = 0x738AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A9Cu;
        // 0x738aa0: 0xafa200f8  sw          $v0, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738AA4u;
        goto label_738aa4;
    }
    ctx->pc = 0x738A9Cu;
    {
        const bool branch_taken_0x738a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738A9Cu;
        // 0x738aa0: 0xafa200f8  sw          $v0, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738a9c) {
            ctx->pc = 0x738AB0u;
            goto label_738ab0;
        }
    }
    ctx->pc = 0x738AA4u;
label_738aa4:
    // 0x738aa4: 0xc1c8b34  jal         func_722CD0
label_738aa8:
    if (ctx->pc == 0x738AA8u) {
        ctx->pc = 0x738AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738AA4u;
        // 0x738aa8: 0x26550028  addiu       $s5, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738AACu;
        goto label_738aac;
    }
    ctx->pc = 0x738AA4u;
    SET_GPR_U32(ctx, 31, 0x738AACu);
    ctx->pc = 0x738AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738AA4u;
    // 0x738aa8: 0x26550028  addiu       $s5, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x738AA4u, 0x738AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738AACu;
label_738aac:
    // 0x738aac: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x738aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
label_738ab0:
    // 0x738ab0: 0xc14df20  jal         func_537C80
label_738ab4:
    if (ctx->pc == 0x738AB4u) {
        ctx->pc = 0x738AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738AB0u;
        // 0x738ab4: 0x26440030  addiu       $a0, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738AB8u;
        goto label_738ab8;
    }
    ctx->pc = 0x738AB0u;
    SET_GPR_U32(ctx, 31, 0x738AB8u);
    ctx->pc = 0x738AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738AB0u;
    // 0x738ab4: 0x26440030  addiu       $a0, $s2, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x738AB0u, 0x738AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738AB8u;
label_738ab8:
    // 0x738ab8: 0xc1caf56  jal         func_72BD58
label_738abc:
    if (ctx->pc == 0x738ABCu) {
        ctx->pc = 0x738ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738AB8u;
        // 0x738abc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738AC0u;
        goto label_738ac0;
    }
    ctx->pc = 0x738AB8u;
    SET_GPR_U32(ctx, 31, 0x738AC0u);
    ctx->pc = 0x738ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738AB8u;
    // 0x738abc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x738AB8u, 0x738AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738AC0u;
label_738ac0:
    // 0x738ac0: 0xc17819c  jal         func_5E0670
label_738ac4:
    if (ctx->pc == 0x738AC4u) {
        ctx->pc = 0x738AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738AC0u;
        // 0x738ac4: 0xafa200fc  sw          $v0, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738AC8u;
        goto label_738ac8;
    }
    ctx->pc = 0x738AC0u;
    SET_GPR_U32(ctx, 31, 0x738AC8u);
    ctx->pc = 0x738AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738AC0u;
    // 0x738ac4: 0xafa200fc  sw          $v0, 0xFC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x738AC0u, 0x738AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738AC8u;
label_738ac8:
    // 0x738ac8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738acc:
    // 0x738acc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738ad0:
    // 0x738ad0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738ad4:
    // 0x738ad4: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x738ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_738ad8:
    // 0x738ad8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x738ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_738adc:
    // 0x738adc: 0xc1cafc0  jal         func_72BF00
label_738ae0:
    if (ctx->pc == 0x738AE0u) {
        ctx->pc = 0x738AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738ADCu;
        // 0x738ae0: 0xc7ac0064  lwc1        $f12, 0x64($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x738AE4u;
        goto label_738ae4;
    }
    ctx->pc = 0x738ADCu;
    SET_GPR_U32(ctx, 31, 0x738AE4u);
    ctx->pc = 0x738AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738ADCu;
    // 0x738ae0: 0xc7ac0064  lwc1        $f12, 0x64($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x738ADCu, 0x738AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738AE4u;
label_738ae4:
    // 0x738ae4: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x738ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_738ae8:
    // 0x738ae8: 0x9242008c  lbu         $v0, 0x8C($s2)
    ctx->pc = 0x738ae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
label_738aec:
    // 0x738aec: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_738af0:
    if (ctx->pc == 0x738AF0u) {
        ctx->pc = 0x738AF4u;
        goto label_738af4;
    }
    ctx->pc = 0x738AECu;
    {
        const bool branch_taken_0x738aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x738aec) {
            ctx->pc = 0x738C18u;
            goto label_738c18;
        }
    }
    ctx->pc = 0x738AF4u;
label_738af4:
    // 0x738af4: 0xc1781b0  jal         func_5E06C0
label_738af8:
    if (ctx->pc == 0x738AF8u) {
        ctx->pc = 0x738AFCu;
        goto label_738afc;
    }
    ctx->pc = 0x738AF4u;
    SET_GPR_U32(ctx, 31, 0x738AFCu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738AF4u, 0x738AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738AFCu;
label_738afc:
    // 0x738afc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738b00:
    // 0x738b00: 0xc6410080  lwc1        $f1, 0x80($s2)
    ctx->pc = 0x738b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_738b04:
    // 0x738b04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738b08:
    // 0x738b08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738b0c:
    // 0x738b0c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x738b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_738b10:
    // 0x738b10: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x738b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_738b14:
    // 0x738b14: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738b14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_738b18:
    // 0x738b18: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x738b18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_738b1c:
    // 0x738b1c: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x738b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738b20:
    // 0x738b20: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738b20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738b24:
    // 0x738b24: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738b24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738b28:
    // 0x738b28: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x738b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_738b2c:
    // 0x738b2c: 0x38603  sra         $s0, $v1, 24
    ctx->pc = 0x738b2cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 24));
label_738b30:
    // 0x738b30: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738b34:
    // 0x738b34: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738b34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738b38:
    // 0x738b38: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x738b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_738b3c:
    // 0x738b3c: 0x441000f  bgez        $v0, . + 4 + (0xF << 2)
label_738b40:
    if (ctx->pc == 0x738B40u) {
        ctx->pc = 0x738B44u;
        goto label_738b44;
    }
    ctx->pc = 0x738B3Cu;
    {
        const bool branch_taken_0x738b3c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x738b3c) {
            ctx->pc = 0x738B7Cu;
            goto label_738b7c;
        }
    }
    ctx->pc = 0x738B44u;
label_738b44:
    // 0x738b44: 0xc1781b0  jal         func_5E06C0
label_738b48:
    if (ctx->pc == 0x738B48u) {
        ctx->pc = 0x738B4Cu;
        goto label_738b4c;
    }
    ctx->pc = 0x738B44u;
    SET_GPR_U32(ctx, 31, 0x738B4Cu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738B44u, 0x738B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738B4Cu;
label_738b4c:
    // 0x738b4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738b50:
    // 0x738b50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738b54:
    // 0x738b54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738b58:
    // 0x738b58: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x738b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_738b5c:
    // 0x738b5c: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x738b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_738b60:
    // 0x738b60: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x738b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738b64:
    // 0x738b64: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738b64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738b68:
    // 0x738b68: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738b68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738b6c:
    // 0x738b6c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738b70:
    // 0x738b70: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738b70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738b74:
    // 0x738b74: 0x10000013  b           . + 4 + (0x13 << 2)
label_738b78:
    if (ctx->pc == 0x738B78u) {
        ctx->pc = 0x738B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738B74u;
        // 0x738b78: 0x2029823  subu        $s3, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738B7Cu;
        goto label_738b7c;
    }
    ctx->pc = 0x738B74u;
    {
        const bool branch_taken_0x738b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738B74u;
        // 0x738b78: 0x2029823  subu        $s3, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738b74) {
            ctx->pc = 0x738BC4u;
            goto label_738bc4;
        }
    }
    ctx->pc = 0x738B7Cu;
label_738b7c:
    // 0x738b7c: 0xc1781b0  jal         func_5E06C0
label_738b80:
    if (ctx->pc == 0x738B80u) {
        ctx->pc = 0x738B84u;
        goto label_738b84;
    }
    ctx->pc = 0x738B7Cu;
    SET_GPR_U32(ctx, 31, 0x738B84u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738B7Cu, 0x738B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738B84u;
label_738b84:
    // 0x738b84: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738b88:
    // 0x738b88: 0xc6410080  lwc1        $f1, 0x80($s2)
    ctx->pc = 0x738b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_738b8c:
    // 0x738b8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738b90:
    // 0x738b90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738b94:
    // 0x738b94: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x738b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_738b98:
    // 0x738b98: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x738b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_738b9c:
    // 0x738b9c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738b9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_738ba0:
    // 0x738ba0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x738ba0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_738ba4:
    // 0x738ba4: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x738ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738ba8:
    // 0x738ba8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738ba8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738bac:
    // 0x738bac: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738bacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738bb0:
    // 0x738bb0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x738bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_738bb4:
    // 0x738bb4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x738bb4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_738bb8:
    // 0x738bb8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738bbc:
    // 0x738bbc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738bbcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738bc0:
    // 0x738bc0: 0x439823  subu        $s3, $v0, $v1
    ctx->pc = 0x738bc0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_738bc4:
    // 0x738bc4: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x738bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738bc8:
    // 0x738bc8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x738bc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_738bcc:
    // 0x738bcc: 0x0  nop
    ctx->pc = 0x738bccu;
    // NOP
label_738bd0:
    // 0x738bd0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x738bd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738bd4:
    // 0x738bd4: 0x0  nop
    ctx->pc = 0x738bd4u;
    // NOP
label_738bd8:
    // 0x738bd8: 0x45010056  bc1t        . + 4 + (0x56 << 2)
label_738bdc:
    if (ctx->pc == 0x738BDCu) {
        ctx->pc = 0x738BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738BD8u;
        // 0x738bdc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738BE0u;
        goto label_738be0;
    }
    ctx->pc = 0x738BD8u;
    {
        const bool branch_taken_0x738bd8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x738BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738BD8u;
        // 0x738bdc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738bd8) {
            ctx->pc = 0x738D34u;
            goto label_738d34;
        }
    }
    ctx->pc = 0x738BE0u;
label_738be0:
    // 0x738be0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x738be0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738be4:
    // 0x738be4: 0x0  nop
    ctx->pc = 0x738be4u;
    // NOP
label_738be8:
    // 0x738be8: 0x45000052  bc1f        . + 4 + (0x52 << 2)
label_738bec:
    if (ctx->pc == 0x738BECu) {
        ctx->pc = 0x738BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738BE8u;
        // 0x738bec: 0x24160065  addiu       $s6, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738BF0u;
        goto label_738bf0;
    }
    ctx->pc = 0x738BE8u;
    {
        const bool branch_taken_0x738be8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x738BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738BE8u;
        // 0x738bec: 0x24160065  addiu       $s6, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738be8) {
            ctx->pc = 0x738D34u;
            goto label_738d34;
        }
    }
    ctx->pc = 0x738BF0u;
label_738bf0:
    // 0x738bf0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x738bf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738bf4:
    // 0x738bf4: 0x0  nop
    ctx->pc = 0x738bf4u;
    // NOP
label_738bf8:
    // 0x738bf8: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
label_738bfc:
    if (ctx->pc == 0x738BFCu) {
        ctx->pc = 0x738BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738BF8u;
        // 0x738bfc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738C00u;
        goto label_738c00;
    }
    ctx->pc = 0x738BF8u;
    {
        const bool branch_taken_0x738bf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x738BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738BF8u;
        // 0x738bfc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738bf8) {
            ctx->pc = 0x738D34u;
            goto label_738d34;
        }
    }
    ctx->pc = 0x738C00u;
label_738c00:
    // 0x738c00: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x738c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_738c04:
    // 0x738c04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x738c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_738c08:
    // 0x738c08: 0xc1e0fae  jal         func_783EB8
label_738c0c:
    if (ctx->pc == 0x738C0Cu) {
        ctx->pc = 0x738C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738C08u;
        // 0x738c0c: 0x460c0329  min.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = std::min(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x738C10u;
        goto label_738c10;
    }
    ctx->pc = 0x738C08u;
    SET_GPR_U32(ctx, 31, 0x738C10u);
    ctx->pc = 0x738C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738C08u;
    // 0x738c0c: 0x460c0329  min.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = std::min(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x738C08u, 0x738C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738C10u;
label_738c10:
    // 0x738c10: 0x10000048  b           . + 4 + (0x48 << 2)
label_738c14:
    if (ctx->pc == 0x738C14u) {
        ctx->pc = 0x738C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738C10u;
        // 0x738c14: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738C18u;
        goto label_738c18;
    }
    ctx->pc = 0x738C10u;
    {
        const bool branch_taken_0x738c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738C10u;
        // 0x738c14: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738c10) {
            ctx->pc = 0x738D34u;
            goto label_738d34;
        }
    }
    ctx->pc = 0x738C18u;
label_738c18:
    // 0x738c18: 0xc1781b0  jal         func_5E06C0
label_738c1c:
    if (ctx->pc == 0x738C1Cu) {
        ctx->pc = 0x738C20u;
        goto label_738c20;
    }
    ctx->pc = 0x738C18u;
    SET_GPR_U32(ctx, 31, 0x738C20u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738C18u, 0x738C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738C20u;
label_738c20:
    // 0x738c20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738c24:
    // 0x738c24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738c28:
    // 0x738c28: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738c2c:
    // 0x738c2c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x738c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_738c30:
    // 0x738c30: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x738c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_738c34:
    // 0x738c34: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x738c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738c38:
    // 0x738c38: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738c38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738c3c:
    // 0x738c3c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x738c3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_738c40:
    // 0x738c40: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x738c40u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_738c44:
    // 0x738c44: 0xc17819c  jal         func_5E0670
label_738c48:
    if (ctx->pc == 0x738C48u) {
        ctx->pc = 0x738C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738C44u;
        // 0x738c48: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738C4Cu;
        goto label_738c4c;
    }
    ctx->pc = 0x738C44u;
    SET_GPR_U32(ctx, 31, 0x738C4Cu);
    ctx->pc = 0x738C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738C44u;
    // 0x738c48: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x738C44u, 0x738C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738C4Cu;
label_738c4c:
    // 0x738c4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738c50:
    // 0x738c50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738c54:
    // 0x738c54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738c58:
    // 0x738c58: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x738c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_738c5c:
    // 0x738c5c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x738c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_738c60:
    // 0x738c60: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x738c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738c64:
    // 0x738c64: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738c64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738c68:
    // 0x738c68: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738c68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738c6c:
    // 0x738c6c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738c70:
    // 0x738c70: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738c70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738c74:
    // 0x738c74: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x738c74u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_738c78:
    // 0x738c78: 0x6010015  bgez        $s0, . + 4 + (0x15 << 2)
label_738c7c:
    if (ctx->pc == 0x738C7Cu) {
        ctx->pc = 0x738C80u;
        goto label_738c80;
    }
    ctx->pc = 0x738C78u;
    {
        const bool branch_taken_0x738c78 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x738c78) {
            ctx->pc = 0x738CD0u;
            goto label_738cd0;
        }
    }
    ctx->pc = 0x738C80u;
label_738c80:
    // 0x738c80: 0xc17819c  jal         func_5E0670
label_738c84:
    if (ctx->pc == 0x738C84u) {
        ctx->pc = 0x738C88u;
        goto label_738c88;
    }
    ctx->pc = 0x738C80u;
    SET_GPR_U32(ctx, 31, 0x738C88u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x738C80u, 0x738C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738C88u;
label_738c88:
    // 0x738c88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738c8c:
    // 0x738c8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738c90:
    // 0x738c90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738c94:
    // 0x738c94: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x738c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_738c98:
    // 0x738c98: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x738c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_738c9c:
    // 0x738c9c: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x738c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738ca0:
    // 0x738ca0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738ca0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738ca4:
    // 0x738ca4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x738ca4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_738ca8:
    // 0x738ca8: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x738ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_738cac:
    // 0x738cac: 0xc1781b0  jal         func_5E06C0
label_738cb0:
    if (ctx->pc == 0x738CB0u) {
        ctx->pc = 0x738CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738CACu;
        // 0x738cb0: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738CB4u;
        goto label_738cb4;
    }
    ctx->pc = 0x738CACu;
    SET_GPR_U32(ctx, 31, 0x738CB4u);
    ctx->pc = 0x738CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738CACu;
    // 0x738cb0: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738CACu, 0x738CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738CB4u;
label_738cb4:
    // 0x738cb4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738cb8:
    // 0x738cb8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738cbc:
    // 0x738cbc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738cc0:
    // 0x738cc0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x738cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_738cc4:
    // 0x738cc4: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x738cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_738cc8:
    // 0x738cc8: 0x10000014  b           . + 4 + (0x14 << 2)
label_738ccc:
    if (ctx->pc == 0x738CCCu) {
        ctx->pc = 0x738CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738CC8u;
        // 0x738ccc: 0xc7a000b4  lwc1        $f0, 0xB4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x738CD0u;
        goto label_738cd0;
    }
    ctx->pc = 0x738CC8u;
    {
        const bool branch_taken_0x738cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738CC8u;
        // 0x738ccc: 0xc7a000b4  lwc1        $f0, 0xB4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x738cc8) {
            ctx->pc = 0x738D1Cu;
            goto label_738d1c;
        }
    }
    ctx->pc = 0x738CD0u;
label_738cd0:
    // 0x738cd0: 0xc1781b0  jal         func_5E06C0
label_738cd4:
    if (ctx->pc == 0x738CD4u) {
        ctx->pc = 0x738CD8u;
        goto label_738cd8;
    }
    ctx->pc = 0x738CD0u;
    SET_GPR_U32(ctx, 31, 0x738CD8u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738CD0u, 0x738CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738CD8u;
label_738cd8:
    // 0x738cd8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738cdc:
    // 0x738cdc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738ce0:
    // 0x738ce0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738ce4:
    // 0x738ce4: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x738ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_738ce8:
    // 0x738ce8: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x738ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_738cec:
    // 0x738cec: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x738cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738cf0:
    // 0x738cf0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738cf0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738cf4:
    // 0x738cf4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x738cf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_738cf8:
    // 0x738cf8: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x738cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_738cfc:
    // 0x738cfc: 0xc17819c  jal         func_5E0670
label_738d00:
    if (ctx->pc == 0x738D00u) {
        ctx->pc = 0x738D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738CFCu;
        // 0x738d00: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738D04u;
        goto label_738d04;
    }
    ctx->pc = 0x738CFCu;
    SET_GPR_U32(ctx, 31, 0x738D04u);
    ctx->pc = 0x738D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738CFCu;
    // 0x738d00: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x738CFCu, 0x738D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738D04u;
label_738d04:
    // 0x738d04: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738d08:
    // 0x738d08: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738d0c:
    // 0x738d0c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738d10:
    // 0x738d10: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x738d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
label_738d14:
    // 0x738d14: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x738d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
label_738d18:
    // 0x738d18: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x738d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738d1c:
    // 0x738d1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738d1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738d20:
    // 0x738d20: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738d20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738d24:
    // 0x738d24: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738d28:
    // 0x738d28: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738d28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738d2c:
    // 0x738d2c: 0x2029823  subu        $s3, $s0, $v0
    ctx->pc = 0x738d2cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_738d30:
    // 0x738d30: 0x24160065  addiu       $s6, $zero, 0x65
    ctx->pc = 0x738d30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_738d34:
    // 0x738d34: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x738d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_738d38:
    // 0x738d38: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x738d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_738d3c:
    // 0x738d3c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x738d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_738d40:
    // 0x738d40: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_738d44:
    if (ctx->pc == 0x738D44u) {
        ctx->pc = 0x738D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738D40u;
        // 0x738d44: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738D48u;
        goto label_738d48;
    }
    ctx->pc = 0x738D40u;
    {
        const bool branch_taken_0x738d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x738D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738D40u;
        // 0x738d44: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738d40) {
            ctx->pc = 0x738E3Cu;
            goto label_738e3c;
        }
    }
    ctx->pc = 0x738D48u;
label_738d48:
    // 0x738d48: 0xc6400088  lwc1        $f0, 0x88($s2)
    ctx->pc = 0x738d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738d4c:
    // 0x738d4c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x738d4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_738d50:
    // 0x738d50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x738d50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_738d54:
    // 0x738d54: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x738d54u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_738d58:
    // 0x738d58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x738d58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738d5c:
    // 0x738d5c: 0x0  nop
    ctx->pc = 0x738d5cu;
    // NOP
label_738d60:
    // 0x738d60: 0x45000036  bc1f        . + 4 + (0x36 << 2)
label_738d64:
    if (ctx->pc == 0x738D64u) {
        ctx->pc = 0x738D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738D60u;
        // 0x738d64: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738D68u;
        goto label_738d68;
    }
    ctx->pc = 0x738D60u;
    {
        const bool branch_taken_0x738d60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x738D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738D60u;
        // 0x738d64: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738d60) {
            ctx->pc = 0x738E3Cu;
            goto label_738e3c;
        }
    }
    ctx->pc = 0x738D68u;
label_738d68:
    // 0x738d68: 0xc1781b0  jal         func_5E06C0
label_738d6c:
    if (ctx->pc == 0x738D6Cu) {
        ctx->pc = 0x738D70u;
        goto label_738d70;
    }
    ctx->pc = 0x738D68u;
    SET_GPR_U32(ctx, 31, 0x738D70u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738D68u, 0x738D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738D70u;
label_738d70:
    // 0x738d70: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738d74:
    // 0x738d74: 0xc6410088  lwc1        $f1, 0x88($s2)
    ctx->pc = 0x738d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_738d78:
    // 0x738d78: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738d7c:
    // 0x738d7c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738d80:
    // 0x738d80: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x738d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_738d84:
    // 0x738d84: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x738d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_738d88:
    // 0x738d88: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738d88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_738d8c:
    // 0x738d8c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x738d8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_738d90:
    // 0x738d90: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x738d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738d94:
    // 0x738d94: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738d94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738d98:
    // 0x738d98: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738d98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738d9c:
    // 0x738d9c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x738d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_738da0:
    // 0x738da0: 0x38603  sra         $s0, $v1, 24
    ctx->pc = 0x738da0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 24));
label_738da4:
    // 0x738da4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738da8:
    // 0x738da8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738da8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738dac:
    // 0x738dac: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x738dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_738db0:
    // 0x738db0: 0x441000f  bgez        $v0, . + 4 + (0xF << 2)
label_738db4:
    if (ctx->pc == 0x738DB4u) {
        ctx->pc = 0x738DB8u;
        goto label_738db8;
    }
    ctx->pc = 0x738DB0u;
    {
        const bool branch_taken_0x738db0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x738db0) {
            ctx->pc = 0x738DF0u;
            goto label_738df0;
        }
    }
    ctx->pc = 0x738DB8u;
label_738db8:
    // 0x738db8: 0xc1781b0  jal         func_5E06C0
label_738dbc:
    if (ctx->pc == 0x738DBCu) {
        ctx->pc = 0x738DC0u;
        goto label_738dc0;
    }
    ctx->pc = 0x738DB8u;
    SET_GPR_U32(ctx, 31, 0x738DC0u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738DB8u, 0x738DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738DC0u;
label_738dc0:
    // 0x738dc0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738dc4:
    // 0x738dc4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738dc8:
    // 0x738dc8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738dcc:
    // 0x738dcc: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x738dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_738dd0:
    // 0x738dd0: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x738dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_738dd4:
    // 0x738dd4: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x738dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738dd8:
    // 0x738dd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738dd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738ddc:
    // 0x738ddc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738ddcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738de0:
    // 0x738de0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738de4:
    // 0x738de4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738de4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738de8:
    // 0x738de8: 0x10000013  b           . + 4 + (0x13 << 2)
label_738dec:
    if (ctx->pc == 0x738DECu) {
        ctx->pc = 0x738DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738DE8u;
        // 0x738dec: 0x2029823  subu        $s3, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738DF0u;
        goto label_738df0;
    }
    ctx->pc = 0x738DE8u;
    {
        const bool branch_taken_0x738de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738DE8u;
        // 0x738dec: 0x2029823  subu        $s3, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738de8) {
            ctx->pc = 0x738E38u;
            goto label_738e38;
        }
    }
    ctx->pc = 0x738DF0u;
label_738df0:
    // 0x738df0: 0xc1781b0  jal         func_5E06C0
label_738df4:
    if (ctx->pc == 0x738DF4u) {
        ctx->pc = 0x738DF8u;
        goto label_738df8;
    }
    ctx->pc = 0x738DF0u;
    SET_GPR_U32(ctx, 31, 0x738DF8u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x738DF0u, 0x738DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738DF8u;
label_738df8:
    // 0x738df8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x738df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_738dfc:
    // 0x738dfc: 0xc6410088  lwc1        $f1, 0x88($s2)
    ctx->pc = 0x738dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_738e00:
    // 0x738e00: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x738e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_738e04:
    // 0x738e04: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x738e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_738e08:
    // 0x738e08: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x738e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_738e0c:
    // 0x738e0c: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x738e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_738e10:
    // 0x738e10: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738e10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_738e14:
    // 0x738e14: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x738e14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_738e18:
    // 0x738e18: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x738e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_738e1c:
    // 0x738e1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x738e1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_738e20:
    // 0x738e20: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x738e20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_738e24:
    // 0x738e24: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x738e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_738e28:
    // 0x738e28: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x738e28u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_738e2c:
    // 0x738e2c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x738e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_738e30:
    // 0x738e30: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x738e30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_738e34:
    // 0x738e34: 0x439823  subu        $s3, $v0, $v1
    ctx->pc = 0x738e34u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_738e38:
    // 0x738e38: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x738e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_738e3c:
    // 0x738e3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x738e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_738e40:
    // 0x738e40: 0xc1cabe0  jal         func_72AF80
label_738e44:
    if (ctx->pc == 0x738E44u) {
        ctx->pc = 0x738E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E40u;
        // 0x738e44: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738E48u;
        goto label_738e48;
    }
    ctx->pc = 0x738E40u;
    SET_GPR_U32(ctx, 31, 0x738E48u);
    ctx->pc = 0x738E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738E40u;
    // 0x738e44: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x738E40u, 0x738E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738E48u;
label_738e48:
    // 0x738e48: 0xc14df20  jal         func_537C80
label_738e4c:
    if (ctx->pc == 0x738E4Cu) {
        ctx->pc = 0x738E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E48u;
        // 0x738e4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738E50u;
        goto label_738e50;
    }
    ctx->pc = 0x738E48u;
    SET_GPR_U32(ctx, 31, 0x738E50u);
    ctx->pc = 0x738E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738E48u;
    // 0x738e4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x738E48u, 0x738E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738E50u;
label_738e50:
    // 0x738e50: 0xc1caf7a  jal         func_72BDE8
label_738e54:
    if (ctx->pc == 0x738E54u) {
        ctx->pc = 0x738E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E50u;
        // 0x738e54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738E58u;
        goto label_738e58;
    }
    ctx->pc = 0x738E50u;
    SET_GPR_U32(ctx, 31, 0x738E58u);
    ctx->pc = 0x738E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738E50u;
    // 0x738e54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x738E50u, 0x738E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738E58u;
label_738e58:
    // 0x738e58: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x738e58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_738e5c:
    // 0x738e5c: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x738e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_738e60:
    // 0x738e60: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_738e64:
    if (ctx->pc == 0x738E64u) {
        ctx->pc = 0x738E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E60u;
        // 0x738e64: 0x27b400f4  addiu       $s4, $sp, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738E68u;
        goto label_738e68;
    }
    ctx->pc = 0x738E60u;
    {
        const bool branch_taken_0x738e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x738E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E60u;
        // 0x738e64: 0x27b400f4  addiu       $s4, $sp, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738e60) {
            ctx->pc = 0x738EE0u;
            goto label_738ee0;
        }
    }
    ctx->pc = 0x738E68u;
label_738e68:
    // 0x738e68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x738e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738e6c:
    // 0x738e6c: 0x0  nop
    ctx->pc = 0x738e6cu;
    // NOP
label_738e70:
    // 0x738e70: 0xc1782b6  jal         func_5E0AD8
label_738e74:
    if (ctx->pc == 0x738E74u) {
        ctx->pc = 0x738E78u;
        goto label_738e78;
    }
    ctx->pc = 0x738E70u;
    SET_GPR_U32(ctx, 31, 0x738E78u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x738E70u, 0x738E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738E78u;
label_738e78:
    // 0x738e78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x738e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_738e7c:
    // 0x738e7c: 0xc14fc3c  jal         func_53F0F0
label_738e80:
    if (ctx->pc == 0x738E80u) {
        ctx->pc = 0x738E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E7Cu;
        // 0x738e80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738E84u;
        goto label_738e84;
    }
    ctx->pc = 0x738E7Cu;
    SET_GPR_U32(ctx, 31, 0x738E84u);
    ctx->pc = 0x738E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738E7Cu;
    // 0x738e80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x738E7Cu, 0x738E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738E84u;
label_738e84:
    // 0x738e84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x738e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_738e88:
    // 0x738e88: 0xc14df20  jal         func_537C80
label_738e8c:
    if (ctx->pc == 0x738E8Cu) {
        ctx->pc = 0x738E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E88u;
        // 0x738e8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738E90u;
        goto label_738e90;
    }
    ctx->pc = 0x738E88u;
    SET_GPR_U32(ctx, 31, 0x738E90u);
    ctx->pc = 0x738E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738E88u;
    // 0x738e8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x738E88u, 0x738E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738E90u;
label_738e90:
    // 0x738e90: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x738e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_738e94:
    // 0x738e94: 0xc1fcf7e  jal         func_7F3DF8
label_738e98:
    if (ctx->pc == 0x738E98u) {
        ctx->pc = 0x738E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738E94u;
        // 0x738e98: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738E9Cu;
        goto label_738e9c;
    }
    ctx->pc = 0x738E94u;
    SET_GPR_U32(ctx, 31, 0x738E9Cu);
    ctx->pc = 0x738E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738E94u;
    // 0x738e98: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x738E94u, 0x738E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738E9Cu;
label_738e9c:
    // 0x738e9c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x738e9cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_738ea0:
    // 0x738ea0: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x738ea0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738ea4:
    // 0x738ea4: 0x0  nop
    ctx->pc = 0x738ea4u;
    // NOP
label_738ea8:
    // 0x738ea8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_738eac:
    if (ctx->pc == 0x738EACu) {
        ctx->pc = 0x738EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738EA8u;
        // 0x738eac: 0xe7a000f4  swc1        $f0, 0xF4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x738EB0u;
        goto label_738eb0;
    }
    ctx->pc = 0x738EA8u;
    {
        const bool branch_taken_0x738ea8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x738EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738EA8u;
        // 0x738eac: 0xe7a000f4  swc1        $f0, 0xF4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x738ea8) {
            ctx->pc = 0x738EB8u;
            goto label_738eb8;
        }
    }
    ctx->pc = 0x738EB0u;
label_738eb0:
    // 0x738eb0: 0xafb00108  sw          $s0, 0x108($sp)
    ctx->pc = 0x738eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 16));
label_738eb4:
    // 0x738eb4: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x738eb4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_738eb8:
    // 0x738eb8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x738eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_738ebc:
    // 0x738ebc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x738ebcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_738ec0:
    // 0x738ec0: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x738ec0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_738ec4:
    // 0x738ec4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
label_738ec8:
    if (ctx->pc == 0x738EC8u) {
        ctx->pc = 0x738EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738EC4u;
        // 0x738ec8: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738ECCu;
        goto label_738ecc;
    }
    ctx->pc = 0x738EC4u;
    {
        const bool branch_taken_0x738ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x738EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738EC4u;
        // 0x738ec8: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738ec4) {
            ctx->pc = 0x738E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_738e70;
        }
    }
    ctx->pc = 0x738ECCu;
label_738ecc:
    // 0x738ecc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x738eccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_738ed0:
    // 0x738ed0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x738ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738ed4:
    // 0x738ed4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x738ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_738ed8:
    // 0x738ed8: 0xc18bb26  jal         func_62EC98
label_738edc:
    if (ctx->pc == 0x738EDCu) {
        ctx->pc = 0x738EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738ED8u;
        // 0x738edc: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738EE0u;
        goto label_738ee0;
    }
    ctx->pc = 0x738ED8u;
    SET_GPR_U32(ctx, 31, 0x738EE0u);
    ctx->pc = 0x738EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738ED8u;
    // 0x738edc: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x738ED8u, 0x738EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738EE0u;
label_738ee0:
    // 0x738ee0: 0xc641006c  lwc1        $f1, 0x6C($s2)
    ctx->pc = 0x738ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_738ee4:
    // 0x738ee4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x738ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
label_738ee8:
    // 0x738ee8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x738ee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_738eec:
    // 0x738eec: 0x0  nop
    ctx->pc = 0x738eecu;
    // NOP
label_738ef0:
    // 0x738ef0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x738ef0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738ef4:
    // 0x738ef4: 0x0  nop
    ctx->pc = 0x738ef4u;
    // NOP
label_738ef8:
    // 0x738ef8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
label_738efc:
    if (ctx->pc == 0x738EFCu) {
        ctx->pc = 0x738EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738EF8u;
        // 0x738efc: 0xc7a100f4  lwc1        $f1, 0xF4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x738F00u;
        goto label_738f00;
    }
    ctx->pc = 0x738EF8u;
    {
        const bool branch_taken_0x738ef8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x738EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738EF8u;
        // 0x738efc: 0xc7a100f4  lwc1        $f1, 0xF4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x738ef8) {
            ctx->pc = 0x738F30u;
            goto label_738f30;
        }
    }
    ctx->pc = 0x738F00u;
label_738f00:
    // 0x738f00: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x738f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_738f04:
    // 0x738f04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x738f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_738f08:
    // 0x738f08: 0x0  nop
    ctx->pc = 0x738f08u;
    // NOP
label_738f0c:
    // 0x738f0c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x738f0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_738f10:
    // 0x738f10: 0x0  nop
    ctx->pc = 0x738f10u;
    // NOP
label_738f14:
    // 0x738f14: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_738f18:
    if (ctx->pc == 0x738F18u) {
        ctx->pc = 0x738F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738F14u;
        // 0x738f18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738F1Cu;
        goto label_738f1c;
    }
    ctx->pc = 0x738F14u;
    {
        const bool branch_taken_0x738f14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x738F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738F14u;
        // 0x738f18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738f14) {
            ctx->pc = 0x738F34u;
            goto label_738f34;
        }
    }
    ctx->pc = 0x738F1Cu;
label_738f1c:
    // 0x738f1c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x738f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_738f20:
    // 0x738f20: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x738f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_738f24:
    // 0x738f24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_738f28:
    if (ctx->pc == 0x738F28u) {
        ctx->pc = 0x738F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738F24u;
        // 0x738f28: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738F2Cu;
        goto label_738f2c;
    }
    ctx->pc = 0x738F24u;
    {
        const bool branch_taken_0x738f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x738F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738F24u;
        // 0x738f28: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738f24) {
            ctx->pc = 0x738F34u;
            goto label_738f34;
        }
    }
    ctx->pc = 0x738F2Cu;
label_738f2c:
    // 0x738f2c: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x738f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_738f30:
    // 0x738f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x738f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738f34:
    // 0x738f34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x738f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738f38:
    // 0x738f38: 0xc1e84ae  jal         func_7A12B8
label_738f3c:
    if (ctx->pc == 0x738F3Cu) {
        ctx->pc = 0x738F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738F38u;
        // 0x738f3c: 0x24060046  addiu       $a2, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738F40u;
        goto label_738f40;
    }
    ctx->pc = 0x738F38u;
    SET_GPR_U32(ctx, 31, 0x738F40u);
    ctx->pc = 0x738F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738F38u;
    // 0x738f3c: 0x24060046  addiu       $a2, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x738F38u, 0x738F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738F40u;
label_738f40:
    // 0x738f40: 0x8fad0124  lw          $t5, 0x124($sp)
    ctx->pc = 0x738f40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_738f44:
    // 0x738f44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x738f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_738f48:
    // 0x738f48: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x738f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_738f4c:
    // 0x738f4c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x738f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_738f50:
    // 0x738f50: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x738f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_738f54:
    // 0x738f54: 0x8fad0130  lw          $t5, 0x130($sp)
    ctx->pc = 0x738f54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_738f58:
    // 0x738f58: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x738f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_738f5c:
    // 0x738f5c: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x738f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
label_738f60:
    // 0x738f60: 0x8fad011c  lw          $t5, 0x11C($sp)
    ctx->pc = 0x738f60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_738f64:
    // 0x738f64: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x738f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_738f68:
    // 0x738f68: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x738f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_738f6c:
    // 0x738f6c: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x738f6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_738f70:
    // 0x738f70: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x738f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_738f74:
    // 0x738f74: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x738f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
label_738f78:
    // 0x738f78: 0x8fad0104  lw          $t5, 0x104($sp)
    ctx->pc = 0x738f78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_738f7c:
    // 0x738f7c: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x738f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_738f80:
    // 0x738f80: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x738f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
label_738f84:
    // 0x738f84: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x738f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_738f88:
    // 0x738f88: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x738f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_738f8c:
    // 0x738f8c: 0x8fac00e4  lw          $t4, 0xE4($sp)
    ctx->pc = 0x738f8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_738f90:
    // 0x738f90: 0x8fad010c  lw          $t5, 0x10C($sp)
    ctx->pc = 0x738f90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_738f94:
    // 0x738f94: 0x8fa700f8  lw          $a3, 0xF8($sp)
    ctx->pc = 0x738f94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_738f98:
    // 0x738f98: 0x8fa800fc  lw          $t0, 0xFC($sp)
    ctx->pc = 0x738f98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_738f9c:
    // 0x738f9c: 0x8fa900ec  lw          $t1, 0xEC($sp)
    ctx->pc = 0x738f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_738fa0:
    // 0x738fa0: 0x8faa00f0  lw          $t2, 0xF0($sp)
    ctx->pc = 0x738fa0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_738fa4:
    // 0x738fa4: 0x8fa60128  lw          $a2, 0x128($sp)
    ctx->pc = 0x738fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_738fa8:
    // 0x738fa8: 0x8fab00e8  lw          $t3, 0xE8($sp)
    ctx->pc = 0x738fa8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_738fac:
    // 0x738fac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x738facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_738fb0:
    // 0x738fb0: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x738fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_738fb4:
    // 0x738fb4: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x738fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_738fb8:
    // 0x738fb8: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x738fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_738fbc:
    // 0x738fbc: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x738fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
label_738fc0:
    // 0x738fc0: 0x40f809  jalr        $v0
label_738fc4:
    if (ctx->pc == 0x738FC4u) {
        ctx->pc = 0x738FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738FC0u;
        // 0x738fc4: 0xafb70050  sw          $s7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738FC8u;
        goto label_738fc8;
    }
    ctx->pc = 0x738FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x738FC8u);
        ctx->pc = 0x738FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738FC0u;
        // 0x738fc4: 0xafb70050  sw          $s7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738FC0u, 0x738FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x738FC8u;
label_738fc8:
    // 0x738fc8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x738fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_738fcc:
    // 0x738fcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x738fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738fd0:
    // 0x738fd0: 0xc1e84ae  jal         func_7A12B8
label_738fd4:
    if (ctx->pc == 0x738FD4u) {
        ctx->pc = 0x738FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738FD0u;
        // 0x738fd4: 0x2406403a  addiu       $a2, $zero, 0x403A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16442));
        ctx->in_delay_slot = false;
        ctx->pc = 0x738FD8u;
        goto label_738fd8;
    }
    ctx->pc = 0x738FD0u;
    SET_GPR_U32(ctx, 31, 0x738FD8u);
    ctx->pc = 0x738FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738FD0u;
    // 0x738fd4: 0x2406403a  addiu       $a2, $zero, 0x403A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16442));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x738FD0u, 0x738FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738FD8u;
label_738fd8:
    // 0x738fd8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x738fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_738fdc:
    // 0x738fdc: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x738fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_738fe0:
    // 0x738fe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x738fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_738fe4:
    // 0x738fe4: 0x8fa8012c  lw          $t0, 0x12C($sp)
    ctx->pc = 0x738fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_738fe8:
    // 0x738fe8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x738fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_738fec:
    // 0x738fec: 0x8fa90100  lw          $t1, 0x100($sp)
    ctx->pc = 0x738fecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_738ff0:
    // 0x738ff0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x738ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_738ff4:
    // 0x738ff4: 0x8fab0120  lw          $t3, 0x120($sp)
    ctx->pc = 0x738ff4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_738ff8:
    // 0x738ff8: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x738ff8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_738ffc:
    // 0x738ffc: 0x60f809  jalr        $v1
label_739000:
    if (ctx->pc == 0x739000u) {
        ctx->pc = 0x739000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738FFCu;
        // 0x739000: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739004u;
        goto label_739004;
    }
    ctx->pc = 0x738FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x739004u);
        ctx->pc = 0x739000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738FFCu;
        // 0x739000: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x738FFCu, 0x739004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x739004u;
label_739004:
    // 0x739004: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x739004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_739008:
    // 0x739008: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x739008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_73900c:
    // 0x73900c: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x73900cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_739010:
    // 0x739010: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x739010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_739014:
    // 0x739014: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x739014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_739018:
    // 0x739018: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x739018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_73901c:
    // 0x73901c: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x73901cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_739020:
    // 0x739020: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x739020u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_739024:
    // 0x739024: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x739024u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_739028:
    // 0x739028: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x739028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_73902c:
    // 0x73902c: 0xc7b401e0  lwc1        $f20, 0x1E0($sp)
    ctx->pc = 0x73902cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_739030:
    // 0x739030: 0x3e00008  jr          $ra
label_739034:
    if (ctx->pc == 0x739034u) {
        ctx->pc = 0x739034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739030u;
        // 0x739034: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739038u;
        goto label_fallthrough_0x739030;
    }
    ctx->pc = 0x739030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x739034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739030u;
        // 0x739034: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x739030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x739030:
    ctx->pc = 0x739038u;
}
