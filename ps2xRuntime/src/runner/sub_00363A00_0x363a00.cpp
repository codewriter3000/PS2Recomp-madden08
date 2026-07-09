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

// Function: sub_00363A00
// Address: 0x363a00 - 0x364588
void sub_00363A00_0x363a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00363A00_0x363a00");
#endif

    switch (ctx->pc) {
        case 0x363a00u: goto label_363a00;
        case 0x363a04u: goto label_363a04;
        case 0x363a08u: goto label_363a08;
        case 0x363a0cu: goto label_363a0c;
        case 0x363a10u: goto label_363a10;
        case 0x363a14u: goto label_363a14;
        case 0x363a18u: goto label_363a18;
        case 0x363a1cu: goto label_363a1c;
        case 0x363a20u: goto label_363a20;
        case 0x363a24u: goto label_363a24;
        case 0x363a28u: goto label_363a28;
        case 0x363a2cu: goto label_363a2c;
        case 0x363a30u: goto label_363a30;
        case 0x363a34u: goto label_363a34;
        case 0x363a38u: goto label_363a38;
        case 0x363a3cu: goto label_363a3c;
        case 0x363a40u: goto label_363a40;
        case 0x363a44u: goto label_363a44;
        case 0x363a48u: goto label_363a48;
        case 0x363a4cu: goto label_363a4c;
        case 0x363a50u: goto label_363a50;
        case 0x363a54u: goto label_363a54;
        case 0x363a58u: goto label_363a58;
        case 0x363a5cu: goto label_363a5c;
        case 0x363a60u: goto label_363a60;
        case 0x363a64u: goto label_363a64;
        case 0x363a68u: goto label_363a68;
        case 0x363a6cu: goto label_363a6c;
        case 0x363a70u: goto label_363a70;
        case 0x363a74u: goto label_363a74;
        case 0x363a78u: goto label_363a78;
        case 0x363a7cu: goto label_363a7c;
        case 0x363a80u: goto label_363a80;
        case 0x363a84u: goto label_363a84;
        case 0x363a88u: goto label_363a88;
        case 0x363a8cu: goto label_363a8c;
        case 0x363a90u: goto label_363a90;
        case 0x363a94u: goto label_363a94;
        case 0x363a98u: goto label_363a98;
        case 0x363a9cu: goto label_363a9c;
        case 0x363aa0u: goto label_363aa0;
        case 0x363aa4u: goto label_363aa4;
        case 0x363aa8u: goto label_363aa8;
        case 0x363aacu: goto label_363aac;
        case 0x363ab0u: goto label_363ab0;
        case 0x363ab4u: goto label_363ab4;
        case 0x363ab8u: goto label_363ab8;
        case 0x363abcu: goto label_363abc;
        case 0x363ac0u: goto label_363ac0;
        case 0x363ac4u: goto label_363ac4;
        case 0x363ac8u: goto label_363ac8;
        case 0x363accu: goto label_363acc;
        case 0x363ad0u: goto label_363ad0;
        case 0x363ad4u: goto label_363ad4;
        case 0x363ad8u: goto label_363ad8;
        case 0x363adcu: goto label_363adc;
        case 0x363ae0u: goto label_363ae0;
        case 0x363ae4u: goto label_363ae4;
        case 0x363ae8u: goto label_363ae8;
        case 0x363aecu: goto label_363aec;
        case 0x363af0u: goto label_363af0;
        case 0x363af4u: goto label_363af4;
        case 0x363af8u: goto label_363af8;
        case 0x363afcu: goto label_363afc;
        case 0x363b00u: goto label_363b00;
        case 0x363b04u: goto label_363b04;
        case 0x363b08u: goto label_363b08;
        case 0x363b0cu: goto label_363b0c;
        case 0x363b10u: goto label_363b10;
        case 0x363b14u: goto label_363b14;
        case 0x363b18u: goto label_363b18;
        case 0x363b1cu: goto label_363b1c;
        case 0x363b20u: goto label_363b20;
        case 0x363b24u: goto label_363b24;
        case 0x363b28u: goto label_363b28;
        case 0x363b2cu: goto label_363b2c;
        case 0x363b30u: goto label_363b30;
        case 0x363b34u: goto label_363b34;
        case 0x363b38u: goto label_363b38;
        case 0x363b3cu: goto label_363b3c;
        case 0x363b40u: goto label_363b40;
        case 0x363b44u: goto label_363b44;
        case 0x363b48u: goto label_363b48;
        case 0x363b4cu: goto label_363b4c;
        case 0x363b50u: goto label_363b50;
        case 0x363b54u: goto label_363b54;
        case 0x363b58u: goto label_363b58;
        case 0x363b5cu: goto label_363b5c;
        case 0x363b60u: goto label_363b60;
        case 0x363b64u: goto label_363b64;
        case 0x363b68u: goto label_363b68;
        case 0x363b6cu: goto label_363b6c;
        case 0x363b70u: goto label_363b70;
        case 0x363b74u: goto label_363b74;
        case 0x363b78u: goto label_363b78;
        case 0x363b7cu: goto label_363b7c;
        case 0x363b80u: goto label_363b80;
        case 0x363b84u: goto label_363b84;
        case 0x363b88u: goto label_363b88;
        case 0x363b8cu: goto label_363b8c;
        case 0x363b90u: goto label_363b90;
        case 0x363b94u: goto label_363b94;
        case 0x363b98u: goto label_363b98;
        case 0x363b9cu: goto label_363b9c;
        case 0x363ba0u: goto label_363ba0;
        case 0x363ba4u: goto label_363ba4;
        case 0x363ba8u: goto label_363ba8;
        case 0x363bacu: goto label_363bac;
        case 0x363bb0u: goto label_363bb0;
        case 0x363bb4u: goto label_363bb4;
        case 0x363bb8u: goto label_363bb8;
        case 0x363bbcu: goto label_363bbc;
        case 0x363bc0u: goto label_363bc0;
        case 0x363bc4u: goto label_363bc4;
        case 0x363bc8u: goto label_363bc8;
        case 0x363bccu: goto label_363bcc;
        case 0x363bd0u: goto label_363bd0;
        case 0x363bd4u: goto label_363bd4;
        case 0x363bd8u: goto label_363bd8;
        case 0x363bdcu: goto label_363bdc;
        case 0x363be0u: goto label_363be0;
        case 0x363be4u: goto label_363be4;
        case 0x363be8u: goto label_363be8;
        case 0x363becu: goto label_363bec;
        case 0x363bf0u: goto label_363bf0;
        case 0x363bf4u: goto label_363bf4;
        case 0x363bf8u: goto label_363bf8;
        case 0x363bfcu: goto label_363bfc;
        case 0x363c00u: goto label_363c00;
        case 0x363c04u: goto label_363c04;
        case 0x363c08u: goto label_363c08;
        case 0x363c0cu: goto label_363c0c;
        case 0x363c10u: goto label_363c10;
        case 0x363c14u: goto label_363c14;
        case 0x363c18u: goto label_363c18;
        case 0x363c1cu: goto label_363c1c;
        case 0x363c20u: goto label_363c20;
        case 0x363c24u: goto label_363c24;
        case 0x363c28u: goto label_363c28;
        case 0x363c2cu: goto label_363c2c;
        case 0x363c30u: goto label_363c30;
        case 0x363c34u: goto label_363c34;
        case 0x363c38u: goto label_363c38;
        case 0x363c3cu: goto label_363c3c;
        case 0x363c40u: goto label_363c40;
        case 0x363c44u: goto label_363c44;
        case 0x363c48u: goto label_363c48;
        case 0x363c4cu: goto label_363c4c;
        case 0x363c50u: goto label_363c50;
        case 0x363c54u: goto label_363c54;
        case 0x363c58u: goto label_363c58;
        case 0x363c5cu: goto label_363c5c;
        case 0x363c60u: goto label_363c60;
        case 0x363c64u: goto label_363c64;
        case 0x363c68u: goto label_363c68;
        case 0x363c6cu: goto label_363c6c;
        case 0x363c70u: goto label_363c70;
        case 0x363c74u: goto label_363c74;
        case 0x363c78u: goto label_363c78;
        case 0x363c7cu: goto label_363c7c;
        case 0x363c80u: goto label_363c80;
        case 0x363c84u: goto label_363c84;
        case 0x363c88u: goto label_363c88;
        case 0x363c8cu: goto label_363c8c;
        case 0x363c90u: goto label_363c90;
        case 0x363c94u: goto label_363c94;
        case 0x363c98u: goto label_363c98;
        case 0x363c9cu: goto label_363c9c;
        case 0x363ca0u: goto label_363ca0;
        case 0x363ca4u: goto label_363ca4;
        case 0x363ca8u: goto label_363ca8;
        case 0x363cacu: goto label_363cac;
        case 0x363cb0u: goto label_363cb0;
        case 0x363cb4u: goto label_363cb4;
        case 0x363cb8u: goto label_363cb8;
        case 0x363cbcu: goto label_363cbc;
        case 0x363cc0u: goto label_363cc0;
        case 0x363cc4u: goto label_363cc4;
        case 0x363cc8u: goto label_363cc8;
        case 0x363cccu: goto label_363ccc;
        case 0x363cd0u: goto label_363cd0;
        case 0x363cd4u: goto label_363cd4;
        case 0x363cd8u: goto label_363cd8;
        case 0x363cdcu: goto label_363cdc;
        case 0x363ce0u: goto label_363ce0;
        case 0x363ce4u: goto label_363ce4;
        case 0x363ce8u: goto label_363ce8;
        case 0x363cecu: goto label_363cec;
        case 0x363cf0u: goto label_363cf0;
        case 0x363cf4u: goto label_363cf4;
        case 0x363cf8u: goto label_363cf8;
        case 0x363cfcu: goto label_363cfc;
        case 0x363d00u: goto label_363d00;
        case 0x363d04u: goto label_363d04;
        case 0x363d08u: goto label_363d08;
        case 0x363d0cu: goto label_363d0c;
        case 0x363d10u: goto label_363d10;
        case 0x363d14u: goto label_363d14;
        case 0x363d18u: goto label_363d18;
        case 0x363d1cu: goto label_363d1c;
        case 0x363d20u: goto label_363d20;
        case 0x363d24u: goto label_363d24;
        case 0x363d28u: goto label_363d28;
        case 0x363d2cu: goto label_363d2c;
        case 0x363d30u: goto label_363d30;
        case 0x363d34u: goto label_363d34;
        case 0x363d38u: goto label_363d38;
        case 0x363d3cu: goto label_363d3c;
        case 0x363d40u: goto label_363d40;
        case 0x363d44u: goto label_363d44;
        case 0x363d48u: goto label_363d48;
        case 0x363d4cu: goto label_363d4c;
        case 0x363d50u: goto label_363d50;
        case 0x363d54u: goto label_363d54;
        case 0x363d58u: goto label_363d58;
        case 0x363d5cu: goto label_363d5c;
        case 0x363d60u: goto label_363d60;
        case 0x363d64u: goto label_363d64;
        case 0x363d68u: goto label_363d68;
        case 0x363d6cu: goto label_363d6c;
        case 0x363d70u: goto label_363d70;
        case 0x363d74u: goto label_363d74;
        case 0x363d78u: goto label_363d78;
        case 0x363d7cu: goto label_363d7c;
        case 0x363d80u: goto label_363d80;
        case 0x363d84u: goto label_363d84;
        case 0x363d88u: goto label_363d88;
        case 0x363d8cu: goto label_363d8c;
        case 0x363d90u: goto label_363d90;
        case 0x363d94u: goto label_363d94;
        case 0x363d98u: goto label_363d98;
        case 0x363d9cu: goto label_363d9c;
        case 0x363da0u: goto label_363da0;
        case 0x363da4u: goto label_363da4;
        case 0x363da8u: goto label_363da8;
        case 0x363dacu: goto label_363dac;
        case 0x363db0u: goto label_363db0;
        case 0x363db4u: goto label_363db4;
        case 0x363db8u: goto label_363db8;
        case 0x363dbcu: goto label_363dbc;
        case 0x363dc0u: goto label_363dc0;
        case 0x363dc4u: goto label_363dc4;
        case 0x363dc8u: goto label_363dc8;
        case 0x363dccu: goto label_363dcc;
        case 0x363dd0u: goto label_363dd0;
        case 0x363dd4u: goto label_363dd4;
        case 0x363dd8u: goto label_363dd8;
        case 0x363ddcu: goto label_363ddc;
        case 0x363de0u: goto label_363de0;
        case 0x363de4u: goto label_363de4;
        case 0x363de8u: goto label_363de8;
        case 0x363decu: goto label_363dec;
        case 0x363df0u: goto label_363df0;
        case 0x363df4u: goto label_363df4;
        case 0x363df8u: goto label_363df8;
        case 0x363dfcu: goto label_363dfc;
        case 0x363e00u: goto label_363e00;
        case 0x363e04u: goto label_363e04;
        case 0x363e08u: goto label_363e08;
        case 0x363e0cu: goto label_363e0c;
        case 0x363e10u: goto label_363e10;
        case 0x363e14u: goto label_363e14;
        case 0x363e18u: goto label_363e18;
        case 0x363e1cu: goto label_363e1c;
        case 0x363e20u: goto label_363e20;
        case 0x363e24u: goto label_363e24;
        case 0x363e28u: goto label_363e28;
        case 0x363e2cu: goto label_363e2c;
        case 0x363e30u: goto label_363e30;
        case 0x363e34u: goto label_363e34;
        case 0x363e38u: goto label_363e38;
        case 0x363e3cu: goto label_363e3c;
        case 0x363e40u: goto label_363e40;
        case 0x363e44u: goto label_363e44;
        case 0x363e48u: goto label_363e48;
        case 0x363e4cu: goto label_363e4c;
        case 0x363e50u: goto label_363e50;
        case 0x363e54u: goto label_363e54;
        case 0x363e58u: goto label_363e58;
        case 0x363e5cu: goto label_363e5c;
        case 0x363e60u: goto label_363e60;
        case 0x363e64u: goto label_363e64;
        case 0x363e68u: goto label_363e68;
        case 0x363e6cu: goto label_363e6c;
        case 0x363e70u: goto label_363e70;
        case 0x363e74u: goto label_363e74;
        case 0x363e78u: goto label_363e78;
        case 0x363e7cu: goto label_363e7c;
        case 0x363e80u: goto label_363e80;
        case 0x363e84u: goto label_363e84;
        case 0x363e88u: goto label_363e88;
        case 0x363e8cu: goto label_363e8c;
        case 0x363e90u: goto label_363e90;
        case 0x363e94u: goto label_363e94;
        case 0x363e98u: goto label_363e98;
        case 0x363e9cu: goto label_363e9c;
        case 0x363ea0u: goto label_363ea0;
        case 0x363ea4u: goto label_363ea4;
        case 0x363ea8u: goto label_363ea8;
        case 0x363eacu: goto label_363eac;
        case 0x363eb0u: goto label_363eb0;
        case 0x363eb4u: goto label_363eb4;
        case 0x363eb8u: goto label_363eb8;
        case 0x363ebcu: goto label_363ebc;
        case 0x363ec0u: goto label_363ec0;
        case 0x363ec4u: goto label_363ec4;
        case 0x363ec8u: goto label_363ec8;
        case 0x363eccu: goto label_363ecc;
        case 0x363ed0u: goto label_363ed0;
        case 0x363ed4u: goto label_363ed4;
        case 0x363ed8u: goto label_363ed8;
        case 0x363edcu: goto label_363edc;
        case 0x363ee0u: goto label_363ee0;
        case 0x363ee4u: goto label_363ee4;
        case 0x363ee8u: goto label_363ee8;
        case 0x363eecu: goto label_363eec;
        case 0x363ef0u: goto label_363ef0;
        case 0x363ef4u: goto label_363ef4;
        case 0x363ef8u: goto label_363ef8;
        case 0x363efcu: goto label_363efc;
        case 0x363f00u: goto label_363f00;
        case 0x363f04u: goto label_363f04;
        case 0x363f08u: goto label_363f08;
        case 0x363f0cu: goto label_363f0c;
        case 0x363f10u: goto label_363f10;
        case 0x363f14u: goto label_363f14;
        case 0x363f18u: goto label_363f18;
        case 0x363f1cu: goto label_363f1c;
        case 0x363f20u: goto label_363f20;
        case 0x363f24u: goto label_363f24;
        case 0x363f28u: goto label_363f28;
        case 0x363f2cu: goto label_363f2c;
        case 0x363f30u: goto label_363f30;
        case 0x363f34u: goto label_363f34;
        case 0x363f38u: goto label_363f38;
        case 0x363f3cu: goto label_363f3c;
        case 0x363f40u: goto label_363f40;
        case 0x363f44u: goto label_363f44;
        case 0x363f48u: goto label_363f48;
        case 0x363f4cu: goto label_363f4c;
        case 0x363f50u: goto label_363f50;
        case 0x363f54u: goto label_363f54;
        case 0x363f58u: goto label_363f58;
        case 0x363f5cu: goto label_363f5c;
        case 0x363f60u: goto label_363f60;
        case 0x363f64u: goto label_363f64;
        case 0x363f68u: goto label_363f68;
        case 0x363f6cu: goto label_363f6c;
        case 0x363f70u: goto label_363f70;
        case 0x363f74u: goto label_363f74;
        case 0x363f78u: goto label_363f78;
        case 0x363f7cu: goto label_363f7c;
        case 0x363f80u: goto label_363f80;
        case 0x363f84u: goto label_363f84;
        case 0x363f88u: goto label_363f88;
        case 0x363f8cu: goto label_363f8c;
        case 0x363f90u: goto label_363f90;
        case 0x363f94u: goto label_363f94;
        case 0x363f98u: goto label_363f98;
        case 0x363f9cu: goto label_363f9c;
        case 0x363fa0u: goto label_363fa0;
        case 0x363fa4u: goto label_363fa4;
        case 0x363fa8u: goto label_363fa8;
        case 0x363facu: goto label_363fac;
        case 0x363fb0u: goto label_363fb0;
        case 0x363fb4u: goto label_363fb4;
        case 0x363fb8u: goto label_363fb8;
        case 0x363fbcu: goto label_363fbc;
        case 0x363fc0u: goto label_363fc0;
        case 0x363fc4u: goto label_363fc4;
        case 0x363fc8u: goto label_363fc8;
        case 0x363fccu: goto label_363fcc;
        case 0x363fd0u: goto label_363fd0;
        case 0x363fd4u: goto label_363fd4;
        case 0x363fd8u: goto label_363fd8;
        case 0x363fdcu: goto label_363fdc;
        case 0x363fe0u: goto label_363fe0;
        case 0x363fe4u: goto label_363fe4;
        case 0x363fe8u: goto label_363fe8;
        case 0x363fecu: goto label_363fec;
        case 0x363ff0u: goto label_363ff0;
        case 0x363ff4u: goto label_363ff4;
        case 0x363ff8u: goto label_363ff8;
        case 0x363ffcu: goto label_363ffc;
        case 0x364000u: goto label_364000;
        case 0x364004u: goto label_364004;
        case 0x364008u: goto label_364008;
        case 0x36400cu: goto label_36400c;
        case 0x364010u: goto label_364010;
        case 0x364014u: goto label_364014;
        case 0x364018u: goto label_364018;
        case 0x36401cu: goto label_36401c;
        case 0x364020u: goto label_364020;
        case 0x364024u: goto label_364024;
        case 0x364028u: goto label_364028;
        case 0x36402cu: goto label_36402c;
        case 0x364030u: goto label_364030;
        case 0x364034u: goto label_364034;
        case 0x364038u: goto label_364038;
        case 0x36403cu: goto label_36403c;
        case 0x364040u: goto label_364040;
        case 0x364044u: goto label_364044;
        case 0x364048u: goto label_364048;
        case 0x36404cu: goto label_36404c;
        case 0x364050u: goto label_364050;
        case 0x364054u: goto label_364054;
        case 0x364058u: goto label_364058;
        case 0x36405cu: goto label_36405c;
        case 0x364060u: goto label_364060;
        case 0x364064u: goto label_364064;
        case 0x364068u: goto label_364068;
        case 0x36406cu: goto label_36406c;
        case 0x364070u: goto label_364070;
        case 0x364074u: goto label_364074;
        case 0x364078u: goto label_364078;
        case 0x36407cu: goto label_36407c;
        case 0x364080u: goto label_364080;
        case 0x364084u: goto label_364084;
        case 0x364088u: goto label_364088;
        case 0x36408cu: goto label_36408c;
        case 0x364090u: goto label_364090;
        case 0x364094u: goto label_364094;
        case 0x364098u: goto label_364098;
        case 0x36409cu: goto label_36409c;
        case 0x3640a0u: goto label_3640a0;
        case 0x3640a4u: goto label_3640a4;
        case 0x3640a8u: goto label_3640a8;
        case 0x3640acu: goto label_3640ac;
        case 0x3640b0u: goto label_3640b0;
        case 0x3640b4u: goto label_3640b4;
        case 0x3640b8u: goto label_3640b8;
        case 0x3640bcu: goto label_3640bc;
        case 0x3640c0u: goto label_3640c0;
        case 0x3640c4u: goto label_3640c4;
        case 0x3640c8u: goto label_3640c8;
        case 0x3640ccu: goto label_3640cc;
        case 0x3640d0u: goto label_3640d0;
        case 0x3640d4u: goto label_3640d4;
        case 0x3640d8u: goto label_3640d8;
        case 0x3640dcu: goto label_3640dc;
        case 0x3640e0u: goto label_3640e0;
        case 0x3640e4u: goto label_3640e4;
        case 0x3640e8u: goto label_3640e8;
        case 0x3640ecu: goto label_3640ec;
        case 0x3640f0u: goto label_3640f0;
        case 0x3640f4u: goto label_3640f4;
        case 0x3640f8u: goto label_3640f8;
        case 0x3640fcu: goto label_3640fc;
        case 0x364100u: goto label_364100;
        case 0x364104u: goto label_364104;
        case 0x364108u: goto label_364108;
        case 0x36410cu: goto label_36410c;
        case 0x364110u: goto label_364110;
        case 0x364114u: goto label_364114;
        case 0x364118u: goto label_364118;
        case 0x36411cu: goto label_36411c;
        case 0x364120u: goto label_364120;
        case 0x364124u: goto label_364124;
        case 0x364128u: goto label_364128;
        case 0x36412cu: goto label_36412c;
        case 0x364130u: goto label_364130;
        case 0x364134u: goto label_364134;
        case 0x364138u: goto label_364138;
        case 0x36413cu: goto label_36413c;
        case 0x364140u: goto label_364140;
        case 0x364144u: goto label_364144;
        case 0x364148u: goto label_364148;
        case 0x36414cu: goto label_36414c;
        case 0x364150u: goto label_364150;
        case 0x364154u: goto label_364154;
        case 0x364158u: goto label_364158;
        case 0x36415cu: goto label_36415c;
        case 0x364160u: goto label_364160;
        case 0x364164u: goto label_364164;
        case 0x364168u: goto label_364168;
        case 0x36416cu: goto label_36416c;
        case 0x364170u: goto label_364170;
        case 0x364174u: goto label_364174;
        case 0x364178u: goto label_364178;
        case 0x36417cu: goto label_36417c;
        case 0x364180u: goto label_364180;
        case 0x364184u: goto label_364184;
        case 0x364188u: goto label_364188;
        case 0x36418cu: goto label_36418c;
        case 0x364190u: goto label_364190;
        case 0x364194u: goto label_364194;
        case 0x364198u: goto label_364198;
        case 0x36419cu: goto label_36419c;
        case 0x3641a0u: goto label_3641a0;
        case 0x3641a4u: goto label_3641a4;
        case 0x3641a8u: goto label_3641a8;
        case 0x3641acu: goto label_3641ac;
        case 0x3641b0u: goto label_3641b0;
        case 0x3641b4u: goto label_3641b4;
        case 0x3641b8u: goto label_3641b8;
        case 0x3641bcu: goto label_3641bc;
        case 0x3641c0u: goto label_3641c0;
        case 0x3641c4u: goto label_3641c4;
        case 0x3641c8u: goto label_3641c8;
        case 0x3641ccu: goto label_3641cc;
        case 0x3641d0u: goto label_3641d0;
        case 0x3641d4u: goto label_3641d4;
        case 0x3641d8u: goto label_3641d8;
        case 0x3641dcu: goto label_3641dc;
        case 0x3641e0u: goto label_3641e0;
        case 0x3641e4u: goto label_3641e4;
        case 0x3641e8u: goto label_3641e8;
        case 0x3641ecu: goto label_3641ec;
        case 0x3641f0u: goto label_3641f0;
        case 0x3641f4u: goto label_3641f4;
        case 0x3641f8u: goto label_3641f8;
        case 0x3641fcu: goto label_3641fc;
        case 0x364200u: goto label_364200;
        case 0x364204u: goto label_364204;
        case 0x364208u: goto label_364208;
        case 0x36420cu: goto label_36420c;
        case 0x364210u: goto label_364210;
        case 0x364214u: goto label_364214;
        case 0x364218u: goto label_364218;
        case 0x36421cu: goto label_36421c;
        case 0x364220u: goto label_364220;
        case 0x364224u: goto label_364224;
        case 0x364228u: goto label_364228;
        case 0x36422cu: goto label_36422c;
        case 0x364230u: goto label_364230;
        case 0x364234u: goto label_364234;
        case 0x364238u: goto label_364238;
        case 0x36423cu: goto label_36423c;
        case 0x364240u: goto label_364240;
        case 0x364244u: goto label_364244;
        case 0x364248u: goto label_364248;
        case 0x36424cu: goto label_36424c;
        case 0x364250u: goto label_364250;
        case 0x364254u: goto label_364254;
        case 0x364258u: goto label_364258;
        case 0x36425cu: goto label_36425c;
        case 0x364260u: goto label_364260;
        case 0x364264u: goto label_364264;
        case 0x364268u: goto label_364268;
        case 0x36426cu: goto label_36426c;
        case 0x364270u: goto label_364270;
        case 0x364274u: goto label_364274;
        case 0x364278u: goto label_364278;
        case 0x36427cu: goto label_36427c;
        case 0x364280u: goto label_364280;
        case 0x364284u: goto label_364284;
        case 0x364288u: goto label_364288;
        case 0x36428cu: goto label_36428c;
        case 0x364290u: goto label_364290;
        case 0x364294u: goto label_364294;
        case 0x364298u: goto label_364298;
        case 0x36429cu: goto label_36429c;
        case 0x3642a0u: goto label_3642a0;
        case 0x3642a4u: goto label_3642a4;
        case 0x3642a8u: goto label_3642a8;
        case 0x3642acu: goto label_3642ac;
        case 0x3642b0u: goto label_3642b0;
        case 0x3642b4u: goto label_3642b4;
        case 0x3642b8u: goto label_3642b8;
        case 0x3642bcu: goto label_3642bc;
        case 0x3642c0u: goto label_3642c0;
        case 0x3642c4u: goto label_3642c4;
        case 0x3642c8u: goto label_3642c8;
        case 0x3642ccu: goto label_3642cc;
        case 0x3642d0u: goto label_3642d0;
        case 0x3642d4u: goto label_3642d4;
        case 0x3642d8u: goto label_3642d8;
        case 0x3642dcu: goto label_3642dc;
        case 0x3642e0u: goto label_3642e0;
        case 0x3642e4u: goto label_3642e4;
        case 0x3642e8u: goto label_3642e8;
        case 0x3642ecu: goto label_3642ec;
        case 0x3642f0u: goto label_3642f0;
        case 0x3642f4u: goto label_3642f4;
        case 0x3642f8u: goto label_3642f8;
        case 0x3642fcu: goto label_3642fc;
        case 0x364300u: goto label_364300;
        case 0x364304u: goto label_364304;
        case 0x364308u: goto label_364308;
        case 0x36430cu: goto label_36430c;
        case 0x364310u: goto label_364310;
        case 0x364314u: goto label_364314;
        case 0x364318u: goto label_364318;
        case 0x36431cu: goto label_36431c;
        case 0x364320u: goto label_364320;
        case 0x364324u: goto label_364324;
        case 0x364328u: goto label_364328;
        case 0x36432cu: goto label_36432c;
        case 0x364330u: goto label_364330;
        case 0x364334u: goto label_364334;
        case 0x364338u: goto label_364338;
        case 0x36433cu: goto label_36433c;
        case 0x364340u: goto label_364340;
        case 0x364344u: goto label_364344;
        case 0x364348u: goto label_364348;
        case 0x36434cu: goto label_36434c;
        case 0x364350u: goto label_364350;
        case 0x364354u: goto label_364354;
        case 0x364358u: goto label_364358;
        case 0x36435cu: goto label_36435c;
        case 0x364360u: goto label_364360;
        case 0x364364u: goto label_364364;
        case 0x364368u: goto label_364368;
        case 0x36436cu: goto label_36436c;
        case 0x364370u: goto label_364370;
        case 0x364374u: goto label_364374;
        case 0x364378u: goto label_364378;
        case 0x36437cu: goto label_36437c;
        case 0x364380u: goto label_364380;
        case 0x364384u: goto label_364384;
        case 0x364388u: goto label_364388;
        case 0x36438cu: goto label_36438c;
        case 0x364390u: goto label_364390;
        case 0x364394u: goto label_364394;
        case 0x364398u: goto label_364398;
        case 0x36439cu: goto label_36439c;
        case 0x3643a0u: goto label_3643a0;
        case 0x3643a4u: goto label_3643a4;
        case 0x3643a8u: goto label_3643a8;
        case 0x3643acu: goto label_3643ac;
        case 0x3643b0u: goto label_3643b0;
        case 0x3643b4u: goto label_3643b4;
        case 0x3643b8u: goto label_3643b8;
        case 0x3643bcu: goto label_3643bc;
        case 0x3643c0u: goto label_3643c0;
        case 0x3643c4u: goto label_3643c4;
        case 0x3643c8u: goto label_3643c8;
        case 0x3643ccu: goto label_3643cc;
        case 0x3643d0u: goto label_3643d0;
        case 0x3643d4u: goto label_3643d4;
        case 0x3643d8u: goto label_3643d8;
        case 0x3643dcu: goto label_3643dc;
        case 0x3643e0u: goto label_3643e0;
        case 0x3643e4u: goto label_3643e4;
        case 0x3643e8u: goto label_3643e8;
        case 0x3643ecu: goto label_3643ec;
        case 0x3643f0u: goto label_3643f0;
        case 0x3643f4u: goto label_3643f4;
        case 0x3643f8u: goto label_3643f8;
        case 0x3643fcu: goto label_3643fc;
        case 0x364400u: goto label_364400;
        case 0x364404u: goto label_364404;
        case 0x364408u: goto label_364408;
        case 0x36440cu: goto label_36440c;
        case 0x364410u: goto label_364410;
        case 0x364414u: goto label_364414;
        case 0x364418u: goto label_364418;
        case 0x36441cu: goto label_36441c;
        case 0x364420u: goto label_364420;
        case 0x364424u: goto label_364424;
        case 0x364428u: goto label_364428;
        case 0x36442cu: goto label_36442c;
        case 0x364430u: goto label_364430;
        case 0x364434u: goto label_364434;
        case 0x364438u: goto label_364438;
        case 0x36443cu: goto label_36443c;
        case 0x364440u: goto label_364440;
        case 0x364444u: goto label_364444;
        case 0x364448u: goto label_364448;
        case 0x36444cu: goto label_36444c;
        case 0x364450u: goto label_364450;
        case 0x364454u: goto label_364454;
        case 0x364458u: goto label_364458;
        case 0x36445cu: goto label_36445c;
        case 0x364460u: goto label_364460;
        case 0x364464u: goto label_364464;
        case 0x364468u: goto label_364468;
        case 0x36446cu: goto label_36446c;
        case 0x364470u: goto label_364470;
        case 0x364474u: goto label_364474;
        case 0x364478u: goto label_364478;
        case 0x36447cu: goto label_36447c;
        case 0x364480u: goto label_364480;
        case 0x364484u: goto label_364484;
        case 0x364488u: goto label_364488;
        case 0x36448cu: goto label_36448c;
        case 0x364490u: goto label_364490;
        case 0x364494u: goto label_364494;
        case 0x364498u: goto label_364498;
        case 0x36449cu: goto label_36449c;
        case 0x3644a0u: goto label_3644a0;
        case 0x3644a4u: goto label_3644a4;
        case 0x3644a8u: goto label_3644a8;
        case 0x3644acu: goto label_3644ac;
        case 0x3644b0u: goto label_3644b0;
        case 0x3644b4u: goto label_3644b4;
        case 0x3644b8u: goto label_3644b8;
        case 0x3644bcu: goto label_3644bc;
        case 0x3644c0u: goto label_3644c0;
        case 0x3644c4u: goto label_3644c4;
        case 0x3644c8u: goto label_3644c8;
        case 0x3644ccu: goto label_3644cc;
        case 0x3644d0u: goto label_3644d0;
        case 0x3644d4u: goto label_3644d4;
        case 0x3644d8u: goto label_3644d8;
        case 0x3644dcu: goto label_3644dc;
        case 0x3644e0u: goto label_3644e0;
        case 0x3644e4u: goto label_3644e4;
        case 0x3644e8u: goto label_3644e8;
        case 0x3644ecu: goto label_3644ec;
        case 0x3644f0u: goto label_3644f0;
        case 0x3644f4u: goto label_3644f4;
        case 0x3644f8u: goto label_3644f8;
        case 0x3644fcu: goto label_3644fc;
        case 0x364500u: goto label_364500;
        case 0x364504u: goto label_364504;
        case 0x364508u: goto label_364508;
        case 0x36450cu: goto label_36450c;
        case 0x364510u: goto label_364510;
        case 0x364514u: goto label_364514;
        case 0x364518u: goto label_364518;
        case 0x36451cu: goto label_36451c;
        case 0x364520u: goto label_364520;
        case 0x364524u: goto label_364524;
        case 0x364528u: goto label_364528;
        case 0x36452cu: goto label_36452c;
        case 0x364530u: goto label_364530;
        case 0x364534u: goto label_364534;
        case 0x364538u: goto label_364538;
        case 0x36453cu: goto label_36453c;
        case 0x364540u: goto label_364540;
        case 0x364544u: goto label_364544;
        case 0x364548u: goto label_364548;
        case 0x36454cu: goto label_36454c;
        case 0x364550u: goto label_364550;
        case 0x364554u: goto label_364554;
        case 0x364558u: goto label_364558;
        case 0x36455cu: goto label_36455c;
        case 0x364560u: goto label_364560;
        case 0x364564u: goto label_364564;
        case 0x364568u: goto label_364568;
        case 0x36456cu: goto label_36456c;
        case 0x364570u: goto label_364570;
        case 0x364574u: goto label_364574;
        case 0x364578u: goto label_364578;
        case 0x36457cu: goto label_36457c;
        case 0x364580u: goto label_364580;
        case 0x364584u: goto label_364584;
        default: break;
    }

    ctx->pc = 0x363a00u;

label_363a00:
    // 0x363a00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x363a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_363a04:
    // 0x363a04: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x363a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_363a08:
    // 0x363a08: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x363a08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363a0c:
    // 0x363a0c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x363a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_363a10:
    // 0x363a10: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x363a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_363a14:
    // 0x363a14: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x363a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_363a18:
    // 0x363a18: 0x27d00018  addiu       $s0, $fp, 0x18
    ctx->pc = 0x363a18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
label_363a1c:
    // 0x363a1c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x363a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_363a20:
    // 0x363a20: 0x27d10044  addiu       $s1, $fp, 0x44
    ctx->pc = 0x363a20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 68));
label_363a24:
    // 0x363a24: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x363a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_363a28:
    // 0x363a28: 0x27d30020  addiu       $s3, $fp, 0x20
    ctx->pc = 0x363a28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_363a2c:
    // 0x363a2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x363a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_363a30:
    // 0x363a30: 0x27d4004c  addiu       $s4, $fp, 0x4C
    ctx->pc = 0x363a30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 76));
label_363a34:
    // 0x363a34: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x363a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_363a38:
    // 0x363a38: 0x27d2007c  addiu       $s2, $fp, 0x7C
    ctx->pc = 0x363a38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 124));
label_363a3c:
    // 0x363a3c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x363a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_363a40:
    // 0x363a40: 0x27d50084  addiu       $s5, $fp, 0x84
    ctx->pc = 0x363a40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 132));
label_363a44:
    // 0x363a44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x363a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_363a48:
    // 0x363a48: 0xc0dd892  jal         func_376248
label_363a4c:
    if (ctx->pc == 0x363A4Cu) {
        ctx->pc = 0x363A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363A48u;
        // 0x363a4c: 0x27d60008  addiu       $s6, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363A50u;
        goto label_363a50;
    }
    ctx->pc = 0x363A48u;
    SET_GPR_U32(ctx, 31, 0x363A50u);
    ctx->pc = 0x363A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363A48u;
    // 0x363a4c: 0x27d60008  addiu       $s6, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376248u, 0x363A48u, 0x363A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363A50u;
label_363a50:
    // 0x363a50: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x363a50u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363a54:
    // 0x363a54: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x363a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_363a58:
    // 0x363a58: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x363a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_363a5c:
    // 0x363a5c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x363a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_363a60:
    // 0x363a60: 0x2463a598  addiu       $v1, $v1, -0x5A68
    ctx->pc = 0x363a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944152));
label_363a64:
    // 0x363a64: 0x24a5a5e8  addiu       $a1, $a1, -0x5A18
    ctx->pc = 0x363a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944232));
label_363a68:
    // 0x363a68: 0x2442a5c0  addiu       $v0, $v0, -0x5A40
    ctx->pc = 0x363a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944192));
label_363a6c:
    // 0x363a6c: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x363a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_363a70:
    // 0x363a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363a74:
    // 0x363a74: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x363a74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_363a78:
    // 0x363a78: 0xafc3000c  sw          $v1, 0xC($fp)
    ctx->pc = 0x363a78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 3));
label_363a7c:
    // 0x363a7c: 0xc115cd0  jal         func_457340
label_363a80:
    if (ctx->pc == 0x363A80u) {
        ctx->pc = 0x363A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363A7Cu;
        // 0x363a80: 0xafc20008  sw          $v0, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363A84u;
        goto label_363a84;
    }
    ctx->pc = 0x363A7Cu;
    SET_GPR_U32(ctx, 31, 0x363A84u);
    ctx->pc = 0x363A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363A7Cu;
    // 0x363a80: 0xafc20008  sw          $v0, 0x8($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x363A7Cu, 0x363A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363A84u;
label_363a84:
    // 0x363a84: 0x27c3000c  addiu       $v1, $fp, 0xC
    ctx->pc = 0x363a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
label_363a88:
    // 0x363a88: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x363a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_363a8c:
    // 0x363a8c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x363a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_363a90:
    // 0x363a90: 0x24425ba0  addiu       $v0, $v0, 0x5BA0
    ctx->pc = 0x363a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23456));
label_363a94:
    // 0x363a94: 0xc117170  jal         func_45C5C0
label_363a98:
    if (ctx->pc == 0x363A98u) {
        ctx->pc = 0x363A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363A94u;
        // 0x363a98: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363A9Cu;
        goto label_363a9c;
    }
    ctx->pc = 0x363A94u;
    SET_GPR_U32(ctx, 31, 0x363A9Cu);
    ctx->pc = 0x363A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363A94u;
    // 0x363a98: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363A94u, 0x363A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363A9Cu;
label_363a9c:
    // 0x363a9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x363a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363aa0:
    // 0x363aa0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x363aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_363aa4:
    // 0x363aa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363aa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363aa8:
    // 0x363aa8: 0xc116ece  jal         func_45BB38
label_363aac:
    if (ctx->pc == 0x363AACu) {
        ctx->pc = 0x363AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363AA8u;
        // 0x363aac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363AB0u;
        goto label_363ab0;
    }
    ctx->pc = 0x363AA8u;
    SET_GPR_U32(ctx, 31, 0x363AB0u);
    ctx->pc = 0x363AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363AA8u;
    // 0x363aac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x363AA8u, 0x363AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363AB0u;
label_363ab0:
    // 0x363ab0: 0xafc00040  sw          $zero, 0x40($fp)
    ctx->pc = 0x363ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 0));
label_363ab4:
    // 0x363ab4: 0xc115cd0  jal         func_457340
label_363ab8:
    if (ctx->pc == 0x363AB8u) {
        ctx->pc = 0x363AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363AB4u;
        // 0x363ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363ABCu;
        goto label_363abc;
    }
    ctx->pc = 0x363AB4u;
    SET_GPR_U32(ctx, 31, 0x363ABCu);
    ctx->pc = 0x363AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363AB4u;
    // 0x363ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x363AB4u, 0x363ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363ABCu;
label_363abc:
    // 0x363abc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x363abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_363ac0:
    // 0x363ac0: 0x24635b88  addiu       $v1, $v1, 0x5B88
    ctx->pc = 0x363ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23432));
label_363ac4:
    // 0x363ac4: 0xc117170  jal         func_45C5C0
label_363ac8:
    if (ctx->pc == 0x363AC8u) {
        ctx->pc = 0x363AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363AC4u;
        // 0x363ac8: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363ACCu;
        goto label_363acc;
    }
    ctx->pc = 0x363AC4u;
    SET_GPR_U32(ctx, 31, 0x363ACCu);
    ctx->pc = 0x363AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363AC4u;
    // 0x363ac8: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363AC4u, 0x363ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363ACCu;
label_363acc:
    // 0x363acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x363accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363ad0:
    // 0x363ad0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x363ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_363ad4:
    // 0x363ad4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363ad8:
    // 0x363ad8: 0xc116ece  jal         func_45BB38
label_363adc:
    if (ctx->pc == 0x363ADCu) {
        ctx->pc = 0x363ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363AD8u;
        // 0x363adc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363AE0u;
        goto label_363ae0;
    }
    ctx->pc = 0x363AD8u;
    SET_GPR_U32(ctx, 31, 0x363AE0u);
    ctx->pc = 0x363ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363AD8u;
    // 0x363adc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x363AD8u, 0x363AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363AE0u;
label_363ae0:
    // 0x363ae0: 0xafc0006c  sw          $zero, 0x6C($fp)
    ctx->pc = 0x363ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 0));
label_363ae4:
    // 0x363ae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x363ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_363ae8:
    // 0x363ae8: 0xafc00070  sw          $zero, 0x70($fp)
    ctx->pc = 0x363ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 0));
label_363aec:
    // 0x363aec: 0xc115cd0  jal         func_457340
label_363af0:
    if (ctx->pc == 0x363AF0u) {
        ctx->pc = 0x363AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363AECu;
        // 0x363af0: 0xafc00074  sw          $zero, 0x74($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363AF4u;
        goto label_363af4;
    }
    ctx->pc = 0x363AECu;
    SET_GPR_U32(ctx, 31, 0x363AF4u);
    ctx->pc = 0x363AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363AECu;
    // 0x363af0: 0xafc00074  sw          $zero, 0x74($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x363AECu, 0x363AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363AF4u;
label_363af4:
    // 0x363af4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x363af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_363af8:
    // 0x363af8: 0x24635b70  addiu       $v1, $v1, 0x5B70
    ctx->pc = 0x363af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23408));
label_363afc:
    // 0x363afc: 0xc117170  jal         func_45C5C0
label_363b00:
    if (ctx->pc == 0x363B00u) {
        ctx->pc = 0x363B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363AFCu;
        // 0x363b00: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B04u;
        goto label_363b04;
    }
    ctx->pc = 0x363AFCu;
    SET_GPR_U32(ctx, 31, 0x363B04u);
    ctx->pc = 0x363B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363AFCu;
    // 0x363b00: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363AFCu, 0x363B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B04u;
label_363b04:
    // 0x363b04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x363b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363b08:
    // 0x363b08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363b0c:
    // 0x363b0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x363b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_363b10:
    // 0x363b10: 0xc116ece  jal         func_45BB38
label_363b14:
    if (ctx->pc == 0x363B14u) {
        ctx->pc = 0x363B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B10u;
        // 0x363b14: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B18u;
        goto label_363b18;
    }
    ctx->pc = 0x363B10u;
    SET_GPR_U32(ctx, 31, 0x363B18u);
    ctx->pc = 0x363B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B10u;
    // 0x363b14: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x363B10u, 0x363B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B18u;
label_363b18:
    // 0x363b18: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x363b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_363b1c:
    // 0x363b1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x363b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_363b20:
    // 0x363b20: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x363b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_363b24:
    // 0x363b24: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x363b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_363b28:
    // 0x363b28: 0xc0fc458  jal         func_3F1160
label_363b2c:
    if (ctx->pc == 0x363B2Cu) {
        ctx->pc = 0x363B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B28u;
        // 0x363b2c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B30u;
        goto label_363b30;
    }
    ctx->pc = 0x363B28u;
    SET_GPR_U32(ctx, 31, 0x363B30u);
    ctx->pc = 0x363B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B28u;
    // 0x363b2c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1160u, 0x363B28u, 0x363B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B30u;
label_363b30:
    // 0x363b30: 0xc117a02  jal         func_45E808
label_363b34:
    if (ctx->pc == 0x363B34u) {
        ctx->pc = 0x363B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B30u;
        // 0x363b34: 0xafc20014  sw          $v0, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B38u;
        goto label_363b38;
    }
    ctx->pc = 0x363B30u;
    SET_GPR_U32(ctx, 31, 0x363B38u);
    ctx->pc = 0x363B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B30u;
    // 0x363b34: 0xafc20014  sw          $v0, 0x14($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363B30u, 0x363B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B38u;
label_363b38:
    // 0x363b38: 0xc117170  jal         func_45C5C0
label_363b3c:
    if (ctx->pc == 0x363B3Cu) {
        ctx->pc = 0x363B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B38u;
        // 0x363b3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B40u;
        goto label_363b40;
    }
    ctx->pc = 0x363B38u;
    SET_GPR_U32(ctx, 31, 0x363B40u);
    ctx->pc = 0x363B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B38u;
    // 0x363b3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363B38u, 0x363B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B40u;
label_363b40:
    // 0x363b40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363b44:
    // 0x363b44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363b48:
    // 0x363b48: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x363b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_363b4c:
    // 0x363b4c: 0xc115ce6  jal         func_457398
label_363b50:
    if (ctx->pc == 0x363B50u) {
        ctx->pc = 0x363B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B4Cu;
        // 0x363b50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B54u;
        goto label_363b54;
    }
    ctx->pc = 0x363B4Cu;
    SET_GPR_U32(ctx, 31, 0x363B54u);
    ctx->pc = 0x363B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B4Cu;
    // 0x363b50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363B4Cu, 0x363B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B54u;
label_363b54:
    // 0x363b54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363b58:
    // 0x363b58: 0xc0d8b10  jal         func_362C40
label_363b5c:
    if (ctx->pc == 0x363B5Cu) {
        ctx->pc = 0x363B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B58u;
        // 0x363b5c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B60u;
        goto label_363b60;
    }
    ctx->pc = 0x363B58u;
    SET_GPR_U32(ctx, 31, 0x363B60u);
    ctx->pc = 0x363B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B58u;
    // 0x363b5c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362C40u, 0x363B58u, 0x363B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B60u;
label_363b60:
    // 0x363b60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363b64:
    // 0x363b64: 0xc117a4c  jal         func_45E930
label_363b68:
    if (ctx->pc == 0x363B68u) {
        ctx->pc = 0x363B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B64u;
        // 0x363b68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B6Cu;
        goto label_363b6c;
    }
    ctx->pc = 0x363B64u;
    SET_GPR_U32(ctx, 31, 0x363B6Cu);
    ctx->pc = 0x363B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B64u;
    // 0x363b68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x363B64u, 0x363B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B6Cu;
label_363b6c:
    // 0x363b6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363b70:
    // 0x363b70: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x363b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
label_363b74:
    // 0x363b74: 0xc115d5a  jal         func_457568
label_363b78:
    if (ctx->pc == 0x363B78u) {
        ctx->pc = 0x363B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B74u;
        // 0x363b78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363B7Cu;
        goto label_363b7c;
    }
    ctx->pc = 0x363B74u;
    SET_GPR_U32(ctx, 31, 0x363B7Cu);
    ctx->pc = 0x363B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B74u;
    // 0x363b78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363B74u, 0x363B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363B7Cu;
label_363b7c:
    // 0x363b7c: 0xafd0006c  sw          $s0, 0x6C($fp)
    ctx->pc = 0x363b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 16));
label_363b80:
    // 0x363b80: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x363b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_363b84:
    // 0x363b84: 0x10280a  movz        $a1, $zero, $s0
    ctx->pc = 0x363b84u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_363b88:
    // 0x363b88: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x363b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_363b8c:
    // 0x363b8c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x363b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_363b90:
    // 0x363b90: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x363b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_363b94:
    // 0x363b94: 0x8c930024  lw          $s3, 0x24($a0)
    ctx->pc = 0x363b94u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_363b98:
    // 0x363b98: 0xc0d6bca  jal         func_35AF28
label_363b9c:
    if (ctx->pc == 0x363B9Cu) {
        ctx->pc = 0x363B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363B98u;
        // 0x363b9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363BA0u;
        goto label_363ba0;
    }
    ctx->pc = 0x363B98u;
    SET_GPR_U32(ctx, 31, 0x363BA0u);
    ctx->pc = 0x363B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363B98u;
    // 0x363b9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AF28u, 0x363B98u, 0x363BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BA0u;
label_363ba0:
    // 0x363ba0: 0xc117a02  jal         func_45E808
label_363ba4:
    if (ctx->pc == 0x363BA4u) {
        ctx->pc = 0x363BA8u;
        goto label_363ba8;
    }
    ctx->pc = 0x363BA0u;
    SET_GPR_U32(ctx, 31, 0x363BA8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363BA0u, 0x363BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BA8u;
label_363ba8:
    // 0x363ba8: 0xc117170  jal         func_45C5C0
label_363bac:
    if (ctx->pc == 0x363BACu) {
        ctx->pc = 0x363BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363BA8u;
        // 0x363bac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363BB0u;
        goto label_363bb0;
    }
    ctx->pc = 0x363BA8u;
    SET_GPR_U32(ctx, 31, 0x363BB0u);
    ctx->pc = 0x363BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363BA8u;
    // 0x363bac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363BA8u, 0x363BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BB0u;
label_363bb0:
    // 0x363bb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363bb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363bb4:
    // 0x363bb4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x363bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_363bb8:
    // 0x363bb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363bbc:
    // 0x363bbc: 0xc115ce6  jal         func_457398
label_363bc0:
    if (ctx->pc == 0x363BC0u) {
        ctx->pc = 0x363BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363BBCu;
        // 0x363bc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363BC4u;
        goto label_363bc4;
    }
    ctx->pc = 0x363BBCu;
    SET_GPR_U32(ctx, 31, 0x363BC4u);
    ctx->pc = 0x363BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363BBCu;
    // 0x363bc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363BBCu, 0x363BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BC4u;
label_363bc4:
    // 0x363bc4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x363bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_363bc8:
    // 0x363bc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363bcc:
    // 0x363bcc: 0xc0d8bc0  jal         func_362F00
label_363bd0:
    if (ctx->pc == 0x363BD0u) {
        ctx->pc = 0x363BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363BCCu;
        // 0x363bd0: 0x8fc50014  lw          $a1, 0x14($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363BD4u;
        goto label_363bd4;
    }
    ctx->pc = 0x363BCCu;
    SET_GPR_U32(ctx, 31, 0x363BD4u);
    ctx->pc = 0x363BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363BCCu;
    // 0x363bd0: 0x8fc50014  lw          $a1, 0x14($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362F00u, 0x363BCCu, 0x363BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BD4u;
label_363bd4:
    // 0x363bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363bd8:
    // 0x363bd8: 0xc117a4c  jal         func_45E930
label_363bdc:
    if (ctx->pc == 0x363BDCu) {
        ctx->pc = 0x363BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363BD8u;
        // 0x363bdc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363BE0u;
        goto label_363be0;
    }
    ctx->pc = 0x363BD8u;
    SET_GPR_U32(ctx, 31, 0x363BE0u);
    ctx->pc = 0x363BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363BD8u;
    // 0x363bdc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x363BD8u, 0x363BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BE0u;
label_363be0:
    // 0x363be0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363be4:
    // 0x363be4: 0x8fc40070  lw          $a0, 0x70($fp)
    ctx->pc = 0x363be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_363be8:
    // 0x363be8: 0xc115d5a  jal         func_457568
label_363bec:
    if (ctx->pc == 0x363BECu) {
        ctx->pc = 0x363BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363BE8u;
        // 0x363bec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363BF0u;
        goto label_363bf0;
    }
    ctx->pc = 0x363BE8u;
    SET_GPR_U32(ctx, 31, 0x363BF0u);
    ctx->pc = 0x363BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363BE8u;
    // 0x363bec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363BE8u, 0x363BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BF0u;
label_363bf0:
    // 0x363bf0: 0xc117170  jal         func_45C5C0
label_363bf4:
    if (ctx->pc == 0x363BF4u) {
        ctx->pc = 0x363BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363BF0u;
        // 0x363bf4: 0xafd00070  sw          $s0, 0x70($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363BF8u;
        goto label_363bf8;
    }
    ctx->pc = 0x363BF0u;
    SET_GPR_U32(ctx, 31, 0x363BF8u);
    ctx->pc = 0x363BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363BF0u;
    // 0x363bf4: 0xafd00070  sw          $s0, 0x70($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363BF0u, 0x363BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363BF8u;
label_363bf8:
    // 0x363bf8: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x363bf8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_363bfc:
    // 0x363bfc: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x363bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_363c00:
    // 0x363c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363c04:
    // 0x363c04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363c04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363c08:
    // 0x363c08: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x363c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_363c0c:
    // 0x363c0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x363c0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363c10:
    // 0x363c10: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x363c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_363c14:
    // 0x363c14: 0x60f809  jalr        $v1
label_363c18:
    if (ctx->pc == 0x363C18u) {
        ctx->pc = 0x363C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C14u;
        // 0x363c18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C1Cu;
        goto label_363c1c;
    }
    ctx->pc = 0x363C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363C1Cu);
        ctx->pc = 0x363C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C14u;
        // 0x363c18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363C14u, 0x363C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363C1Cu;
label_363c1c:
    // 0x363c1c: 0xafc20078  sw          $v0, 0x78($fp)
    ctx->pc = 0x363c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 120), GPR_U32(ctx, 2));
label_363c20:
    // 0x363c20: 0xc117224  jal         func_45C890
label_363c24:
    if (ctx->pc == 0x363C24u) {
        ctx->pc = 0x363C28u;
        goto label_363c28;
    }
    ctx->pc = 0x363C20u;
    SET_GPR_U32(ctx, 31, 0x363C28u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x363C20u, 0x363C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C28u;
label_363c28:
    // 0x363c28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x363c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_363c2c:
    // 0x363c2c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x363c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_363c30:
    // 0x363c30: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x363c30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_363c34:
    // 0x363c34: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x363c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_363c38:
    // 0x363c38: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x363c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_363c3c:
    // 0x363c3c: 0xc0f809  jalr        $a2
label_363c40:
    if (ctx->pc == 0x363C40u) {
        ctx->pc = 0x363C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C3Cu;
        // 0x363c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C44u;
        goto label_363c44;
    }
    ctx->pc = 0x363C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x363C44u);
        ctx->pc = 0x363C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C3Cu;
        // 0x363c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363C3Cu, 0x363C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363C44u;
label_363c44:
    // 0x363c44: 0xc117a02  jal         func_45E808
label_363c48:
    if (ctx->pc == 0x363C48u) {
        ctx->pc = 0x363C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C44u;
        // 0x363c48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C4Cu;
        goto label_363c4c;
    }
    ctx->pc = 0x363C44u;
    SET_GPR_U32(ctx, 31, 0x363C4Cu);
    ctx->pc = 0x363C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363C44u;
    // 0x363c48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363C44u, 0x363C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C4Cu;
label_363c4c:
    // 0x363c4c: 0xc117170  jal         func_45C5C0
label_363c50:
    if (ctx->pc == 0x363C50u) {
        ctx->pc = 0x363C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C4Cu;
        // 0x363c50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C54u;
        goto label_363c54;
    }
    ctx->pc = 0x363C4Cu;
    SET_GPR_U32(ctx, 31, 0x363C54u);
    ctx->pc = 0x363C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363C4Cu;
    // 0x363c50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363C4Cu, 0x363C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C54u;
label_363c54:
    // 0x363c54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363c54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363c58:
    // 0x363c58: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x363c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_363c5c:
    // 0x363c5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363c60:
    // 0x363c60: 0xc115ce6  jal         func_457398
label_363c64:
    if (ctx->pc == 0x363C64u) {
        ctx->pc = 0x363C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C60u;
        // 0x363c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C68u;
        goto label_363c68;
    }
    ctx->pc = 0x363C60u;
    SET_GPR_U32(ctx, 31, 0x363C68u);
    ctx->pc = 0x363C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363C60u;
    // 0x363c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363C60u, 0x363C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C68u;
label_363c68:
    // 0x363c68: 0xc117194  jal         func_45C650
label_363c6c:
    if (ctx->pc == 0x363C6Cu) {
        ctx->pc = 0x363C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C68u;
        // 0x363c6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C70u;
        goto label_363c70;
    }
    ctx->pc = 0x363C68u;
    SET_GPR_U32(ctx, 31, 0x363C70u);
    ctx->pc = 0x363C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363C68u;
    // 0x363c6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x363C68u, 0x363C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C70u;
label_363c70:
    // 0x363c70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x363c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363c74:
    // 0x363c74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363c78:
    // 0x363c78: 0xc117ac4  jal         func_45EB10
label_363c7c:
    if (ctx->pc == 0x363C7Cu) {
        ctx->pc = 0x363C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C78u;
        // 0x363c7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C80u;
        goto label_363c80;
    }
    ctx->pc = 0x363C78u;
    SET_GPR_U32(ctx, 31, 0x363C80u);
    ctx->pc = 0x363C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363C78u;
    // 0x363c7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x363C78u, 0x363C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C80u;
label_363c80:
    // 0x363c80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x363c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_363c84:
    // 0x363c84: 0xc117a4c  jal         func_45E930
label_363c88:
    if (ctx->pc == 0x363C88u) {
        ctx->pc = 0x363C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C84u;
        // 0x363c88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C8Cu;
        goto label_363c8c;
    }
    ctx->pc = 0x363C84u;
    SET_GPR_U32(ctx, 31, 0x363C8Cu);
    ctx->pc = 0x363C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363C84u;
    // 0x363c88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x363C84u, 0x363C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C8Cu;
label_363c8c:
    // 0x363c8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x363c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363c90:
    // 0x363c90: 0xc116f22  jal         func_45BC88
label_363c94:
    if (ctx->pc == 0x363C94u) {
        ctx->pc = 0x363C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363C90u;
        // 0x363c94: 0x27c40084  addiu       $a0, $fp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363C98u;
        goto label_363c98;
    }
    ctx->pc = 0x363C90u;
    SET_GPR_U32(ctx, 31, 0x363C98u);
    ctx->pc = 0x363C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363C90u;
    // 0x363c94: 0x27c40084  addiu       $a0, $fp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x363C90u, 0x363C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363C98u;
label_363c98:
    // 0x363c98: 0x12e0ffe1  beqz        $s7, . + 4 + (-0x1F << 2)
label_363c9c:
    if (ctx->pc == 0x363C9Cu) {
        ctx->pc = 0x363CA0u;
        goto label_363ca0;
    }
    ctx->pc = 0x363C98u;
    {
        const bool branch_taken_0x363c98 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x363c98) {
            ctx->pc = 0x363C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_363c20;
        }
    }
    ctx->pc = 0x363CA0u;
label_363ca0:
    // 0x363ca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363ca4:
    // 0x363ca4: 0x0  nop
    ctx->pc = 0x363ca4u;
    // NOP
label_363ca8:
    // 0x363ca8: 0x8fc30078  lw          $v1, 0x78($fp)
    ctx->pc = 0x363ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 120)));
label_363cac:
    // 0x363cac: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x363cacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_363cb0:
    // 0x363cb0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x363cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_363cb4:
    // 0x363cb4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x363cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_363cb8:
    // 0x363cb8: 0x2cc5000a  sltiu       $a1, $a2, 0xA
    ctx->pc = 0x363cb8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_363cbc:
    // 0x363cbc: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x363cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_363cc0:
    // 0x363cc0: 0x8fc20078  lw          $v0, 0x78($fp)
    ctx->pc = 0x363cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 120)));
label_363cc4:
    // 0x363cc4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x363cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_363cc8:
    // 0x363cc8: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
label_363ccc:
    if (ctx->pc == 0x363CCCu) {
        ctx->pc = 0x363CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363CC8u;
        // 0x363ccc: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363CD0u;
        goto label_363cd0;
    }
    ctx->pc = 0x363CC8u;
    {
        const bool branch_taken_0x363cc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x363CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363CC8u;
        // 0x363ccc: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363cc8) {
            ctx->pc = 0x363CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_363ca8;
        }
    }
    ctx->pc = 0x363CD0u;
label_363cd0:
    // 0x363cd0: 0x8fc20070  lw          $v0, 0x70($fp)
    ctx->pc = 0x363cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_363cd4:
    // 0x363cd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x363cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_363cd8:
    // 0x363cd8: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x363cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_363cdc:
    // 0x363cdc: 0xc0d6bca  jal         func_35AF28
label_363ce0:
    if (ctx->pc == 0x363CE0u) {
        ctx->pc = 0x363CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363CDCu;
        // 0x363ce0: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363CE4u;
        goto label_363ce4;
    }
    ctx->pc = 0x363CDCu;
    SET_GPR_U32(ctx, 31, 0x363CE4u);
    ctx->pc = 0x363CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363CDCu;
    // 0x363ce0: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AF28u, 0x363CDCu, 0x363CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363CE4u;
label_363ce4:
    // 0x363ce4: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x363ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_363ce8:
    // 0x363ce8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x363ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_363cec:
    // 0x363cec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x363cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_363cf0:
    // 0x363cf0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x363cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_363cf4:
    // 0x363cf4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x363cf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_363cf8:
    // 0x363cf8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x363cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_363cfc:
    // 0x363cfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x363cfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_363d00:
    // 0x363d00: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x363d00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_363d04:
    // 0x363d04: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x363d04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_363d08:
    // 0x363d08: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x363d08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363d0c:
    // 0x363d0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x363d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_363d10:
    // 0x363d10: 0x3e00008  jr          $ra
label_363d14:
    if (ctx->pc == 0x363D14u) {
        ctx->pc = 0x363D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D10u;
        // 0x363d14: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363D18u;
        goto label_363d18;
    }
    ctx->pc = 0x363D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D10u;
        // 0x363d14: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363D18u;
label_363d18:
    // 0x363d18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x363d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_363d1c:
    // 0x363d1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x363d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_363d20:
    // 0x363d20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x363d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_363d24:
    // 0x363d24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x363d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_363d28:
    // 0x363d28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x363d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_363d2c:
    // 0x363d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x363d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363d30:
    // 0x363d30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x363d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_363d34:
    // 0x363d34: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x363d34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_363d38:
    // 0x363d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363d3c:
    // 0x363d3c: 0x2463a598  addiu       $v1, $v1, -0x5A68
    ctx->pc = 0x363d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944152));
label_363d40:
    // 0x363d40: 0x24c6a5e8  addiu       $a2, $a2, -0x5A18
    ctx->pc = 0x363d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944232));
label_363d44:
    // 0x363d44: 0x2442a5c0  addiu       $v0, $v0, -0x5A40
    ctx->pc = 0x363d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944192));
label_363d48:
    // 0x363d48: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x363d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363d4c:
    // 0x363d4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x363d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_363d50:
    // 0x363d50: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x363d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_363d54:
    // 0x363d54: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x363d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_363d58:
    // 0x363d58: 0xc0fc492  jal         func_3F1248
label_363d5c:
    if (ctx->pc == 0x363D5Cu) {
        ctx->pc = 0x363D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D58u;
        // 0x363d5c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363D60u;
        goto label_363d60;
    }
    ctx->pc = 0x363D58u;
    SET_GPR_U32(ctx, 31, 0x363D60u);
    ctx->pc = 0x363D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363D58u;
    // 0x363d5c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1248u, 0x363D58u, 0x363D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363D60u;
label_363d60:
    // 0x363d60: 0xc117170  jal         func_45C5C0
label_363d64:
    if (ctx->pc == 0x363D64u) {
        ctx->pc = 0x363D68u;
        goto label_363d68;
    }
    ctx->pc = 0x363D60u;
    SET_GPR_U32(ctx, 31, 0x363D68u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363D60u, 0x363D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363D68u;
label_363d68:
    // 0x363d68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x363d68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363d6c:
    // 0x363d6c: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x363d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_363d70:
    // 0x363d70: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x363d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_363d74:
    // 0x363d74: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_363d78:
    // 0x363d78: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x363d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363d7c:
    // 0x363d7c: 0x60f809  jalr        $v1
label_363d80:
    if (ctx->pc == 0x363D80u) {
        ctx->pc = 0x363D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D7Cu;
        // 0x363d80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363D84u;
        goto label_363d84;
    }
    ctx->pc = 0x363D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363D84u);
        ctx->pc = 0x363D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D7Cu;
        // 0x363d80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363D7Cu, 0x363D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363D84u;
label_363d84:
    // 0x363d84: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x363d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_363d88:
    // 0x363d88: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_363d8c:
    if (ctx->pc == 0x363D8Cu) {
        ctx->pc = 0x363D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D88u;
        // 0x363d8c: 0x2604007c  addiu       $a0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363D90u;
        goto label_363d90;
    }
    ctx->pc = 0x363D88u;
    {
        const bool branch_taken_0x363d88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x363d88) {
            ctx->pc = 0x363D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363D88u;
            // 0x363d8c: 0x2604007c  addiu       $a0, $s0, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DA8u;
            goto label_363da8;
        }
    }
    ctx->pc = 0x363D90u;
label_363d90:
    // 0x363d90: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x363d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_363d94:
    // 0x363d94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_363d98:
    // 0x363d98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x363d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363d9c:
    // 0x363d9c: 0x60f809  jalr        $v1
label_363da0:
    if (ctx->pc == 0x363DA0u) {
        ctx->pc = 0x363DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D9Cu;
        // 0x363da0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DA4u;
        goto label_363da4;
    }
    ctx->pc = 0x363D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363DA4u);
        ctx->pc = 0x363DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D9Cu;
        // 0x363da0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363D9Cu, 0x363DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363DA4u;
label_363da4:
    // 0x363da4: 0x2604007c  addiu       $a0, $s0, 0x7C
    ctx->pc = 0x363da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
label_363da8:
    // 0x363da8: 0xc119e2e  jal         func_4678B8
label_363dac:
    if (ctx->pc == 0x363DACu) {
        ctx->pc = 0x363DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DA8u;
        // 0x363dac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DB0u;
        goto label_363db0;
    }
    ctx->pc = 0x363DA8u;
    SET_GPR_U32(ctx, 31, 0x363DB0u);
    ctx->pc = 0x363DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363DA8u;
    // 0x363dac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4678B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4678B8u, 0x363DA8u, 0x363DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DB0u;
label_363db0:
    // 0x363db0: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x363db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_363db4:
    // 0x363db4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_363db8:
    if (ctx->pc == 0x363DB8u) {
        ctx->pc = 0x363DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DB4u;
        // 0x363db8: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DBCu;
        goto label_363dbc;
    }
    ctx->pc = 0x363DB4u;
    {
        const bool branch_taken_0x363db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x363db4) {
            ctx->pc = 0x363DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363DB4u;
            // 0x363db8: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DC8u;
            goto label_363dc8;
        }
    }
    ctx->pc = 0x363DBCu;
label_363dbc:
    // 0x363dbc: 0xc115d3c  jal         func_4574F0
label_363dc0:
    if (ctx->pc == 0x363DC0u) {
        ctx->pc = 0x363DC4u;
        goto label_363dc4;
    }
    ctx->pc = 0x363DBCu;
    SET_GPR_U32(ctx, 31, 0x363DC4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363DBCu, 0x363DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DC4u;
label_363dc4:
    // 0x363dc4: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x363dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_363dc8:
    // 0x363dc8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_363dcc:
    if (ctx->pc == 0x363DCCu) {
        ctx->pc = 0x363DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DC8u;
        // 0x363dcc: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DD0u;
        goto label_363dd0;
    }
    ctx->pc = 0x363DC8u;
    {
        const bool branch_taken_0x363dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x363dc8) {
            ctx->pc = 0x363DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363DC8u;
            // 0x363dcc: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DDCu;
            goto label_363ddc;
        }
    }
    ctx->pc = 0x363DD0u;
label_363dd0:
    // 0x363dd0: 0xc115d3c  jal         func_4574F0
label_363dd4:
    if (ctx->pc == 0x363DD4u) {
        ctx->pc = 0x363DD8u;
        goto label_363dd8;
    }
    ctx->pc = 0x363DD0u;
    SET_GPR_U32(ctx, 31, 0x363DD8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363DD0u, 0x363DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DD8u;
label_363dd8:
    // 0x363dd8: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x363dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_363ddc:
    // 0x363ddc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_363de0:
    if (ctx->pc == 0x363DE0u) {
        ctx->pc = 0x363DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DDCu;
        // 0x363de0: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DE4u;
        goto label_363de4;
    }
    ctx->pc = 0x363DDCu;
    {
        const bool branch_taken_0x363ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x363ddc) {
            ctx->pc = 0x363DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363DDCu;
            // 0x363de0: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DF0u;
            goto label_363df0;
        }
    }
    ctx->pc = 0x363DE4u;
label_363de4:
    // 0x363de4: 0xc115d3c  jal         func_4574F0
label_363de8:
    if (ctx->pc == 0x363DE8u) {
        ctx->pc = 0x363DECu;
        goto label_363dec;
    }
    ctx->pc = 0x363DE4u;
    SET_GPR_U32(ctx, 31, 0x363DECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363DE4u, 0x363DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DECu;
label_363dec:
    // 0x363dec: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x363decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
label_363df0:
    // 0x363df0: 0xc119ae6  jal         func_466B98
label_363df4:
    if (ctx->pc == 0x363DF4u) {
        ctx->pc = 0x363DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DF0u;
        // 0x363df4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DF8u;
        goto label_363df8;
    }
    ctx->pc = 0x363DF0u;
    SET_GPR_U32(ctx, 31, 0x363DF8u);
    ctx->pc = 0x363DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363DF0u;
    // 0x363df4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466B98u, 0x363DF0u, 0x363DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DF8u;
label_363df8:
    // 0x363df8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x363df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_363dfc:
    // 0x363dfc: 0xc119bf4  jal         func_466FD0
label_363e00:
    if (ctx->pc == 0x363E00u) {
        ctx->pc = 0x363E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DFCu;
        // 0x363e00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E04u;
        goto label_363e04;
    }
    ctx->pc = 0x363DFCu;
    SET_GPR_U32(ctx, 31, 0x363E04u);
    ctx->pc = 0x363E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363DFCu;
    // 0x363e00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466FD0u, 0x363DFCu, 0x363E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E04u;
label_363e04:
    // 0x363e04: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x363e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_363e08:
    // 0x363e08: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_363e0c:
    if (ctx->pc == 0x363E0Cu) {
        ctx->pc = 0x363E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E08u;
        // 0x363e0c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E10u;
        goto label_363e10;
    }
    ctx->pc = 0x363E08u;
    {
        const bool branch_taken_0x363e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x363E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E08u;
        // 0x363e0c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363e08) {
            ctx->pc = 0x363E1Cu;
            goto label_363e1c;
        }
    }
    ctx->pc = 0x363E10u;
label_363e10:
    // 0x363e10: 0xc115d3c  jal         func_4574F0
label_363e14:
    if (ctx->pc == 0x363E14u) {
        ctx->pc = 0x363E18u;
        goto label_363e18;
    }
    ctx->pc = 0x363E10u;
    SET_GPR_U32(ctx, 31, 0x363E18u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363E10u, 0x363E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E18u;
label_363e18:
    // 0x363e18: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x363e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_363e1c:
    // 0x363e1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x363e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_363e20:
    // 0x363e20: 0x2442a740  addiu       $v0, $v0, -0x58C0
    ctx->pc = 0x363e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944576));
label_363e24:
    // 0x363e24: 0x2463a768  addiu       $v1, $v1, -0x5898
    ctx->pc = 0x363e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944616));
label_363e28:
    // 0x363e28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x363e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_363e2c:
    // 0x363e2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363e30:
    // 0x363e30: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x363e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_363e34:
    // 0x363e34: 0xc0dd8a0  jal         func_376280
label_363e38:
    if (ctx->pc == 0x363E38u) {
        ctx->pc = 0x363E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E34u;
        // 0x363e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E3Cu;
        goto label_363e3c;
    }
    ctx->pc = 0x363E34u;
    SET_GPR_U32(ctx, 31, 0x363E3Cu);
    ctx->pc = 0x363E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363E34u;
    // 0x363e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376280u, 0x363E34u, 0x363E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E3Cu;
label_363e3c:
    // 0x363e3c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x363e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_363e40:
    // 0x363e40: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_363e44:
    if (ctx->pc == 0x363E44u) {
        ctx->pc = 0x363E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E40u;
        // 0x363e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E48u;
        goto label_363e48;
    }
    ctx->pc = 0x363E40u;
    {
        const bool branch_taken_0x363e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x363e40) {
            ctx->pc = 0x363E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363E40u;
            // 0x363e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363E54u;
            goto label_363e54;
        }
    }
    ctx->pc = 0x363E48u;
label_363e48:
    // 0x363e48: 0xc115cfa  jal         func_4573E8
label_363e4c:
    if (ctx->pc == 0x363E4Cu) {
        ctx->pc = 0x363E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E48u;
        // 0x363e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E50u;
        goto label_363e50;
    }
    ctx->pc = 0x363E48u;
    SET_GPR_U32(ctx, 31, 0x363E50u);
    ctx->pc = 0x363E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363E48u;
    // 0x363e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x363E48u, 0x363E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E50u;
label_363e50:
    // 0x363e50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x363e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_363e54:
    // 0x363e54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x363e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363e58:
    // 0x363e58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x363e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363e5c:
    // 0x363e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363e60:
    // 0x363e60: 0x3e00008  jr          $ra
label_363e64:
    if (ctx->pc == 0x363E64u) {
        ctx->pc = 0x363E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E60u;
        // 0x363e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E68u;
        goto label_363e68;
    }
    ctx->pc = 0x363E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E60u;
        // 0x363e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363E68u;
label_363e68:
    // 0x363e68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x363e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_363e6c:
    // 0x363e6c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x363e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_363e70:
    // 0x363e70: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x363e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_363e74:
    // 0x363e74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x363e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363e78:
    // 0x363e78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x363e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_363e7c:
    // 0x363e7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x363e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363e80:
    // 0x363e80: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x363e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_363e84:
    // 0x363e84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x363e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363e88:
    // 0x363e88: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x363e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_363e8c:
    // 0x363e8c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x363e8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_363e90:
    // 0x363e90: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x363e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_363e94:
    // 0x363e94: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x363e94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363e98:
    // 0x363e98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x363e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_363e9c:
    // 0x363e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363ea0:
    // 0x363ea0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x363ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_363ea4:
    // 0x363ea4: 0x8c520014  lw          $s2, 0x14($v0)
    ctx->pc = 0x363ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363ea8:
    // 0x363ea8: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
label_363eac:
    if (ctx->pc == 0x363EACu) {
        ctx->pc = 0x363EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EA8u;
        // 0x363eac: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EB0u;
        goto label_363eb0;
    }
    ctx->pc = 0x363EA8u;
    {
        const bool branch_taken_0x363ea8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x363EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EA8u;
        // 0x363eac: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ea8) {
            ctx->pc = 0x363F14u;
            goto label_363f14;
        }
    }
    ctx->pc = 0x363EB0u;
label_363eb0:
    // 0x363eb0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x363eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_363eb4:
    // 0x363eb4: 0x0  nop
    ctx->pc = 0x363eb4u;
    // NOP
label_363eb8:
    // 0x363eb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x363eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363ebc:
    // 0x363ebc: 0xc116efa  jal         func_45BBE8
label_363ec0:
    if (ctx->pc == 0x363EC0u) {
        ctx->pc = 0x363EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EBCu;
        // 0x363ec0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EC4u;
        goto label_363ec4;
    }
    ctx->pc = 0x363EBCu;
    SET_GPR_U32(ctx, 31, 0x363EC4u);
    ctx->pc = 0x363EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363EBCu;
    // 0x363ec0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x363EBCu, 0x363EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363EC4u;
label_363ec4:
    // 0x363ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363ec8:
    // 0x363ec8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_363ecc:
    if (ctx->pc == 0x363ECCu) {
        ctx->pc = 0x363ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EC8u;
        // 0x363ecc: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363ED0u;
        goto label_363ed0;
    }
    ctx->pc = 0x363EC8u;
    {
        const bool branch_taken_0x363ec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x363ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EC8u;
        // 0x363ecc: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ec8) {
            ctx->pc = 0x363F00u;
            goto label_363f00;
        }
    }
    ctx->pc = 0x363ED0u;
label_363ed0:
    // 0x363ed0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x363ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_363ed4:
    // 0x363ed4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x363ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_363ed8:
    // 0x363ed8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x363ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_363edc:
    // 0x363edc: 0x40f809  jalr        $v0
label_363ee0:
    if (ctx->pc == 0x363EE0u) {
        ctx->pc = 0x363EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EDCu;
        // 0x363ee0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EE4u;
        goto label_363ee4;
    }
    ctx->pc = 0x363EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363EE4u);
        ctx->pc = 0x363EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EDCu;
        // 0x363ee0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363EDCu, 0x363EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363EE4u;
label_363ee4:
    // 0x363ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363ee8:
    // 0x363ee8: 0xc1eb932  jal         func_7AE4C8
label_363eec:
    if (ctx->pc == 0x363EECu) {
        ctx->pc = 0x363EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EE8u;
        // 0x363eec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EF0u;
        goto label_363ef0;
    }
    ctx->pc = 0x363EE8u;
    SET_GPR_U32(ctx, 31, 0x363EF0u);
    ctx->pc = 0x363EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363EE8u;
    // 0x363eec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x363EE8u, 0x363EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363EF0u;
label_363ef0:
    // 0x363ef0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_363ef4:
    if (ctx->pc == 0x363EF4u) {
        ctx->pc = 0x363EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF0u;
        // 0x363ef4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EF8u;
        goto label_363ef8;
    }
    ctx->pc = 0x363EF0u;
    {
        const bool branch_taken_0x363ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x363EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF0u;
        // 0x363ef4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ef0) {
            ctx->pc = 0x363F08u;
            goto label_363f08;
        }
    }
    ctx->pc = 0x363EF8u;
label_363ef8:
    // 0x363ef8: 0x10000006  b           . + 4 + (0x6 << 2)
label_363efc:
    if (ctx->pc == 0x363EFCu) {
        ctx->pc = 0x363EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF8u;
        // 0x363efc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F00u;
        goto label_363f00;
    }
    ctx->pc = 0x363EF8u;
    {
        const bool branch_taken_0x363ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x363EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF8u;
        // 0x363efc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ef8) {
            ctx->pc = 0x363F14u;
            goto label_363f14;
        }
    }
    ctx->pc = 0x363F00u;
label_363f00:
    // 0x363f00: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x363f00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363f04:
    // 0x363f04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x363f04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_363f08:
    // 0x363f08: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x363f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_363f0c:
    // 0x363f0c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
label_363f10:
    if (ctx->pc == 0x363F10u) {
        ctx->pc = 0x363F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F0Cu;
        // 0x363f10: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F14u;
        goto label_363f14;
    }
    ctx->pc = 0x363F0Cu;
    {
        const bool branch_taken_0x363f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x363f0c) {
            ctx->pc = 0x363F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363F0Cu;
            // 0x363f10: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_363eb8;
        }
    }
    ctx->pc = 0x363F14u;
label_363f14:
    // 0x363f14: 0x16a00017  bnez        $s5, . + 4 + (0x17 << 2)
label_363f18:
    if (ctx->pc == 0x363F18u) {
        ctx->pc = 0x363F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F14u;
        // 0x363f18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F1Cu;
        goto label_363f1c;
    }
    ctx->pc = 0x363F14u;
    {
        const bool branch_taken_0x363f14 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x363F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F14u;
        // 0x363f18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363f14) {
            ctx->pc = 0x363F74u;
            goto label_363f74;
        }
    }
    ctx->pc = 0x363F1Cu;
label_363f1c:
    // 0x363f1c: 0xc117a02  jal         func_45E808
label_363f20:
    if (ctx->pc == 0x363F20u) {
        ctx->pc = 0x363F24u;
        goto label_363f24;
    }
    ctx->pc = 0x363F1Cu;
    SET_GPR_U32(ctx, 31, 0x363F24u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363F1Cu, 0x363F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F24u;
label_363f24:
    // 0x363f24: 0xc117170  jal         func_45C5C0
label_363f28:
    if (ctx->pc == 0x363F28u) {
        ctx->pc = 0x363F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F24u;
        // 0x363f28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F2Cu;
        goto label_363f2c;
    }
    ctx->pc = 0x363F24u;
    SET_GPR_U32(ctx, 31, 0x363F2Cu);
    ctx->pc = 0x363F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F24u;
    // 0x363f28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363F24u, 0x363F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F2Cu;
label_363f2c:
    // 0x363f2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363f30:
    // 0x363f30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363f34:
    // 0x363f34: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x363f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_363f38:
    // 0x363f38: 0xc115ce6  jal         func_457398
label_363f3c:
    if (ctx->pc == 0x363F3Cu) {
        ctx->pc = 0x363F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F38u;
        // 0x363f3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F40u;
        goto label_363f40;
    }
    ctx->pc = 0x363F38u;
    SET_GPR_U32(ctx, 31, 0x363F40u);
    ctx->pc = 0x363F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F38u;
    // 0x363f3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363F38u, 0x363F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F40u;
label_363f40:
    // 0x363f40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363f44:
    // 0x363f44: 0xc0db96e  jal         func_36E5B8
label_363f48:
    if (ctx->pc == 0x363F48u) {
        ctx->pc = 0x363F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F44u;
        // 0x363f48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F4Cu;
        goto label_363f4c;
    }
    ctx->pc = 0x363F44u;
    SET_GPR_U32(ctx, 31, 0x363F4Cu);
    ctx->pc = 0x363F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F44u;
    // 0x363f48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E5B8u, 0x363F44u, 0x363F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F4Cu;
label_363f4c:
    // 0x363f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363f50:
    // 0x363f50: 0xc117a4c  jal         func_45E930
label_363f54:
    if (ctx->pc == 0x363F54u) {
        ctx->pc = 0x363F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F50u;
        // 0x363f54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F58u;
        goto label_363f58;
    }
    ctx->pc = 0x363F50u;
    SET_GPR_U32(ctx, 31, 0x363F58u);
    ctx->pc = 0x363F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F50u;
    // 0x363f54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x363F50u, 0x363F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F58u;
label_363f58:
    // 0x363f58: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x363f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_363f5c:
    // 0x363f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363f60:
    // 0x363f60: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x363f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_363f64:
    // 0x363f64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x363f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363f68:
    // 0x363f68: 0xc116f02  jal         func_45BC08
label_363f6c:
    if (ctx->pc == 0x363F6Cu) {
        ctx->pc = 0x363F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F68u;
        // 0x363f6c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F70u;
        goto label_363f70;
    }
    ctx->pc = 0x363F68u;
    SET_GPR_U32(ctx, 31, 0x363F70u);
    ctx->pc = 0x363F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F68u;
    // 0x363f6c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC08u, 0x363F68u, 0x363F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F70u;
label_363f70:
    // 0x363f70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x363f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363f74:
    // 0x363f74: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x363f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_363f78:
    // 0x363f78: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x363f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_363f7c:
    // 0x363f7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x363f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_363f80:
    // 0x363f80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x363f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_363f84:
    // 0x363f84: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x363f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_363f88:
    // 0x363f88: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x363f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363f8c:
    // 0x363f8c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x363f8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363f90:
    // 0x363f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363f94:
    // 0x363f94: 0x3e00008  jr          $ra
label_363f98:
    if (ctx->pc == 0x363F98u) {
        ctx->pc = 0x363F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F94u;
        // 0x363f98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F9Cu;
        goto label_363f9c;
    }
    ctx->pc = 0x363F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F94u;
        // 0x363f98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363F9Cu;
label_363f9c:
    // 0x363f9c: 0x0  nop
    ctx->pc = 0x363f9cu;
    // NOP
label_363fa0:
    // 0x363fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_363fa4:
    // 0x363fa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_363fa8:
    // 0x363fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_363fac:
    // 0x363fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363fb0:
    // 0x363fb0: 0xc117a02  jal         func_45E808
label_363fb4:
    if (ctx->pc == 0x363FB4u) {
        ctx->pc = 0x363FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FB0u;
        // 0x363fb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363FB8u;
        goto label_363fb8;
    }
    ctx->pc = 0x363FB0u;
    SET_GPR_U32(ctx, 31, 0x363FB8u);
    ctx->pc = 0x363FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FB0u;
    // 0x363fb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363FB0u, 0x363FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FB8u;
label_363fb8:
    // 0x363fb8: 0xc117170  jal         func_45C5C0
label_363fbc:
    if (ctx->pc == 0x363FBCu) {
        ctx->pc = 0x363FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FB8u;
        // 0x363fbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363FC0u;
        goto label_363fc0;
    }
    ctx->pc = 0x363FB8u;
    SET_GPR_U32(ctx, 31, 0x363FC0u);
    ctx->pc = 0x363FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FB8u;
    // 0x363fbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363FB8u, 0x363FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FC0u;
label_363fc0:
    // 0x363fc0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363fc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363fc4:
    // 0x363fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363fc8:
    // 0x363fc8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x363fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_363fcc:
    // 0x363fcc: 0xc115ce6  jal         func_457398
label_363fd0:
    if (ctx->pc == 0x363FD0u) {
        ctx->pc = 0x363FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FCCu;
        // 0x363fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363FD4u;
        goto label_363fd4;
    }
    ctx->pc = 0x363FCCu;
    SET_GPR_U32(ctx, 31, 0x363FD4u);
    ctx->pc = 0x363FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FCCu;
    // 0x363fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363FCCu, 0x363FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FD4u;
label_363fd4:
    // 0x363fd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x363fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363fd8:
    // 0x363fd8: 0xc0db4e6  jal         func_36D398
label_363fdc:
    if (ctx->pc == 0x363FDCu) {
        ctx->pc = 0x363FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FD8u;
        // 0x363fdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363FE0u;
        goto label_363fe0;
    }
    ctx->pc = 0x363FD8u;
    SET_GPR_U32(ctx, 31, 0x363FE0u);
    ctx->pc = 0x363FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FD8u;
    // 0x363fdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D398u, 0x363FD8u, 0x363FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FE0u;
label_363fe0:
    // 0x363fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x363fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363fe4:
    // 0x363fe4: 0xc117a4c  jal         func_45E930
label_363fe8:
    if (ctx->pc == 0x363FE8u) {
        ctx->pc = 0x363FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FE4u;
        // 0x363fe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363FECu;
        goto label_363fec;
    }
    ctx->pc = 0x363FE4u;
    SET_GPR_U32(ctx, 31, 0x363FECu);
    ctx->pc = 0x363FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FE4u;
    // 0x363fe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x363FE4u, 0x363FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FECu;
label_363fec:
    // 0x363fec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x363fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363ff0:
    // 0x363ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x363ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363ff4:
    // 0x363ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363ff8:
    // 0x363ff8: 0x3e00008  jr          $ra
label_363ffc:
    if (ctx->pc == 0x363FFCu) {
        ctx->pc = 0x363FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FF8u;
        // 0x363ffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364000u;
        goto label_364000;
    }
    ctx->pc = 0x363FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FF8u;
        // 0x363ffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364000u;
label_364000:
    // 0x364000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x364000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_364004:
    // 0x364004: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x364004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_364008:
    // 0x364008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x364008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36400c:
    // 0x36400c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36400cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_364010:
    // 0x364010: 0xc117a02  jal         func_45E808
label_364014:
    if (ctx->pc == 0x364014u) {
        ctx->pc = 0x364014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364010u;
        // 0x364014: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364018u;
        goto label_364018;
    }
    ctx->pc = 0x364010u;
    SET_GPR_U32(ctx, 31, 0x364018u);
    ctx->pc = 0x364014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364010u;
    // 0x364014: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x364010u, 0x364018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364018u;
label_364018:
    // 0x364018: 0xc117170  jal         func_45C5C0
label_36401c:
    if (ctx->pc == 0x36401Cu) {
        ctx->pc = 0x36401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364018u;
        // 0x36401c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364020u;
        goto label_364020;
    }
    ctx->pc = 0x364018u;
    SET_GPR_U32(ctx, 31, 0x364020u);
    ctx->pc = 0x36401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364018u;
    // 0x36401c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x364018u, 0x364020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364020u;
label_364020:
    // 0x364020: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x364020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364024:
    // 0x364024: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x364024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364028:
    // 0x364028: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x364028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_36402c:
    // 0x36402c: 0xc115ce6  jal         func_457398
label_364030:
    if (ctx->pc == 0x364030u) {
        ctx->pc = 0x364030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36402Cu;
        // 0x364030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364034u;
        goto label_364034;
    }
    ctx->pc = 0x36402Cu;
    SET_GPR_U32(ctx, 31, 0x364034u);
    ctx->pc = 0x364030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36402Cu;
    // 0x364030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36402Cu, 0x364034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364034u;
label_364034:
    // 0x364034: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x364034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364038:
    // 0x364038: 0xc0db67e  jal         func_36D9F8
label_36403c:
    if (ctx->pc == 0x36403Cu) {
        ctx->pc = 0x36403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364038u;
        // 0x36403c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364040u;
        goto label_364040;
    }
    ctx->pc = 0x364038u;
    SET_GPR_U32(ctx, 31, 0x364040u);
    ctx->pc = 0x36403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364038u;
    // 0x36403c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D9F8u, 0x364038u, 0x364040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364040u;
label_364040:
    // 0x364040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x364040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364044:
    // 0x364044: 0xc117a4c  jal         func_45E930
label_364048:
    if (ctx->pc == 0x364048u) {
        ctx->pc = 0x364048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364044u;
        // 0x364048: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36404Cu;
        goto label_36404c;
    }
    ctx->pc = 0x364044u;
    SET_GPR_U32(ctx, 31, 0x36404Cu);
    ctx->pc = 0x364048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364044u;
    // 0x364048: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x364044u, 0x36404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36404Cu;
label_36404c:
    // 0x36404c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36404cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364050:
    // 0x364050: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x364050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_364054:
    // 0x364054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364058:
    // 0x364058: 0x3e00008  jr          $ra
label_36405c:
    if (ctx->pc == 0x36405Cu) {
        ctx->pc = 0x36405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364058u;
        // 0x36405c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364060u;
        goto label_364060;
    }
    ctx->pc = 0x364058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364058u;
        // 0x36405c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364060u;
label_364060:
    // 0x364060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x364060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_364064:
    // 0x364064: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x364064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_364068:
    // 0x364068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x364068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36406c:
    // 0x36406c: 0xc117a02  jal         func_45E808
label_364070:
    if (ctx->pc == 0x364070u) {
        ctx->pc = 0x364074u;
        goto label_364074;
    }
    ctx->pc = 0x36406Cu;
    SET_GPR_U32(ctx, 31, 0x364074u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36406Cu, 0x364074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364074u;
label_364074:
    // 0x364074: 0xc117170  jal         func_45C5C0
label_364078:
    if (ctx->pc == 0x364078u) {
        ctx->pc = 0x364078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364074u;
        // 0x364078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36407Cu;
        goto label_36407c;
    }
    ctx->pc = 0x364074u;
    SET_GPR_U32(ctx, 31, 0x36407Cu);
    ctx->pc = 0x364078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364074u;
    // 0x364078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x364074u, 0x36407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36407Cu;
label_36407c:
    // 0x36407c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36407cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364080:
    // 0x364080: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x364080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364084:
    // 0x364084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x364084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364088:
    // 0x364088: 0xc115ce6  jal         func_457398
label_36408c:
    if (ctx->pc == 0x36408Cu) {
        ctx->pc = 0x36408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364088u;
        // 0x36408c: 0x2404378c  addiu       $a0, $zero, 0x378C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14220));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364090u;
        goto label_364090;
    }
    ctx->pc = 0x364088u;
    SET_GPR_U32(ctx, 31, 0x364090u);
    ctx->pc = 0x36408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364088u;
    // 0x36408c: 0x2404378c  addiu       $a0, $zero, 0x378C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x364088u, 0x364090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364090u;
label_364090:
    // 0x364090: 0xc0d96e0  jal         func_365B80
label_364094:
    if (ctx->pc == 0x364094u) {
        ctx->pc = 0x364094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364090u;
        // 0x364094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364098u;
        goto label_364098;
    }
    ctx->pc = 0x364090u;
    SET_GPR_U32(ctx, 31, 0x364098u);
    ctx->pc = 0x364094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364090u;
    // 0x364094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x365B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x365B80u, 0x364090u, 0x364098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364098u;
label_364098:
    // 0x364098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x364098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36409c:
    // 0x36409c: 0xc117a4c  jal         func_45E930
label_3640a0:
    if (ctx->pc == 0x3640A0u) {
        ctx->pc = 0x3640A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36409Cu;
        // 0x3640a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3640A4u;
        goto label_3640a4;
    }
    ctx->pc = 0x36409Cu;
    SET_GPR_U32(ctx, 31, 0x3640A4u);
    ctx->pc = 0x3640A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36409Cu;
    // 0x3640a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36409Cu, 0x3640A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640A4u;
label_3640a4:
    // 0x3640a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3640a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3640a8:
    // 0x3640a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3640a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3640ac:
    // 0x3640ac: 0x3e00008  jr          $ra
label_3640b0:
    if (ctx->pc == 0x3640B0u) {
        ctx->pc = 0x3640B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3640ACu;
        // 0x3640b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3640B4u;
        goto label_3640b4;
    }
    ctx->pc = 0x3640ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3640B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3640ACu;
        // 0x3640b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3640ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3640B4u;
label_3640b4:
    // 0x3640b4: 0x0  nop
    ctx->pc = 0x3640b4u;
    // NOP
label_3640b8:
    // 0x3640b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3640b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3640bc:
    // 0x3640bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3640bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3640c0:
    // 0x3640c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3640c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3640c4:
    // 0x3640c4: 0xc117a02  jal         func_45E808
label_3640c8:
    if (ctx->pc == 0x3640C8u) {
        ctx->pc = 0x3640CCu;
        goto label_3640cc;
    }
    ctx->pc = 0x3640C4u;
    SET_GPR_U32(ctx, 31, 0x3640CCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3640C4u, 0x3640CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640CCu;
label_3640cc:
    // 0x3640cc: 0xc117170  jal         func_45C5C0
label_3640d0:
    if (ctx->pc == 0x3640D0u) {
        ctx->pc = 0x3640D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3640CCu;
        // 0x3640d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3640D4u;
        goto label_3640d4;
    }
    ctx->pc = 0x3640CCu;
    SET_GPR_U32(ctx, 31, 0x3640D4u);
    ctx->pc = 0x3640D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640CCu;
    // 0x3640d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3640CCu, 0x3640D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640D4u;
label_3640d4:
    // 0x3640d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3640d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3640d8:
    // 0x3640d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3640d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3640dc:
    // 0x3640dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3640dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3640e0:
    // 0x3640e0: 0xc115ce6  jal         func_457398
label_3640e4:
    if (ctx->pc == 0x3640E4u) {
        ctx->pc = 0x3640E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3640E0u;
        // 0x3640e4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3640E8u;
        goto label_3640e8;
    }
    ctx->pc = 0x3640E0u;
    SET_GPR_U32(ctx, 31, 0x3640E8u);
    ctx->pc = 0x3640E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640E0u;
    // 0x3640e4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3640E0u, 0x3640E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640E8u;
label_3640e8:
    // 0x3640e8: 0xc0db3ec  jal         func_36CFB0
label_3640ec:
    if (ctx->pc == 0x3640ECu) {
        ctx->pc = 0x3640ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3640E8u;
        // 0x3640ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3640F0u;
        goto label_3640f0;
    }
    ctx->pc = 0x3640E8u;
    SET_GPR_U32(ctx, 31, 0x3640F0u);
    ctx->pc = 0x3640ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640E8u;
    // 0x3640ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CFB0u, 0x3640E8u, 0x3640F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640F0u;
label_3640f0:
    // 0x3640f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3640f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3640f4:
    // 0x3640f4: 0xc117a4c  jal         func_45E930
label_3640f8:
    if (ctx->pc == 0x3640F8u) {
        ctx->pc = 0x3640F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3640F4u;
        // 0x3640f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3640FCu;
        goto label_3640fc;
    }
    ctx->pc = 0x3640F4u;
    SET_GPR_U32(ctx, 31, 0x3640FCu);
    ctx->pc = 0x3640F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640F4u;
    // 0x3640f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3640F4u, 0x3640FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640FCu;
label_3640fc:
    // 0x3640fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3640fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_364100:
    // 0x364100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364104:
    // 0x364104: 0x3e00008  jr          $ra
label_364108:
    if (ctx->pc == 0x364108u) {
        ctx->pc = 0x364108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364104u;
        // 0x364108: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36410Cu;
        goto label_36410c;
    }
    ctx->pc = 0x364104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364104u;
        // 0x364108: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36410Cu;
label_36410c:
    // 0x36410c: 0x0  nop
    ctx->pc = 0x36410cu;
    // NOP
label_364110:
    // 0x364110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x364110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_364114:
    // 0x364114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x364114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_364118:
    // 0x364118: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x364118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_36411c:
    // 0x36411c: 0x84650070  lh          $a1, 0x70($v1)
    ctx->pc = 0x36411cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_364120:
    // 0x364120: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x364120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_364124:
    // 0x364124: 0x40f809  jalr        $v0
label_364128:
    if (ctx->pc == 0x364128u) {
        ctx->pc = 0x364128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364124u;
        // 0x364128: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36412Cu;
        goto label_36412c;
    }
    ctx->pc = 0x364124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36412Cu);
        ctx->pc = 0x364128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364124u;
        // 0x364128: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364124u, 0x36412Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36412Cu;
label_36412c:
    // 0x36412c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36412cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_364130:
    // 0x364130: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x364130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_364134:
    // 0x364134: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x364134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_364138:
    // 0x364138: 0xa0f809  jalr        $a1
label_36413c:
    if (ctx->pc == 0x36413Cu) {
        ctx->pc = 0x36413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364138u;
        // 0x36413c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364140u;
        goto label_364140;
    }
    ctx->pc = 0x364138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364140u);
        ctx->pc = 0x36413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364138u;
        // 0x36413c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364138u, 0x364140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364140u;
label_364140:
    // 0x364140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364144:
    // 0x364144: 0x3e00008  jr          $ra
label_364148:
    if (ctx->pc == 0x364148u) {
        ctx->pc = 0x364148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364144u;
        // 0x364148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36414Cu;
        goto label_36414c;
    }
    ctx->pc = 0x364144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364144u;
        // 0x364148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36414Cu;
label_36414c:
    // 0x36414c: 0x0  nop
    ctx->pc = 0x36414cu;
    // NOP
label_364150:
    // 0x364150: 0x3e00008  jr          $ra
label_364154:
    if (ctx->pc == 0x364154u) {
        ctx->pc = 0x364154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364150u;
        // 0x364154: 0x24820018  addiu       $v0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364158u;
        goto label_364158;
    }
    ctx->pc = 0x364150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364150u;
        // 0x364154: 0x24820018  addiu       $v0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364158u;
label_364158:
    // 0x364158: 0x3e00008  jr          $ra
label_36415c:
    if (ctx->pc == 0x36415Cu) {
        ctx->pc = 0x36415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364158u;
        // 0x36415c: 0x24820044  addiu       $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364160u;
        goto label_364160;
    }
    ctx->pc = 0x364158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364158u;
        // 0x36415c: 0x24820044  addiu       $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364160u;
label_364160:
    // 0x364160: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x364160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_364164:
    // 0x364164: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x364164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_364168:
    // 0x364168: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x364168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36416c:
    // 0x36416c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36416cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364170:
    // 0x364170: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x364170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_364174:
    // 0x364174: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x364174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364178:
    // 0x364178: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x364178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_36417c:
    // 0x36417c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36417cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364180:
    // 0x364180: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x364180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_364184:
    // 0x364184: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x364184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_364188:
    // 0x364188: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x364188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36418c:
    // 0x36418c: 0x8e720058  lw          $s2, 0x58($s3)
    ctx->pc = 0x36418cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_364190:
    // 0x364190: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
label_364194:
    if (ctx->pc == 0x364194u) {
        ctx->pc = 0x364194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364190u;
        // 0x364194: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364198u;
        goto label_364198;
    }
    ctx->pc = 0x364190u;
    {
        const bool branch_taken_0x364190 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x364194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364190u;
        // 0x364194: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364190) {
            ctx->pc = 0x364200u;
            goto label_364200;
        }
    }
    ctx->pc = 0x364198u;
label_364198:
    // 0x364198: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x364198u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_36419c:
    // 0x36419c: 0x0  nop
    ctx->pc = 0x36419cu;
    // NOP
label_3641a0:
    // 0x3641a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3641a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3641a4:
    // 0x3641a4: 0xc116efa  jal         func_45BBE8
label_3641a8:
    if (ctx->pc == 0x3641A8u) {
        ctx->pc = 0x3641A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641A4u;
        // 0x3641a8: 0x2664004c  addiu       $a0, $s3, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641ACu;
        goto label_3641ac;
    }
    ctx->pc = 0x3641A4u;
    SET_GPR_U32(ctx, 31, 0x3641ACu);
    ctx->pc = 0x3641A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3641A4u;
    // 0x3641a8: 0x2664004c  addiu       $a0, $s3, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3641A4u, 0x3641ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3641ACu;
label_3641ac:
    // 0x3641ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3641acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3641b0:
    // 0x3641b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3641b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3641b4:
    // 0x3641b4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3641b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3641b8:
    // 0x3641b8: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3641b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3641bc:
    // 0x3641bc: 0xa0f809  jalr        $a1
label_3641c0:
    if (ctx->pc == 0x3641C0u) {
        ctx->pc = 0x3641C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641BCu;
        // 0x3641c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641C4u;
        goto label_3641c4;
    }
    ctx->pc = 0x3641BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3641C4u);
        ctx->pc = 0x3641C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641BCu;
        // 0x3641c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3641BCu, 0x3641C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3641C4u;
label_3641c4:
    // 0x3641c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3641c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3641c8:
    // 0x3641c8: 0x26a704b0  addiu       $a3, $s5, 0x4B0
    ctx->pc = 0x3641c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1200));
label_3641cc:
    // 0x3641cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3641ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3641d0:
    // 0x3641d0: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x3641d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_3641d4:
    // 0x3641d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3641d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3641d8:
    // 0x3641d8: 0xc0f7b0c  jal         func_3DEC30
label_3641dc:
    if (ctx->pc == 0x3641DCu) {
        ctx->pc = 0x3641DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641D8u;
        // 0x3641dc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641E0u;
        goto label_3641e0;
    }
    ctx->pc = 0x3641D8u;
    SET_GPR_U32(ctx, 31, 0x3641E0u);
    ctx->pc = 0x3641DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3641D8u;
    // 0x3641dc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3641D8u, 0x3641E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3641E0u;
label_3641e0:
    // 0x3641e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3641e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3641e4:
    // 0x3641e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3641e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3641e8:
    // 0x3641e8: 0xc1eb944  jal         func_7AE510
label_3641ec:
    if (ctx->pc == 0x3641ECu) {
        ctx->pc = 0x3641ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641E8u;
        // 0x3641ec: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641F0u;
        goto label_3641f0;
    }
    ctx->pc = 0x3641E8u;
    SET_GPR_U32(ctx, 31, 0x3641F0u);
    ctx->pc = 0x3641ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3641E8u;
    // 0x3641ec: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3641E8u, 0x3641F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3641F0u;
label_3641f0:
    // 0x3641f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x3641f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3641f4:
    // 0x3641f4: 0x232202b  sltu        $a0, $s1, $s2
    ctx->pc = 0x3641f4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3641f8:
    // 0x3641f8: 0x1480ffe9  bnez        $a0, . + 4 + (-0x17 << 2)
label_3641fc:
    if (ctx->pc == 0x3641FCu) {
        ctx->pc = 0x3641FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641F8u;
        // 0x3641fc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364200u;
        goto label_364200;
    }
    ctx->pc = 0x3641F8u;
    {
        const bool branch_taken_0x3641f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3641FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641F8u;
        // 0x3641fc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3641f8) {
            ctx->pc = 0x3641A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3641a0;
        }
    }
    ctx->pc = 0x364200u;
label_364200:
    // 0x364200: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x364200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364204:
    // 0x364204: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x364204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_364208:
    // 0x364208: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x364208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36420c:
    // 0x36420c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36420cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364210:
    // 0x364210: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x364210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364214:
    // 0x364214: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x364214u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364218:
    // 0x364218: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x364218u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36421c:
    // 0x36421c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36421cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_364220:
    // 0x364220: 0x3e00008  jr          $ra
label_364224:
    if (ctx->pc == 0x364224u) {
        ctx->pc = 0x364224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364220u;
        // 0x364224: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364228u;
        goto label_364228;
    }
    ctx->pc = 0x364220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364220u;
        // 0x364224: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364228u;
label_364228:
    // 0x364228: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x364228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_36422c:
    // 0x36422c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x36422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_364230:
    // 0x364230: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x364230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_364234:
    // 0x364234: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x364234u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364238:
    // 0x364238: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x364238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_36423c:
    // 0x36423c: 0x26c4004c  addiu       $a0, $s6, 0x4C
    ctx->pc = 0x36423cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 76));
label_364240:
    // 0x364240: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x364240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_364244:
    // 0x364244: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x364244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364248:
    // 0x364248: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x364248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_36424c:
    // 0x36424c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x36424cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_364250:
    // 0x364250: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x364250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_364254:
    // 0x364254: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x364254u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_364258:
    // 0x364258: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x364258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_36425c:
    // 0x36425c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36425cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_364260:
    // 0x364260: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x364260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_364264:
    // 0x364264: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x364264u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_364268:
    // 0x364268: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
label_36426c:
    if (ctx->pc == 0x36426Cu) {
        ctx->pc = 0x36426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364268u;
        // 0x36426c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364270u;
        goto label_364270;
    }
    ctx->pc = 0x364268u;
    {
        const bool branch_taken_0x364268 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364268u;
        // 0x36426c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364268) {
            ctx->pc = 0x3642F8u;
            goto label_3642f8;
        }
    }
    ctx->pc = 0x364270u;
label_364270:
    // 0x364270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x364270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364274:
    // 0x364274: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x364274u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_364278:
    // 0x364278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x364278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36427c:
    // 0x36427c: 0x0  nop
    ctx->pc = 0x36427cu;
    // NOP
label_364280:
    // 0x364280: 0xc116efa  jal         func_45BBE8
label_364284:
    if (ctx->pc == 0x364284u) {
        ctx->pc = 0x364284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364280u;
        // 0x364284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364288u;
        goto label_364288;
    }
    ctx->pc = 0x364280u;
    SET_GPR_U32(ctx, 31, 0x364288u);
    ctx->pc = 0x364284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364280u;
    // 0x364284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x364280u, 0x364288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364288u;
label_364288:
    // 0x364288: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36428c:
    // 0x36428c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36428cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_364290:
    // 0x364290: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x364290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_364294:
    // 0x364294: 0xa0f809  jalr        $a1
label_364298:
    if (ctx->pc == 0x364298u) {
        ctx->pc = 0x364298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364294u;
        // 0x364298: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36429Cu;
        goto label_36429c;
    }
    ctx->pc = 0x364294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36429Cu);
        ctx->pc = 0x364298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364294u;
        // 0x364298: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364294u, 0x36429Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36429Cu;
label_36429c:
    // 0x36429c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36429cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3642a0:
    // 0x3642a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3642a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3642a4:
    // 0x3642a4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3642a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3642a8:
    // 0x3642a8: 0x26e704b0  addiu       $a3, $s7, 0x4B0
    ctx->pc = 0x3642a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 1200));
label_3642ac:
    // 0x3642ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3642acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3642b0:
    // 0x3642b0: 0xc0f7b0c  jal         func_3DEC30
label_3642b4:
    if (ctx->pc == 0x3642B4u) {
        ctx->pc = 0x3642B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642B0u;
        // 0x3642b4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642B8u;
        goto label_3642b8;
    }
    ctx->pc = 0x3642B0u;
    SET_GPR_U32(ctx, 31, 0x3642B8u);
    ctx->pc = 0x3642B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3642B0u;
    // 0x3642b4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3642B0u, 0x3642B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3642B8u;
label_3642b8:
    // 0x3642b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3642b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3642bc:
    // 0x3642bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3642bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3642c0:
    // 0x3642c0: 0xc1eb944  jal         func_7AE510
label_3642c4:
    if (ctx->pc == 0x3642C4u) {
        ctx->pc = 0x3642C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642C0u;
        // 0x3642c4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642C8u;
        goto label_3642c8;
    }
    ctx->pc = 0x3642C0u;
    SET_GPR_U32(ctx, 31, 0x3642C8u);
    ctx->pc = 0x3642C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3642C0u;
    // 0x3642c4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3642C0u, 0x3642C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3642C8u;
label_3642c8:
    // 0x3642c8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_3642cc:
    if (ctx->pc == 0x3642CCu) {
        ctx->pc = 0x3642CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642C8u;
        // 0x3642cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642D0u;
        goto label_3642d0;
    }
    ctx->pc = 0x3642C8u;
    {
        const bool branch_taken_0x3642c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3642c8) {
            ctx->pc = 0x3642CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3642C8u;
            // 0x3642cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3642E8u;
            goto label_3642e8;
        }
    }
    ctx->pc = 0x3642D0u;
label_3642d0:
    // 0x3642d0: 0x16740004  bne         $s3, $s4, . + 4 + (0x4 << 2)
label_3642d4:
    if (ctx->pc == 0x3642D4u) {
        ctx->pc = 0x3642D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642D0u;
        // 0x3642d4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642D8u;
        goto label_3642d8;
    }
    ctx->pc = 0x3642D0u;
    {
        const bool branch_taken_0x3642d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x3642D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642D0u;
        // 0x3642d4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3642d0) {
            ctx->pc = 0x3642E4u;
            goto label_3642e4;
        }
    }
    ctx->pc = 0x3642D8u;
label_3642d8:
    // 0x3642d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3642d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3642dc:
    // 0x3642dc: 0x10000007  b           . + 4 + (0x7 << 2)
label_3642e0:
    if (ctx->pc == 0x3642E0u) {
        ctx->pc = 0x3642E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642DCu;
        // 0x3642e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642E4u;
        goto label_3642e4;
    }
    ctx->pc = 0x3642DCu;
    {
        const bool branch_taken_0x3642dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3642E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642DCu;
        // 0x3642e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3642dc) {
            ctx->pc = 0x3642FCu;
            goto label_3642fc;
        }
    }
    ctx->pc = 0x3642E4u;
label_3642e4:
    // 0x3642e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3642e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3642e8:
    // 0x3642e8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3642e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3642ec:
    // 0x3642ec: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_3642f0:
    if (ctx->pc == 0x3642F0u) {
        ctx->pc = 0x3642F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642ECu;
        // 0x3642f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642F4u;
        goto label_3642f4;
    }
    ctx->pc = 0x3642ECu;
    {
        const bool branch_taken_0x3642ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3642F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642ECu;
        // 0x3642f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3642ec) {
            ctx->pc = 0x364280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364280;
        }
    }
    ctx->pc = 0x3642F4u;
label_3642f4:
    // 0x3642f4: 0x26c4004c  addiu       $a0, $s6, 0x4C
    ctx->pc = 0x3642f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 76));
label_3642f8:
    // 0x3642f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3642f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3642fc:
    // 0x3642fc: 0xc116efa  jal         func_45BBE8
label_364300:
    if (ctx->pc == 0x364300u) {
        ctx->pc = 0x364304u;
        goto label_364304;
    }
    ctx->pc = 0x3642FCu;
    SET_GPR_U32(ctx, 31, 0x364304u);
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3642FCu, 0x364304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364304u;
label_364304:
    // 0x364304: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x364304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_364308:
    // 0x364308: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x364308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_36430c:
    // 0x36430c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x36430cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_364310:
    // 0x364310: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x364310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_364314:
    // 0x364314: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x364314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364318:
    // 0x364318: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x364318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36431c:
    // 0x36431c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x36431cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364320:
    // 0x364320: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x364320u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364324:
    // 0x364324: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x364324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_364328:
    // 0x364328: 0x3e00008  jr          $ra
label_36432c:
    if (ctx->pc == 0x36432Cu) {
        ctx->pc = 0x36432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364328u;
        // 0x36432c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364330u;
        goto label_364330;
    }
    ctx->pc = 0x364328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364328u;
        // 0x36432c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364330u;
label_364330:
    // 0x364330: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x364330u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364334:
    // 0x364334: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x364334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364338:
    // 0x364338: 0x2ce2000a  sltiu       $v0, $a3, 0xA
    ctx->pc = 0x364338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_36433c:
    // 0x36433c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_364340:
    if (ctx->pc == 0x364340u) {
        ctx->pc = 0x364340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36433Cu;
        // 0x364340: 0x718c0  sll         $v1, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364344u;
        goto label_364344;
    }
    ctx->pc = 0x36433Cu;
    {
        const bool branch_taken_0x36433c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36433Cu;
        // 0x364340: 0x718c0  sll         $v1, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36433c) {
            ctx->pc = 0x36436Cu;
            goto label_36436c;
        }
    }
    ctx->pc = 0x364344u;
label_364344:
    // 0x364344: 0x8d020078  lw          $v0, 0x78($t0)
    ctx->pc = 0x364344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 120)));
label_364348:
    // 0x364348: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x364348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_36434c:
    // 0x36434c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x36434cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_364350:
    // 0x364350: 0x50860005  beql        $a0, $a2, . + 4 + (0x5 << 2)
label_364354:
    if (ctx->pc == 0x364354u) {
        ctx->pc = 0x364354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364350u;
        // 0x364354: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364358u;
        goto label_364358;
    }
    ctx->pc = 0x364350u;
    {
        const bool branch_taken_0x364350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x364350) {
            ctx->pc = 0x364354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364350u;
            // 0x364354: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364368u;
            goto label_364368;
        }
    }
    ctx->pc = 0x364358u;
label_364358:
    // 0x364358: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x364358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_36435c:
    // 0x36435c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_364360:
    if (ctx->pc == 0x364360u) {
        ctx->pc = 0x364360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36435Cu;
        // 0x364360: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364364u;
        goto label_364364;
    }
    ctx->pc = 0x36435Cu;
    {
        const bool branch_taken_0x36435c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36435Cu;
        // 0x364360: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36435c) {
            ctx->pc = 0x364338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364338;
        }
    }
    ctx->pc = 0x364364u;
label_364364:
    // 0x364364: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x364364u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_364368:
    // 0x364368: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x364368u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
label_36436c:
    // 0x36436c: 0x3e00008  jr          $ra
label_364370:
    if (ctx->pc == 0x364370u) {
        ctx->pc = 0x364374u;
        goto label_364374;
    }
    ctx->pc = 0x36436Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36436Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364374u;
label_364374:
    // 0x364374: 0x0  nop
    ctx->pc = 0x364374u;
    // NOP
label_364378:
    // 0x364378: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x364378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36437c:
    // 0x36437c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x36437cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364380:
    // 0x364380: 0x8ce30078  lw          $v1, 0x78($a3)
    ctx->pc = 0x364380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 120)));
label_364384:
    // 0x364384: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x364384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_364388:
    // 0x364388: 0x1045000b  beq         $v0, $a1, . + 4 + (0xB << 2)
label_36438c:
    if (ctx->pc == 0x36438Cu) {
        ctx->pc = 0x36438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364388u;
        // 0x36438c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364390u;
        goto label_364390;
    }
    ctx->pc = 0x364388u;
    {
        const bool branch_taken_0x364388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x36438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364388u;
        // 0x36438c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364388) {
            ctx->pc = 0x3643B8u;
            goto label_3643b8;
        }
    }
    ctx->pc = 0x364390u;
label_364390:
    // 0x364390: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x364390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_364394:
    // 0x364394: 0x0  nop
    ctx->pc = 0x364394u;
    // NOP
label_364398:
    // 0x364398: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x364398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_36439c:
    // 0x36439c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3643a0:
    if (ctx->pc == 0x3643A0u) {
        ctx->pc = 0x3643A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36439Cu;
        // 0x3643a0: 0x618c0  sll         $v1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3643A4u;
        goto label_3643a4;
    }
    ctx->pc = 0x36439Cu;
    {
        const bool branch_taken_0x36439c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3643A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36439Cu;
        // 0x3643a0: 0x618c0  sll         $v1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36439c) {
            ctx->pc = 0x3643BCu;
            goto label_3643bc;
        }
    }
    ctx->pc = 0x3643A4u;
label_3643a4:
    // 0x3643a4: 0x8ce20078  lw          $v0, 0x78($a3)
    ctx->pc = 0x3643a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 120)));
label_3643a8:
    // 0x3643a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x3643a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3643ac:
    // 0x3643ac: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x3643acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3643b0:
    // 0x3643b0: 0x1485fff9  bne         $a0, $a1, . + 4 + (-0x7 << 2)
label_3643b4:
    if (ctx->pc == 0x3643B4u) {
        ctx->pc = 0x3643B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3643B0u;
        // 0x3643b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3643B8u;
        goto label_3643b8;
    }
    ctx->pc = 0x3643B0u;
    {
        const bool branch_taken_0x3643b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x3643B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3643B0u;
        // 0x3643b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3643b0) {
            ctx->pc = 0x364398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364398;
        }
    }
    ctx->pc = 0x3643B8u;
label_3643b8:
    // 0x3643b8: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x3643b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3643bc:
    // 0x3643bc: 0x3e00008  jr          $ra
label_3643c0:
    if (ctx->pc == 0x3643C0u) {
        ctx->pc = 0x3643C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3643BCu;
        // 0x3643c0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3643C4u;
        goto label_3643c4;
    }
    ctx->pc = 0x3643BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3643C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3643BCu;
        // 0x3643c0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3643BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3643C4u;
label_3643c4:
    // 0x3643c4: 0x0  nop
    ctx->pc = 0x3643c4u;
    // NOP
label_3643c8:
    // 0x3643c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3643c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3643cc:
    // 0x3643cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3643ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3643d0:
    // 0x3643d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3643d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3643d4:
    // 0x3643d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3643d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3643d8:
    // 0x3643d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3643d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3643dc:
    // 0x3643dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3643dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3643e0:
    // 0x3643e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3643e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3643e4:
    // 0x3643e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3643e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3643e8:
    // 0x3643e8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3643e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3643ec:
    // 0x3643ec: 0x26900020  addiu       $s0, $s4, 0x20
    ctx->pc = 0x3643ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
label_3643f0:
    // 0x3643f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3643f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3643f4:
    // 0x3643f4: 0x8e840040  lw          $a0, 0x40($s4)
    ctx->pc = 0x3643f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
label_3643f8:
    // 0x3643f8: 0xc1eb99e  jal         func_7AE678
label_3643fc:
    if (ctx->pc == 0x3643FCu) {
        ctx->pc = 0x3643FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3643F8u;
        // 0x3643fc: 0x8e15000c  lw          $s5, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364400u;
        goto label_364400;
    }
    ctx->pc = 0x3643F8u;
    SET_GPR_U32(ctx, 31, 0x364400u);
    ctx->pc = 0x3643FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3643F8u;
    // 0x3643fc: 0x8e15000c  lw          $s5, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3643F8u, 0x364400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364400u;
label_364400:
    // 0x364400: 0x1aa0001d  blez        $s5, . + 4 + (0x1D << 2)
label_364404:
    if (ctx->pc == 0x364404u) {
        ctx->pc = 0x364404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364400u;
        // 0x364404: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364408u;
        goto label_364408;
    }
    ctx->pc = 0x364400u;
    {
        const bool branch_taken_0x364400 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x364404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364400u;
        // 0x364404: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364400) {
            ctx->pc = 0x364478u;
            goto label_364478;
        }
    }
    ctx->pc = 0x364408u;
label_364408:
    // 0x364408: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x364408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36440c:
    // 0x36440c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36440cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364410:
    // 0x364410: 0xc116efa  jal         func_45BBE8
label_364414:
    if (ctx->pc == 0x364414u) {
        ctx->pc = 0x364414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364410u;
        // 0x364414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364418u;
        goto label_364418;
    }
    ctx->pc = 0x364410u;
    SET_GPR_U32(ctx, 31, 0x364418u);
    ctx->pc = 0x364414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364410u;
    // 0x364414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x364410u, 0x364418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364418u;
label_364418:
    // 0x364418: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36441c:
    // 0x36441c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36441cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_364420:
    // 0x364420: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x364420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_364424:
    // 0x364424: 0xa0f809  jalr        $a1
label_364428:
    if (ctx->pc == 0x364428u) {
        ctx->pc = 0x364428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364424u;
        // 0x364428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36442Cu;
        goto label_36442c;
    }
    ctx->pc = 0x364424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36442Cu);
        ctx->pc = 0x364428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364424u;
        // 0x364428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364424u, 0x36442Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36442Cu;
label_36442c:
    // 0x36442c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364430:
    // 0x364430: 0xc1eb99e  jal         func_7AE678
label_364434:
    if (ctx->pc == 0x364434u) {
        ctx->pc = 0x364434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364430u;
        // 0x364434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364438u;
        goto label_364438;
    }
    ctx->pc = 0x364430u;
    SET_GPR_U32(ctx, 31, 0x364438u);
    ctx->pc = 0x364434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364430u;
    // 0x364434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x364430u, 0x364438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364438u;
label_364438:
    // 0x364438: 0x5662000c  bnel        $s3, $v0, . + 4 + (0xC << 2)
label_36443c:
    if (ctx->pc == 0x36443Cu) {
        ctx->pc = 0x36443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364438u;
        // 0x36443c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364440u;
        goto label_364440;
    }
    ctx->pc = 0x364438u;
    {
        const bool branch_taken_0x364438 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x364438) {
            ctx->pc = 0x36443Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364438u;
            // 0x36443c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36446Cu;
            goto label_36446c;
        }
    }
    ctx->pc = 0x364440u;
label_364440:
    // 0x364440: 0x8e850040  lw          $a1, 0x40($s4)
    ctx->pc = 0x364440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
label_364444:
    // 0x364444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x364444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364448:
    // 0x364448: 0xc1eb944  jal         func_7AE510
label_36444c:
    if (ctx->pc == 0x36444Cu) {
        ctx->pc = 0x36444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364448u;
        // 0x36444c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364450u;
        goto label_364450;
    }
    ctx->pc = 0x364448u;
    SET_GPR_U32(ctx, 31, 0x364450u);
    ctx->pc = 0x36444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364448u;
    // 0x36444c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x364448u, 0x364450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364450u;
label_364450:
    // 0x364450: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_364454:
    if (ctx->pc == 0x364454u) {
        ctx->pc = 0x364454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364450u;
        // 0x364454: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364458u;
        goto label_364458;
    }
    ctx->pc = 0x364450u;
    {
        const bool branch_taken_0x364450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x364450) {
            ctx->pc = 0x364454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364450u;
            // 0x364454: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36446Cu;
            goto label_36446c;
        }
    }
    ctx->pc = 0x364458u;
label_364458:
    // 0x364458: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x364458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36445c:
    // 0x36445c: 0xc116efa  jal         func_45BBE8
label_364460:
    if (ctx->pc == 0x364460u) {
        ctx->pc = 0x364460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36445Cu;
        // 0x364460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364464u;
        goto label_364464;
    }
    ctx->pc = 0x36445Cu;
    SET_GPR_U32(ctx, 31, 0x364464u);
    ctx->pc = 0x364460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36445Cu;
    // 0x364460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36445Cu, 0x364464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364464u;
label_364464:
    // 0x364464: 0x10000006  b           . + 4 + (0x6 << 2)
label_364468:
    if (ctx->pc == 0x364468u) {
        ctx->pc = 0x364468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364464u;
        // 0x364468: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36446Cu;
        goto label_36446c;
    }
    ctx->pc = 0x364464u;
    {
        const bool branch_taken_0x364464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364464u;
        // 0x364468: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364464) {
            ctx->pc = 0x364480u;
            goto label_364480;
        }
    }
    ctx->pc = 0x36446Cu;
label_36446c:
    // 0x36446c: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x36446cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_364470:
    // 0x364470: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_364474:
    if (ctx->pc == 0x364474u) {
        ctx->pc = 0x364474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364470u;
        // 0x364474: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364478u;
        goto label_364478;
    }
    ctx->pc = 0x364470u;
    {
        const bool branch_taken_0x364470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364470u;
        // 0x364474: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364470) {
            ctx->pc = 0x364410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364410;
        }
    }
    ctx->pc = 0x364478u;
label_364478:
    // 0x364478: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x364478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36447c:
    // 0x36447c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36447cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364480:
    // 0x364480: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x364480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364484:
    // 0x364484: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x364484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364488:
    // 0x364488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x364488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36448c:
    // 0x36448c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36448cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364490:
    // 0x364490: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x364490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_364494:
    // 0x364494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364498:
    // 0x364498: 0x3e00008  jr          $ra
label_36449c:
    if (ctx->pc == 0x36449Cu) {
        ctx->pc = 0x36449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364498u;
        // 0x36449c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644A0u;
        goto label_3644a0;
    }
    ctx->pc = 0x364498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364498u;
        // 0x36449c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3644A0u;
label_3644a0:
    // 0x3644a0: 0x3e00008  jr          $ra
label_3644a4:
    if (ctx->pc == 0x3644A4u) {
        ctx->pc = 0x3644A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644A0u;
        // 0x3644a4: 0x8c820040  lw          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644A8u;
        goto label_3644a8;
    }
    ctx->pc = 0x3644A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3644A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644A0u;
        // 0x3644a4: 0x8c820040  lw          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3644A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3644A8u;
label_3644a8:
    // 0x3644a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3644a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3644ac:
    // 0x3644ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3644acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3644b0:
    // 0x3644b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3644b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3644b4:
    // 0x3644b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3644b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3644b8:
    // 0x3644b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3644b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3644bc:
    // 0x3644bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3644bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3644c0:
    // 0x3644c0: 0xc117194  jal         func_45C650
label_3644c4:
    if (ctx->pc == 0x3644C4u) {
        ctx->pc = 0x3644C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644C0u;
        // 0x3644c4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644C8u;
        goto label_3644c8;
    }
    ctx->pc = 0x3644C0u;
    SET_GPR_U32(ctx, 31, 0x3644C8u);
    ctx->pc = 0x3644C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3644C0u;
    // 0x3644c4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3644C0u, 0x3644C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3644C8u;
label_3644c8:
    // 0x3644c8: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3644c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3644cc:
    // 0x3644cc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3644d0:
    if (ctx->pc == 0x3644D0u) {
        ctx->pc = 0x3644D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644CCu;
        // 0x3644d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644D4u;
        goto label_3644d4;
    }
    ctx->pc = 0x3644CCu;
    {
        const bool branch_taken_0x3644cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3644D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644CCu;
        // 0x3644d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3644cc) {
            ctx->pc = 0x3644E8u;
            goto label_3644e8;
        }
    }
    ctx->pc = 0x3644D4u;
label_3644d4:
    // 0x3644d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3644d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3644d8:
    // 0x3644d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3644d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3644dc:
    // 0x3644dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3644dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3644e0:
    // 0x3644e0: 0x60f809  jalr        $v1
label_3644e4:
    if (ctx->pc == 0x3644E4u) {
        ctx->pc = 0x3644E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644E0u;
        // 0x3644e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644E8u;
        goto label_3644e8;
    }
    ctx->pc = 0x3644E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3644E8u);
        ctx->pc = 0x3644E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644E0u;
        // 0x3644e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3644E0u, 0x3644E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3644E8u;
label_3644e8:
    // 0x3644e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3644e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3644ec:
    // 0x3644ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3644ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3644f0:
    // 0x3644f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3644f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3644f4:
    // 0x3644f4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x3644f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3644f8:
    // 0x3644f8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3644f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3644fc:
    // 0x3644fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3644fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364500:
    // 0x364500: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x364500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_364504:
    // 0x364504: 0x40f809  jalr        $v0
label_364508:
    if (ctx->pc == 0x364508u) {
        ctx->pc = 0x364508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364504u;
        // 0x364508: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36450Cu;
        goto label_36450c;
    }
    ctx->pc = 0x364504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36450Cu);
        ctx->pc = 0x364508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364504u;
        // 0x364508: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364504u, 0x36450Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36450Cu;
label_36450c:
    // 0x36450c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36450cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364510:
    // 0x364510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x364510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364514:
    // 0x364514: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x364514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_364518:
    // 0x364518: 0xc1eb53a  jal         func_7AD4E8
label_36451c:
    if (ctx->pc == 0x36451Cu) {
        ctx->pc = 0x36451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364518u;
        // 0x36451c: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364520u;
        goto label_364520;
    }
    ctx->pc = 0x364518u;
    SET_GPR_U32(ctx, 31, 0x364520u);
    ctx->pc = 0x36451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364518u;
    // 0x36451c: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x364518u, 0x364520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364520u;
label_364520:
    // 0x364520: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x364520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_364524:
    // 0x364524: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x364524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364528:
    // 0x364528: 0xc117104  jal         func_45C410
label_36452c:
    if (ctx->pc == 0x36452Cu) {
        ctx->pc = 0x36452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364528u;
        // 0x36452c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364530u;
        goto label_364530;
    }
    ctx->pc = 0x364528u;
    SET_GPR_U32(ctx, 31, 0x364530u);
    ctx->pc = 0x36452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364528u;
    // 0x36452c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364528u, 0x364530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364530u;
label_364530:
    // 0x364530: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x364530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364534:
    // 0x364534: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x364534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364538:
    // 0x364538: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x364538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36453c:
    // 0x36453c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36453cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364540:
    // 0x364540: 0x3e00008  jr          $ra
label_364544:
    if (ctx->pc == 0x364544u) {
        ctx->pc = 0x364544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364540u;
        // 0x364544: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364548u;
        goto label_364548;
    }
    ctx->pc = 0x364540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364540u;
        // 0x364544: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364548u;
label_364548:
    // 0x364548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x364548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36454c:
    // 0x36454c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36454cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_364550:
    // 0x364550: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x364550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_364554:
    // 0x364554: 0x84650070  lh          $a1, 0x70($v1)
    ctx->pc = 0x364554u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_364558:
    // 0x364558: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x364558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_36455c:
    // 0x36455c: 0x40f809  jalr        $v0
label_364560:
    if (ctx->pc == 0x364560u) {
        ctx->pc = 0x364560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36455Cu;
        // 0x364560: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364564u;
        goto label_364564;
    }
    ctx->pc = 0x36455Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364564u);
        ctx->pc = 0x364560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36455Cu;
        // 0x364560: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36455Cu, 0x364564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364564u;
label_364564:
    // 0x364564: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_364568:
    // 0x364568: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x364568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36456c:
    // 0x36456c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x36456cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_364570:
    // 0x364570: 0xa0f809  jalr        $a1
label_364574:
    if (ctx->pc == 0x364574u) {
        ctx->pc = 0x364574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364570u;
        // 0x364574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364578u;
        goto label_364578;
    }
    ctx->pc = 0x364570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364578u);
        ctx->pc = 0x364574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364570u;
        // 0x364574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364570u, 0x364578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364578u;
label_364578:
    // 0x364578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36457c:
    // 0x36457c: 0x3e00008  jr          $ra
label_364580:
    if (ctx->pc == 0x364580u) {
        ctx->pc = 0x364580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36457Cu;
        // 0x364580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364584u;
        goto label_364584;
    }
    ctx->pc = 0x36457Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36457Cu;
        // 0x364580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36457Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364584u;
label_364584:
    // 0x364584: 0x0  nop
    ctx->pc = 0x364584u;
    // NOP
}
