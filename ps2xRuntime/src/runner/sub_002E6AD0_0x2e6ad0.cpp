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

// Function: sub_002E6AD0
// Address: 0x2e6ad0 - 0x2e7320
void sub_002E6AD0_0x2e6ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E6AD0_0x2e6ad0");
#endif

    switch (ctx->pc) {
        case 0x2e6ad0u: goto label_2e6ad0;
        case 0x2e6ad4u: goto label_2e6ad4;
        case 0x2e6ad8u: goto label_2e6ad8;
        case 0x2e6adcu: goto label_2e6adc;
        case 0x2e6ae0u: goto label_2e6ae0;
        case 0x2e6ae4u: goto label_2e6ae4;
        case 0x2e6ae8u: goto label_2e6ae8;
        case 0x2e6aecu: goto label_2e6aec;
        case 0x2e6af0u: goto label_2e6af0;
        case 0x2e6af4u: goto label_2e6af4;
        case 0x2e6af8u: goto label_2e6af8;
        case 0x2e6afcu: goto label_2e6afc;
        case 0x2e6b00u: goto label_2e6b00;
        case 0x2e6b04u: goto label_2e6b04;
        case 0x2e6b08u: goto label_2e6b08;
        case 0x2e6b0cu: goto label_2e6b0c;
        case 0x2e6b10u: goto label_2e6b10;
        case 0x2e6b14u: goto label_2e6b14;
        case 0x2e6b18u: goto label_2e6b18;
        case 0x2e6b1cu: goto label_2e6b1c;
        case 0x2e6b20u: goto label_2e6b20;
        case 0x2e6b24u: goto label_2e6b24;
        case 0x2e6b28u: goto label_2e6b28;
        case 0x2e6b2cu: goto label_2e6b2c;
        case 0x2e6b30u: goto label_2e6b30;
        case 0x2e6b34u: goto label_2e6b34;
        case 0x2e6b38u: goto label_2e6b38;
        case 0x2e6b3cu: goto label_2e6b3c;
        case 0x2e6b40u: goto label_2e6b40;
        case 0x2e6b44u: goto label_2e6b44;
        case 0x2e6b48u: goto label_2e6b48;
        case 0x2e6b4cu: goto label_2e6b4c;
        case 0x2e6b50u: goto label_2e6b50;
        case 0x2e6b54u: goto label_2e6b54;
        case 0x2e6b58u: goto label_2e6b58;
        case 0x2e6b5cu: goto label_2e6b5c;
        case 0x2e6b60u: goto label_2e6b60;
        case 0x2e6b64u: goto label_2e6b64;
        case 0x2e6b68u: goto label_2e6b68;
        case 0x2e6b6cu: goto label_2e6b6c;
        case 0x2e6b70u: goto label_2e6b70;
        case 0x2e6b74u: goto label_2e6b74;
        case 0x2e6b78u: goto label_2e6b78;
        case 0x2e6b7cu: goto label_2e6b7c;
        case 0x2e6b80u: goto label_2e6b80;
        case 0x2e6b84u: goto label_2e6b84;
        case 0x2e6b88u: goto label_2e6b88;
        case 0x2e6b8cu: goto label_2e6b8c;
        case 0x2e6b90u: goto label_2e6b90;
        case 0x2e6b94u: goto label_2e6b94;
        case 0x2e6b98u: goto label_2e6b98;
        case 0x2e6b9cu: goto label_2e6b9c;
        case 0x2e6ba0u: goto label_2e6ba0;
        case 0x2e6ba4u: goto label_2e6ba4;
        case 0x2e6ba8u: goto label_2e6ba8;
        case 0x2e6bacu: goto label_2e6bac;
        case 0x2e6bb0u: goto label_2e6bb0;
        case 0x2e6bb4u: goto label_2e6bb4;
        case 0x2e6bb8u: goto label_2e6bb8;
        case 0x2e6bbcu: goto label_2e6bbc;
        case 0x2e6bc0u: goto label_2e6bc0;
        case 0x2e6bc4u: goto label_2e6bc4;
        case 0x2e6bc8u: goto label_2e6bc8;
        case 0x2e6bccu: goto label_2e6bcc;
        case 0x2e6bd0u: goto label_2e6bd0;
        case 0x2e6bd4u: goto label_2e6bd4;
        case 0x2e6bd8u: goto label_2e6bd8;
        case 0x2e6bdcu: goto label_2e6bdc;
        case 0x2e6be0u: goto label_2e6be0;
        case 0x2e6be4u: goto label_2e6be4;
        case 0x2e6be8u: goto label_2e6be8;
        case 0x2e6becu: goto label_2e6bec;
        case 0x2e6bf0u: goto label_2e6bf0;
        case 0x2e6bf4u: goto label_2e6bf4;
        case 0x2e6bf8u: goto label_2e6bf8;
        case 0x2e6bfcu: goto label_2e6bfc;
        case 0x2e6c00u: goto label_2e6c00;
        case 0x2e6c04u: goto label_2e6c04;
        case 0x2e6c08u: goto label_2e6c08;
        case 0x2e6c0cu: goto label_2e6c0c;
        case 0x2e6c10u: goto label_2e6c10;
        case 0x2e6c14u: goto label_2e6c14;
        case 0x2e6c18u: goto label_2e6c18;
        case 0x2e6c1cu: goto label_2e6c1c;
        case 0x2e6c20u: goto label_2e6c20;
        case 0x2e6c24u: goto label_2e6c24;
        case 0x2e6c28u: goto label_2e6c28;
        case 0x2e6c2cu: goto label_2e6c2c;
        case 0x2e6c30u: goto label_2e6c30;
        case 0x2e6c34u: goto label_2e6c34;
        case 0x2e6c38u: goto label_2e6c38;
        case 0x2e6c3cu: goto label_2e6c3c;
        case 0x2e6c40u: goto label_2e6c40;
        case 0x2e6c44u: goto label_2e6c44;
        case 0x2e6c48u: goto label_2e6c48;
        case 0x2e6c4cu: goto label_2e6c4c;
        case 0x2e6c50u: goto label_2e6c50;
        case 0x2e6c54u: goto label_2e6c54;
        case 0x2e6c58u: goto label_2e6c58;
        case 0x2e6c5cu: goto label_2e6c5c;
        case 0x2e6c60u: goto label_2e6c60;
        case 0x2e6c64u: goto label_2e6c64;
        case 0x2e6c68u: goto label_2e6c68;
        case 0x2e6c6cu: goto label_2e6c6c;
        case 0x2e6c70u: goto label_2e6c70;
        case 0x2e6c74u: goto label_2e6c74;
        case 0x2e6c78u: goto label_2e6c78;
        case 0x2e6c7cu: goto label_2e6c7c;
        case 0x2e6c80u: goto label_2e6c80;
        case 0x2e6c84u: goto label_2e6c84;
        case 0x2e6c88u: goto label_2e6c88;
        case 0x2e6c8cu: goto label_2e6c8c;
        case 0x2e6c90u: goto label_2e6c90;
        case 0x2e6c94u: goto label_2e6c94;
        case 0x2e6c98u: goto label_2e6c98;
        case 0x2e6c9cu: goto label_2e6c9c;
        case 0x2e6ca0u: goto label_2e6ca0;
        case 0x2e6ca4u: goto label_2e6ca4;
        case 0x2e6ca8u: goto label_2e6ca8;
        case 0x2e6cacu: goto label_2e6cac;
        case 0x2e6cb0u: goto label_2e6cb0;
        case 0x2e6cb4u: goto label_2e6cb4;
        case 0x2e6cb8u: goto label_2e6cb8;
        case 0x2e6cbcu: goto label_2e6cbc;
        case 0x2e6cc0u: goto label_2e6cc0;
        case 0x2e6cc4u: goto label_2e6cc4;
        case 0x2e6cc8u: goto label_2e6cc8;
        case 0x2e6cccu: goto label_2e6ccc;
        case 0x2e6cd0u: goto label_2e6cd0;
        case 0x2e6cd4u: goto label_2e6cd4;
        case 0x2e6cd8u: goto label_2e6cd8;
        case 0x2e6cdcu: goto label_2e6cdc;
        case 0x2e6ce0u: goto label_2e6ce0;
        case 0x2e6ce4u: goto label_2e6ce4;
        case 0x2e6ce8u: goto label_2e6ce8;
        case 0x2e6cecu: goto label_2e6cec;
        case 0x2e6cf0u: goto label_2e6cf0;
        case 0x2e6cf4u: goto label_2e6cf4;
        case 0x2e6cf8u: goto label_2e6cf8;
        case 0x2e6cfcu: goto label_2e6cfc;
        case 0x2e6d00u: goto label_2e6d00;
        case 0x2e6d04u: goto label_2e6d04;
        case 0x2e6d08u: goto label_2e6d08;
        case 0x2e6d0cu: goto label_2e6d0c;
        case 0x2e6d10u: goto label_2e6d10;
        case 0x2e6d14u: goto label_2e6d14;
        case 0x2e6d18u: goto label_2e6d18;
        case 0x2e6d1cu: goto label_2e6d1c;
        case 0x2e6d20u: goto label_2e6d20;
        case 0x2e6d24u: goto label_2e6d24;
        case 0x2e6d28u: goto label_2e6d28;
        case 0x2e6d2cu: goto label_2e6d2c;
        case 0x2e6d30u: goto label_2e6d30;
        case 0x2e6d34u: goto label_2e6d34;
        case 0x2e6d38u: goto label_2e6d38;
        case 0x2e6d3cu: goto label_2e6d3c;
        case 0x2e6d40u: goto label_2e6d40;
        case 0x2e6d44u: goto label_2e6d44;
        case 0x2e6d48u: goto label_2e6d48;
        case 0x2e6d4cu: goto label_2e6d4c;
        case 0x2e6d50u: goto label_2e6d50;
        case 0x2e6d54u: goto label_2e6d54;
        case 0x2e6d58u: goto label_2e6d58;
        case 0x2e6d5cu: goto label_2e6d5c;
        case 0x2e6d60u: goto label_2e6d60;
        case 0x2e6d64u: goto label_2e6d64;
        case 0x2e6d68u: goto label_2e6d68;
        case 0x2e6d6cu: goto label_2e6d6c;
        case 0x2e6d70u: goto label_2e6d70;
        case 0x2e6d74u: goto label_2e6d74;
        case 0x2e6d78u: goto label_2e6d78;
        case 0x2e6d7cu: goto label_2e6d7c;
        case 0x2e6d80u: goto label_2e6d80;
        case 0x2e6d84u: goto label_2e6d84;
        case 0x2e6d88u: goto label_2e6d88;
        case 0x2e6d8cu: goto label_2e6d8c;
        case 0x2e6d90u: goto label_2e6d90;
        case 0x2e6d94u: goto label_2e6d94;
        case 0x2e6d98u: goto label_2e6d98;
        case 0x2e6d9cu: goto label_2e6d9c;
        case 0x2e6da0u: goto label_2e6da0;
        case 0x2e6da4u: goto label_2e6da4;
        case 0x2e6da8u: goto label_2e6da8;
        case 0x2e6dacu: goto label_2e6dac;
        case 0x2e6db0u: goto label_2e6db0;
        case 0x2e6db4u: goto label_2e6db4;
        case 0x2e6db8u: goto label_2e6db8;
        case 0x2e6dbcu: goto label_2e6dbc;
        case 0x2e6dc0u: goto label_2e6dc0;
        case 0x2e6dc4u: goto label_2e6dc4;
        case 0x2e6dc8u: goto label_2e6dc8;
        case 0x2e6dccu: goto label_2e6dcc;
        case 0x2e6dd0u: goto label_2e6dd0;
        case 0x2e6dd4u: goto label_2e6dd4;
        case 0x2e6dd8u: goto label_2e6dd8;
        case 0x2e6ddcu: goto label_2e6ddc;
        case 0x2e6de0u: goto label_2e6de0;
        case 0x2e6de4u: goto label_2e6de4;
        case 0x2e6de8u: goto label_2e6de8;
        case 0x2e6decu: goto label_2e6dec;
        case 0x2e6df0u: goto label_2e6df0;
        case 0x2e6df4u: goto label_2e6df4;
        case 0x2e6df8u: goto label_2e6df8;
        case 0x2e6dfcu: goto label_2e6dfc;
        case 0x2e6e00u: goto label_2e6e00;
        case 0x2e6e04u: goto label_2e6e04;
        case 0x2e6e08u: goto label_2e6e08;
        case 0x2e6e0cu: goto label_2e6e0c;
        case 0x2e6e10u: goto label_2e6e10;
        case 0x2e6e14u: goto label_2e6e14;
        case 0x2e6e18u: goto label_2e6e18;
        case 0x2e6e1cu: goto label_2e6e1c;
        case 0x2e6e20u: goto label_2e6e20;
        case 0x2e6e24u: goto label_2e6e24;
        case 0x2e6e28u: goto label_2e6e28;
        case 0x2e6e2cu: goto label_2e6e2c;
        case 0x2e6e30u: goto label_2e6e30;
        case 0x2e6e34u: goto label_2e6e34;
        case 0x2e6e38u: goto label_2e6e38;
        case 0x2e6e3cu: goto label_2e6e3c;
        case 0x2e6e40u: goto label_2e6e40;
        case 0x2e6e44u: goto label_2e6e44;
        case 0x2e6e48u: goto label_2e6e48;
        case 0x2e6e4cu: goto label_2e6e4c;
        case 0x2e6e50u: goto label_2e6e50;
        case 0x2e6e54u: goto label_2e6e54;
        case 0x2e6e58u: goto label_2e6e58;
        case 0x2e6e5cu: goto label_2e6e5c;
        case 0x2e6e60u: goto label_2e6e60;
        case 0x2e6e64u: goto label_2e6e64;
        case 0x2e6e68u: goto label_2e6e68;
        case 0x2e6e6cu: goto label_2e6e6c;
        case 0x2e6e70u: goto label_2e6e70;
        case 0x2e6e74u: goto label_2e6e74;
        case 0x2e6e78u: goto label_2e6e78;
        case 0x2e6e7cu: goto label_2e6e7c;
        case 0x2e6e80u: goto label_2e6e80;
        case 0x2e6e84u: goto label_2e6e84;
        case 0x2e6e88u: goto label_2e6e88;
        case 0x2e6e8cu: goto label_2e6e8c;
        case 0x2e6e90u: goto label_2e6e90;
        case 0x2e6e94u: goto label_2e6e94;
        case 0x2e6e98u: goto label_2e6e98;
        case 0x2e6e9cu: goto label_2e6e9c;
        case 0x2e6ea0u: goto label_2e6ea0;
        case 0x2e6ea4u: goto label_2e6ea4;
        case 0x2e6ea8u: goto label_2e6ea8;
        case 0x2e6eacu: goto label_2e6eac;
        case 0x2e6eb0u: goto label_2e6eb0;
        case 0x2e6eb4u: goto label_2e6eb4;
        case 0x2e6eb8u: goto label_2e6eb8;
        case 0x2e6ebcu: goto label_2e6ebc;
        case 0x2e6ec0u: goto label_2e6ec0;
        case 0x2e6ec4u: goto label_2e6ec4;
        case 0x2e6ec8u: goto label_2e6ec8;
        case 0x2e6eccu: goto label_2e6ecc;
        case 0x2e6ed0u: goto label_2e6ed0;
        case 0x2e6ed4u: goto label_2e6ed4;
        case 0x2e6ed8u: goto label_2e6ed8;
        case 0x2e6edcu: goto label_2e6edc;
        case 0x2e6ee0u: goto label_2e6ee0;
        case 0x2e6ee4u: goto label_2e6ee4;
        case 0x2e6ee8u: goto label_2e6ee8;
        case 0x2e6eecu: goto label_2e6eec;
        case 0x2e6ef0u: goto label_2e6ef0;
        case 0x2e6ef4u: goto label_2e6ef4;
        case 0x2e6ef8u: goto label_2e6ef8;
        case 0x2e6efcu: goto label_2e6efc;
        case 0x2e6f00u: goto label_2e6f00;
        case 0x2e6f04u: goto label_2e6f04;
        case 0x2e6f08u: goto label_2e6f08;
        case 0x2e6f0cu: goto label_2e6f0c;
        case 0x2e6f10u: goto label_2e6f10;
        case 0x2e6f14u: goto label_2e6f14;
        case 0x2e6f18u: goto label_2e6f18;
        case 0x2e6f1cu: goto label_2e6f1c;
        case 0x2e6f20u: goto label_2e6f20;
        case 0x2e6f24u: goto label_2e6f24;
        case 0x2e6f28u: goto label_2e6f28;
        case 0x2e6f2cu: goto label_2e6f2c;
        case 0x2e6f30u: goto label_2e6f30;
        case 0x2e6f34u: goto label_2e6f34;
        case 0x2e6f38u: goto label_2e6f38;
        case 0x2e6f3cu: goto label_2e6f3c;
        case 0x2e6f40u: goto label_2e6f40;
        case 0x2e6f44u: goto label_2e6f44;
        case 0x2e6f48u: goto label_2e6f48;
        case 0x2e6f4cu: goto label_2e6f4c;
        case 0x2e6f50u: goto label_2e6f50;
        case 0x2e6f54u: goto label_2e6f54;
        case 0x2e6f58u: goto label_2e6f58;
        case 0x2e6f5cu: goto label_2e6f5c;
        case 0x2e6f60u: goto label_2e6f60;
        case 0x2e6f64u: goto label_2e6f64;
        case 0x2e6f68u: goto label_2e6f68;
        case 0x2e6f6cu: goto label_2e6f6c;
        case 0x2e6f70u: goto label_2e6f70;
        case 0x2e6f74u: goto label_2e6f74;
        case 0x2e6f78u: goto label_2e6f78;
        case 0x2e6f7cu: goto label_2e6f7c;
        case 0x2e6f80u: goto label_2e6f80;
        case 0x2e6f84u: goto label_2e6f84;
        case 0x2e6f88u: goto label_2e6f88;
        case 0x2e6f8cu: goto label_2e6f8c;
        case 0x2e6f90u: goto label_2e6f90;
        case 0x2e6f94u: goto label_2e6f94;
        case 0x2e6f98u: goto label_2e6f98;
        case 0x2e6f9cu: goto label_2e6f9c;
        case 0x2e6fa0u: goto label_2e6fa0;
        case 0x2e6fa4u: goto label_2e6fa4;
        case 0x2e6fa8u: goto label_2e6fa8;
        case 0x2e6facu: goto label_2e6fac;
        case 0x2e6fb0u: goto label_2e6fb0;
        case 0x2e6fb4u: goto label_2e6fb4;
        case 0x2e6fb8u: goto label_2e6fb8;
        case 0x2e6fbcu: goto label_2e6fbc;
        case 0x2e6fc0u: goto label_2e6fc0;
        case 0x2e6fc4u: goto label_2e6fc4;
        case 0x2e6fc8u: goto label_2e6fc8;
        case 0x2e6fccu: goto label_2e6fcc;
        case 0x2e6fd0u: goto label_2e6fd0;
        case 0x2e6fd4u: goto label_2e6fd4;
        case 0x2e6fd8u: goto label_2e6fd8;
        case 0x2e6fdcu: goto label_2e6fdc;
        case 0x2e6fe0u: goto label_2e6fe0;
        case 0x2e6fe4u: goto label_2e6fe4;
        case 0x2e6fe8u: goto label_2e6fe8;
        case 0x2e6fecu: goto label_2e6fec;
        case 0x2e6ff0u: goto label_2e6ff0;
        case 0x2e6ff4u: goto label_2e6ff4;
        case 0x2e6ff8u: goto label_2e6ff8;
        case 0x2e6ffcu: goto label_2e6ffc;
        case 0x2e7000u: goto label_2e7000;
        case 0x2e7004u: goto label_2e7004;
        case 0x2e7008u: goto label_2e7008;
        case 0x2e700cu: goto label_2e700c;
        case 0x2e7010u: goto label_2e7010;
        case 0x2e7014u: goto label_2e7014;
        case 0x2e7018u: goto label_2e7018;
        case 0x2e701cu: goto label_2e701c;
        case 0x2e7020u: goto label_2e7020;
        case 0x2e7024u: goto label_2e7024;
        case 0x2e7028u: goto label_2e7028;
        case 0x2e702cu: goto label_2e702c;
        case 0x2e7030u: goto label_2e7030;
        case 0x2e7034u: goto label_2e7034;
        case 0x2e7038u: goto label_2e7038;
        case 0x2e703cu: goto label_2e703c;
        case 0x2e7040u: goto label_2e7040;
        case 0x2e7044u: goto label_2e7044;
        case 0x2e7048u: goto label_2e7048;
        case 0x2e704cu: goto label_2e704c;
        case 0x2e7050u: goto label_2e7050;
        case 0x2e7054u: goto label_2e7054;
        case 0x2e7058u: goto label_2e7058;
        case 0x2e705cu: goto label_2e705c;
        case 0x2e7060u: goto label_2e7060;
        case 0x2e7064u: goto label_2e7064;
        case 0x2e7068u: goto label_2e7068;
        case 0x2e706cu: goto label_2e706c;
        case 0x2e7070u: goto label_2e7070;
        case 0x2e7074u: goto label_2e7074;
        case 0x2e7078u: goto label_2e7078;
        case 0x2e707cu: goto label_2e707c;
        case 0x2e7080u: goto label_2e7080;
        case 0x2e7084u: goto label_2e7084;
        case 0x2e7088u: goto label_2e7088;
        case 0x2e708cu: goto label_2e708c;
        case 0x2e7090u: goto label_2e7090;
        case 0x2e7094u: goto label_2e7094;
        case 0x2e7098u: goto label_2e7098;
        case 0x2e709cu: goto label_2e709c;
        case 0x2e70a0u: goto label_2e70a0;
        case 0x2e70a4u: goto label_2e70a4;
        case 0x2e70a8u: goto label_2e70a8;
        case 0x2e70acu: goto label_2e70ac;
        case 0x2e70b0u: goto label_2e70b0;
        case 0x2e70b4u: goto label_2e70b4;
        case 0x2e70b8u: goto label_2e70b8;
        case 0x2e70bcu: goto label_2e70bc;
        case 0x2e70c0u: goto label_2e70c0;
        case 0x2e70c4u: goto label_2e70c4;
        case 0x2e70c8u: goto label_2e70c8;
        case 0x2e70ccu: goto label_2e70cc;
        case 0x2e70d0u: goto label_2e70d0;
        case 0x2e70d4u: goto label_2e70d4;
        case 0x2e70d8u: goto label_2e70d8;
        case 0x2e70dcu: goto label_2e70dc;
        case 0x2e70e0u: goto label_2e70e0;
        case 0x2e70e4u: goto label_2e70e4;
        case 0x2e70e8u: goto label_2e70e8;
        case 0x2e70ecu: goto label_2e70ec;
        case 0x2e70f0u: goto label_2e70f0;
        case 0x2e70f4u: goto label_2e70f4;
        case 0x2e70f8u: goto label_2e70f8;
        case 0x2e70fcu: goto label_2e70fc;
        case 0x2e7100u: goto label_2e7100;
        case 0x2e7104u: goto label_2e7104;
        case 0x2e7108u: goto label_2e7108;
        case 0x2e710cu: goto label_2e710c;
        case 0x2e7110u: goto label_2e7110;
        case 0x2e7114u: goto label_2e7114;
        case 0x2e7118u: goto label_2e7118;
        case 0x2e711cu: goto label_2e711c;
        case 0x2e7120u: goto label_2e7120;
        case 0x2e7124u: goto label_2e7124;
        case 0x2e7128u: goto label_2e7128;
        case 0x2e712cu: goto label_2e712c;
        case 0x2e7130u: goto label_2e7130;
        case 0x2e7134u: goto label_2e7134;
        case 0x2e7138u: goto label_2e7138;
        case 0x2e713cu: goto label_2e713c;
        case 0x2e7140u: goto label_2e7140;
        case 0x2e7144u: goto label_2e7144;
        case 0x2e7148u: goto label_2e7148;
        case 0x2e714cu: goto label_2e714c;
        case 0x2e7150u: goto label_2e7150;
        case 0x2e7154u: goto label_2e7154;
        case 0x2e7158u: goto label_2e7158;
        case 0x2e715cu: goto label_2e715c;
        case 0x2e7160u: goto label_2e7160;
        case 0x2e7164u: goto label_2e7164;
        case 0x2e7168u: goto label_2e7168;
        case 0x2e716cu: goto label_2e716c;
        case 0x2e7170u: goto label_2e7170;
        case 0x2e7174u: goto label_2e7174;
        case 0x2e7178u: goto label_2e7178;
        case 0x2e717cu: goto label_2e717c;
        case 0x2e7180u: goto label_2e7180;
        case 0x2e7184u: goto label_2e7184;
        case 0x2e7188u: goto label_2e7188;
        case 0x2e718cu: goto label_2e718c;
        case 0x2e7190u: goto label_2e7190;
        case 0x2e7194u: goto label_2e7194;
        case 0x2e7198u: goto label_2e7198;
        case 0x2e719cu: goto label_2e719c;
        case 0x2e71a0u: goto label_2e71a0;
        case 0x2e71a4u: goto label_2e71a4;
        case 0x2e71a8u: goto label_2e71a8;
        case 0x2e71acu: goto label_2e71ac;
        case 0x2e71b0u: goto label_2e71b0;
        case 0x2e71b4u: goto label_2e71b4;
        case 0x2e71b8u: goto label_2e71b8;
        case 0x2e71bcu: goto label_2e71bc;
        case 0x2e71c0u: goto label_2e71c0;
        case 0x2e71c4u: goto label_2e71c4;
        case 0x2e71c8u: goto label_2e71c8;
        case 0x2e71ccu: goto label_2e71cc;
        case 0x2e71d0u: goto label_2e71d0;
        case 0x2e71d4u: goto label_2e71d4;
        case 0x2e71d8u: goto label_2e71d8;
        case 0x2e71dcu: goto label_2e71dc;
        case 0x2e71e0u: goto label_2e71e0;
        case 0x2e71e4u: goto label_2e71e4;
        case 0x2e71e8u: goto label_2e71e8;
        case 0x2e71ecu: goto label_2e71ec;
        case 0x2e71f0u: goto label_2e71f0;
        case 0x2e71f4u: goto label_2e71f4;
        case 0x2e71f8u: goto label_2e71f8;
        case 0x2e71fcu: goto label_2e71fc;
        case 0x2e7200u: goto label_2e7200;
        case 0x2e7204u: goto label_2e7204;
        case 0x2e7208u: goto label_2e7208;
        case 0x2e720cu: goto label_2e720c;
        case 0x2e7210u: goto label_2e7210;
        case 0x2e7214u: goto label_2e7214;
        case 0x2e7218u: goto label_2e7218;
        case 0x2e721cu: goto label_2e721c;
        case 0x2e7220u: goto label_2e7220;
        case 0x2e7224u: goto label_2e7224;
        case 0x2e7228u: goto label_2e7228;
        case 0x2e722cu: goto label_2e722c;
        case 0x2e7230u: goto label_2e7230;
        case 0x2e7234u: goto label_2e7234;
        case 0x2e7238u: goto label_2e7238;
        case 0x2e723cu: goto label_2e723c;
        case 0x2e7240u: goto label_2e7240;
        case 0x2e7244u: goto label_2e7244;
        case 0x2e7248u: goto label_2e7248;
        case 0x2e724cu: goto label_2e724c;
        case 0x2e7250u: goto label_2e7250;
        case 0x2e7254u: goto label_2e7254;
        case 0x2e7258u: goto label_2e7258;
        case 0x2e725cu: goto label_2e725c;
        case 0x2e7260u: goto label_2e7260;
        case 0x2e7264u: goto label_2e7264;
        case 0x2e7268u: goto label_2e7268;
        case 0x2e726cu: goto label_2e726c;
        case 0x2e7270u: goto label_2e7270;
        case 0x2e7274u: goto label_2e7274;
        case 0x2e7278u: goto label_2e7278;
        case 0x2e727cu: goto label_2e727c;
        case 0x2e7280u: goto label_2e7280;
        case 0x2e7284u: goto label_2e7284;
        case 0x2e7288u: goto label_2e7288;
        case 0x2e728cu: goto label_2e728c;
        case 0x2e7290u: goto label_2e7290;
        case 0x2e7294u: goto label_2e7294;
        case 0x2e7298u: goto label_2e7298;
        case 0x2e729cu: goto label_2e729c;
        case 0x2e72a0u: goto label_2e72a0;
        case 0x2e72a4u: goto label_2e72a4;
        case 0x2e72a8u: goto label_2e72a8;
        case 0x2e72acu: goto label_2e72ac;
        case 0x2e72b0u: goto label_2e72b0;
        case 0x2e72b4u: goto label_2e72b4;
        case 0x2e72b8u: goto label_2e72b8;
        case 0x2e72bcu: goto label_2e72bc;
        case 0x2e72c0u: goto label_2e72c0;
        case 0x2e72c4u: goto label_2e72c4;
        case 0x2e72c8u: goto label_2e72c8;
        case 0x2e72ccu: goto label_2e72cc;
        case 0x2e72d0u: goto label_2e72d0;
        case 0x2e72d4u: goto label_2e72d4;
        case 0x2e72d8u: goto label_2e72d8;
        case 0x2e72dcu: goto label_2e72dc;
        case 0x2e72e0u: goto label_2e72e0;
        case 0x2e72e4u: goto label_2e72e4;
        case 0x2e72e8u: goto label_2e72e8;
        case 0x2e72ecu: goto label_2e72ec;
        case 0x2e72f0u: goto label_2e72f0;
        case 0x2e72f4u: goto label_2e72f4;
        case 0x2e72f8u: goto label_2e72f8;
        case 0x2e72fcu: goto label_2e72fc;
        case 0x2e7300u: goto label_2e7300;
        case 0x2e7304u: goto label_2e7304;
        case 0x2e7308u: goto label_2e7308;
        case 0x2e730cu: goto label_2e730c;
        case 0x2e7310u: goto label_2e7310;
        case 0x2e7314u: goto label_2e7314;
        case 0x2e7318u: goto label_2e7318;
        case 0x2e731cu: goto label_2e731c;
        default: break;
    }

    ctx->pc = 0x2e6ad0u;

label_2e6ad0:
    // 0x2e6ad0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e6ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e6ad4:
    // 0x2e6ad4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e6ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e6ad8:
    // 0x2e6ad8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e6ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e6adc:
    // 0x2e6adc: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x2e6adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2e6ae0:
    // 0x2e6ae0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2e6ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2e6ae4:
    // 0x2e6ae4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e6ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e6ae8:
    // 0x2e6ae8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e6ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e6aec:
    // 0x2e6aec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2e6aecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e6af0:
    // 0x2e6af0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e6af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e6af4:
    // 0x2e6af4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e6af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e6af8:
    // 0x2e6af8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e6af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e6afc:
    // 0x2e6afc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e6afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e6b00:
    // 0x2e6b00: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2e6b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e6b04:
    // 0x2e6b04: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x2e6b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2e6b08:
    // 0x2e6b08: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x2e6b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e6b0c:
    // 0x2e6b0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6b10:
    // 0x2e6b10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e6b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e6b14:
    // 0x2e6b14: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2e6b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2e6b18:
    // 0x2e6b18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2e6b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2e6b1c:
    // 0x2e6b1c: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2e6b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e6b20:
    // 0x2e6b20: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2e6b20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6b24:
    // 0x2e6b24: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e6b24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e6b28:
    // 0x2e6b28: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2e6b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2e6b2c:
    // 0x2e6b2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e6b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6b30:
    // 0x2e6b30: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e6b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e6b34:
    // 0x2e6b34: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e6b38:
    if (ctx->pc == 0x2E6B38u) {
        ctx->pc = 0x2E6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B34u;
        // 0x2e6b38: 0x8c91fffc  lw          $s1, -0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B3Cu;
        goto label_2e6b3c;
    }
    ctx->pc = 0x2E6B34u;
    {
        const bool branch_taken_0x2e6b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B34u;
        // 0x2e6b38: 0x8c91fffc  lw          $s1, -0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b34) {
            ctx->pc = 0x2E6B44u;
            goto label_2e6b44;
        }
    }
    ctx->pc = 0x2E6B3Cu;
label_2e6b3c:
    // 0x2e6b3c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6b40:
    // 0x2e6b40: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2e6b40u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6b44:
    // 0x2e6b44: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
label_2e6b48:
    if (ctx->pc == 0x2E6B48u) {
        ctx->pc = 0x2E6B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B44u;
        // 0x2e6b48: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B4Cu;
        goto label_2e6b4c;
    }
    ctx->pc = 0x2E6B44u;
    {
        const bool branch_taken_0x2e6b44 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B44u;
        // 0x2e6b48: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b44) {
            ctx->pc = 0x2E6BA4u;
            goto label_2e6ba4;
        }
    }
    ctx->pc = 0x2E6B4Cu;
label_2e6b4c:
    // 0x2e6b4c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e6b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6b50:
    // 0x2e6b50: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2e6b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e6b54:
    // 0x2e6b54: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e6b58:
    if (ctx->pc == 0x2E6B58u) {
        ctx->pc = 0x2E6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B54u;
        // 0x2e6b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B5Cu;
        goto label_2e6b5c;
    }
    ctx->pc = 0x2E6B54u;
    {
        const bool branch_taken_0x2e6b54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B54u;
        // 0x2e6b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b54) {
            ctx->pc = 0x2E6B64u;
            goto label_2e6b64;
        }
    }
    ctx->pc = 0x2E6B5Cu;
label_2e6b5c:
    // 0x2e6b5c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6b60:
    // 0x2e6b60: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e6b60u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6b64:
    // 0x2e6b64: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_2e6b68:
    if (ctx->pc == 0x2E6B68u) {
        ctx->pc = 0x2E6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B64u;
        // 0x2e6b68: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B6Cu;
        goto label_2e6b6c;
    }
    ctx->pc = 0x2E6B64u;
    {
        const bool branch_taken_0x2e6b64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B64u;
        // 0x2e6b68: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b64) {
            ctx->pc = 0x2E6B84u;
            goto label_2e6b84;
        }
    }
    ctx->pc = 0x2E6B6Cu;
label_2e6b6c:
    // 0x2e6b6c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e6b70:
    if (ctx->pc == 0x2E6B70u) {
        ctx->pc = 0x2E6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B6Cu;
        // 0x2e6b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B74u;
        goto label_2e6b74;
    }
    ctx->pc = 0x2E6B6Cu;
    {
        const bool branch_taken_0x2e6b6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B6Cu;
        // 0x2e6b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b6c) {
            ctx->pc = 0x2E6B7Cu;
            goto label_2e6b7c;
        }
    }
    ctx->pc = 0x2E6B74u;
label_2e6b74:
    // 0x2e6b74: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6b78:
    // 0x2e6b78: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e6b78u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6b7c:
    // 0x2e6b7c: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_2e6b80:
    if (ctx->pc == 0x2E6B80u) {
        ctx->pc = 0x2E6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B7Cu;
        // 0x2e6b80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B84u;
        goto label_2e6b84;
    }
    ctx->pc = 0x2E6B7Cu;
    {
        const bool branch_taken_0x2e6b7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6b7c) {
            ctx->pc = 0x2E6B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6B7Cu;
            // 0x2e6b80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6BA8u;
            goto label_2e6ba8;
        }
    }
    ctx->pc = 0x2E6B84u;
label_2e6b84:
    // 0x2e6b84: 0xc0c5b7a  jal         func_316DE8
label_2e6b88:
    if (ctx->pc == 0x2E6B88u) {
        ctx->pc = 0x2E6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B84u;
        // 0x2e6b88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B8Cu;
        goto label_2e6b8c;
    }
    ctx->pc = 0x2E6B84u;
    SET_GPR_U32(ctx, 31, 0x2E6B8Cu);
    ctx->pc = 0x2E6B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6B84u;
    // 0x2e6b88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E6B84u, 0x2E6B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6B8Cu;
label_2e6b8c:
    // 0x2e6b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e6b90:
    // 0x2e6b90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e6b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6b94:
    // 0x2e6b94: 0xc0bc4c6  jal         func_2F1318
label_2e6b98:
    if (ctx->pc == 0x2E6B98u) {
        ctx->pc = 0x2E6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B94u;
        // 0x2e6b98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6B9Cu;
        goto label_2e6b9c;
    }
    ctx->pc = 0x2E6B94u;
    SET_GPR_U32(ctx, 31, 0x2E6B9Cu);
    ctx->pc = 0x2E6B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6B94u;
    // 0x2e6b98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2E6B94u, 0x2E6B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6B9Cu;
label_2e6b9c:
    // 0x2e6b9c: 0x10000077  b           . + 4 + (0x77 << 2)
label_2e6ba0:
    if (ctx->pc == 0x2E6BA0u) {
        ctx->pc = 0x2E6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B9Cu;
        // 0x2e6ba0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6BA4u;
        goto label_2e6ba4;
    }
    ctx->pc = 0x2E6B9Cu;
    {
        const bool branch_taken_0x2e6b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B9Cu;
        // 0x2e6ba0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b9c) {
            ctx->pc = 0x2E6D7Cu;
            goto label_2e6d7c;
        }
    }
    ctx->pc = 0x2E6BA4u;
label_2e6ba4:
    // 0x2e6ba4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2e6ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e6ba8:
    // 0x2e6ba8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2e6ba8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2e6bac:
    // 0x2e6bac: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2e6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2e6bb0:
    // 0x2e6bb0: 0x40f809  jalr        $v0
label_2e6bb4:
    if (ctx->pc == 0x2E6BB4u) {
        ctx->pc = 0x2E6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BB0u;
        // 0x2e6bb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6BB8u;
        goto label_2e6bb8;
    }
    ctx->pc = 0x2E6BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6BB8u);
        ctx->pc = 0x2E6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BB0u;
        // 0x2e6bb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6BB0u, 0x2E6BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6BB8u;
label_2e6bb8:
    // 0x2e6bb8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_2e6bbc:
    if (ctx->pc == 0x2E6BBCu) {
        ctx->pc = 0x2E6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BB8u;
        // 0x2e6bbc: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6BC0u;
        goto label_2e6bc0;
    }
    ctx->pc = 0x2E6BB8u;
    {
        const bool branch_taken_0x2e6bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BB8u;
        // 0x2e6bbc: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6bb8) {
            ctx->pc = 0x2E6BE8u;
            goto label_2e6be8;
        }
    }
    ctx->pc = 0x2E6BC0u;
label_2e6bc0:
    // 0x2e6bc0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e6bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6bc4:
    // 0x2e6bc4: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2e6bc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e6bc8:
    // 0x2e6bc8: 0x2482fff4  addiu       $v0, $a0, -0xC
    ctx->pc = 0x2e6bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_2e6bcc:
    // 0x2e6bcc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e6bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e6bd0:
    // 0x2e6bd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e6bd4:
    if (ctx->pc == 0x2E6BD4u) {
        ctx->pc = 0x2E6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BD0u;
        // 0x2e6bd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6BD8u;
        goto label_2e6bd8;
    }
    ctx->pc = 0x2E6BD0u;
    {
        const bool branch_taken_0x2e6bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BD0u;
        // 0x2e6bd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6bd0) {
            ctx->pc = 0x2E6BE0u;
            goto label_2e6be0;
        }
    }
    ctx->pc = 0x2E6BD8u;
label_2e6bd8:
    // 0x2e6bd8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6bdc:
    // 0x2e6bdc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e6bdcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6be0:
    // 0x2e6be0: 0x10a0003d  beqz        $a1, . + 4 + (0x3D << 2)
label_2e6be4:
    if (ctx->pc == 0x2E6BE4u) {
        ctx->pc = 0x2E6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BE0u;
        // 0x2e6be4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6BE8u;
        goto label_2e6be8;
    }
    ctx->pc = 0x2E6BE0u;
    {
        const bool branch_taken_0x2e6be0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BE0u;
        // 0x2e6be4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6be0) {
            ctx->pc = 0x2E6CD8u;
            goto label_2e6cd8;
        }
    }
    ctx->pc = 0x2E6BE8u;
label_2e6be8:
    // 0x2e6be8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e6be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e6bec:
    // 0x2e6bec: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e6becu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e6bf0:
    // 0x2e6bf0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e6bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e6bf4:
    // 0x2e6bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e6bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e6bf8:
    // 0x2e6bf8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e6bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e6bfc:
    // 0x2e6bfc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e6bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e6c00:
    // 0x2e6c00: 0xc0c5c68  jal         func_3171A0
label_2e6c04:
    if (ctx->pc == 0x2E6C04u) {
        ctx->pc = 0x2E6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C00u;
        // 0x2e6c04: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C08u;
        goto label_2e6c08;
    }
    ctx->pc = 0x2E6C00u;
    SET_GPR_U32(ctx, 31, 0x2E6C08u);
    ctx->pc = 0x2E6C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6C00u;
    // 0x2e6c04: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E6C00u, 0x2E6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C08u;
label_2e6c08:
    // 0x2e6c08: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x2e6c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e6c0c:
    // 0x2e6c0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e6c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e6c10:
    // 0x2e6c10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e6c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e6c14:
    // 0x2e6c14: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2e6c14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e6c18:
    // 0x2e6c18: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e6c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e6c1c:
    // 0x2e6c1c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e6c1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6c20:
    // 0x2e6c20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2e6c20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e6c24:
    // 0x2e6c24: 0xc0b6668  jal         func_2D99A0
label_2e6c28:
    if (ctx->pc == 0x2E6C28u) {
        ctx->pc = 0x2E6C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C24u;
        // 0x2e6c28: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C2Cu;
        goto label_2e6c2c;
    }
    ctx->pc = 0x2E6C24u;
    SET_GPR_U32(ctx, 31, 0x2E6C2Cu);
    ctx->pc = 0x2E6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6C24u;
    // 0x2e6c28: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E6C24u, 0x2E6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C2Cu;
label_2e6c2c:
    // 0x2e6c2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e6c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e6c30:
    // 0x2e6c30: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2e6c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2e6c34:
    // 0x2e6c34: 0x24a58200  addiu       $a1, $a1, -0x7E00
    ctx->pc = 0x2e6c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935040));
label_2e6c38:
    // 0x2e6c38: 0xc1eb932  jal         func_7AE4C8
label_2e6c3c:
    if (ctx->pc == 0x2E6C3Cu) {
        ctx->pc = 0x2E6C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C38u;
        // 0x2e6c3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C40u;
        goto label_2e6c40;
    }
    ctx->pc = 0x2E6C38u;
    SET_GPR_U32(ctx, 31, 0x2E6C40u);
    ctx->pc = 0x2E6C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6C38u;
    // 0x2e6c3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2E6C38u, 0x2E6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C40u;
label_2e6c40:
    // 0x2e6c40: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_2e6c44:
    if (ctx->pc == 0x2E6C44u) {
        ctx->pc = 0x2E6C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C40u;
        // 0x2e6c44: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C48u;
        goto label_2e6c48;
    }
    ctx->pc = 0x2E6C40u;
    {
        const bool branch_taken_0x2e6c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C40u;
        // 0x2e6c44: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c40) {
            ctx->pc = 0x2E6CA8u;
            goto label_2e6ca8;
        }
    }
    ctx->pc = 0x2E6C48u;
label_2e6c48:
    // 0x2e6c48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e6c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6c4c:
    // 0x2e6c4c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2e6c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2e6c50:
    // 0x2e6c50: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2e6c50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e6c54:
    // 0x2e6c54: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e6c58:
    if (ctx->pc == 0x2E6C58u) {
        ctx->pc = 0x2E6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C54u;
        // 0x2e6c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C5Cu;
        goto label_2e6c5c;
    }
    ctx->pc = 0x2E6C54u;
    {
        const bool branch_taken_0x2e6c54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C54u;
        // 0x2e6c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c54) {
            ctx->pc = 0x2E6C64u;
            goto label_2e6c64;
        }
    }
    ctx->pc = 0x2E6C5Cu;
label_2e6c5c:
    // 0x2e6c5c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6c60:
    // 0x2e6c60: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e6c60u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6c64:
    // 0x2e6c64: 0x54a0000a  bnel        $a1, $zero, . + 4 + (0xA << 2)
label_2e6c68:
    if (ctx->pc == 0x2E6C68u) {
        ctx->pc = 0x2E6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C64u;
        // 0x2e6c68: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C6Cu;
        goto label_2e6c6c;
    }
    ctx->pc = 0x2E6C64u;
    {
        const bool branch_taken_0x2e6c64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6c64) {
            ctx->pc = 0x2E6C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6C64u;
            // 0x2e6c68: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6C90u;
            goto label_2e6c90;
        }
    }
    ctx->pc = 0x2E6C6Cu;
label_2e6c6c:
    // 0x2e6c6c: 0x2482fff4  addiu       $v0, $a0, -0xC
    ctx->pc = 0x2e6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_2e6c70:
    // 0x2e6c70: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e6c70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e6c74:
    // 0x2e6c74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e6c78:
    if (ctx->pc == 0x2E6C78u) {
        ctx->pc = 0x2E6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C74u;
        // 0x2e6c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C7Cu;
        goto label_2e6c7c;
    }
    ctx->pc = 0x2E6C74u;
    {
        const bool branch_taken_0x2e6c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C74u;
        // 0x2e6c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c74) {
            ctx->pc = 0x2E6C84u;
            goto label_2e6c84;
        }
    }
    ctx->pc = 0x2E6C7Cu;
label_2e6c7c:
    // 0x2e6c7c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6c80:
    // 0x2e6c80: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e6c80u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6c84:
    // 0x2e6c84: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2e6c88:
    if (ctx->pc == 0x2E6C88u) {
        ctx->pc = 0x2E6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C84u;
        // 0x2e6c88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6C8Cu;
        goto label_2e6c8c;
    }
    ctx->pc = 0x2E6C84u;
    {
        const bool branch_taken_0x2e6c84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6c84) {
            ctx->pc = 0x2E6C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6C84u;
            // 0x2e6c88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6CA8u;
            goto label_2e6ca8;
        }
    }
    ctx->pc = 0x2E6C8Cu;
label_2e6c8c:
    // 0x2e6c8c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e6c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e6c90:
    // 0x2e6c90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e6c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6c94:
    // 0x2e6c94: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x2e6c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_2e6c98:
    // 0x2e6c98: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x2e6c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_2e6c9c:
    // 0x2e6c9c: 0x60f809  jalr        $v1
label_2e6ca0:
    if (ctx->pc == 0x2E6CA0u) {
        ctx->pc = 0x2E6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C9Cu;
        // 0x2e6ca0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6CA4u;
        goto label_2e6ca4;
    }
    ctx->pc = 0x2E6C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E6CA4u);
        ctx->pc = 0x2E6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C9Cu;
        // 0x2e6ca0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6C9Cu, 0x2E6CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6CA4u;
label_2e6ca4:
    // 0x2e6ca4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e6ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e6ca8:
    // 0x2e6ca8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e6ca8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e6cac:
    // 0x2e6cac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e6cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e6cb0:
    // 0x2e6cb0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e6cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e6cb4:
    // 0x2e6cb4: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
label_2e6cb8:
    if (ctx->pc == 0x2E6CB8u) {
        ctx->pc = 0x2E6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CB4u;
        // 0x2e6cb8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6CBCu;
        goto label_2e6cbc;
    }
    ctx->pc = 0x2E6CB4u;
    {
        const bool branch_taken_0x2e6cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CB4u;
        // 0x2e6cb8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6cb4) {
            ctx->pc = 0x2E6D78u;
            goto label_2e6d78;
        }
    }
    ctx->pc = 0x2E6CBCu;
label_2e6cbc:
    // 0x2e6cbc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6cc0:
    // 0x2e6cc0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e6cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e6cc4:
    // 0x2e6cc4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e6cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e6cc8:
    // 0x2e6cc8: 0xa0f809  jalr        $a1
label_2e6ccc:
    if (ctx->pc == 0x2E6CCCu) {
        ctx->pc = 0x2E6CD0u;
        goto label_2e6cd0;
    }
    ctx->pc = 0x2E6CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E6CD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6CC8u, 0x2E6CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6CD0u;
label_2e6cd0:
    // 0x2e6cd0: 0x1000002a  b           . + 4 + (0x2A << 2)
label_2e6cd4:
    if (ctx->pc == 0x2E6CD4u) {
        ctx->pc = 0x2E6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CD0u;
        // 0x2e6cd4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6CD8u;
        goto label_2e6cd8;
    }
    ctx->pc = 0x2E6CD0u;
    {
        const bool branch_taken_0x2e6cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CD0u;
        // 0x2e6cd4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6cd0) {
            ctx->pc = 0x2E6D7Cu;
            goto label_2e6d7c;
        }
    }
    ctx->pc = 0x2E6CD8u;
label_2e6cd8:
    // 0x2e6cd8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2e6cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2e6cdc:
    // 0x2e6cdc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e6ce0:
    if (ctx->pc == 0x2E6CE0u) {
        ctx->pc = 0x2E6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CDCu;
        // 0x2e6ce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6CE4u;
        goto label_2e6ce4;
    }
    ctx->pc = 0x2E6CDCu;
    {
        const bool branch_taken_0x2e6cdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CDCu;
        // 0x2e6ce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6cdc) {
            ctx->pc = 0x2E6CECu;
            goto label_2e6cec;
        }
    }
    ctx->pc = 0x2E6CE4u;
label_2e6ce4:
    // 0x2e6ce4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6ce8:
    // 0x2e6ce8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e6ce8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6cec:
    // 0x2e6cec: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
label_2e6cf0:
    if (ctx->pc == 0x2E6CF0u) {
        ctx->pc = 0x2E6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CECu;
        // 0x2e6cf0: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6CF4u;
        goto label_2e6cf4;
    }
    ctx->pc = 0x2E6CECu;
    {
        const bool branch_taken_0x2e6cec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CECu;
        // 0x2e6cf0: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6cec) {
            ctx->pc = 0x2E6D78u;
            goto label_2e6d78;
        }
    }
    ctx->pc = 0x2E6CF4u;
label_2e6cf4:
    // 0x2e6cf4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e6cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e6cf8:
    // 0x2e6cf8: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e6cf8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e6cfc:
    // 0x2e6cfc: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e6cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e6d00:
    // 0x2e6d00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e6d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e6d04:
    // 0x2e6d04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e6d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e6d08:
    // 0x2e6d08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e6d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e6d0c:
    // 0x2e6d0c: 0xc0c5c68  jal         func_3171A0
label_2e6d10:
    if (ctx->pc == 0x2E6D10u) {
        ctx->pc = 0x2E6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D0Cu;
        // 0x2e6d10: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6D14u;
        goto label_2e6d14;
    }
    ctx->pc = 0x2E6D0Cu;
    SET_GPR_U32(ctx, 31, 0x2E6D14u);
    ctx->pc = 0x2E6D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6D0Cu;
    // 0x2e6d10: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E6D0Cu, 0x2E6D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6D14u;
label_2e6d14:
    // 0x2e6d14: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e6d18:
    // 0x2e6d18: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e6d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6d1c:
    // 0x2e6d1c: 0x24463058  addiu       $a2, $v0, 0x3058
    ctx->pc = 0x2e6d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2e6d20:
    // 0x2e6d20: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x2e6d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e6d24:
    // 0x2e6d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6d28:
    // 0x2e6d28: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_2e6d2c:
    if (ctx->pc == 0x2E6D2Cu) {
        ctx->pc = 0x2E6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D28u;
        // 0x2e6d2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6D30u;
        goto label_2e6d30;
    }
    ctx->pc = 0x2E6D28u;
    {
        const bool branch_taken_0x2e6d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D28u;
        // 0x2e6d2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d28) {
            ctx->pc = 0x2E6D34u;
            goto label_2e6d34;
        }
    }
    ctx->pc = 0x2E6D30u;
label_2e6d30:
    // 0x2e6d30: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x2e6d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2e6d34:
    // 0x2e6d34: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x2e6d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e6d38:
    // 0x2e6d38: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2e6d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e6d3c:
    // 0x2e6d3c: 0x8cc2003c  lw          $v0, 0x3C($a2)
    ctx->pc = 0x2e6d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
label_2e6d40:
    // 0x2e6d40: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2e6d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2e6d44:
    // 0x2e6d44: 0x40f809  jalr        $v0
label_2e6d48:
    if (ctx->pc == 0x2E6D48u) {
        ctx->pc = 0x2E6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D44u;
        // 0x2e6d48: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6D4Cu;
        goto label_2e6d4c;
    }
    ctx->pc = 0x2E6D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6D4Cu);
        ctx->pc = 0x2E6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D44u;
        // 0x2e6d48: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6D44u, 0x2E6D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6D4Cu;
label_2e6d4c:
    // 0x2e6d4c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e6d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e6d50:
    // 0x2e6d50: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e6d50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e6d54:
    // 0x2e6d54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e6d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e6d58:
    // 0x2e6d58: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e6d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e6d5c:
    // 0x2e6d5c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e6d60:
    if (ctx->pc == 0x2E6D60u) {
        ctx->pc = 0x2E6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D5Cu;
        // 0x2e6d60: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6D64u;
        goto label_2e6d64;
    }
    ctx->pc = 0x2E6D5Cu;
    {
        const bool branch_taken_0x2e6d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D5Cu;
        // 0x2e6d60: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d5c) {
            ctx->pc = 0x2E6D78u;
            goto label_2e6d78;
        }
    }
    ctx->pc = 0x2E6D64u;
label_2e6d64:
    // 0x2e6d64: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6d68:
    // 0x2e6d68: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e6d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e6d6c:
    // 0x2e6d6c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e6d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e6d70:
    // 0x2e6d70: 0xa0f809  jalr        $a1
label_2e6d74:
    if (ctx->pc == 0x2E6D74u) {
        ctx->pc = 0x2E6D78u;
        goto label_2e6d78;
    }
    ctx->pc = 0x2E6D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E6D78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6D70u, 0x2E6D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6D78u;
label_2e6d78:
    // 0x2e6d78: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e6d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e6d7c:
    // 0x2e6d7c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x2e6d7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2e6d80:
    // 0x2e6d80: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e6d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e6d84:
    // 0x2e6d84: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e6d88:
    if (ctx->pc == 0x2E6D88u) {
        ctx->pc = 0x2E6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D84u;
        // 0x2e6d88: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6D8Cu;
        goto label_2e6d8c;
    }
    ctx->pc = 0x2E6D84u;
    {
        const bool branch_taken_0x2e6d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D84u;
        // 0x2e6d88: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d84) {
            ctx->pc = 0x2E6DD8u;
            goto label_2e6dd8;
        }
    }
    ctx->pc = 0x2E6D8Cu;
label_2e6d8c:
    // 0x2e6d8c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e6d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6d90:
    // 0x2e6d90: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e6d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e6d94:
    // 0x2e6d94: 0x0  nop
    ctx->pc = 0x2e6d94u;
    // NOP
label_2e6d98:
    // 0x2e6d98: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e6d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e6d9c:
    // 0x2e6d9c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e6d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e6da0:
    // 0x2e6da0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6da4:
    // 0x2e6da4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e6da4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e6da8:
    // 0x2e6da8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6dac:
    // 0x2e6dac: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e6dacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e6db0:
    // 0x2e6db0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e6db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6db4:
    // 0x2e6db4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e6db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e6db8:
    // 0x2e6db8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e6db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e6dbc:
    // 0x2e6dbc: 0xa0f809  jalr        $a1
label_2e6dc0:
    if (ctx->pc == 0x2E6DC0u) {
        ctx->pc = 0x2E6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DBCu;
        // 0x2e6dc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6DC4u;
        goto label_2e6dc4;
    }
    ctx->pc = 0x2E6DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E6DC4u);
        ctx->pc = 0x2E6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DBCu;
        // 0x2e6dc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6DBCu, 0x2E6DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6DC4u;
label_2e6dc4:
    // 0x2e6dc4: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e6dc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e6dc8:
    // 0x2e6dc8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e6dcc:
    if (ctx->pc == 0x2E6DCCu) {
        ctx->pc = 0x2E6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DC8u;
        // 0x2e6dcc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6DD0u;
        goto label_2e6dd0;
    }
    ctx->pc = 0x2E6DC8u;
    {
        const bool branch_taken_0x2e6dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DC8u;
        // 0x2e6dcc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6dc8) {
            ctx->pc = 0x2E6D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e6d98;
        }
    }
    ctx->pc = 0x2E6DD0u;
label_2e6dd0:
    // 0x2e6dd0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2e6dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2e6dd4:
    // 0x2e6dd4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e6dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e6dd8:
    // 0x2e6dd8: 0x8e241634  lw          $a0, 0x1634($s1)
    ctx->pc = 0x2e6dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5684)));
label_2e6ddc:
    // 0x2e6ddc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2e6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2e6de0:
    // 0x2e6de0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2e6de4:
    if (ctx->pc == 0x2E6DE4u) {
        ctx->pc = 0x2E6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DE0u;
        // 0x2e6de4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6DE8u;
        goto label_2e6de8;
    }
    ctx->pc = 0x2E6DE0u;
    {
        const bool branch_taken_0x2e6de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DE0u;
        // 0x2e6de4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6de0) {
            ctx->pc = 0x2E6E00u;
            goto label_2e6e00;
        }
    }
    ctx->pc = 0x2E6DE8u;
label_2e6de8:
    // 0x2e6de8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e6de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e6dec:
    // 0x2e6dec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2e6df0:
    if (ctx->pc == 0x2E6DF0u) {
        ctx->pc = 0x2E6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DECu;
        // 0x2e6df0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6DF4u;
        goto label_2e6df4;
    }
    ctx->pc = 0x2E6DECu;
    {
        const bool branch_taken_0x2e6dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DECu;
        // 0x2e6df0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6dec) {
            ctx->pc = 0x2E6E04u;
            goto label_2e6e04;
        }
    }
    ctx->pc = 0x2E6DF4u;
label_2e6df4:
    // 0x2e6df4: 0xc0c7b1e  jal         func_31EC78
label_2e6df8:
    if (ctx->pc == 0x2E6DF8u) {
        ctx->pc = 0x2E6DFCu;
        goto label_2e6dfc;
    }
    ctx->pc = 0x2E6DF4u;
    SET_GPR_U32(ctx, 31, 0x2E6DFCu);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2E6DF4u, 0x2E6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6DFCu;
label_2e6dfc:
    // 0x2e6dfc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e6dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e6e00:
    // 0x2e6e00: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e6e00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e6e04:
    // 0x2e6e04: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e6e04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e6e08:
    // 0x2e6e08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e6e08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e6e0c:
    // 0x2e6e0c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2e6e0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e6e10:
    // 0x2e6e10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e6e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e6e14:
    // 0x2e6e14: 0x3e00008  jr          $ra
label_2e6e18:
    if (ctx->pc == 0x2E6E18u) {
        ctx->pc = 0x2E6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E14u;
        // 0x2e6e18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E1Cu;
        goto label_2e6e1c;
    }
    ctx->pc = 0x2E6E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E14u;
        // 0x2e6e18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6E1Cu;
label_2e6e1c:
    // 0x2e6e1c: 0x0  nop
    ctx->pc = 0x2e6e1cu;
    // NOP
label_2e6e20:
    // 0x2e6e20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e6e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e6e24:
    // 0x2e6e24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e6e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e6e28:
    // 0x2e6e28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e6e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e6e2c:
    // 0x2e6e2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e6e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e6e30:
    // 0x2e6e30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e6e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e6e34:
    // 0x2e6e34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e6e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e6e38:
    // 0x2e6e38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e6e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e6e3c:
    // 0x2e6e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e6e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e6e40:
    // 0x2e6e40: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2e6e40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2e6e44:
    // 0x2e6e44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e6e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e6e48:
    // 0x2e6e48: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e6e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e6e4c:
    // 0x2e6e4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6e50:
    // 0x2e6e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6e54:
    // 0x2e6e54: 0xc0b609c  jal         func_2D8270
label_2e6e58:
    if (ctx->pc == 0x2E6E58u) {
        ctx->pc = 0x2E6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E54u;
        // 0x2e6e58: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E5Cu;
        goto label_2e6e5c;
    }
    ctx->pc = 0x2E6E54u;
    SET_GPR_U32(ctx, 31, 0x2E6E5Cu);
    ctx->pc = 0x2E6E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6E54u;
    // 0x2e6e58: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E6E54u, 0x2E6E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6E5Cu;
label_2e6e5c:
    // 0x2e6e5c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6e60:
    // 0x2e6e60: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_2e6e64:
    if (ctx->pc == 0x2E6E64u) {
        ctx->pc = 0x2E6E68u;
        goto label_2e6e68;
    }
    ctx->pc = 0x2E6E60u;
    {
        const bool branch_taken_0x2e6e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e6e60) {
            ctx->pc = 0x2E6E7Cu;
            goto label_2e6e7c;
        }
    }
    ctx->pc = 0x2E6E68u;
label_2e6e68:
    // 0x2e6e68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e6e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6e6c:
    // 0x2e6e6c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e6e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e6e70:
    // 0x2e6e70: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e6e74:
    if (ctx->pc == 0x2E6E74u) {
        ctx->pc = 0x2E6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E70u;
        // 0x2e6e74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E78u;
        goto label_2e6e78;
    }
    ctx->pc = 0x2E6E70u;
    {
        const bool branch_taken_0x2e6e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E70u;
        // 0x2e6e74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6e70) {
            ctx->pc = 0x2E6E7Cu;
            goto label_2e6e7c;
        }
    }
    ctx->pc = 0x2E6E78u;
label_2e6e78:
    // 0x2e6e78: 0x8c5143dc  lw          $s1, 0x43DC($v0)
    ctx->pc = 0x2e6e78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e6e7c:
    // 0x2e6e7c: 0x56200067  bnel        $s1, $zero, . + 4 + (0x67 << 2)
label_2e6e80:
    if (ctx->pc == 0x2E6E80u) {
        ctx->pc = 0x2E6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E7Cu;
        // 0x2e6e80: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E84u;
        goto label_2e6e84;
    }
    ctx->pc = 0x2E6E7Cu;
    {
        const bool branch_taken_0x2e6e7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6e7c) {
            ctx->pc = 0x2E6E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6E7Cu;
            // 0x2e6e80: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E701Cu;
            goto label_2e701c;
        }
    }
    ctx->pc = 0x2E6E84u;
label_2e6e84:
    // 0x2e6e84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6e88:
    // 0x2e6e88: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e6e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6e8c:
    // 0x2e6e8c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e6e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e6e90:
    // 0x2e6e90: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e6e94:
    if (ctx->pc == 0x2E6E94u) {
        ctx->pc = 0x2E6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E90u;
        // 0x2e6e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E98u;
        goto label_2e6e98;
    }
    ctx->pc = 0x2E6E90u;
    {
        const bool branch_taken_0x2e6e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E90u;
        // 0x2e6e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6e90) {
            ctx->pc = 0x2E6EA0u;
            goto label_2e6ea0;
        }
    }
    ctx->pc = 0x2E6E98u;
label_2e6e98:
    // 0x2e6e98: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e6e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e6e9c:
    // 0x2e6e9c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e6e9cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6ea0:
    // 0x2e6ea0: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
label_2e6ea4:
    if (ctx->pc == 0x2E6EA4u) {
        ctx->pc = 0x2E6EA8u;
        goto label_2e6ea8;
    }
    ctx->pc = 0x2E6EA0u;
    {
        const bool branch_taken_0x2e6ea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6ea0) {
            ctx->pc = 0x2E6F5Cu;
            goto label_2e6f5c;
        }
    }
    ctx->pc = 0x2E6EA8u;
label_2e6ea8:
    // 0x2e6ea8: 0xc0c5b7a  jal         func_316DE8
label_2e6eac:
    if (ctx->pc == 0x2E6EACu) {
        ctx->pc = 0x2E6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EA8u;
        // 0x2e6eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6EB0u;
        goto label_2e6eb0;
    }
    ctx->pc = 0x2E6EA8u;
    SET_GPR_U32(ctx, 31, 0x2E6EB0u);
    ctx->pc = 0x2E6EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6EA8u;
    // 0x2e6eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E6EA8u, 0x2E6EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6EB0u;
label_2e6eb0:
    // 0x2e6eb0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e6eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e6eb4:
    // 0x2e6eb4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e6eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e6eb8:
    // 0x2e6eb8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e6ebc:
    if (ctx->pc == 0x2E6EBCu) {
        ctx->pc = 0x2E6EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EB8u;
        // 0x2e6ebc: 0x24530001  addiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6EC0u;
        goto label_2e6ec0;
    }
    ctx->pc = 0x2E6EB8u;
    {
        const bool branch_taken_0x2e6eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EB8u;
        // 0x2e6ebc: 0x24530001  addiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6eb8) {
            ctx->pc = 0x2E6F28u;
            goto label_2e6f28;
        }
    }
    ctx->pc = 0x2E6EC0u;
label_2e6ec0:
    // 0x2e6ec0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6ec4:
    // 0x2e6ec4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6ec8:
    // 0x2e6ec8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e6ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e6ecc:
    // 0x2e6ecc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e6eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e6ed0:
    // 0x2e6ed0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e6ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e6ed4:
    // 0x2e6ed4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e6ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e6ed8:
    // 0x2e6ed8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e6ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e6edc:
    // 0x2e6edc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e6edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e6ee0:
    // 0x2e6ee0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e6ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6ee4:
    // 0x2e6ee4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e6ee8:
    // 0x2e6ee8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e6ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e6eec:
    // 0x2e6eec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e6ef0:
    if (ctx->pc == 0x2E6EF0u) {
        ctx->pc = 0x2E6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EECu;
        // 0x2e6ef0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6EF4u;
        goto label_2e6ef4;
    }
    ctx->pc = 0x2E6EECu;
    {
        const bool branch_taken_0x2e6eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6eec) {
            ctx->pc = 0x2E6EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6EECu;
            // 0x2e6ef0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6F08u;
            goto label_2e6f08;
        }
    }
    ctx->pc = 0x2E6EF4u;
label_2e6ef4:
    // 0x2e6ef4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e6ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e6ef8:
    // 0x2e6ef8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e6ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e6efc:
    // 0x2e6efc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e6efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e6f00:
    // 0x2e6f00: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e6f04:
    if (ctx->pc == 0x2E6F04u) {
        ctx->pc = 0x2E6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F00u;
        // 0x2e6f04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F08u;
        goto label_2e6f08;
    }
    ctx->pc = 0x2E6F00u;
    {
        const bool branch_taken_0x2e6f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F00u;
        // 0x2e6f04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f00) {
            ctx->pc = 0x2E6F1Cu;
            goto label_2e6f1c;
        }
    }
    ctx->pc = 0x2E6F08u;
label_2e6f08:
    // 0x2e6f08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e6f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6f0c:
    // 0x2e6f0c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e6f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e6f10:
    // 0x2e6f10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e6f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e6f14:
    // 0x2e6f14: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e6f14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e6f18:
    // 0x2e6f18: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e6f18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e6f1c:
    // 0x2e6f1c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e6f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e6f20:
    // 0x2e6f20: 0x1000003d  b           . + 4 + (0x3D << 2)
label_2e6f24:
    if (ctx->pc == 0x2E6F24u) {
        ctx->pc = 0x2E6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F20u;
        // 0x2e6f24: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F28u;
        goto label_2e6f28;
    }
    ctx->pc = 0x2E6F20u;
    {
        const bool branch_taken_0x2e6f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F20u;
        // 0x2e6f24: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f20) {
            ctx->pc = 0x2E7018u;
            goto label_2e7018;
        }
    }
    ctx->pc = 0x2E6F28u;
label_2e6f28:
    // 0x2e6f28: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e6f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e6f2c:
    // 0x2e6f2c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e6f30:
    // 0x2e6f30: 0x40f809  jalr        $v0
label_2e6f34:
    if (ctx->pc == 0x2E6F34u) {
        ctx->pc = 0x2E6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F30u;
        // 0x2e6f34: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F38u;
        goto label_2e6f38;
    }
    ctx->pc = 0x2E6F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6F38u);
        ctx->pc = 0x2E6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F30u;
        // 0x2e6f34: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6F30u, 0x2E6F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6F38u;
label_2e6f38:
    // 0x2e6f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e6f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6f3c:
    // 0x2e6f3c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e6f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6f40:
    // 0x2e6f40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e6f44:
    // 0x2e6f44: 0xc0ca318  jal         func_328C60
label_2e6f48:
    if (ctx->pc == 0x2E6F48u) {
        ctx->pc = 0x2E6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F44u;
        // 0x2e6f48: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F4Cu;
        goto label_2e6f4c;
    }
    ctx->pc = 0x2E6F44u;
    SET_GPR_U32(ctx, 31, 0x2E6F4Cu);
    ctx->pc = 0x2E6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6F44u;
    // 0x2e6f48: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E6F44u, 0x2E6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6F4Cu;
label_2e6f4c:
    // 0x2e6f4c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e6f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e6f50:
    // 0x2e6f50: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e6f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e6f54:
    // 0x2e6f54: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2e6f58:
    if (ctx->pc == 0x2E6F58u) {
        ctx->pc = 0x2E6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F54u;
        // 0x2e6f58: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F5Cu;
        goto label_2e6f5c;
    }
    ctx->pc = 0x2E6F54u;
    {
        const bool branch_taken_0x2e6f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F54u;
        // 0x2e6f58: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f54) {
            ctx->pc = 0x2E7014u;
            goto label_2e7014;
        }
    }
    ctx->pc = 0x2E6F5Cu;
label_2e6f5c:
    // 0x2e6f5c: 0xc0c5bba  jal         func_316EE8
label_2e6f60:
    if (ctx->pc == 0x2E6F60u) {
        ctx->pc = 0x2E6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F5Cu;
        // 0x2e6f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F64u;
        goto label_2e6f64;
    }
    ctx->pc = 0x2E6F5Cu;
    SET_GPR_U32(ctx, 31, 0x2E6F64u);
    ctx->pc = 0x2E6F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6F5Cu;
    // 0x2e6f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E6F5Cu, 0x2E6F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6F64u;
label_2e6f64:
    // 0x2e6f64: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e6f64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e6f68:
    // 0x2e6f68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2e6f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2e6f6c:
    // 0x2e6f6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2e6f6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e6f70:
    // 0x2e6f70: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2e6f70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2e6f74:
    // 0x2e6f74: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e6f78:
    if (ctx->pc == 0x2E6F78u) {
        ctx->pc = 0x2E6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F74u;
        // 0x2e6f78: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F7Cu;
        goto label_2e6f7c;
    }
    ctx->pc = 0x2E6F74u;
    {
        const bool branch_taken_0x2e6f74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F74u;
        // 0x2e6f78: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f74) {
            ctx->pc = 0x2E6FE4u;
            goto label_2e6fe4;
        }
    }
    ctx->pc = 0x2E6F7Cu;
label_2e6f7c:
    // 0x2e6f7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6f80:
    // 0x2e6f80: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6f84:
    // 0x2e6f84: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e6f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e6f88:
    // 0x2e6f88: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e6f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e6f8c:
    // 0x2e6f8c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e6f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e6f90:
    // 0x2e6f90: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e6f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e6f94:
    // 0x2e6f94: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2e6f94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2e6f98:
    // 0x2e6f98: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e6f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e6f9c:
    // 0x2e6f9c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e6f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6fa0:
    // 0x2e6fa0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e6fa4:
    // 0x2e6fa4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e6fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e6fa8:
    // 0x2e6fa8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e6fac:
    if (ctx->pc == 0x2E6FACu) {
        ctx->pc = 0x2E6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FA8u;
        // 0x2e6fac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FB0u;
        goto label_2e6fb0;
    }
    ctx->pc = 0x2E6FA8u;
    {
        const bool branch_taken_0x2e6fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6fa8) {
            ctx->pc = 0x2E6FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6FA8u;
            // 0x2e6fac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6FC4u;
            goto label_2e6fc4;
        }
    }
    ctx->pc = 0x2E6FB0u;
label_2e6fb0:
    // 0x2e6fb0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e6fb4:
    // 0x2e6fb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e6fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e6fb8:
    // 0x2e6fb8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e6fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e6fbc:
    // 0x2e6fbc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e6fc0:
    if (ctx->pc == 0x2E6FC0u) {
        ctx->pc = 0x2E6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FBCu;
        // 0x2e6fc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FC4u;
        goto label_2e6fc4;
    }
    ctx->pc = 0x2E6FBCu;
    {
        const bool branch_taken_0x2e6fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FBCu;
        // 0x2e6fc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6fbc) {
            ctx->pc = 0x2E6FD8u;
            goto label_2e6fd8;
        }
    }
    ctx->pc = 0x2E6FC4u;
label_2e6fc4:
    // 0x2e6fc4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e6fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6fc8:
    // 0x2e6fc8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e6fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e6fcc:
    // 0x2e6fcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e6fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e6fd0:
    // 0x2e6fd0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e6fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e6fd4:
    // 0x2e6fd4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e6fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e6fd8:
    // 0x2e6fd8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e6fd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e6fdc:
    // 0x2e6fdc: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e6fe0:
    if (ctx->pc == 0x2E6FE0u) {
        ctx->pc = 0x2E6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FDCu;
        // 0x2e6fe0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FE4u;
        goto label_2e6fe4;
    }
    ctx->pc = 0x2E6FDCu;
    {
        const bool branch_taken_0x2e6fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FDCu;
        // 0x2e6fe0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6fdc) {
            ctx->pc = 0x2E7018u;
            goto label_2e7018;
        }
    }
    ctx->pc = 0x2E6FE4u;
label_2e6fe4:
    // 0x2e6fe4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e6fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e6fe8:
    // 0x2e6fe8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e6fec:
    // 0x2e6fec: 0x40f809  jalr        $v0
label_2e6ff0:
    if (ctx->pc == 0x2E6FF0u) {
        ctx->pc = 0x2E6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FECu;
        // 0x2e6ff0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FF4u;
        goto label_2e6ff4;
    }
    ctx->pc = 0x2E6FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6FF4u);
        ctx->pc = 0x2E6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FECu;
        // 0x2e6ff0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6FECu, 0x2E6FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6FF4u;
label_2e6ff4:
    // 0x2e6ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e6ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6ff8:
    // 0x2e6ff8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e6ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e6ffc:
    // 0x2e6ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e7000:
    // 0x2e7000: 0xc0ca318  jal         func_328C60
label_2e7004:
    if (ctx->pc == 0x2E7004u) {
        ctx->pc = 0x2E7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7000u;
        // 0x2e7004: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7008u;
        goto label_2e7008;
    }
    ctx->pc = 0x2E7000u;
    SET_GPR_U32(ctx, 31, 0x2E7008u);
    ctx->pc = 0x2E7004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7000u;
    // 0x2e7004: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E7000u, 0x2E7008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7008u;
label_2e7008:
    // 0x2e7008: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e7008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e700c:
    // 0x2e700c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e700cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e7010:
    // 0x2e7010: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2e7010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2e7014:
    // 0x2e7014: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e7014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e7018:
    // 0x2e7018: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e7018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e701c:
    // 0x2e701c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e7020:
    if (ctx->pc == 0x2E7020u) {
        ctx->pc = 0x2E7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E701Cu;
        // 0x2e7020: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7024u;
        goto label_2e7024;
    }
    ctx->pc = 0x2E701Cu;
    {
        const bool branch_taken_0x2e701c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E701Cu;
        // 0x2e7020: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e701c) {
            ctx->pc = 0x2E7050u;
            goto label_2e7050;
        }
    }
    ctx->pc = 0x2E7024u;
label_2e7024:
    // 0x2e7024: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e7024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e7028:
    // 0x2e7028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e7028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e702c:
    // 0x2e702c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e702cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e7030:
    // 0x2e7030: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e7030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e7034:
    // 0x2e7034: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e7034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e7038:
    // 0x2e7038: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e7038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e703c:
    // 0x2e703c: 0xa0f809  jalr        $a1
label_2e7040:
    if (ctx->pc == 0x2E7040u) {
        ctx->pc = 0x2E7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E703Cu;
        // 0x2e7040: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7044u;
        goto label_2e7044;
    }
    ctx->pc = 0x2E703Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E7044u);
        ctx->pc = 0x2E7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E703Cu;
        // 0x2e7040: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E703Cu, 0x2E7044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7044u;
label_2e7044:
    // 0x2e7044: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e7044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e7048:
    // 0x2e7048: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e7048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e704c:
    // 0x2e704c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e704cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e7050:
    // 0x2e7050: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e7050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e7054:
    // 0x2e7054: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e7054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e7058:
    // 0x2e7058: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e7058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e705c:
    // 0x2e705c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e705cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e7060:
    // 0x2e7060: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e7060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e7064:
    // 0x2e7064: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e7064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e7068:
    // 0x2e7068: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e7068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e706c:
    // 0x2e706c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e706cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e7070:
    // 0x2e7070: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e7070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e7074:
    // 0x2e7074: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e7074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e7078:
    // 0x2e7078: 0x60f809  jalr        $v1
label_2e707c:
    if (ctx->pc == 0x2E707Cu) {
        ctx->pc = 0x2E707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7078u;
        // 0x2e707c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7080u;
        goto label_2e7080;
    }
    ctx->pc = 0x2E7078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7080u);
        ctx->pc = 0x2E707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7078u;
        // 0x2e707c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7078u, 0x2E7080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7080u;
label_2e7080:
    // 0x2e7080: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e7080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e7084:
    // 0x2e7084: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e7084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e7088:
    // 0x2e7088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e7088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e708c:
    // 0x2e708c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e708cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e7090:
    // 0x2e7090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e7094:
    // 0x2e7094: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2e7094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e7098:
    // 0x2e7098: 0x3e00008  jr          $ra
label_2e709c:
    if (ctx->pc == 0x2E709Cu) {
        ctx->pc = 0x2E709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7098u;
        // 0x2e709c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E70A0u;
        goto label_2e70a0;
    }
    ctx->pc = 0x2E7098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7098u;
        // 0x2e709c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E70A0u;
label_2e70a0:
    // 0x2e70a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e70a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e70a4:
    // 0x2e70a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e70a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e70a8:
    // 0x2e70a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e70a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e70ac:
    // 0x2e70ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e70acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e70b0:
    // 0x2e70b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e70b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e70b4:
    // 0x2e70b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e70b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e70b8:
    // 0x2e70b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e70b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e70bc:
    // 0x2e70bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e70bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e70c0:
    // 0x2e70c0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2e70c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2e70c4:
    // 0x2e70c4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e70c8:
    // 0x2e70c8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e70c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e70cc:
    // 0x2e70cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e70d0:
    // 0x2e70d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e70d4:
    // 0x2e70d4: 0xc0b609c  jal         func_2D8270
label_2e70d8:
    if (ctx->pc == 0x2E70D8u) {
        ctx->pc = 0x2E70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70D4u;
        // 0x2e70d8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E70DCu;
        goto label_2e70dc;
    }
    ctx->pc = 0x2E70D4u;
    SET_GPR_U32(ctx, 31, 0x2E70DCu);
    ctx->pc = 0x2E70D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E70D4u;
    // 0x2e70d8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E70D4u, 0x2E70DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E70DCu;
label_2e70dc:
    // 0x2e70dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e70dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e70e0:
    // 0x2e70e0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_2e70e4:
    if (ctx->pc == 0x2E70E4u) {
        ctx->pc = 0x2E70E8u;
        goto label_2e70e8;
    }
    ctx->pc = 0x2E70E0u;
    {
        const bool branch_taken_0x2e70e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e70e0) {
            ctx->pc = 0x2E70FCu;
            goto label_2e70fc;
        }
    }
    ctx->pc = 0x2E70E8u;
label_2e70e8:
    // 0x2e70e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e70ec:
    // 0x2e70ec: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e70ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e70f0:
    // 0x2e70f0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e70f4:
    if (ctx->pc == 0x2E70F4u) {
        ctx->pc = 0x2E70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70F0u;
        // 0x2e70f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E70F8u;
        goto label_2e70f8;
    }
    ctx->pc = 0x2E70F0u;
    {
        const bool branch_taken_0x2e70f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70F0u;
        // 0x2e70f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e70f0) {
            ctx->pc = 0x2E70FCu;
            goto label_2e70fc;
        }
    }
    ctx->pc = 0x2E70F8u;
label_2e70f8:
    // 0x2e70f8: 0x8c5143dc  lw          $s1, 0x43DC($v0)
    ctx->pc = 0x2e70f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e70fc:
    // 0x2e70fc: 0x56200067  bnel        $s1, $zero, . + 4 + (0x67 << 2)
label_2e7100:
    if (ctx->pc == 0x2E7100u) {
        ctx->pc = 0x2E7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70FCu;
        // 0x2e7100: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7104u;
        goto label_2e7104;
    }
    ctx->pc = 0x2E70FCu;
    {
        const bool branch_taken_0x2e70fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e70fc) {
            ctx->pc = 0x2E7100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E70FCu;
            // 0x2e7100: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E729Cu;
            goto label_2e729c;
        }
    }
    ctx->pc = 0x2E7104u;
label_2e7104:
    // 0x2e7104: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e7104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7108:
    // 0x2e7108: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e7108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e710c:
    // 0x2e710c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e710cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e7110:
    // 0x2e7110: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e7114:
    if (ctx->pc == 0x2E7114u) {
        ctx->pc = 0x2E7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7110u;
        // 0x2e7114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7118u;
        goto label_2e7118;
    }
    ctx->pc = 0x2E7110u;
    {
        const bool branch_taken_0x2e7110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7110u;
        // 0x2e7114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7110) {
            ctx->pc = 0x2E7120u;
            goto label_2e7120;
        }
    }
    ctx->pc = 0x2E7118u;
label_2e7118:
    // 0x2e7118: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e7118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e711c:
    // 0x2e711c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e711cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e7120:
    // 0x2e7120: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
label_2e7124:
    if (ctx->pc == 0x2E7124u) {
        ctx->pc = 0x2E7128u;
        goto label_2e7128;
    }
    ctx->pc = 0x2E7120u;
    {
        const bool branch_taken_0x2e7120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7120) {
            ctx->pc = 0x2E71DCu;
            goto label_2e71dc;
        }
    }
    ctx->pc = 0x2E7128u;
label_2e7128:
    // 0x2e7128: 0xc0c5b7a  jal         func_316DE8
label_2e712c:
    if (ctx->pc == 0x2E712Cu) {
        ctx->pc = 0x2E712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7128u;
        // 0x2e712c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7130u;
        goto label_2e7130;
    }
    ctx->pc = 0x2E7128u;
    SET_GPR_U32(ctx, 31, 0x2E7130u);
    ctx->pc = 0x2E712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7128u;
    // 0x2e712c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E7128u, 0x2E7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7130u;
label_2e7130:
    // 0x2e7130: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e7130u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e7134:
    // 0x2e7134: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e7134u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e7138:
    // 0x2e7138: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e713c:
    if (ctx->pc == 0x2E713Cu) {
        ctx->pc = 0x2E713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7138u;
        // 0x2e713c: 0x2453ffff  addiu       $s3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7140u;
        goto label_2e7140;
    }
    ctx->pc = 0x2E7138u;
    {
        const bool branch_taken_0x2e7138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7138u;
        // 0x2e713c: 0x2453ffff  addiu       $s3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7138) {
            ctx->pc = 0x2E71A8u;
            goto label_2e71a8;
        }
    }
    ctx->pc = 0x2E7140u;
label_2e7140:
    // 0x2e7140: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e7140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7144:
    // 0x2e7144: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e7144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e7148:
    // 0x2e7148: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e7148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e714c:
    // 0x2e714c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e714cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e7150:
    // 0x2e7150: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e7150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e7154:
    // 0x2e7154: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e7154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e7158:
    // 0x2e7158: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e7158u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e715c:
    // 0x2e715c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e715cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e7160:
    // 0x2e7160: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e7160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e7164:
    // 0x2e7164: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e7164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e7168:
    // 0x2e7168: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e7168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e716c:
    // 0x2e716c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e7170:
    if (ctx->pc == 0x2E7170u) {
        ctx->pc = 0x2E7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E716Cu;
        // 0x2e7170: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7174u;
        goto label_2e7174;
    }
    ctx->pc = 0x2E716Cu;
    {
        const bool branch_taken_0x2e716c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e716c) {
            ctx->pc = 0x2E7170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E716Cu;
            // 0x2e7170: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7188u;
            goto label_2e7188;
        }
    }
    ctx->pc = 0x2E7174u;
label_2e7174:
    // 0x2e7174: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e7174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e7178:
    // 0x2e7178: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e7178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e717c:
    // 0x2e717c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e717cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e7180:
    // 0x2e7180: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e7184:
    if (ctx->pc == 0x2E7184u) {
        ctx->pc = 0x2E7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7180u;
        // 0x2e7184: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7188u;
        goto label_2e7188;
    }
    ctx->pc = 0x2E7180u;
    {
        const bool branch_taken_0x2e7180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7180u;
        // 0x2e7184: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7180) {
            ctx->pc = 0x2E719Cu;
            goto label_2e719c;
        }
    }
    ctx->pc = 0x2E7188u;
label_2e7188:
    // 0x2e7188: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e7188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e718c:
    // 0x2e718c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e718cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e7190:
    // 0x2e7190: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e7190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e7194:
    // 0x2e7194: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e7194u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e7198:
    // 0x2e7198: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e7198u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e719c:
    // 0x2e719c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e719cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e71a0:
    // 0x2e71a0: 0x1000003d  b           . + 4 + (0x3D << 2)
label_2e71a4:
    if (ctx->pc == 0x2E71A4u) {
        ctx->pc = 0x2E71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71A0u;
        // 0x2e71a4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71A8u;
        goto label_2e71a8;
    }
    ctx->pc = 0x2E71A0u;
    {
        const bool branch_taken_0x2e71a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71A0u;
        // 0x2e71a4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e71a0) {
            ctx->pc = 0x2E7298u;
            goto label_2e7298;
        }
    }
    ctx->pc = 0x2E71A8u;
label_2e71a8:
    // 0x2e71a8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e71a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e71ac:
    // 0x2e71ac: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e71acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e71b0:
    // 0x2e71b0: 0x40f809  jalr        $v0
label_2e71b4:
    if (ctx->pc == 0x2E71B4u) {
        ctx->pc = 0x2E71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71B0u;
        // 0x2e71b4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71B8u;
        goto label_2e71b8;
    }
    ctx->pc = 0x2E71B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E71B8u);
        ctx->pc = 0x2E71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71B0u;
        // 0x2e71b4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E71B0u, 0x2E71B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E71B8u;
label_2e71b8:
    // 0x2e71b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e71b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e71bc:
    // 0x2e71bc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e71bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e71c0:
    // 0x2e71c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e71c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e71c4:
    // 0x2e71c4: 0xc0ca318  jal         func_328C60
label_2e71c8:
    if (ctx->pc == 0x2E71C8u) {
        ctx->pc = 0x2E71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71C4u;
        // 0x2e71c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71CCu;
        goto label_2e71cc;
    }
    ctx->pc = 0x2E71C4u;
    SET_GPR_U32(ctx, 31, 0x2E71CCu);
    ctx->pc = 0x2E71C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71C4u;
    // 0x2e71c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E71C4u, 0x2E71CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71CCu;
label_2e71cc:
    // 0x2e71cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e71ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e71d0:
    // 0x2e71d0: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e71d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e71d4:
    // 0x2e71d4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2e71d8:
    if (ctx->pc == 0x2E71D8u) {
        ctx->pc = 0x2E71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71D4u;
        // 0x2e71d8: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71DCu;
        goto label_2e71dc;
    }
    ctx->pc = 0x2E71D4u;
    {
        const bool branch_taken_0x2e71d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71D4u;
        // 0x2e71d8: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e71d4) {
            ctx->pc = 0x2E7294u;
            goto label_2e7294;
        }
    }
    ctx->pc = 0x2E71DCu;
label_2e71dc:
    // 0x2e71dc: 0xc0c5bba  jal         func_316EE8
label_2e71e0:
    if (ctx->pc == 0x2E71E0u) {
        ctx->pc = 0x2E71E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71DCu;
        // 0x2e71e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71E4u;
        goto label_2e71e4;
    }
    ctx->pc = 0x2E71DCu;
    SET_GPR_U32(ctx, 31, 0x2E71E4u);
    ctx->pc = 0x2E71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71DCu;
    // 0x2e71e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E71DCu, 0x2E71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71E4u;
label_2e71e4:
    // 0x2e71e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e71e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e71e8:
    // 0x2e71e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2e71e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2e71ec:
    // 0x2e71ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2e71ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e71f0:
    // 0x2e71f0: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2e71f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2e71f4:
    // 0x2e71f4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e71f8:
    if (ctx->pc == 0x2E71F8u) {
        ctx->pc = 0x2E71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71F4u;
        // 0x2e71f8: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71FCu;
        goto label_2e71fc;
    }
    ctx->pc = 0x2E71F4u;
    {
        const bool branch_taken_0x2e71f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71F4u;
        // 0x2e71f8: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e71f4) {
            ctx->pc = 0x2E7264u;
            goto label_2e7264;
        }
    }
    ctx->pc = 0x2E71FCu;
label_2e71fc:
    // 0x2e71fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e71fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7200:
    // 0x2e7200: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e7200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e7204:
    // 0x2e7204: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e7204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e7208:
    // 0x2e7208: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e7208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e720c:
    // 0x2e720c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e720cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e7210:
    // 0x2e7210: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e7210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e7214:
    // 0x2e7214: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2e7214u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2e7218:
    // 0x2e7218: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e7218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e721c:
    // 0x2e721c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e721cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e7220:
    // 0x2e7220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e7220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e7224:
    // 0x2e7224: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e7224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e7228:
    // 0x2e7228: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e722c:
    if (ctx->pc == 0x2E722Cu) {
        ctx->pc = 0x2E722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7228u;
        // 0x2e722c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7230u;
        goto label_2e7230;
    }
    ctx->pc = 0x2E7228u;
    {
        const bool branch_taken_0x2e7228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7228) {
            ctx->pc = 0x2E722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7228u;
            // 0x2e722c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7244u;
            goto label_2e7244;
        }
    }
    ctx->pc = 0x2E7230u;
label_2e7230:
    // 0x2e7230: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e7230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e7234:
    // 0x2e7234: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e7234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e7238:
    // 0x2e7238: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e7238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e723c:
    // 0x2e723c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e7240:
    if (ctx->pc == 0x2E7240u) {
        ctx->pc = 0x2E7240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E723Cu;
        // 0x2e7240: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7244u;
        goto label_2e7244;
    }
    ctx->pc = 0x2E723Cu;
    {
        const bool branch_taken_0x2e723c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E723Cu;
        // 0x2e7240: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e723c) {
            ctx->pc = 0x2E7258u;
            goto label_2e7258;
        }
    }
    ctx->pc = 0x2E7244u;
label_2e7244:
    // 0x2e7244: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e7244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e7248:
    // 0x2e7248: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e7248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e724c:
    // 0x2e724c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e724cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e7250:
    // 0x2e7250: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e7250u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e7254:
    // 0x2e7254: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e7254u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e7258:
    // 0x2e7258: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e7258u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e725c:
    // 0x2e725c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e7260:
    if (ctx->pc == 0x2E7260u) {
        ctx->pc = 0x2E7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E725Cu;
        // 0x2e7260: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7264u;
        goto label_2e7264;
    }
    ctx->pc = 0x2E725Cu;
    {
        const bool branch_taken_0x2e725c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E725Cu;
        // 0x2e7260: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e725c) {
            ctx->pc = 0x2E7298u;
            goto label_2e7298;
        }
    }
    ctx->pc = 0x2E7264u;
label_2e7264:
    // 0x2e7264: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e7264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e7268:
    // 0x2e7268: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e7268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e726c:
    // 0x2e726c: 0x40f809  jalr        $v0
label_2e7270:
    if (ctx->pc == 0x2E7270u) {
        ctx->pc = 0x2E7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E726Cu;
        // 0x2e7270: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7274u;
        goto label_2e7274;
    }
    ctx->pc = 0x2E726Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E7274u);
        ctx->pc = 0x2E7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E726Cu;
        // 0x2e7270: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E726Cu, 0x2E7274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7274u;
label_2e7274:
    // 0x2e7274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e7274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e7278:
    // 0x2e7278: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e7278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e727c:
    // 0x2e727c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e727cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e7280:
    // 0x2e7280: 0xc0ca318  jal         func_328C60
label_2e7284:
    if (ctx->pc == 0x2E7284u) {
        ctx->pc = 0x2E7284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7280u;
        // 0x2e7284: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7288u;
        goto label_2e7288;
    }
    ctx->pc = 0x2E7280u;
    SET_GPR_U32(ctx, 31, 0x2E7288u);
    ctx->pc = 0x2E7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7280u;
    // 0x2e7284: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E7280u, 0x2E7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7288u;
label_2e7288:
    // 0x2e7288: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e7288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e728c:
    // 0x2e728c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e728cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e7290:
    // 0x2e7290: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2e7290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2e7294:
    // 0x2e7294: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e7294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e7298:
    // 0x2e7298: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e7298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e729c:
    // 0x2e729c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e72a0:
    if (ctx->pc == 0x2E72A0u) {
        ctx->pc = 0x2E72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E729Cu;
        // 0x2e72a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E72A4u;
        goto label_2e72a4;
    }
    ctx->pc = 0x2E729Cu;
    {
        const bool branch_taken_0x2e729c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E729Cu;
        // 0x2e72a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e729c) {
            ctx->pc = 0x2E72D0u;
            goto label_2e72d0;
        }
    }
    ctx->pc = 0x2E72A4u;
label_2e72a4:
    // 0x2e72a4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e72a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e72a8:
    // 0x2e72a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e72a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e72ac:
    // 0x2e72ac: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e72acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e72b0:
    // 0x2e72b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e72b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e72b4:
    // 0x2e72b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e72b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e72b8:
    // 0x2e72b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e72b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e72bc:
    // 0x2e72bc: 0xa0f809  jalr        $a1
label_2e72c0:
    if (ctx->pc == 0x2E72C0u) {
        ctx->pc = 0x2E72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72BCu;
        // 0x2e72c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E72C4u;
        goto label_2e72c4;
    }
    ctx->pc = 0x2E72BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E72C4u);
        ctx->pc = 0x2E72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72BCu;
        // 0x2e72c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E72BCu, 0x2E72C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E72C4u;
label_2e72c4:
    // 0x2e72c4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e72c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e72c8:
    // 0x2e72c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e72c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e72cc:
    // 0x2e72cc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e72ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e72d0:
    // 0x2e72d0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e72d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e72d4:
    // 0x2e72d4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e72d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e72d8:
    // 0x2e72d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e72d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e72dc:
    // 0x2e72dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e72dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e72e0:
    // 0x2e72e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e72e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e72e4:
    // 0x2e72e4: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e72e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e72e8:
    // 0x2e72e8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e72e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e72ec:
    // 0x2e72ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e72ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e72f0:
    // 0x2e72f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e72f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e72f4:
    // 0x2e72f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e72f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e72f8:
    // 0x2e72f8: 0x60f809  jalr        $v1
label_2e72fc:
    if (ctx->pc == 0x2E72FCu) {
        ctx->pc = 0x2E72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72F8u;
        // 0x2e72fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7300u;
        goto label_2e7300;
    }
    ctx->pc = 0x2E72F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7300u);
        ctx->pc = 0x2E72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72F8u;
        // 0x2e72fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E72F8u, 0x2E7300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7300u;
label_2e7300:
    // 0x2e7300: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e7300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e7304:
    // 0x2e7304: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e7304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e7308:
    // 0x2e7308: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e7308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e730c:
    // 0x2e730c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e730cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e7310:
    // 0x2e7310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e7314:
    // 0x2e7314: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2e7314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e7318:
    // 0x2e7318: 0x3e00008  jr          $ra
label_2e731c:
    if (ctx->pc == 0x2E731Cu) {
        ctx->pc = 0x2E731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7318u;
        // 0x2e731c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7320u;
        goto label_fallthrough_0x2e7318;
    }
    ctx->pc = 0x2E7318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7318u;
        // 0x2e731c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e7318:
    ctx->pc = 0x2E7320u;
}
