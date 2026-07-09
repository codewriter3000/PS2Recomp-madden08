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

// Function: FUN_002e5bc8
// Address: 0x2e5bc8 - 0x2e6348
void FUN_002e5bc8_0x2e5bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e5bc8_0x2e5bc8");
#endif

    switch (ctx->pc) {
        case 0x2e5bc8u: goto label_2e5bc8;
        case 0x2e5bccu: goto label_2e5bcc;
        case 0x2e5bd0u: goto label_2e5bd0;
        case 0x2e5bd4u: goto label_2e5bd4;
        case 0x2e5bd8u: goto label_2e5bd8;
        case 0x2e5bdcu: goto label_2e5bdc;
        case 0x2e5be0u: goto label_2e5be0;
        case 0x2e5be4u: goto label_2e5be4;
        case 0x2e5be8u: goto label_2e5be8;
        case 0x2e5becu: goto label_2e5bec;
        case 0x2e5bf0u: goto label_2e5bf0;
        case 0x2e5bf4u: goto label_2e5bf4;
        case 0x2e5bf8u: goto label_2e5bf8;
        case 0x2e5bfcu: goto label_2e5bfc;
        case 0x2e5c00u: goto label_2e5c00;
        case 0x2e5c04u: goto label_2e5c04;
        case 0x2e5c08u: goto label_2e5c08;
        case 0x2e5c0cu: goto label_2e5c0c;
        case 0x2e5c10u: goto label_2e5c10;
        case 0x2e5c14u: goto label_2e5c14;
        case 0x2e5c18u: goto label_2e5c18;
        case 0x2e5c1cu: goto label_2e5c1c;
        case 0x2e5c20u: goto label_2e5c20;
        case 0x2e5c24u: goto label_2e5c24;
        case 0x2e5c28u: goto label_2e5c28;
        case 0x2e5c2cu: goto label_2e5c2c;
        case 0x2e5c30u: goto label_2e5c30;
        case 0x2e5c34u: goto label_2e5c34;
        case 0x2e5c38u: goto label_2e5c38;
        case 0x2e5c3cu: goto label_2e5c3c;
        case 0x2e5c40u: goto label_2e5c40;
        case 0x2e5c44u: goto label_2e5c44;
        case 0x2e5c48u: goto label_2e5c48;
        case 0x2e5c4cu: goto label_2e5c4c;
        case 0x2e5c50u: goto label_2e5c50;
        case 0x2e5c54u: goto label_2e5c54;
        case 0x2e5c58u: goto label_2e5c58;
        case 0x2e5c5cu: goto label_2e5c5c;
        case 0x2e5c60u: goto label_2e5c60;
        case 0x2e5c64u: goto label_2e5c64;
        case 0x2e5c68u: goto label_2e5c68;
        case 0x2e5c6cu: goto label_2e5c6c;
        case 0x2e5c70u: goto label_2e5c70;
        case 0x2e5c74u: goto label_2e5c74;
        case 0x2e5c78u: goto label_2e5c78;
        case 0x2e5c7cu: goto label_2e5c7c;
        case 0x2e5c80u: goto label_2e5c80;
        case 0x2e5c84u: goto label_2e5c84;
        case 0x2e5c88u: goto label_2e5c88;
        case 0x2e5c8cu: goto label_2e5c8c;
        case 0x2e5c90u: goto label_2e5c90;
        case 0x2e5c94u: goto label_2e5c94;
        case 0x2e5c98u: goto label_2e5c98;
        case 0x2e5c9cu: goto label_2e5c9c;
        case 0x2e5ca0u: goto label_2e5ca0;
        case 0x2e5ca4u: goto label_2e5ca4;
        case 0x2e5ca8u: goto label_2e5ca8;
        case 0x2e5cacu: goto label_2e5cac;
        case 0x2e5cb0u: goto label_2e5cb0;
        case 0x2e5cb4u: goto label_2e5cb4;
        case 0x2e5cb8u: goto label_2e5cb8;
        case 0x2e5cbcu: goto label_2e5cbc;
        case 0x2e5cc0u: goto label_2e5cc0;
        case 0x2e5cc4u: goto label_2e5cc4;
        case 0x2e5cc8u: goto label_2e5cc8;
        case 0x2e5cccu: goto label_2e5ccc;
        case 0x2e5cd0u: goto label_2e5cd0;
        case 0x2e5cd4u: goto label_2e5cd4;
        case 0x2e5cd8u: goto label_2e5cd8;
        case 0x2e5cdcu: goto label_2e5cdc;
        case 0x2e5ce0u: goto label_2e5ce0;
        case 0x2e5ce4u: goto label_2e5ce4;
        case 0x2e5ce8u: goto label_2e5ce8;
        case 0x2e5cecu: goto label_2e5cec;
        case 0x2e5cf0u: goto label_2e5cf0;
        case 0x2e5cf4u: goto label_2e5cf4;
        case 0x2e5cf8u: goto label_2e5cf8;
        case 0x2e5cfcu: goto label_2e5cfc;
        case 0x2e5d00u: goto label_2e5d00;
        case 0x2e5d04u: goto label_2e5d04;
        case 0x2e5d08u: goto label_2e5d08;
        case 0x2e5d0cu: goto label_2e5d0c;
        case 0x2e5d10u: goto label_2e5d10;
        case 0x2e5d14u: goto label_2e5d14;
        case 0x2e5d18u: goto label_2e5d18;
        case 0x2e5d1cu: goto label_2e5d1c;
        case 0x2e5d20u: goto label_2e5d20;
        case 0x2e5d24u: goto label_2e5d24;
        case 0x2e5d28u: goto label_2e5d28;
        case 0x2e5d2cu: goto label_2e5d2c;
        case 0x2e5d30u: goto label_2e5d30;
        case 0x2e5d34u: goto label_2e5d34;
        case 0x2e5d38u: goto label_2e5d38;
        case 0x2e5d3cu: goto label_2e5d3c;
        case 0x2e5d40u: goto label_2e5d40;
        case 0x2e5d44u: goto label_2e5d44;
        case 0x2e5d48u: goto label_2e5d48;
        case 0x2e5d4cu: goto label_2e5d4c;
        case 0x2e5d50u: goto label_2e5d50;
        case 0x2e5d54u: goto label_2e5d54;
        case 0x2e5d58u: goto label_2e5d58;
        case 0x2e5d5cu: goto label_2e5d5c;
        case 0x2e5d60u: goto label_2e5d60;
        case 0x2e5d64u: goto label_2e5d64;
        case 0x2e5d68u: goto label_2e5d68;
        case 0x2e5d6cu: goto label_2e5d6c;
        case 0x2e5d70u: goto label_2e5d70;
        case 0x2e5d74u: goto label_2e5d74;
        case 0x2e5d78u: goto label_2e5d78;
        case 0x2e5d7cu: goto label_2e5d7c;
        case 0x2e5d80u: goto label_2e5d80;
        case 0x2e5d84u: goto label_2e5d84;
        case 0x2e5d88u: goto label_2e5d88;
        case 0x2e5d8cu: goto label_2e5d8c;
        case 0x2e5d90u: goto label_2e5d90;
        case 0x2e5d94u: goto label_2e5d94;
        case 0x2e5d98u: goto label_2e5d98;
        case 0x2e5d9cu: goto label_2e5d9c;
        case 0x2e5da0u: goto label_2e5da0;
        case 0x2e5da4u: goto label_2e5da4;
        case 0x2e5da8u: goto label_2e5da8;
        case 0x2e5dacu: goto label_2e5dac;
        case 0x2e5db0u: goto label_2e5db0;
        case 0x2e5db4u: goto label_2e5db4;
        case 0x2e5db8u: goto label_2e5db8;
        case 0x2e5dbcu: goto label_2e5dbc;
        case 0x2e5dc0u: goto label_2e5dc0;
        case 0x2e5dc4u: goto label_2e5dc4;
        case 0x2e5dc8u: goto label_2e5dc8;
        case 0x2e5dccu: goto label_2e5dcc;
        case 0x2e5dd0u: goto label_2e5dd0;
        case 0x2e5dd4u: goto label_2e5dd4;
        case 0x2e5dd8u: goto label_2e5dd8;
        case 0x2e5ddcu: goto label_2e5ddc;
        case 0x2e5de0u: goto label_2e5de0;
        case 0x2e5de4u: goto label_2e5de4;
        case 0x2e5de8u: goto label_2e5de8;
        case 0x2e5decu: goto label_2e5dec;
        case 0x2e5df0u: goto label_2e5df0;
        case 0x2e5df4u: goto label_2e5df4;
        case 0x2e5df8u: goto label_2e5df8;
        case 0x2e5dfcu: goto label_2e5dfc;
        case 0x2e5e00u: goto label_2e5e00;
        case 0x2e5e04u: goto label_2e5e04;
        case 0x2e5e08u: goto label_2e5e08;
        case 0x2e5e0cu: goto label_2e5e0c;
        case 0x2e5e10u: goto label_2e5e10;
        case 0x2e5e14u: goto label_2e5e14;
        case 0x2e5e18u: goto label_2e5e18;
        case 0x2e5e1cu: goto label_2e5e1c;
        case 0x2e5e20u: goto label_2e5e20;
        case 0x2e5e24u: goto label_2e5e24;
        case 0x2e5e28u: goto label_2e5e28;
        case 0x2e5e2cu: goto label_2e5e2c;
        case 0x2e5e30u: goto label_2e5e30;
        case 0x2e5e34u: goto label_2e5e34;
        case 0x2e5e38u: goto label_2e5e38;
        case 0x2e5e3cu: goto label_2e5e3c;
        case 0x2e5e40u: goto label_2e5e40;
        case 0x2e5e44u: goto label_2e5e44;
        case 0x2e5e48u: goto label_2e5e48;
        case 0x2e5e4cu: goto label_2e5e4c;
        case 0x2e5e50u: goto label_2e5e50;
        case 0x2e5e54u: goto label_2e5e54;
        case 0x2e5e58u: goto label_2e5e58;
        case 0x2e5e5cu: goto label_2e5e5c;
        case 0x2e5e60u: goto label_2e5e60;
        case 0x2e5e64u: goto label_2e5e64;
        case 0x2e5e68u: goto label_2e5e68;
        case 0x2e5e6cu: goto label_2e5e6c;
        case 0x2e5e70u: goto label_2e5e70;
        case 0x2e5e74u: goto label_2e5e74;
        case 0x2e5e78u: goto label_2e5e78;
        case 0x2e5e7cu: goto label_2e5e7c;
        case 0x2e5e80u: goto label_2e5e80;
        case 0x2e5e84u: goto label_2e5e84;
        case 0x2e5e88u: goto label_2e5e88;
        case 0x2e5e8cu: goto label_2e5e8c;
        case 0x2e5e90u: goto label_2e5e90;
        case 0x2e5e94u: goto label_2e5e94;
        case 0x2e5e98u: goto label_2e5e98;
        case 0x2e5e9cu: goto label_2e5e9c;
        case 0x2e5ea0u: goto label_2e5ea0;
        case 0x2e5ea4u: goto label_2e5ea4;
        case 0x2e5ea8u: goto label_2e5ea8;
        case 0x2e5eacu: goto label_2e5eac;
        case 0x2e5eb0u: goto label_2e5eb0;
        case 0x2e5eb4u: goto label_2e5eb4;
        case 0x2e5eb8u: goto label_2e5eb8;
        case 0x2e5ebcu: goto label_2e5ebc;
        case 0x2e5ec0u: goto label_2e5ec0;
        case 0x2e5ec4u: goto label_2e5ec4;
        case 0x2e5ec8u: goto label_2e5ec8;
        case 0x2e5eccu: goto label_2e5ecc;
        case 0x2e5ed0u: goto label_2e5ed0;
        case 0x2e5ed4u: goto label_2e5ed4;
        case 0x2e5ed8u: goto label_2e5ed8;
        case 0x2e5edcu: goto label_2e5edc;
        case 0x2e5ee0u: goto label_2e5ee0;
        case 0x2e5ee4u: goto label_2e5ee4;
        case 0x2e5ee8u: goto label_2e5ee8;
        case 0x2e5eecu: goto label_2e5eec;
        case 0x2e5ef0u: goto label_2e5ef0;
        case 0x2e5ef4u: goto label_2e5ef4;
        case 0x2e5ef8u: goto label_2e5ef8;
        case 0x2e5efcu: goto label_2e5efc;
        case 0x2e5f00u: goto label_2e5f00;
        case 0x2e5f04u: goto label_2e5f04;
        case 0x2e5f08u: goto label_2e5f08;
        case 0x2e5f0cu: goto label_2e5f0c;
        case 0x2e5f10u: goto label_2e5f10;
        case 0x2e5f14u: goto label_2e5f14;
        case 0x2e5f18u: goto label_2e5f18;
        case 0x2e5f1cu: goto label_2e5f1c;
        case 0x2e5f20u: goto label_2e5f20;
        case 0x2e5f24u: goto label_2e5f24;
        case 0x2e5f28u: goto label_2e5f28;
        case 0x2e5f2cu: goto label_2e5f2c;
        case 0x2e5f30u: goto label_2e5f30;
        case 0x2e5f34u: goto label_2e5f34;
        case 0x2e5f38u: goto label_2e5f38;
        case 0x2e5f3cu: goto label_2e5f3c;
        case 0x2e5f40u: goto label_2e5f40;
        case 0x2e5f44u: goto label_2e5f44;
        case 0x2e5f48u: goto label_2e5f48;
        case 0x2e5f4cu: goto label_2e5f4c;
        case 0x2e5f50u: goto label_2e5f50;
        case 0x2e5f54u: goto label_2e5f54;
        case 0x2e5f58u: goto label_2e5f58;
        case 0x2e5f5cu: goto label_2e5f5c;
        case 0x2e5f60u: goto label_2e5f60;
        case 0x2e5f64u: goto label_2e5f64;
        case 0x2e5f68u: goto label_2e5f68;
        case 0x2e5f6cu: goto label_2e5f6c;
        case 0x2e5f70u: goto label_2e5f70;
        case 0x2e5f74u: goto label_2e5f74;
        case 0x2e5f78u: goto label_2e5f78;
        case 0x2e5f7cu: goto label_2e5f7c;
        case 0x2e5f80u: goto label_2e5f80;
        case 0x2e5f84u: goto label_2e5f84;
        case 0x2e5f88u: goto label_2e5f88;
        case 0x2e5f8cu: goto label_2e5f8c;
        case 0x2e5f90u: goto label_2e5f90;
        case 0x2e5f94u: goto label_2e5f94;
        case 0x2e5f98u: goto label_2e5f98;
        case 0x2e5f9cu: goto label_2e5f9c;
        case 0x2e5fa0u: goto label_2e5fa0;
        case 0x2e5fa4u: goto label_2e5fa4;
        case 0x2e5fa8u: goto label_2e5fa8;
        case 0x2e5facu: goto label_2e5fac;
        case 0x2e5fb0u: goto label_2e5fb0;
        case 0x2e5fb4u: goto label_2e5fb4;
        case 0x2e5fb8u: goto label_2e5fb8;
        case 0x2e5fbcu: goto label_2e5fbc;
        case 0x2e5fc0u: goto label_2e5fc0;
        case 0x2e5fc4u: goto label_2e5fc4;
        case 0x2e5fc8u: goto label_2e5fc8;
        case 0x2e5fccu: goto label_2e5fcc;
        case 0x2e5fd0u: goto label_2e5fd0;
        case 0x2e5fd4u: goto label_2e5fd4;
        case 0x2e5fd8u: goto label_2e5fd8;
        case 0x2e5fdcu: goto label_2e5fdc;
        case 0x2e5fe0u: goto label_2e5fe0;
        case 0x2e5fe4u: goto label_2e5fe4;
        case 0x2e5fe8u: goto label_2e5fe8;
        case 0x2e5fecu: goto label_2e5fec;
        case 0x2e5ff0u: goto label_2e5ff0;
        case 0x2e5ff4u: goto label_2e5ff4;
        case 0x2e5ff8u: goto label_2e5ff8;
        case 0x2e5ffcu: goto label_2e5ffc;
        case 0x2e6000u: goto label_2e6000;
        case 0x2e6004u: goto label_2e6004;
        case 0x2e6008u: goto label_2e6008;
        case 0x2e600cu: goto label_2e600c;
        case 0x2e6010u: goto label_2e6010;
        case 0x2e6014u: goto label_2e6014;
        case 0x2e6018u: goto label_2e6018;
        case 0x2e601cu: goto label_2e601c;
        case 0x2e6020u: goto label_2e6020;
        case 0x2e6024u: goto label_2e6024;
        case 0x2e6028u: goto label_2e6028;
        case 0x2e602cu: goto label_2e602c;
        case 0x2e6030u: goto label_2e6030;
        case 0x2e6034u: goto label_2e6034;
        case 0x2e6038u: goto label_2e6038;
        case 0x2e603cu: goto label_2e603c;
        case 0x2e6040u: goto label_2e6040;
        case 0x2e6044u: goto label_2e6044;
        case 0x2e6048u: goto label_2e6048;
        case 0x2e604cu: goto label_2e604c;
        case 0x2e6050u: goto label_2e6050;
        case 0x2e6054u: goto label_2e6054;
        case 0x2e6058u: goto label_2e6058;
        case 0x2e605cu: goto label_2e605c;
        case 0x2e6060u: goto label_2e6060;
        case 0x2e6064u: goto label_2e6064;
        case 0x2e6068u: goto label_2e6068;
        case 0x2e606cu: goto label_2e606c;
        case 0x2e6070u: goto label_2e6070;
        case 0x2e6074u: goto label_2e6074;
        case 0x2e6078u: goto label_2e6078;
        case 0x2e607cu: goto label_2e607c;
        case 0x2e6080u: goto label_2e6080;
        case 0x2e6084u: goto label_2e6084;
        case 0x2e6088u: goto label_2e6088;
        case 0x2e608cu: goto label_2e608c;
        case 0x2e6090u: goto label_2e6090;
        case 0x2e6094u: goto label_2e6094;
        case 0x2e6098u: goto label_2e6098;
        case 0x2e609cu: goto label_2e609c;
        case 0x2e60a0u: goto label_2e60a0;
        case 0x2e60a4u: goto label_2e60a4;
        case 0x2e60a8u: goto label_2e60a8;
        case 0x2e60acu: goto label_2e60ac;
        case 0x2e60b0u: goto label_2e60b0;
        case 0x2e60b4u: goto label_2e60b4;
        case 0x2e60b8u: goto label_2e60b8;
        case 0x2e60bcu: goto label_2e60bc;
        case 0x2e60c0u: goto label_2e60c0;
        case 0x2e60c4u: goto label_2e60c4;
        case 0x2e60c8u: goto label_2e60c8;
        case 0x2e60ccu: goto label_2e60cc;
        case 0x2e60d0u: goto label_2e60d0;
        case 0x2e60d4u: goto label_2e60d4;
        case 0x2e60d8u: goto label_2e60d8;
        case 0x2e60dcu: goto label_2e60dc;
        case 0x2e60e0u: goto label_2e60e0;
        case 0x2e60e4u: goto label_2e60e4;
        case 0x2e60e8u: goto label_2e60e8;
        case 0x2e60ecu: goto label_2e60ec;
        case 0x2e60f0u: goto label_2e60f0;
        case 0x2e60f4u: goto label_2e60f4;
        case 0x2e60f8u: goto label_2e60f8;
        case 0x2e60fcu: goto label_2e60fc;
        case 0x2e6100u: goto label_2e6100;
        case 0x2e6104u: goto label_2e6104;
        case 0x2e6108u: goto label_2e6108;
        case 0x2e610cu: goto label_2e610c;
        case 0x2e6110u: goto label_2e6110;
        case 0x2e6114u: goto label_2e6114;
        case 0x2e6118u: goto label_2e6118;
        case 0x2e611cu: goto label_2e611c;
        case 0x2e6120u: goto label_2e6120;
        case 0x2e6124u: goto label_2e6124;
        case 0x2e6128u: goto label_2e6128;
        case 0x2e612cu: goto label_2e612c;
        case 0x2e6130u: goto label_2e6130;
        case 0x2e6134u: goto label_2e6134;
        case 0x2e6138u: goto label_2e6138;
        case 0x2e613cu: goto label_2e613c;
        case 0x2e6140u: goto label_2e6140;
        case 0x2e6144u: goto label_2e6144;
        case 0x2e6148u: goto label_2e6148;
        case 0x2e614cu: goto label_2e614c;
        case 0x2e6150u: goto label_2e6150;
        case 0x2e6154u: goto label_2e6154;
        case 0x2e6158u: goto label_2e6158;
        case 0x2e615cu: goto label_2e615c;
        case 0x2e6160u: goto label_2e6160;
        case 0x2e6164u: goto label_2e6164;
        case 0x2e6168u: goto label_2e6168;
        case 0x2e616cu: goto label_2e616c;
        case 0x2e6170u: goto label_2e6170;
        case 0x2e6174u: goto label_2e6174;
        case 0x2e6178u: goto label_2e6178;
        case 0x2e617cu: goto label_2e617c;
        case 0x2e6180u: goto label_2e6180;
        case 0x2e6184u: goto label_2e6184;
        case 0x2e6188u: goto label_2e6188;
        case 0x2e618cu: goto label_2e618c;
        case 0x2e6190u: goto label_2e6190;
        case 0x2e6194u: goto label_2e6194;
        case 0x2e6198u: goto label_2e6198;
        case 0x2e619cu: goto label_2e619c;
        case 0x2e61a0u: goto label_2e61a0;
        case 0x2e61a4u: goto label_2e61a4;
        case 0x2e61a8u: goto label_2e61a8;
        case 0x2e61acu: goto label_2e61ac;
        case 0x2e61b0u: goto label_2e61b0;
        case 0x2e61b4u: goto label_2e61b4;
        case 0x2e61b8u: goto label_2e61b8;
        case 0x2e61bcu: goto label_2e61bc;
        case 0x2e61c0u: goto label_2e61c0;
        case 0x2e61c4u: goto label_2e61c4;
        case 0x2e61c8u: goto label_2e61c8;
        case 0x2e61ccu: goto label_2e61cc;
        case 0x2e61d0u: goto label_2e61d0;
        case 0x2e61d4u: goto label_2e61d4;
        case 0x2e61d8u: goto label_2e61d8;
        case 0x2e61dcu: goto label_2e61dc;
        case 0x2e61e0u: goto label_2e61e0;
        case 0x2e61e4u: goto label_2e61e4;
        case 0x2e61e8u: goto label_2e61e8;
        case 0x2e61ecu: goto label_2e61ec;
        case 0x2e61f0u: goto label_2e61f0;
        case 0x2e61f4u: goto label_2e61f4;
        case 0x2e61f8u: goto label_2e61f8;
        case 0x2e61fcu: goto label_2e61fc;
        case 0x2e6200u: goto label_2e6200;
        case 0x2e6204u: goto label_2e6204;
        case 0x2e6208u: goto label_2e6208;
        case 0x2e620cu: goto label_2e620c;
        case 0x2e6210u: goto label_2e6210;
        case 0x2e6214u: goto label_2e6214;
        case 0x2e6218u: goto label_2e6218;
        case 0x2e621cu: goto label_2e621c;
        case 0x2e6220u: goto label_2e6220;
        case 0x2e6224u: goto label_2e6224;
        case 0x2e6228u: goto label_2e6228;
        case 0x2e622cu: goto label_2e622c;
        case 0x2e6230u: goto label_2e6230;
        case 0x2e6234u: goto label_2e6234;
        case 0x2e6238u: goto label_2e6238;
        case 0x2e623cu: goto label_2e623c;
        case 0x2e6240u: goto label_2e6240;
        case 0x2e6244u: goto label_2e6244;
        case 0x2e6248u: goto label_2e6248;
        case 0x2e624cu: goto label_2e624c;
        case 0x2e6250u: goto label_2e6250;
        case 0x2e6254u: goto label_2e6254;
        case 0x2e6258u: goto label_2e6258;
        case 0x2e625cu: goto label_2e625c;
        case 0x2e6260u: goto label_2e6260;
        case 0x2e6264u: goto label_2e6264;
        case 0x2e6268u: goto label_2e6268;
        case 0x2e626cu: goto label_2e626c;
        case 0x2e6270u: goto label_2e6270;
        case 0x2e6274u: goto label_2e6274;
        case 0x2e6278u: goto label_2e6278;
        case 0x2e627cu: goto label_2e627c;
        case 0x2e6280u: goto label_2e6280;
        case 0x2e6284u: goto label_2e6284;
        case 0x2e6288u: goto label_2e6288;
        case 0x2e628cu: goto label_2e628c;
        case 0x2e6290u: goto label_2e6290;
        case 0x2e6294u: goto label_2e6294;
        case 0x2e6298u: goto label_2e6298;
        case 0x2e629cu: goto label_2e629c;
        case 0x2e62a0u: goto label_2e62a0;
        case 0x2e62a4u: goto label_2e62a4;
        case 0x2e62a8u: goto label_2e62a8;
        case 0x2e62acu: goto label_2e62ac;
        case 0x2e62b0u: goto label_2e62b0;
        case 0x2e62b4u: goto label_2e62b4;
        case 0x2e62b8u: goto label_2e62b8;
        case 0x2e62bcu: goto label_2e62bc;
        case 0x2e62c0u: goto label_2e62c0;
        case 0x2e62c4u: goto label_2e62c4;
        case 0x2e62c8u: goto label_2e62c8;
        case 0x2e62ccu: goto label_2e62cc;
        case 0x2e62d0u: goto label_2e62d0;
        case 0x2e62d4u: goto label_2e62d4;
        case 0x2e62d8u: goto label_2e62d8;
        case 0x2e62dcu: goto label_2e62dc;
        case 0x2e62e0u: goto label_2e62e0;
        case 0x2e62e4u: goto label_2e62e4;
        case 0x2e62e8u: goto label_2e62e8;
        case 0x2e62ecu: goto label_2e62ec;
        case 0x2e62f0u: goto label_2e62f0;
        case 0x2e62f4u: goto label_2e62f4;
        case 0x2e62f8u: goto label_2e62f8;
        case 0x2e62fcu: goto label_2e62fc;
        case 0x2e6300u: goto label_2e6300;
        case 0x2e6304u: goto label_2e6304;
        case 0x2e6308u: goto label_2e6308;
        case 0x2e630cu: goto label_2e630c;
        case 0x2e6310u: goto label_2e6310;
        case 0x2e6314u: goto label_2e6314;
        case 0x2e6318u: goto label_2e6318;
        case 0x2e631cu: goto label_2e631c;
        case 0x2e6320u: goto label_2e6320;
        case 0x2e6324u: goto label_2e6324;
        case 0x2e6328u: goto label_2e6328;
        case 0x2e632cu: goto label_2e632c;
        case 0x2e6330u: goto label_2e6330;
        case 0x2e6334u: goto label_2e6334;
        case 0x2e6338u: goto label_2e6338;
        case 0x2e633cu: goto label_2e633c;
        case 0x2e6340u: goto label_2e6340;
        case 0x2e6344u: goto label_2e6344;
        default: break;
    }

    ctx->pc = 0x2e5bc8u;

label_2e5bc8:
    // 0x2e5bc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e5bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2e5bcc:
    // 0x2e5bcc: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x2e5bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e5bd0:
    // 0x2e5bd0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e5bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e5bd4:
    // 0x2e5bd4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e5bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e5bd8:
    // 0x2e5bd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e5bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e5bdc:
    // 0x2e5bdc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e5bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e5be0:
    // 0x2e5be0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e5be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e5be4:
    // 0x2e5be4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e5be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e5be8:
    // 0x2e5be8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x2e5be8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_2e5bec:
    // 0x2e5bec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e5becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e5bf0:
    // 0x2e5bf0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e5bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e5bf4:
    // 0x2e5bf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e5bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e5bf8:
    // 0x2e5bf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e5bfc:
    // 0x2e5bfc: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2e5bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e5c00:
    // 0x2e5c00: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2e5c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e5c04:
    // 0x2e5c04: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e5c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e5c08:
    // 0x2e5c08: 0x14670003  bne         $v1, $a3, . + 4 + (0x3 << 2)
label_2e5c0c:
    if (ctx->pc == 0x2E5C0Cu) {
        ctx->pc = 0x2E5C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C08u;
        // 0x2e5c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C10u;
        goto label_2e5c10;
    }
    ctx->pc = 0x2E5C08u;
    {
        const bool branch_taken_0x2e5c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x2E5C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C08u;
        // 0x2e5c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c08) {
            ctx->pc = 0x2E5C18u;
            goto label_2e5c18;
        }
    }
    ctx->pc = 0x2E5C10u;
label_2e5c10:
    // 0x2e5c10: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5c14:
    // 0x2e5c14: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e5c14u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5c18:
    // 0x2e5c18: 0x548001c4  bnel        $a0, $zero, . + 4 + (0x1C4 << 2)
label_2e5c1c:
    if (ctx->pc == 0x2E5C1Cu) {
        ctx->pc = 0x2E5C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C18u;
        // 0x2e5c1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C20u;
        goto label_2e5c20;
    }
    ctx->pc = 0x2E5C18u;
    {
        const bool branch_taken_0x2e5c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c18) {
            ctx->pc = 0x2E5C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5C18u;
            // 0x2e5c1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E632Cu;
            goto label_2e632c;
        }
    }
    ctx->pc = 0x2E5C20u;
label_2e5c20:
    // 0x2e5c20: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2e5c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e5c24:
    // 0x2e5c24: 0x14660003  bne         $v1, $a2, . + 4 + (0x3 << 2)
label_2e5c28:
    if (ctx->pc == 0x2E5C28u) {
        ctx->pc = 0x2E5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C24u;
        // 0x2e5c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C2Cu;
        goto label_2e5c2c;
    }
    ctx->pc = 0x2E5C24u;
    {
        const bool branch_taken_0x2e5c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C24u;
        // 0x2e5c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c24) {
            ctx->pc = 0x2E5C34u;
            goto label_2e5c34;
        }
    }
    ctx->pc = 0x2E5C2Cu;
label_2e5c2c:
    // 0x2e5c2c: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5c30:
    // 0x2e5c30: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2e5c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5c34:
    // 0x2e5c34: 0x544001bd  bnel        $v0, $zero, . + 4 + (0x1BD << 2)
label_2e5c38:
    if (ctx->pc == 0x2E5C38u) {
        ctx->pc = 0x2E5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C34u;
        // 0x2e5c38: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C3Cu;
        goto label_2e5c3c;
    }
    ctx->pc = 0x2E5C34u;
    {
        const bool branch_taken_0x2e5c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c34) {
            ctx->pc = 0x2E5C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5C34u;
            // 0x2e5c38: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E632Cu;
            goto label_2e632c;
        }
    }
    ctx->pc = 0x2E5C3Cu;
label_2e5c3c:
    // 0x2e5c3c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e5c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e5c40:
    // 0x2e5c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e5c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5c44:
    // 0x2e5c44: 0x14660003  bne         $v1, $a2, . + 4 + (0x3 << 2)
label_2e5c48:
    if (ctx->pc == 0x2E5C48u) {
        ctx->pc = 0x2E5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C44u;
        // 0x2e5c48: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C4Cu;
        goto label_2e5c4c;
    }
    ctx->pc = 0x2E5C44u;
    {
        const bool branch_taken_0x2e5c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C44u;
        // 0x2e5c48: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c44) {
            ctx->pc = 0x2E5C54u;
            goto label_2e5c54;
        }
    }
    ctx->pc = 0x2E5C4Cu;
label_2e5c4c:
    // 0x2e5c4c: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5c50:
    // 0x2e5c50: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e5c50u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5c54:
    // 0x2e5c54: 0x148000fa  bnez        $a0, . + 4 + (0xFA << 2)
label_2e5c58:
    if (ctx->pc == 0x2E5C58u) {
        ctx->pc = 0x2E5C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C54u;
        // 0x2e5c58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C5Cu;
        goto label_2e5c5c;
    }
    ctx->pc = 0x2E5C54u;
    {
        const bool branch_taken_0x2e5c54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C54u;
        // 0x2e5c58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c54) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5C5Cu;
label_2e5c5c:
    // 0x2e5c5c: 0x14670003  bne         $v1, $a3, . + 4 + (0x3 << 2)
label_2e5c60:
    if (ctx->pc == 0x2E5C60u) {
        ctx->pc = 0x2E5C64u;
        goto label_2e5c64;
    }
    ctx->pc = 0x2E5C5Cu;
    {
        const bool branch_taken_0x2e5c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x2e5c5c) {
            ctx->pc = 0x2E5C6Cu;
            goto label_2e5c6c;
        }
    }
    ctx->pc = 0x2E5C64u;
label_2e5c64:
    // 0x2e5c64: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5c68:
    // 0x2e5c68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2e5c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5c6c:
    // 0x2e5c6c: 0x144000f4  bnez        $v0, . + 4 + (0xF4 << 2)
label_2e5c70:
    if (ctx->pc == 0x2E5C70u) {
        ctx->pc = 0x2E5C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C6Cu;
        // 0x2e5c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C74u;
        goto label_2e5c74;
    }
    ctx->pc = 0x2E5C6Cu;
    {
        const bool branch_taken_0x2e5c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C6Cu;
        // 0x2e5c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c6c) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5C74u;
label_2e5c74:
    // 0x2e5c74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e5c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5c78:
    // 0x2e5c78: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
label_2e5c7c:
    if (ctx->pc == 0x2E5C7Cu) {
        ctx->pc = 0x2E5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C78u;
        // 0x2e5c7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5C80u;
        goto label_2e5c80;
    }
    ctx->pc = 0x2E5C78u;
    {
        const bool branch_taken_0x2e5c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C78u;
        // 0x2e5c7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c78) {
            ctx->pc = 0x2E5C8Cu;
            goto label_2e5c8c;
        }
    }
    ctx->pc = 0x2E5C80u;
label_2e5c80:
    // 0x2e5c80: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e5c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e5c84:
    // 0x2e5c84: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e5c88:
    if (ctx->pc == 0x2E5C88u) {
        ctx->pc = 0x2E5C8Cu;
        goto label_2e5c8c;
    }
    ctx->pc = 0x2E5C84u;
    {
        const bool branch_taken_0x2e5c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5c84) {
            ctx->pc = 0x2E5C98u;
            goto label_2e5c98;
        }
    }
    ctx->pc = 0x2E5C8Cu;
label_2e5c8c:
    // 0x2e5c8c: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5c90:
    // 0x2e5c90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e5c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5c94:
    // 0x2e5c94: 0x82300b  movn        $a2, $a0, $v0
    ctx->pc = 0x2e5c94u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_2e5c98:
    // 0x2e5c98: 0x10c000db  beqz        $a2, . + 4 + (0xDB << 2)
label_2e5c9c:
    if (ctx->pc == 0x2E5C9Cu) {
        ctx->pc = 0x2E5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C98u;
        // 0x2e5c9c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5CA0u;
        goto label_2e5ca0;
    }
    ctx->pc = 0x2E5C98u;
    {
        const bool branch_taken_0x2e5c98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C98u;
        // 0x2e5c9c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c98) {
            ctx->pc = 0x2E6008u;
            goto label_2e6008;
        }
    }
    ctx->pc = 0x2E5CA0u;
label_2e5ca0:
    // 0x2e5ca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e5ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e5ca4:
    // 0x2e5ca4: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e5ca4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e5ca8:
    // 0x2e5ca8: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e5ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e5cac:
    // 0x2e5cac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e5cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e5cb0:
    // 0x2e5cb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e5cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e5cb4:
    // 0x2e5cb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e5cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e5cb8:
    // 0x2e5cb8: 0xc0c5c68  jal         func_3171A0
label_2e5cbc:
    if (ctx->pc == 0x2E5CBCu) {
        ctx->pc = 0x2E5CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CB8u;
        // 0x2e5cbc: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5CC0u;
        goto label_2e5cc0;
    }
    ctx->pc = 0x2E5CB8u;
    SET_GPR_U32(ctx, 31, 0x2E5CC0u);
    ctx->pc = 0x2E5CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5CB8u;
    // 0x2e5cbc: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E5CB8u, 0x2E5CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5CC0u;
label_2e5cc0:
    // 0x2e5cc0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e5cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e5cc4:
    // 0x2e5cc4: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2e5cc4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e5cc8:
    // 0x2e5cc8: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2e5ccc:
    if (ctx->pc == 0x2E5CCCu) {
        ctx->pc = 0x2E5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CC8u;
        // 0x2e5ccc: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5CD0u;
        goto label_2e5cd0;
    }
    ctx->pc = 0x2E5CC8u;
    {
        const bool branch_taken_0x2e5cc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5cc8) {
            ctx->pc = 0x2E5CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5CC8u;
            // 0x2e5ccc: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5D00u;
            goto label_2e5d00;
        }
    }
    ctx->pc = 0x2E5CD0u;
label_2e5cd0:
    // 0x2e5cd0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e5cd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e5cd4:
    // 0x2e5cd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5cd8:
    // 0x2e5cd8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5cdc:
    // 0x2e5cdc: 0x146000d7  bnez        $v1, . + 4 + (0xD7 << 2)
label_2e5ce0:
    if (ctx->pc == 0x2E5CE0u) {
        ctx->pc = 0x2E5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CDCu;
        // 0x2e5ce0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5CE4u;
        goto label_2e5ce4;
    }
    ctx->pc = 0x2E5CDCu;
    {
        const bool branch_taken_0x2e5cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CDCu;
        // 0x2e5ce0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5cdc) {
            ctx->pc = 0x2E603Cu;
            goto label_2e603c;
        }
    }
    ctx->pc = 0x2E5CE4u;
label_2e5ce4:
    // 0x2e5ce4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e5ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e5ce8:
    // 0x2e5ce8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e5cec:
    // 0x2e5cec: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e5cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5cf0:
    // 0x2e5cf0: 0xa0f809  jalr        $a1
label_2e5cf4:
    if (ctx->pc == 0x2E5CF4u) {
        ctx->pc = 0x2E5CF8u;
        goto label_2e5cf8;
    }
    ctx->pc = 0x2E5CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E5CF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5CF0u, 0x2E5CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5CF8u;
label_2e5cf8:
    // 0x2e5cf8: 0x100000d1  b           . + 4 + (0xD1 << 2)
label_2e5cfc:
    if (ctx->pc == 0x2E5CFCu) {
        ctx->pc = 0x2E5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CF8u;
        // 0x2e5cfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D00u;
        goto label_2e5d00;
    }
    ctx->pc = 0x2E5CF8u;
    {
        const bool branch_taken_0x2e5cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CF8u;
        // 0x2e5cfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5cf8) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5D00u;
label_2e5d00:
    // 0x2e5d00: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2e5d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2e5d04:
    // 0x2e5d04: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
label_2e5d08:
    if (ctx->pc == 0x2E5D08u) {
        ctx->pc = 0x2E5D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D04u;
        // 0x2e5d08: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D0Cu;
        goto label_2e5d0c;
    }
    ctx->pc = 0x2E5D04u;
    {
        const bool branch_taken_0x2e5d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D04u;
        // 0x2e5d08: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d04) {
            ctx->pc = 0x2E5D68u;
            goto label_2e5d68;
        }
    }
    ctx->pc = 0x2E5D0Cu;
label_2e5d0c:
    // 0x2e5d0c: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2e5d0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e5d10:
    // 0x2e5d10: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2e5d14:
    if (ctx->pc == 0x2E5D14u) {
        ctx->pc = 0x2E5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D10u;
        // 0x2e5d14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D18u;
        goto label_2e5d18;
    }
    ctx->pc = 0x2E5D10u;
    {
        const bool branch_taken_0x2e5d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D10u;
        // 0x2e5d14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d10) {
            ctx->pc = 0x2E5D6Cu;
            goto label_2e5d6c;
        }
    }
    ctx->pc = 0x2E5D18u;
label_2e5d18:
    // 0x2e5d18: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2e5d18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2e5d1c:
    // 0x2e5d1c: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2e5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2e5d20:
    // 0x2e5d20: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_2e5d24:
    if (ctx->pc == 0x2E5D24u) {
        ctx->pc = 0x2E5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D20u;
        // 0x2e5d24: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D28u;
        goto label_2e5d28;
    }
    ctx->pc = 0x2E5D20u;
    {
        const bool branch_taken_0x2e5d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D20u;
        // 0x2e5d24: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d20) {
            ctx->pc = 0x2E5D6Cu;
            goto label_2e5d6c;
        }
    }
    ctx->pc = 0x2E5D28u;
label_2e5d28:
    // 0x2e5d28: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2e5d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e5d2c:
    // 0x2e5d2c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2e5d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e5d30:
    // 0x2e5d30: 0xc0cae88  jal         func_32BA20
label_2e5d34:
    if (ctx->pc == 0x2E5D34u) {
        ctx->pc = 0x2E5D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D30u;
        // 0x2e5d34: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D38u;
        goto label_2e5d38;
    }
    ctx->pc = 0x2E5D30u;
    SET_GPR_U32(ctx, 31, 0x2E5D38u);
    ctx->pc = 0x2E5D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5D30u;
    // 0x2e5d34: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2E5D30u, 0x2E5D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5D38u;
label_2e5d38:
    // 0x2e5d38: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e5d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e5d3c:
    // 0x2e5d3c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2e5d3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e5d40:
    // 0x2e5d40: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2e5d44:
    if (ctx->pc == 0x2E5D44u) {
        ctx->pc = 0x2E5D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D40u;
        // 0x2e5d44: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D48u;
        goto label_2e5d48;
    }
    ctx->pc = 0x2E5D40u;
    {
        const bool branch_taken_0x2e5d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D40u;
        // 0x2e5d44: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d40) {
            ctx->pc = 0x2E5D6Cu;
            goto label_2e5d6c;
        }
    }
    ctx->pc = 0x2E5D48u;
label_2e5d48:
    // 0x2e5d48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e5d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e5d4c:
    // 0x2e5d4c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e5d4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e5d50:
    // 0x2e5d50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5d54:
    // 0x2e5d54: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5d58:
    // 0x2e5d58: 0x146000a9  bnez        $v1, . + 4 + (0xA9 << 2)
label_2e5d5c:
    if (ctx->pc == 0x2E5D5Cu) {
        ctx->pc = 0x2E5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D58u;
        // 0x2e5d5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D60u;
        goto label_2e5d60;
    }
    ctx->pc = 0x2E5D58u;
    {
        const bool branch_taken_0x2e5d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D58u;
        // 0x2e5d5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d58) {
            ctx->pc = 0x2E6000u;
            goto label_2e6000;
        }
    }
    ctx->pc = 0x2E5D60u;
label_2e5d60:
    // 0x2e5d60: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_2e5d64:
    if (ctx->pc == 0x2E5D64u) {
        ctx->pc = 0x2E5D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D60u;
        // 0x2e5d64: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D68u;
        goto label_2e5d68;
    }
    ctx->pc = 0x2E5D60u;
    {
        const bool branch_taken_0x2e5d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D60u;
        // 0x2e5d64: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d60) {
            ctx->pc = 0x2E5FF0u;
            goto label_2e5ff0;
        }
    }
    ctx->pc = 0x2E5D68u;
label_2e5d68:
    // 0x2e5d68: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e5d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e5d6c:
    // 0x2e5d6c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2e5d6cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5d70:
    // 0x2e5d70: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2e5d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e5d74:
    // 0x2e5d74: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e5d74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e5d78:
    // 0x2e5d78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e5d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e5d7c:
    // 0x2e5d7c: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2e5d7cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2e5d80:
    // 0x2e5d80: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2e5d84:
    if (ctx->pc == 0x2E5D84u) {
        ctx->pc = 0x2E5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D80u;
        // 0x2e5d84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D88u;
        goto label_2e5d88;
    }
    ctx->pc = 0x2E5D80u;
    {
        const bool branch_taken_0x2e5d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D80u;
        // 0x2e5d84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d80) {
            ctx->pc = 0x2E5DF0u;
            goto label_2e5df0;
        }
    }
    ctx->pc = 0x2E5D88u;
label_2e5d88:
    // 0x2e5d88: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2e5d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e5d8c:
    // 0x2e5d8c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2e5d90:
    if (ctx->pc == 0x2E5D90u) {
        ctx->pc = 0x2E5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D8Cu;
        // 0x2e5d90: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D94u;
        goto label_2e5d94;
    }
    ctx->pc = 0x2E5D8Cu;
    {
        const bool branch_taken_0x2e5d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D8Cu;
        // 0x2e5d90: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d8c) {
            ctx->pc = 0x2E5DF0u;
            goto label_2e5df0;
        }
    }
    ctx->pc = 0x2E5D94u;
label_2e5d94:
    // 0x2e5d94: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2e5d98:
    if (ctx->pc == 0x2E5D98u) {
        ctx->pc = 0x2E5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D94u;
        // 0x2e5d98: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5D9Cu;
        goto label_2e5d9c;
    }
    ctx->pc = 0x2E5D94u;
    {
        const bool branch_taken_0x2e5d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D94u;
        // 0x2e5d98: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d94) {
            ctx->pc = 0x2E5DF0u;
            goto label_2e5df0;
        }
    }
    ctx->pc = 0x2E5D9Cu;
label_2e5d9c:
    // 0x2e5d9c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2e5da0:
    if (ctx->pc == 0x2E5DA0u) {
        ctx->pc = 0x2E5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D9Cu;
        // 0x2e5da0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5DA4u;
        goto label_2e5da4;
    }
    ctx->pc = 0x2E5D9Cu;
    {
        const bool branch_taken_0x2e5d9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D9Cu;
        // 0x2e5da0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d9c) {
            ctx->pc = 0x2E5DF0u;
            goto label_2e5df0;
        }
    }
    ctx->pc = 0x2E5DA4u;
label_2e5da4:
    // 0x2e5da4: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e5da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e5da8:
    // 0x2e5da8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e5da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e5dac:
    // 0x2e5dac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e5dacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e5db0:
    // 0x2e5db0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e5db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e5db4:
    // 0x2e5db4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2e5db8:
    if (ctx->pc == 0x2E5DB8u) {
        ctx->pc = 0x2E5DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DB4u;
        // 0x2e5db8: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5DBCu;
        goto label_2e5dbc;
    }
    ctx->pc = 0x2E5DB4u;
    {
        const bool branch_taken_0x2e5db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5db4) {
            ctx->pc = 0x2E5DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5DB4u;
            // 0x2e5db8: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5DF4u;
            goto label_2e5df4;
        }
    }
    ctx->pc = 0x2E5DBCu;
label_2e5dbc:
    // 0x2e5dbc: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e5dbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e5dc0:
    // 0x2e5dc0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5dc4:
    // 0x2e5dc4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5dc8:
    // 0x2e5dc8: 0x1460009c  bnez        $v1, . + 4 + (0x9C << 2)
label_2e5dcc:
    if (ctx->pc == 0x2E5DCCu) {
        ctx->pc = 0x2E5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DC8u;
        // 0x2e5dcc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5DD0u;
        goto label_2e5dd0;
    }
    ctx->pc = 0x2E5DC8u;
    {
        const bool branch_taken_0x2e5dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DC8u;
        // 0x2e5dcc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5dc8) {
            ctx->pc = 0x2E603Cu;
            goto label_2e603c;
        }
    }
    ctx->pc = 0x2E5DD0u;
label_2e5dd0:
    // 0x2e5dd0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e5dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e5dd4:
    // 0x2e5dd4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e5dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e5dd8:
    // 0x2e5dd8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e5ddc:
    // 0x2e5ddc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e5ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5de0:
    // 0x2e5de0: 0xa0f809  jalr        $a1
label_2e5de4:
    if (ctx->pc == 0x2E5DE4u) {
        ctx->pc = 0x2E5DE8u;
        goto label_2e5de8;
    }
    ctx->pc = 0x2E5DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E5DE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5DE0u, 0x2E5DE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5DE8u;
label_2e5de8:
    // 0x2e5de8: 0x10000095  b           . + 4 + (0x95 << 2)
label_2e5dec:
    if (ctx->pc == 0x2E5DECu) {
        ctx->pc = 0x2E5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DE8u;
        // 0x2e5dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5DF0u;
        goto label_2e5df0;
    }
    ctx->pc = 0x2E5DE8u;
    {
        const bool branch_taken_0x2e5de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DE8u;
        // 0x2e5dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5de8) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5DF0u;
label_2e5df0:
    // 0x2e5df0: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2e5df0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e5df4:
    // 0x2e5df4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e5df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e5df8:
    // 0x2e5df8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2e5dfc:
    if (ctx->pc == 0x2E5DFCu) {
        ctx->pc = 0x2E5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DF8u;
        // 0x2e5dfc: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E00u;
        goto label_2e5e00;
    }
    ctx->pc = 0x2E5DF8u;
    {
        const bool branch_taken_0x2e5df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DF8u;
        // 0x2e5dfc: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5df8) {
            ctx->pc = 0x2E5E28u;
            goto label_2e5e28;
        }
    }
    ctx->pc = 0x2E5E00u;
label_2e5e00:
    // 0x2e5e00: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2e5e04:
    if (ctx->pc == 0x2E5E04u) {
        ctx->pc = 0x2E5E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E00u;
        // 0x2e5e04: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E08u;
        goto label_2e5e08;
    }
    ctx->pc = 0x2E5E00u;
    {
        const bool branch_taken_0x2e5e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E00u;
        // 0x2e5e04: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e00) {
            ctx->pc = 0x2E5E28u;
            goto label_2e5e28;
        }
    }
    ctx->pc = 0x2E5E08u;
label_2e5e08:
    // 0x2e5e08: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2e5e0c:
    if (ctx->pc == 0x2E5E0Cu) {
        ctx->pc = 0x2E5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E08u;
        // 0x2e5e0c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E10u;
        goto label_2e5e10;
    }
    ctx->pc = 0x2E5E08u;
    {
        const bool branch_taken_0x2e5e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E08u;
        // 0x2e5e0c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e08) {
            ctx->pc = 0x2E5E28u;
            goto label_2e5e28;
        }
    }
    ctx->pc = 0x2E5E10u;
label_2e5e10:
    // 0x2e5e10: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e5e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e5e14:
    // 0x2e5e14: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e5e18:
    // 0x2e5e18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e5e18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e5e1c:
    // 0x2e5e1c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e5e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e5e20:
    // 0x2e5e20: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2e5e24:
    if (ctx->pc == 0x2E5E24u) {
        ctx->pc = 0x2E5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E20u;
        // 0x2e5e24: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E28u;
        goto label_2e5e28;
    }
    ctx->pc = 0x2E5E20u;
    {
        const bool branch_taken_0x2e5e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5e20) {
            ctx->pc = 0x2E5E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5E20u;
            // 0x2e5e24: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5E30u;
            goto label_2e5e30;
        }
    }
    ctx->pc = 0x2E5E28u;
label_2e5e28:
    // 0x2e5e28: 0x1000000d  b           . + 4 + (0xD << 2)
label_2e5e2c:
    if (ctx->pc == 0x2E5E2Cu) {
        ctx->pc = 0x2E5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E28u;
        // 0x2e5e2c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E30u;
        goto label_2e5e30;
    }
    ctx->pc = 0x2E5E28u;
    {
        const bool branch_taken_0x2e5e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E28u;
        // 0x2e5e2c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e28) {
            ctx->pc = 0x2E5E60u;
            goto label_2e5e60;
        }
    }
    ctx->pc = 0x2E5E30u;
label_2e5e30:
    // 0x2e5e30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5e34:
    // 0x2e5e34: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5e38:
    // 0x2e5e38: 0x14600080  bnez        $v1, . + 4 + (0x80 << 2)
label_2e5e3c:
    if (ctx->pc == 0x2E5E3Cu) {
        ctx->pc = 0x2E5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E38u;
        // 0x2e5e3c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E40u;
        goto label_2e5e40;
    }
    ctx->pc = 0x2E5E38u;
    {
        const bool branch_taken_0x2e5e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E38u;
        // 0x2e5e3c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e38) {
            ctx->pc = 0x2E603Cu;
            goto label_2e603c;
        }
    }
    ctx->pc = 0x2E5E40u;
label_2e5e40:
    // 0x2e5e40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e5e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e5e44:
    // 0x2e5e44: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e5e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e5e48:
    // 0x2e5e48: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e5e4c:
    // 0x2e5e4c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e5e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5e50:
    // 0x2e5e50: 0xa0f809  jalr        $a1
label_2e5e54:
    if (ctx->pc == 0x2E5E54u) {
        ctx->pc = 0x2E5E58u;
        goto label_2e5e58;
    }
    ctx->pc = 0x2E5E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E5E58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5E50u, 0x2E5E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5E58u;
label_2e5e58:
    // 0x2e5e58: 0x10000079  b           . + 4 + (0x79 << 2)
label_2e5e5c:
    if (ctx->pc == 0x2E5E5Cu) {
        ctx->pc = 0x2E5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E58u;
        // 0x2e5e5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E60u;
        goto label_2e5e60;
    }
    ctx->pc = 0x2E5E58u;
    {
        const bool branch_taken_0x2e5e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E58u;
        // 0x2e5e5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e58) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5E60u;
label_2e5e60:
    // 0x2e5e60: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e5e60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e5e64:
    // 0x2e5e64: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e5e64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e5e68:
    // 0x2e5e68: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
label_2e5e6c:
    if (ctx->pc == 0x2E5E6Cu) {
        ctx->pc = 0x2E5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E68u;
        // 0x2e5e6c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5E70u;
        goto label_2e5e70;
    }
    ctx->pc = 0x2E5E68u;
    {
        const bool branch_taken_0x2e5e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E68u;
        // 0x2e5e6c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e68) {
            ctx->pc = 0x2E5FD4u;
            goto label_2e5fd4;
        }
    }
    ctx->pc = 0x2E5E70u;
label_2e5e70:
    // 0x2e5e70: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2e5e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e5e74:
    // 0x2e5e74: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2e5e74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e5e78:
    // 0x2e5e78: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2e5e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2e5e7c:
    // 0x2e5e7c: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2e5e7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2e5e80:
    // 0x2e5e80: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2e5e80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e5e84:
    // 0x2e5e84: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2e5e84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e5e88:
    // 0x2e5e88: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2e5e88u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2e5e8c:
    // 0x2e5e8c: 0x0  nop
    ctx->pc = 0x2e5e8cu;
    // NOP
label_2e5e90:
    // 0x2e5e90: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2e5e90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e5e94:
    // 0x2e5e94: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e5e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e5e98:
    // 0x2e5e98: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2e5e9c:
    if (ctx->pc == 0x2E5E9Cu) {
        ctx->pc = 0x2E5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E98u;
        // 0x2e5e9c: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5EA0u;
        goto label_2e5ea0;
    }
    ctx->pc = 0x2E5E98u;
    {
        const bool branch_taken_0x2e5e98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E98u;
        // 0x2e5e9c: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e98) {
            ctx->pc = 0x2E5EB0u;
            goto label_2e5eb0;
        }
    }
    ctx->pc = 0x2E5EA0u;
label_2e5ea0:
    // 0x2e5ea0: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2e5ea4:
    if (ctx->pc == 0x2E5EA4u) {
        ctx->pc = 0x2E5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EA0u;
        // 0x2e5ea4: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5EA8u;
        goto label_2e5ea8;
    }
    ctx->pc = 0x2E5EA0u;
    {
        const bool branch_taken_0x2e5ea0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EA0u;
        // 0x2e5ea4: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ea0) {
            ctx->pc = 0x2E5EB4u;
            goto label_2e5eb4;
        }
    }
    ctx->pc = 0x2E5EA8u;
label_2e5ea8:
    // 0x2e5ea8: 0x10000045  b           . + 4 + (0x45 << 2)
label_2e5eac:
    if (ctx->pc == 0x2E5EACu) {
        ctx->pc = 0x2E5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EA8u;
        // 0x2e5eac: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5EB0u;
        goto label_2e5eb0;
    }
    ctx->pc = 0x2E5EA8u;
    {
        const bool branch_taken_0x2e5ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EA8u;
        // 0x2e5eac: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ea8) {
            ctx->pc = 0x2E5FC0u;
            goto label_2e5fc0;
        }
    }
    ctx->pc = 0x2E5EB0u;
label_2e5eb0:
    // 0x2e5eb0: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2e5eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2e5eb4:
    // 0x2e5eb4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2e5eb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e5eb8:
    // 0x2e5eb8: 0x54640031  bnel        $v1, $a0, . + 4 + (0x31 << 2)
label_2e5ebc:
    if (ctx->pc == 0x2E5EBCu) {
        ctx->pc = 0x2E5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EB8u;
        // 0x2e5ebc: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5EC0u;
        goto label_2e5ec0;
    }
    ctx->pc = 0x2E5EB8u;
    {
        const bool branch_taken_0x2e5eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e5eb8) {
            ctx->pc = 0x2E5EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5EB8u;
            // 0x2e5ebc: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5F80u;
            goto label_2e5f80;
        }
    }
    ctx->pc = 0x2E5EC0u;
label_2e5ec0:
    // 0x2e5ec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5ec4:
    // 0x2e5ec4: 0x10e2002d  beq         $a3, $v0, . + 4 + (0x2D << 2)
label_2e5ec8:
    if (ctx->pc == 0x2E5EC8u) {
        ctx->pc = 0x2E5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EC4u;
        // 0x2e5ec8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5ECCu;
        goto label_2e5ecc;
    }
    ctx->pc = 0x2E5EC4u;
    {
        const bool branch_taken_0x2e5ec4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EC4u;
        // 0x2e5ec8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ec4) {
            ctx->pc = 0x2E5F7Cu;
            goto label_2e5f7c;
        }
    }
    ctx->pc = 0x2E5ECCu;
label_2e5ecc:
    // 0x2e5ecc: 0x54e20011  bnel        $a3, $v0, . + 4 + (0x11 << 2)
label_2e5ed0:
    if (ctx->pc == 0x2E5ED0u) {
        ctx->pc = 0x2E5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5ECCu;
        // 0x2e5ed0: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5ED4u;
        goto label_2e5ed4;
    }
    ctx->pc = 0x2E5ECCu;
    {
        const bool branch_taken_0x2e5ecc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5ecc) {
            ctx->pc = 0x2E5ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5ECCu;
            // 0x2e5ed0: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5F14u;
            goto label_2e5f14;
        }
    }
    ctx->pc = 0x2E5ED4u;
label_2e5ed4:
    // 0x2e5ed4: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2e5ed4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e5ed8:
    // 0x2e5ed8: 0x504a0004  beql        $v0, $t2, . + 4 + (0x4 << 2)
label_2e5edc:
    if (ctx->pc == 0x2E5EDCu) {
        ctx->pc = 0x2E5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5ED8u;
        // 0x2e5edc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5EE0u;
        goto label_2e5ee0;
    }
    ctx->pc = 0x2E5ED8u;
    {
        const bool branch_taken_0x2e5ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2e5ed8) {
            ctx->pc = 0x2E5EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5ED8u;
            // 0x2e5edc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5EECu;
            goto label_2e5eec;
        }
    }
    ctx->pc = 0x2E5EE0u;
label_2e5ee0:
    // 0x2e5ee0: 0x5449000c  bnel        $v0, $t1, . + 4 + (0xC << 2)
label_2e5ee4:
    if (ctx->pc == 0x2E5EE4u) {
        ctx->pc = 0x2E5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EE0u;
        // 0x2e5ee4: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5EE8u;
        goto label_2e5ee8;
    }
    ctx->pc = 0x2E5EE0u;
    {
        const bool branch_taken_0x2e5ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x2e5ee0) {
            ctx->pc = 0x2E5EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5EE0u;
            // 0x2e5ee4: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5F14u;
            goto label_2e5f14;
        }
    }
    ctx->pc = 0x2E5EE8u;
label_2e5ee8:
    // 0x2e5ee8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e5ee8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e5eec:
    // 0x2e5eec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5ef0:
    // 0x2e5ef0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5ef4:
    // 0x2e5ef4: 0x14600051  bnez        $v1, . + 4 + (0x51 << 2)
label_2e5ef8:
    if (ctx->pc == 0x2E5EF8u) {
        ctx->pc = 0x2E5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EF4u;
        // 0x2e5ef8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5EFCu;
        goto label_2e5efc;
    }
    ctx->pc = 0x2E5EF4u;
    {
        const bool branch_taken_0x2e5ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EF4u;
        // 0x2e5ef8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ef4) {
            ctx->pc = 0x2E603Cu;
            goto label_2e603c;
        }
    }
    ctx->pc = 0x2E5EFCu;
label_2e5efc:
    // 0x2e5efc: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e5efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e5f00:
    // 0x2e5f00: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e5f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5f04:
    // 0x2e5f04: 0x40f809  jalr        $v0
label_2e5f08:
    if (ctx->pc == 0x2E5F08u) {
        ctx->pc = 0x2E5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F04u;
        // 0x2e5f08: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F0Cu;
        goto label_2e5f0c;
    }
    ctx->pc = 0x2E5F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E5F0Cu);
        ctx->pc = 0x2E5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F04u;
        // 0x2e5f08: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5F04u, 0x2E5F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5F0Cu;
label_2e5f0c:
    // 0x2e5f0c: 0x1000004c  b           . + 4 + (0x4C << 2)
label_2e5f10:
    if (ctx->pc == 0x2E5F10u) {
        ctx->pc = 0x2E5F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F0Cu;
        // 0x2e5f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F14u;
        goto label_2e5f14;
    }
    ctx->pc = 0x2E5F0Cu;
    {
        const bool branch_taken_0x2e5f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F0Cu;
        // 0x2e5f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5f0c) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5F14u;
label_2e5f14:
    // 0x2e5f14: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2e5f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e5f18:
    // 0x2e5f18: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2e5f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2e5f1c:
    // 0x2e5f1c: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
label_2e5f20:
    if (ctx->pc == 0x2E5F20u) {
        ctx->pc = 0x2E5F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F1Cu;
        // 0x2e5f20: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F24u;
        goto label_2e5f24;
    }
    ctx->pc = 0x2E5F1Cu;
    {
        const bool branch_taken_0x2e5f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5f1c) {
            ctx->pc = 0x2E5F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5F1Cu;
            // 0x2e5f20: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5FC4u;
            goto label_2e5fc4;
        }
    }
    ctx->pc = 0x2E5F24u;
label_2e5f24:
    // 0x2e5f24: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2e5f24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2e5f28:
    // 0x2e5f28: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2e5f2c:
    if (ctx->pc == 0x2E5F2Cu) {
        ctx->pc = 0x2E5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F28u;
        // 0x2e5f2c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F30u;
        goto label_2e5f30;
    }
    ctx->pc = 0x2E5F28u;
    {
        const bool branch_taken_0x2e5f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2e5f28) {
            ctx->pc = 0x2E5F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5F28u;
            // 0x2e5f2c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5F4Cu;
            goto label_2e5f4c;
        }
    }
    ctx->pc = 0x2E5F30u;
label_2e5f30:
    // 0x2e5f30: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2e5f34:
    if (ctx->pc == 0x2E5F34u) {
        ctx->pc = 0x2E5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F30u;
        // 0x2e5f34: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F38u;
        goto label_2e5f38;
    }
    ctx->pc = 0x2E5F30u;
    {
        const bool branch_taken_0x2e5f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2E5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F30u;
        // 0x2e5f34: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5f30) {
            ctx->pc = 0x2E5F48u;
            goto label_2e5f48;
        }
    }
    ctx->pc = 0x2E5F38u;
label_2e5f38:
    // 0x2e5f38: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2e5f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e5f3c:
    // 0x2e5f3c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2e5f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2e5f40:
    // 0x2e5f40: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2e5f44:
    if (ctx->pc == 0x2E5F44u) {
        ctx->pc = 0x2E5F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F40u;
        // 0x2e5f44: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F48u;
        goto label_2e5f48;
    }
    ctx->pc = 0x2E5F40u;
    {
        const bool branch_taken_0x2e5f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5f40) {
            ctx->pc = 0x2E5F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5F40u;
            // 0x2e5f44: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5F54u;
            goto label_2e5f54;
        }
    }
    ctx->pc = 0x2E5F48u;
label_2e5f48:
    // 0x2e5f48: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e5f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e5f4c:
    // 0x2e5f4c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2e5f50:
    if (ctx->pc == 0x2E5F50u) {
        ctx->pc = 0x2E5F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F4Cu;
        // 0x2e5f50: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F54u;
        goto label_2e5f54;
    }
    ctx->pc = 0x2E5F4Cu;
    {
        const bool branch_taken_0x2e5f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F4Cu;
        // 0x2e5f50: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5f4c) {
            ctx->pc = 0x2E5FC0u;
            goto label_2e5fc0;
        }
    }
    ctx->pc = 0x2E5F54u;
label_2e5f54:
    // 0x2e5f54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5f58:
    // 0x2e5f58: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5f5c:
    // 0x2e5f5c: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
label_2e5f60:
    if (ctx->pc == 0x2E5F60u) {
        ctx->pc = 0x2E5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F5Cu;
        // 0x2e5f60: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F64u;
        goto label_2e5f64;
    }
    ctx->pc = 0x2E5F5Cu;
    {
        const bool branch_taken_0x2e5f5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F5Cu;
        // 0x2e5f60: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5f5c) {
            ctx->pc = 0x2E603Cu;
            goto label_2e603c;
        }
    }
    ctx->pc = 0x2E5F64u;
label_2e5f64:
    // 0x2e5f64: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e5f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e5f68:
    // 0x2e5f68: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e5f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5f6c:
    // 0x2e5f6c: 0x40f809  jalr        $v0
label_2e5f70:
    if (ctx->pc == 0x2E5F70u) {
        ctx->pc = 0x2E5F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F6Cu;
        // 0x2e5f70: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F74u;
        goto label_2e5f74;
    }
    ctx->pc = 0x2E5F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E5F74u);
        ctx->pc = 0x2E5F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F6Cu;
        // 0x2e5f70: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5F6Cu, 0x2E5F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5F74u;
label_2e5f74:
    // 0x2e5f74: 0x10000032  b           . + 4 + (0x32 << 2)
label_2e5f78:
    if (ctx->pc == 0x2E5F78u) {
        ctx->pc = 0x2E5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F74u;
        // 0x2e5f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F7Cu;
        goto label_2e5f7c;
    }
    ctx->pc = 0x2E5F74u;
    {
        const bool branch_taken_0x2e5f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F74u;
        // 0x2e5f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5f74) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5F7Cu;
label_2e5f7c:
    // 0x2e5f7c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2e5f7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e5f80:
    // 0x2e5f80: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2e5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2e5f84:
    // 0x2e5f84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e5f84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e5f88:
    // 0x2e5f88: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e5f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e5f8c:
    // 0x2e5f8c: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2e5f90:
    if (ctx->pc == 0x2E5F90u) {
        ctx->pc = 0x2E5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F8Cu;
        // 0x2e5f90: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5F94u;
        goto label_2e5f94;
    }
    ctx->pc = 0x2E5F8Cu;
    {
        const bool branch_taken_0x2e5f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5f8c) {
            ctx->pc = 0x2E5F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5F8Cu;
            // 0x2e5f90: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5FC4u;
            goto label_2e5fc4;
        }
    }
    ctx->pc = 0x2E5F94u;
label_2e5f94:
    // 0x2e5f94: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e5f94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e5f98:
    // 0x2e5f98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5f9c:
    // 0x2e5f9c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5fa0:
    // 0x2e5fa0: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
label_2e5fa4:
    if (ctx->pc == 0x2E5FA4u) {
        ctx->pc = 0x2E5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FA0u;
        // 0x2e5fa4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5FA8u;
        goto label_2e5fa8;
    }
    ctx->pc = 0x2E5FA0u;
    {
        const bool branch_taken_0x2e5fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FA0u;
        // 0x2e5fa4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5fa0) {
            ctx->pc = 0x2E603Cu;
            goto label_2e603c;
        }
    }
    ctx->pc = 0x2E5FA8u;
label_2e5fa8:
    // 0x2e5fa8: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e5fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e5fac:
    // 0x2e5fac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e5facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5fb0:
    // 0x2e5fb0: 0x40f809  jalr        $v0
label_2e5fb4:
    if (ctx->pc == 0x2E5FB4u) {
        ctx->pc = 0x2E5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FB0u;
        // 0x2e5fb4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5FB8u;
        goto label_2e5fb8;
    }
    ctx->pc = 0x2E5FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E5FB8u);
        ctx->pc = 0x2E5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FB0u;
        // 0x2e5fb4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5FB0u, 0x2E5FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5FB8u;
label_2e5fb8:
    // 0x2e5fb8: 0x10000021  b           . + 4 + (0x21 << 2)
label_2e5fbc:
    if (ctx->pc == 0x2E5FBCu) {
        ctx->pc = 0x2E5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FB8u;
        // 0x2e5fbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5FC0u;
        goto label_2e5fc0;
    }
    ctx->pc = 0x2E5FB8u;
    {
        const bool branch_taken_0x2e5fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FB8u;
        // 0x2e5fbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5fb8) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E5FC0u;
label_2e5fc0:
    // 0x2e5fc0: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e5fc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e5fc4:
    // 0x2e5fc4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2e5fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e5fc8:
    // 0x2e5fc8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e5fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e5fcc:
    // 0x2e5fcc: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
label_2e5fd0:
    if (ctx->pc == 0x2E5FD0u) {
        ctx->pc = 0x2E5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FCCu;
        // 0x2e5fd0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5FD4u;
        goto label_2e5fd4;
    }
    ctx->pc = 0x2E5FCCu;
    {
        const bool branch_taken_0x2e5fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FCCu;
        // 0x2e5fd0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5fcc) {
            ctx->pc = 0x2E5E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e5e90;
        }
    }
    ctx->pc = 0x2E5FD4u;
label_2e5fd4:
    // 0x2e5fd4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e5fd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e5fd8:
    // 0x2e5fd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5fdc:
    // 0x2e5fdc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5fe0:
    // 0x2e5fe0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2e5fe4:
    if (ctx->pc == 0x2E5FE4u) {
        ctx->pc = 0x2E5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FE0u;
        // 0x2e5fe4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5FE8u;
        goto label_2e5fe8;
    }
    ctx->pc = 0x2E5FE0u;
    {
        const bool branch_taken_0x2e5fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5FE0u;
        // 0x2e5fe4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5fe0) {
            ctx->pc = 0x2E6000u;
            goto label_2e6000;
        }
    }
    ctx->pc = 0x2E5FE8u;
label_2e5fe8:
    // 0x2e5fe8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e5fec:
    // 0x2e5fec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e5fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e5ff0:
    // 0x2e5ff0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e5ff4:
    // 0x2e5ff4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e5ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5ff8:
    // 0x2e5ff8: 0xa0f809  jalr        $a1
label_2e5ffc:
    if (ctx->pc == 0x2E5FFCu) {
        ctx->pc = 0x2E6000u;
        goto label_2e6000;
    }
    ctx->pc = 0x2E5FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E6000u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5FF8u, 0x2E6000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6000u;
label_2e6000:
    // 0x2e6000: 0x1000000f  b           . + 4 + (0xF << 2)
label_2e6004:
    if (ctx->pc == 0x2E6004u) {
        ctx->pc = 0x2E6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6000u;
        // 0x2e6004: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6008u;
        goto label_2e6008;
    }
    ctx->pc = 0x2E6000u;
    {
        const bool branch_taken_0x2e6000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6000u;
        // 0x2e6004: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6000) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E6008u;
label_2e6008:
    // 0x2e6008: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e6008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e600c:
    // 0x2e600c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e600cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6010:
    // 0x2e6010: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e6014:
    if (ctx->pc == 0x2E6014u) {
        ctx->pc = 0x2E6018u;
        goto label_2e6018;
    }
    ctx->pc = 0x2E6010u;
    {
        const bool branch_taken_0x2e6010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6010) {
            ctx->pc = 0x2E6028u;
            goto label_2e6028;
        }
    }
    ctx->pc = 0x2E6018u;
label_2e6018:
    // 0x2e6018: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e6018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e601c:
    // 0x2e601c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2e601cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2e6020:
    // 0x2e6020: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2e6024:
    if (ctx->pc == 0x2E6024u) {
        ctx->pc = 0x2E6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6020u;
        // 0x2e6024: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6028u;
        goto label_2e6028;
    }
    ctx->pc = 0x2E6020u;
    {
        const bool branch_taken_0x2e6020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6020) {
            ctx->pc = 0x2E6024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6020u;
            // 0x2e6024: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E6028u;
label_2e6028:
    // 0x2e6028: 0xc0b609c  jal         func_2D8270
label_2e602c:
    if (ctx->pc == 0x2E602Cu) {
        ctx->pc = 0x2E6030u;
        goto label_2e6030;
    }
    ctx->pc = 0x2E6028u;
    SET_GPR_U32(ctx, 31, 0x2E6030u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E6028u, 0x2E6030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6030u;
label_2e6030:
    // 0x2e6030: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2e6030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2e6034:
    // 0x2e6034: 0x10000002  b           . + 4 + (0x2 << 2)
label_2e6038:
    if (ctx->pc == 0x2E6038u) {
        ctx->pc = 0x2E6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6034u;
        // 0x2e6038: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E603Cu;
        goto label_2e603c;
    }
    ctx->pc = 0x2E6034u;
    {
        const bool branch_taken_0x2e6034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6034u;
        // 0x2e6038: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6034) {
            ctx->pc = 0x2E6040u;
            goto label_2e6040;
        }
    }
    ctx->pc = 0x2E603Cu;
label_2e603c:
    // 0x2e603c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e603cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6040:
    // 0x2e6040: 0x544000a0  bnel        $v0, $zero, . + 4 + (0xA0 << 2)
label_2e6044:
    if (ctx->pc == 0x2E6044u) {
        ctx->pc = 0x2E6044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6040u;
        // 0x2e6044: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6048u;
        goto label_2e6048;
    }
    ctx->pc = 0x2E6040u;
    {
        const bool branch_taken_0x2e6040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6040) {
            ctx->pc = 0x2E6044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6040u;
            // 0x2e6044: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E62C4u;
            goto label_2e62c4;
        }
    }
    ctx->pc = 0x2E6048u;
label_2e6048:
    // 0x2e6048: 0xc0b609c  jal         func_2D8270
label_2e604c:
    if (ctx->pc == 0x2E604Cu) {
        ctx->pc = 0x2E6050u;
        goto label_2e6050;
    }
    ctx->pc = 0x2E6048u;
    SET_GPR_U32(ctx, 31, 0x2E6050u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E6048u, 0x2E6050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6050u;
label_2e6050:
    // 0x2e6050: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e6050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6054:
    // 0x2e6054: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
label_2e6058:
    if (ctx->pc == 0x2E6058u) {
        ctx->pc = 0x2E6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6054u;
        // 0x2e6058: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E605Cu;
        goto label_2e605c;
    }
    ctx->pc = 0x2E6054u;
    {
        const bool branch_taken_0x2e6054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6054u;
        // 0x2e6058: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6054) {
            ctx->pc = 0x2E60DCu;
            goto label_2e60dc;
        }
    }
    ctx->pc = 0x2E605Cu;
label_2e605c:
    // 0x2e605c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e605cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6060:
    // 0x2e6060: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e6060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e6064:
    // 0x2e6064: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_2e6068:
    if (ctx->pc == 0x2E6068u) {
        ctx->pc = 0x2E6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6064u;
        // 0x2e6068: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E606Cu;
        goto label_2e606c;
    }
    ctx->pc = 0x2E6064u;
    {
        const bool branch_taken_0x2e6064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6064u;
        // 0x2e6068: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6064) {
            ctx->pc = 0x2E60E0u;
            goto label_2e60e0;
        }
    }
    ctx->pc = 0x2E606Cu;
label_2e606c:
    // 0x2e606c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e606cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6070:
    // 0x2e6070: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e6074:
    if (ctx->pc == 0x2E6074u) {
        ctx->pc = 0x2E6074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6070u;
        // 0x2e6074: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6078u;
        goto label_2e6078;
    }
    ctx->pc = 0x2E6070u;
    {
        const bool branch_taken_0x2e6070 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E6074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6070u;
        // 0x2e6074: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6070) {
            ctx->pc = 0x2E60A4u;
            goto label_2e60a4;
        }
    }
    ctx->pc = 0x2E6078u;
label_2e6078:
    // 0x2e6078: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e6078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e607c:
    // 0x2e607c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e607cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6080:
    // 0x2e6080: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e6080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e6084:
    // 0x2e6084: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e6084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6088:
    // 0x2e6088: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e6088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e608c:
    // 0x2e608c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e608cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e6090:
    // 0x2e6090: 0xa0f809  jalr        $a1
label_2e6094:
    if (ctx->pc == 0x2E6094u) {
        ctx->pc = 0x2E6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6090u;
        // 0x2e6094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6098u;
        goto label_2e6098;
    }
    ctx->pc = 0x2E6090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E6098u);
        ctx->pc = 0x2E6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6090u;
        // 0x2e6094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6090u, 0x2E6098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6098u;
label_2e6098:
    // 0x2e6098: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e6098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e609c:
    // 0x2e609c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e609cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e60a0:
    // 0x2e60a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e60a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e60a4:
    // 0x2e60a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e60a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e60a8:
    // 0x2e60a8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e60a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e60ac:
    // 0x2e60ac: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e60acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e60b0:
    // 0x2e60b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e60b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e60b4:
    // 0x2e60b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e60b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e60b8:
    // 0x2e60b8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e60b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e60bc:
    // 0x2e60bc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e60bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e60c0:
    // 0x2e60c0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e60c4:
    // 0x2e60c4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e60c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e60c8:
    // 0x2e60c8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e60c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e60cc:
    // 0x2e60cc: 0x60f809  jalr        $v1
label_2e60d0:
    if (ctx->pc == 0x2E60D0u) {
        ctx->pc = 0x2E60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E60CCu;
        // 0x2e60d0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E60D4u;
        goto label_2e60d4;
    }
    ctx->pc = 0x2E60CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E60D4u);
        ctx->pc = 0x2E60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E60CCu;
        // 0x2e60d0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E60CCu, 0x2E60D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E60D4u;
label_2e60d4:
    // 0x2e60d4: 0x10000095  b           . + 4 + (0x95 << 2)
label_2e60d8:
    if (ctx->pc == 0x2E60D8u) {
        ctx->pc = 0x2E60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E60D4u;
        // 0x2e60d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E60DCu;
        goto label_2e60dc;
    }
    ctx->pc = 0x2E60D4u;
    {
        const bool branch_taken_0x2e60d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E60D4u;
        // 0x2e60d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e60d4) {
            ctx->pc = 0x2E632Cu;
            goto label_2e632c;
        }
    }
    ctx->pc = 0x2E60DCu;
label_2e60dc:
    // 0x2e60dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e60dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e60e0:
    // 0x2e60e0: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e60e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e60e4:
    // 0x2e60e4: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e60e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e60e8:
    // 0x2e60e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e60e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e60ec:
    // 0x2e60ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e60ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e60f0:
    // 0x2e60f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e60f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e60f4:
    // 0x2e60f4: 0xc0c5c68  jal         func_3171A0
label_2e60f8:
    if (ctx->pc == 0x2E60F8u) {
        ctx->pc = 0x2E60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E60F4u;
        // 0x2e60f8: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E60FCu;
        goto label_2e60fc;
    }
    ctx->pc = 0x2E60F4u;
    SET_GPR_U32(ctx, 31, 0x2E60FCu);
    ctx->pc = 0x2E60F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E60F4u;
    // 0x2e60f8: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E60F4u, 0x2E60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E60FCu;
label_2e60fc:
    // 0x2e60fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2e60fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2e6100:
    // 0x2e6100: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e6100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e6104:
    // 0x2e6104: 0x24a580c8  addiu       $a1, $a1, -0x7F38
    ctx->pc = 0x2e6104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934728));
label_2e6108:
    // 0x2e6108: 0xc0c7ff6  jal         func_31FFD8
label_2e610c:
    if (ctx->pc == 0x2E610Cu) {
        ctx->pc = 0x2E610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6108u;
        // 0x2e610c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6110u;
        goto label_2e6110;
    }
    ctx->pc = 0x2E6108u;
    SET_GPR_U32(ctx, 31, 0x2E6110u);
    ctx->pc = 0x2E610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6108u;
    // 0x2e610c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FFD8u, 0x2E6108u, 0x2E6110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6110u;
label_2e6110:
    // 0x2e6110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e6110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6114:
    // 0x2e6114: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e6114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2e6118:
    // 0x2e6118: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
label_2e611c:
    if (ctx->pc == 0x2E611Cu) {
        ctx->pc = 0x2E611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6118u;
        // 0x2e611c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6120u;
        goto label_2e6120;
    }
    ctx->pc = 0x2E6118u;
    {
        const bool branch_taken_0x2e6118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6118u;
        // 0x2e611c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6118) {
            ctx->pc = 0x2E61E0u;
            goto label_2e61e0;
        }
    }
    ctx->pc = 0x2E6120u;
label_2e6120:
    // 0x2e6120: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e6120u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e6124:
    // 0x2e6124: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
label_2e6128:
    if (ctx->pc == 0x2E6128u) {
        ctx->pc = 0x2E612Cu;
        goto label_2e612c;
    }
    ctx->pc = 0x2E6124u;
    {
        const bool branch_taken_0x2e6124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6124) {
            ctx->pc = 0x2E61E0u;
            goto label_2e61e0;
        }
    }
    ctx->pc = 0x2E612Cu;
label_2e612c:
    // 0x2e612c: 0xc0c5bba  jal         func_316EE8
label_2e6130:
    if (ctx->pc == 0x2E6130u) {
        ctx->pc = 0x2E6130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E612Cu;
        // 0x2e6130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6134u;
        goto label_2e6134;
    }
    ctx->pc = 0x2E612Cu;
    SET_GPR_U32(ctx, 31, 0x2E6134u);
    ctx->pc = 0x2E6130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E612Cu;
    // 0x2e6130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E612Cu, 0x2E6134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6134u;
label_2e6134:
    // 0x2e6134: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e6134u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e6138:
    // 0x2e6138: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2e6138u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2e613c:
    // 0x2e613c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e6140:
    if (ctx->pc == 0x2E6140u) {
        ctx->pc = 0x2E6140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E613Cu;
        // 0x2e6140: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6144u;
        goto label_2e6144;
    }
    ctx->pc = 0x2E613Cu;
    {
        const bool branch_taken_0x2e613c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E613Cu;
        // 0x2e6140: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e613c) {
            ctx->pc = 0x2E61ACu;
            goto label_2e61ac;
        }
    }
    ctx->pc = 0x2E6144u;
label_2e6144:
    // 0x2e6144: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6148:
    // 0x2e6148: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e614c:
    // 0x2e614c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e614cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e6150:
    // 0x2e6150: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e6150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e6154:
    // 0x2e6154: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e6154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e6158:
    // 0x2e6158: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e6158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e615c:
    // 0x2e615c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2e615cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2e6160:
    // 0x2e6160: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e6160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e6164:
    // 0x2e6164: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e6164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6168:
    // 0x2e6168: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e616c:
    // 0x2e616c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e616cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e6170:
    // 0x2e6170: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e6174:
    if (ctx->pc == 0x2E6174u) {
        ctx->pc = 0x2E6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6170u;
        // 0x2e6174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6178u;
        goto label_2e6178;
    }
    ctx->pc = 0x2E6170u;
    {
        const bool branch_taken_0x2e6170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6170) {
            ctx->pc = 0x2E6174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6170u;
            // 0x2e6174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E618Cu;
            goto label_2e618c;
        }
    }
    ctx->pc = 0x2E6178u;
label_2e6178:
    // 0x2e6178: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e6178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e617c:
    // 0x2e617c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e617cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e6180:
    // 0x2e6180: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e6180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e6184:
    // 0x2e6184: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e6188:
    if (ctx->pc == 0x2E6188u) {
        ctx->pc = 0x2E6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6184u;
        // 0x2e6188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E618Cu;
        goto label_2e618c;
    }
    ctx->pc = 0x2E6184u;
    {
        const bool branch_taken_0x2e6184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6184u;
        // 0x2e6188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6184) {
            ctx->pc = 0x2E61A0u;
            goto label_2e61a0;
        }
    }
    ctx->pc = 0x2E618Cu;
label_2e618c:
    // 0x2e618c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e618cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6190:
    // 0x2e6190: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e6190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e6194:
    // 0x2e6194: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e6194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e6198:
    // 0x2e6198: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e6198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e619c:
    // 0x2e619c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e619cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e61a0:
    // 0x2e61a0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e61a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e61a4:
    // 0x2e61a4: 0x1000003b  b           . + 4 + (0x3B << 2)
label_2e61a8:
    if (ctx->pc == 0x2E61A8u) {
        ctx->pc = 0x2E61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61A4u;
        // 0x2e61a8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E61ACu;
        goto label_2e61ac;
    }
    ctx->pc = 0x2E61A4u;
    {
        const bool branch_taken_0x2e61a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61A4u;
        // 0x2e61a8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e61a4) {
            ctx->pc = 0x2E6294u;
            goto label_2e6294;
        }
    }
    ctx->pc = 0x2E61ACu;
label_2e61ac:
    // 0x2e61ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e61acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e61b0:
    // 0x2e61b0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e61b4:
    // 0x2e61b4: 0x40f809  jalr        $v0
label_2e61b8:
    if (ctx->pc == 0x2E61B8u) {
        ctx->pc = 0x2E61B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61B4u;
        // 0x2e61b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E61BCu;
        goto label_2e61bc;
    }
    ctx->pc = 0x2E61B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E61BCu);
        ctx->pc = 0x2E61B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61B4u;
        // 0x2e61b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E61B4u, 0x2E61BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E61BCu;
label_2e61bc:
    // 0x2e61bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e61bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e61c0:
    // 0x2e61c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e61c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e61c4:
    // 0x2e61c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e61c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e61c8:
    // 0x2e61c8: 0xc0ca318  jal         func_328C60
label_2e61cc:
    if (ctx->pc == 0x2E61CCu) {
        ctx->pc = 0x2E61CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61C8u;
        // 0x2e61cc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E61D0u;
        goto label_2e61d0;
    }
    ctx->pc = 0x2E61C8u;
    SET_GPR_U32(ctx, 31, 0x2E61D0u);
    ctx->pc = 0x2E61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E61C8u;
    // 0x2e61cc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E61C8u, 0x2E61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E61D0u;
label_2e61d0:
    // 0x2e61d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e61d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e61d4:
    // 0x2e61d4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e61d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e61d8:
    // 0x2e61d8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_2e61dc:
    if (ctx->pc == 0x2E61DCu) {
        ctx->pc = 0x2E61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61D8u;
        // 0x2e61dc: 0x24637e10  addiu       $v1, $v1, 0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E61E0u;
        goto label_2e61e0;
    }
    ctx->pc = 0x2E61D8u;
    {
        const bool branch_taken_0x2e61d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61D8u;
        // 0x2e61dc: 0x24637e10  addiu       $v1, $v1, 0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e61d8) {
            ctx->pc = 0x2E6290u;
            goto label_2e6290;
        }
    }
    ctx->pc = 0x2E61E0u;
label_2e61e0:
    // 0x2e61e0: 0xc0c5b7a  jal         func_316DE8
label_2e61e4:
    if (ctx->pc == 0x2E61E4u) {
        ctx->pc = 0x2E61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61E0u;
        // 0x2e61e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E61E8u;
        goto label_2e61e8;
    }
    ctx->pc = 0x2E61E0u;
    SET_GPR_U32(ctx, 31, 0x2E61E8u);
    ctx->pc = 0x2E61E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E61E0u;
    // 0x2e61e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E61E0u, 0x2E61E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E61E8u;
label_2e61e8:
    // 0x2e61e8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e61e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e61ec:
    // 0x2e61ec: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e61ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e61f0:
    // 0x2e61f0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e61f4:
    if (ctx->pc == 0x2E61F4u) {
        ctx->pc = 0x2E61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61F0u;
        // 0x2e61f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E61F8u;
        goto label_2e61f8;
    }
    ctx->pc = 0x2E61F0u;
    {
        const bool branch_taken_0x2e61f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61F0u;
        // 0x2e61f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e61f0) {
            ctx->pc = 0x2E6260u;
            goto label_2e6260;
        }
    }
    ctx->pc = 0x2E61F8u;
label_2e61f8:
    // 0x2e61f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e61f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e61fc:
    // 0x2e61fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e61fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6200:
    // 0x2e6200: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e6200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e6204:
    // 0x2e6204: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e6204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e6208:
    // 0x2e6208: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e6208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e620c:
    // 0x2e620c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e620cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e6210:
    // 0x2e6210: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e6210u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e6214:
    // 0x2e6214: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e6214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e6218:
    // 0x2e6218: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e6218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e621c:
    // 0x2e621c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e6220:
    // 0x2e6220: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e6220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e6224:
    // 0x2e6224: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e6228:
    if (ctx->pc == 0x2E6228u) {
        ctx->pc = 0x2E6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6224u;
        // 0x2e6228: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E622Cu;
        goto label_2e622c;
    }
    ctx->pc = 0x2E6224u;
    {
        const bool branch_taken_0x2e6224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6224) {
            ctx->pc = 0x2E6228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6224u;
            // 0x2e6228: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6240u;
            goto label_2e6240;
        }
    }
    ctx->pc = 0x2E622Cu;
label_2e622c:
    // 0x2e622c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e622cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e6230:
    // 0x2e6230: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e6230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e6234:
    // 0x2e6234: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e6234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e6238:
    // 0x2e6238: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e623c:
    if (ctx->pc == 0x2E623Cu) {
        ctx->pc = 0x2E623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6238u;
        // 0x2e623c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6240u;
        goto label_2e6240;
    }
    ctx->pc = 0x2E6238u;
    {
        const bool branch_taken_0x2e6238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6238u;
        // 0x2e623c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6238) {
            ctx->pc = 0x2E6254u;
            goto label_2e6254;
        }
    }
    ctx->pc = 0x2E6240u;
label_2e6240:
    // 0x2e6240: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e6240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6244:
    // 0x2e6244: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e6244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e6248:
    // 0x2e6248: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e6248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e624c:
    // 0x2e624c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e624cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e6250:
    // 0x2e6250: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e6250u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e6254:
    // 0x2e6254: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e6254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e6258:
    // 0x2e6258: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e625c:
    if (ctx->pc == 0x2E625Cu) {
        ctx->pc = 0x2E625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6258u;
        // 0x2e625c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6260u;
        goto label_2e6260;
    }
    ctx->pc = 0x2E6258u;
    {
        const bool branch_taken_0x2e6258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6258u;
        // 0x2e625c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6258) {
            ctx->pc = 0x2E6294u;
            goto label_2e6294;
        }
    }
    ctx->pc = 0x2E6260u;
label_2e6260:
    // 0x2e6260: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e6260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e6264:
    // 0x2e6264: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e6264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e6268:
    // 0x2e6268: 0x40f809  jalr        $v0
label_2e626c:
    if (ctx->pc == 0x2E626Cu) {
        ctx->pc = 0x2E626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6268u;
        // 0x2e626c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6270u;
        goto label_2e6270;
    }
    ctx->pc = 0x2E6268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6270u);
        ctx->pc = 0x2E626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6268u;
        // 0x2e626c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6268u, 0x2E6270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6270u;
label_2e6270:
    // 0x2e6270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e6270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6274:
    // 0x2e6274: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e6274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6278:
    // 0x2e6278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e627c:
    // 0x2e627c: 0xc0ca318  jal         func_328C60
label_2e6280:
    if (ctx->pc == 0x2E6280u) {
        ctx->pc = 0x2E6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E627Cu;
        // 0x2e6280: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6284u;
        goto label_2e6284;
    }
    ctx->pc = 0x2E627Cu;
    SET_GPR_U32(ctx, 31, 0x2E6284u);
    ctx->pc = 0x2E6280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E627Cu;
    // 0x2e6280: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E627Cu, 0x2E6284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6284u;
label_2e6284:
    // 0x2e6284: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e6284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e6288:
    // 0x2e6288: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e6288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e628c:
    // 0x2e628c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e628cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e6290:
    // 0x2e6290: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e6290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e6294:
    // 0x2e6294: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e6294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e6298:
    // 0x2e6298: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e6298u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e629c:
    // 0x2e629c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e629cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e62a0:
    // 0x2e62a0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e62a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e62a4:
    // 0x2e62a4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e62a8:
    if (ctx->pc == 0x2E62A8u) {
        ctx->pc = 0x2E62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62A4u;
        // 0x2e62a8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E62ACu;
        goto label_2e62ac;
    }
    ctx->pc = 0x2E62A4u;
    {
        const bool branch_taken_0x2e62a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62A4u;
        // 0x2e62a8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e62a4) {
            ctx->pc = 0x2E62C0u;
            goto label_2e62c0;
        }
    }
    ctx->pc = 0x2E62ACu;
label_2e62ac:
    // 0x2e62ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e62acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e62b0:
    // 0x2e62b0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e62b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e62b4:
    // 0x2e62b4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e62b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e62b8:
    // 0x2e62b8: 0xa0f809  jalr        $a1
label_2e62bc:
    if (ctx->pc == 0x2E62BCu) {
        ctx->pc = 0x2E62C0u;
        goto label_2e62c0;
    }
    ctx->pc = 0x2E62B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E62C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E62B8u, 0x2E62C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E62C0u;
label_2e62c0:
    // 0x2e62c0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e62c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e62c4:
    // 0x2e62c4: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e62c8:
    if (ctx->pc == 0x2E62C8u) {
        ctx->pc = 0x2E62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62C4u;
        // 0x2e62c8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E62CCu;
        goto label_2e62cc;
    }
    ctx->pc = 0x2E62C4u;
    {
        const bool branch_taken_0x2e62c4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62C4u;
        // 0x2e62c8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e62c4) {
            ctx->pc = 0x2E62F8u;
            goto label_2e62f8;
        }
    }
    ctx->pc = 0x2E62CCu;
label_2e62cc:
    // 0x2e62cc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e62ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e62d0:
    // 0x2e62d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e62d4:
    // 0x2e62d4: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e62d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e62d8:
    // 0x2e62d8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e62d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e62dc:
    // 0x2e62dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e62dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e62e0:
    // 0x2e62e0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e62e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e62e4:
    // 0x2e62e4: 0xa0f809  jalr        $a1
label_2e62e8:
    if (ctx->pc == 0x2E62E8u) {
        ctx->pc = 0x2E62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62E4u;
        // 0x2e62e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E62ECu;
        goto label_2e62ec;
    }
    ctx->pc = 0x2E62E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E62ECu);
        ctx->pc = 0x2E62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62E4u;
        // 0x2e62e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E62E4u, 0x2E62ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E62ECu;
label_2e62ec:
    // 0x2e62ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e62ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e62f0:
    // 0x2e62f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e62f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e62f4:
    // 0x2e62f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e62f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e62f8:
    // 0x2e62f8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e62f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e62fc:
    // 0x2e62fc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e62fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e6300:
    // 0x2e6300: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e6300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e6304:
    // 0x2e6304: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e6304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e6308:
    // 0x2e6308: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e6308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e630c:
    // 0x2e630c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e630cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e6310:
    // 0x2e6310: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e6310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e6314:
    // 0x2e6314: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e6314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e6318:
    // 0x2e6318: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e6318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e631c:
    // 0x2e631c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e631cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e6320:
    // 0x2e6320: 0x60f809  jalr        $v1
label_2e6324:
    if (ctx->pc == 0x2E6324u) {
        ctx->pc = 0x2E6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6320u;
        // 0x2e6324: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6328u;
        goto label_2e6328;
    }
    ctx->pc = 0x2E6320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E6328u);
        ctx->pc = 0x2E6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6320u;
        // 0x2e6324: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6320u, 0x2E6328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6328u;
label_2e6328:
    // 0x2e6328: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e6328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e632c:
    // 0x2e632c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e632cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e6330:
    // 0x2e6330: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e6330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e6334:
    // 0x2e6334: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e6334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e6338:
    // 0x2e6338: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e6338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e633c:
    // 0x2e633c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x2e633cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e6340:
    // 0x2e6340: 0x3e00008  jr          $ra
label_2e6344:
    if (ctx->pc == 0x2E6344u) {
        ctx->pc = 0x2E6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6340u;
        // 0x2e6344: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6348u;
        goto label_fallthrough_0x2e6340;
    }
    ctx->pc = 0x2E6340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6340u;
        // 0x2e6344: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e6340:
    ctx->pc = 0x2E6348u;
}
