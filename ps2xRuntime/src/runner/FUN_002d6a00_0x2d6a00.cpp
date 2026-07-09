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

// Function: FUN_002d6a00
// Address: 0x2d6a00 - 0x2d7750
void FUN_002d6a00_0x2d6a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d6a00_0x2d6a00");
#endif

    switch (ctx->pc) {
        case 0x2d6a00u: goto label_2d6a00;
        case 0x2d6a04u: goto label_2d6a04;
        case 0x2d6a08u: goto label_2d6a08;
        case 0x2d6a0cu: goto label_2d6a0c;
        case 0x2d6a10u: goto label_2d6a10;
        case 0x2d6a14u: goto label_2d6a14;
        case 0x2d6a18u: goto label_2d6a18;
        case 0x2d6a1cu: goto label_2d6a1c;
        case 0x2d6a20u: goto label_2d6a20;
        case 0x2d6a24u: goto label_2d6a24;
        case 0x2d6a28u: goto label_2d6a28;
        case 0x2d6a2cu: goto label_2d6a2c;
        case 0x2d6a30u: goto label_2d6a30;
        case 0x2d6a34u: goto label_2d6a34;
        case 0x2d6a38u: goto label_2d6a38;
        case 0x2d6a3cu: goto label_2d6a3c;
        case 0x2d6a40u: goto label_2d6a40;
        case 0x2d6a44u: goto label_2d6a44;
        case 0x2d6a48u: goto label_2d6a48;
        case 0x2d6a4cu: goto label_2d6a4c;
        case 0x2d6a50u: goto label_2d6a50;
        case 0x2d6a54u: goto label_2d6a54;
        case 0x2d6a58u: goto label_2d6a58;
        case 0x2d6a5cu: goto label_2d6a5c;
        case 0x2d6a60u: goto label_2d6a60;
        case 0x2d6a64u: goto label_2d6a64;
        case 0x2d6a68u: goto label_2d6a68;
        case 0x2d6a6cu: goto label_2d6a6c;
        case 0x2d6a70u: goto label_2d6a70;
        case 0x2d6a74u: goto label_2d6a74;
        case 0x2d6a78u: goto label_2d6a78;
        case 0x2d6a7cu: goto label_2d6a7c;
        case 0x2d6a80u: goto label_2d6a80;
        case 0x2d6a84u: goto label_2d6a84;
        case 0x2d6a88u: goto label_2d6a88;
        case 0x2d6a8cu: goto label_2d6a8c;
        case 0x2d6a90u: goto label_2d6a90;
        case 0x2d6a94u: goto label_2d6a94;
        case 0x2d6a98u: goto label_2d6a98;
        case 0x2d6a9cu: goto label_2d6a9c;
        case 0x2d6aa0u: goto label_2d6aa0;
        case 0x2d6aa4u: goto label_2d6aa4;
        case 0x2d6aa8u: goto label_2d6aa8;
        case 0x2d6aacu: goto label_2d6aac;
        case 0x2d6ab0u: goto label_2d6ab0;
        case 0x2d6ab4u: goto label_2d6ab4;
        case 0x2d6ab8u: goto label_2d6ab8;
        case 0x2d6abcu: goto label_2d6abc;
        case 0x2d6ac0u: goto label_2d6ac0;
        case 0x2d6ac4u: goto label_2d6ac4;
        case 0x2d6ac8u: goto label_2d6ac8;
        case 0x2d6accu: goto label_2d6acc;
        case 0x2d6ad0u: goto label_2d6ad0;
        case 0x2d6ad4u: goto label_2d6ad4;
        case 0x2d6ad8u: goto label_2d6ad8;
        case 0x2d6adcu: goto label_2d6adc;
        case 0x2d6ae0u: goto label_2d6ae0;
        case 0x2d6ae4u: goto label_2d6ae4;
        case 0x2d6ae8u: goto label_2d6ae8;
        case 0x2d6aecu: goto label_2d6aec;
        case 0x2d6af0u: goto label_2d6af0;
        case 0x2d6af4u: goto label_2d6af4;
        case 0x2d6af8u: goto label_2d6af8;
        case 0x2d6afcu: goto label_2d6afc;
        case 0x2d6b00u: goto label_2d6b00;
        case 0x2d6b04u: goto label_2d6b04;
        case 0x2d6b08u: goto label_2d6b08;
        case 0x2d6b0cu: goto label_2d6b0c;
        case 0x2d6b10u: goto label_2d6b10;
        case 0x2d6b14u: goto label_2d6b14;
        case 0x2d6b18u: goto label_2d6b18;
        case 0x2d6b1cu: goto label_2d6b1c;
        case 0x2d6b20u: goto label_2d6b20;
        case 0x2d6b24u: goto label_2d6b24;
        case 0x2d6b28u: goto label_2d6b28;
        case 0x2d6b2cu: goto label_2d6b2c;
        case 0x2d6b30u: goto label_2d6b30;
        case 0x2d6b34u: goto label_2d6b34;
        case 0x2d6b38u: goto label_2d6b38;
        case 0x2d6b3cu: goto label_2d6b3c;
        case 0x2d6b40u: goto label_2d6b40;
        case 0x2d6b44u: goto label_2d6b44;
        case 0x2d6b48u: goto label_2d6b48;
        case 0x2d6b4cu: goto label_2d6b4c;
        case 0x2d6b50u: goto label_2d6b50;
        case 0x2d6b54u: goto label_2d6b54;
        case 0x2d6b58u: goto label_2d6b58;
        case 0x2d6b5cu: goto label_2d6b5c;
        case 0x2d6b60u: goto label_2d6b60;
        case 0x2d6b64u: goto label_2d6b64;
        case 0x2d6b68u: goto label_2d6b68;
        case 0x2d6b6cu: goto label_2d6b6c;
        case 0x2d6b70u: goto label_2d6b70;
        case 0x2d6b74u: goto label_2d6b74;
        case 0x2d6b78u: goto label_2d6b78;
        case 0x2d6b7cu: goto label_2d6b7c;
        case 0x2d6b80u: goto label_2d6b80;
        case 0x2d6b84u: goto label_2d6b84;
        case 0x2d6b88u: goto label_2d6b88;
        case 0x2d6b8cu: goto label_2d6b8c;
        case 0x2d6b90u: goto label_2d6b90;
        case 0x2d6b94u: goto label_2d6b94;
        case 0x2d6b98u: goto label_2d6b98;
        case 0x2d6b9cu: goto label_2d6b9c;
        case 0x2d6ba0u: goto label_2d6ba0;
        case 0x2d6ba4u: goto label_2d6ba4;
        case 0x2d6ba8u: goto label_2d6ba8;
        case 0x2d6bacu: goto label_2d6bac;
        case 0x2d6bb0u: goto label_2d6bb0;
        case 0x2d6bb4u: goto label_2d6bb4;
        case 0x2d6bb8u: goto label_2d6bb8;
        case 0x2d6bbcu: goto label_2d6bbc;
        case 0x2d6bc0u: goto label_2d6bc0;
        case 0x2d6bc4u: goto label_2d6bc4;
        case 0x2d6bc8u: goto label_2d6bc8;
        case 0x2d6bccu: goto label_2d6bcc;
        case 0x2d6bd0u: goto label_2d6bd0;
        case 0x2d6bd4u: goto label_2d6bd4;
        case 0x2d6bd8u: goto label_2d6bd8;
        case 0x2d6bdcu: goto label_2d6bdc;
        case 0x2d6be0u: goto label_2d6be0;
        case 0x2d6be4u: goto label_2d6be4;
        case 0x2d6be8u: goto label_2d6be8;
        case 0x2d6becu: goto label_2d6bec;
        case 0x2d6bf0u: goto label_2d6bf0;
        case 0x2d6bf4u: goto label_2d6bf4;
        case 0x2d6bf8u: goto label_2d6bf8;
        case 0x2d6bfcu: goto label_2d6bfc;
        case 0x2d6c00u: goto label_2d6c00;
        case 0x2d6c04u: goto label_2d6c04;
        case 0x2d6c08u: goto label_2d6c08;
        case 0x2d6c0cu: goto label_2d6c0c;
        case 0x2d6c10u: goto label_2d6c10;
        case 0x2d6c14u: goto label_2d6c14;
        case 0x2d6c18u: goto label_2d6c18;
        case 0x2d6c1cu: goto label_2d6c1c;
        case 0x2d6c20u: goto label_2d6c20;
        case 0x2d6c24u: goto label_2d6c24;
        case 0x2d6c28u: goto label_2d6c28;
        case 0x2d6c2cu: goto label_2d6c2c;
        case 0x2d6c30u: goto label_2d6c30;
        case 0x2d6c34u: goto label_2d6c34;
        case 0x2d6c38u: goto label_2d6c38;
        case 0x2d6c3cu: goto label_2d6c3c;
        case 0x2d6c40u: goto label_2d6c40;
        case 0x2d6c44u: goto label_2d6c44;
        case 0x2d6c48u: goto label_2d6c48;
        case 0x2d6c4cu: goto label_2d6c4c;
        case 0x2d6c50u: goto label_2d6c50;
        case 0x2d6c54u: goto label_2d6c54;
        case 0x2d6c58u: goto label_2d6c58;
        case 0x2d6c5cu: goto label_2d6c5c;
        case 0x2d6c60u: goto label_2d6c60;
        case 0x2d6c64u: goto label_2d6c64;
        case 0x2d6c68u: goto label_2d6c68;
        case 0x2d6c6cu: goto label_2d6c6c;
        case 0x2d6c70u: goto label_2d6c70;
        case 0x2d6c74u: goto label_2d6c74;
        case 0x2d6c78u: goto label_2d6c78;
        case 0x2d6c7cu: goto label_2d6c7c;
        case 0x2d6c80u: goto label_2d6c80;
        case 0x2d6c84u: goto label_2d6c84;
        case 0x2d6c88u: goto label_2d6c88;
        case 0x2d6c8cu: goto label_2d6c8c;
        case 0x2d6c90u: goto label_2d6c90;
        case 0x2d6c94u: goto label_2d6c94;
        case 0x2d6c98u: goto label_2d6c98;
        case 0x2d6c9cu: goto label_2d6c9c;
        case 0x2d6ca0u: goto label_2d6ca0;
        case 0x2d6ca4u: goto label_2d6ca4;
        case 0x2d6ca8u: goto label_2d6ca8;
        case 0x2d6cacu: goto label_2d6cac;
        case 0x2d6cb0u: goto label_2d6cb0;
        case 0x2d6cb4u: goto label_2d6cb4;
        case 0x2d6cb8u: goto label_2d6cb8;
        case 0x2d6cbcu: goto label_2d6cbc;
        case 0x2d6cc0u: goto label_2d6cc0;
        case 0x2d6cc4u: goto label_2d6cc4;
        case 0x2d6cc8u: goto label_2d6cc8;
        case 0x2d6cccu: goto label_2d6ccc;
        case 0x2d6cd0u: goto label_2d6cd0;
        case 0x2d6cd4u: goto label_2d6cd4;
        case 0x2d6cd8u: goto label_2d6cd8;
        case 0x2d6cdcu: goto label_2d6cdc;
        case 0x2d6ce0u: goto label_2d6ce0;
        case 0x2d6ce4u: goto label_2d6ce4;
        case 0x2d6ce8u: goto label_2d6ce8;
        case 0x2d6cecu: goto label_2d6cec;
        case 0x2d6cf0u: goto label_2d6cf0;
        case 0x2d6cf4u: goto label_2d6cf4;
        case 0x2d6cf8u: goto label_2d6cf8;
        case 0x2d6cfcu: goto label_2d6cfc;
        case 0x2d6d00u: goto label_2d6d00;
        case 0x2d6d04u: goto label_2d6d04;
        case 0x2d6d08u: goto label_2d6d08;
        case 0x2d6d0cu: goto label_2d6d0c;
        case 0x2d6d10u: goto label_2d6d10;
        case 0x2d6d14u: goto label_2d6d14;
        case 0x2d6d18u: goto label_2d6d18;
        case 0x2d6d1cu: goto label_2d6d1c;
        case 0x2d6d20u: goto label_2d6d20;
        case 0x2d6d24u: goto label_2d6d24;
        case 0x2d6d28u: goto label_2d6d28;
        case 0x2d6d2cu: goto label_2d6d2c;
        case 0x2d6d30u: goto label_2d6d30;
        case 0x2d6d34u: goto label_2d6d34;
        case 0x2d6d38u: goto label_2d6d38;
        case 0x2d6d3cu: goto label_2d6d3c;
        case 0x2d6d40u: goto label_2d6d40;
        case 0x2d6d44u: goto label_2d6d44;
        case 0x2d6d48u: goto label_2d6d48;
        case 0x2d6d4cu: goto label_2d6d4c;
        case 0x2d6d50u: goto label_2d6d50;
        case 0x2d6d54u: goto label_2d6d54;
        case 0x2d6d58u: goto label_2d6d58;
        case 0x2d6d5cu: goto label_2d6d5c;
        case 0x2d6d60u: goto label_2d6d60;
        case 0x2d6d64u: goto label_2d6d64;
        case 0x2d6d68u: goto label_2d6d68;
        case 0x2d6d6cu: goto label_2d6d6c;
        case 0x2d6d70u: goto label_2d6d70;
        case 0x2d6d74u: goto label_2d6d74;
        case 0x2d6d78u: goto label_2d6d78;
        case 0x2d6d7cu: goto label_2d6d7c;
        case 0x2d6d80u: goto label_2d6d80;
        case 0x2d6d84u: goto label_2d6d84;
        case 0x2d6d88u: goto label_2d6d88;
        case 0x2d6d8cu: goto label_2d6d8c;
        case 0x2d6d90u: goto label_2d6d90;
        case 0x2d6d94u: goto label_2d6d94;
        case 0x2d6d98u: goto label_2d6d98;
        case 0x2d6d9cu: goto label_2d6d9c;
        case 0x2d6da0u: goto label_2d6da0;
        case 0x2d6da4u: goto label_2d6da4;
        case 0x2d6da8u: goto label_2d6da8;
        case 0x2d6dacu: goto label_2d6dac;
        case 0x2d6db0u: goto label_2d6db0;
        case 0x2d6db4u: goto label_2d6db4;
        case 0x2d6db8u: goto label_2d6db8;
        case 0x2d6dbcu: goto label_2d6dbc;
        case 0x2d6dc0u: goto label_2d6dc0;
        case 0x2d6dc4u: goto label_2d6dc4;
        case 0x2d6dc8u: goto label_2d6dc8;
        case 0x2d6dccu: goto label_2d6dcc;
        case 0x2d6dd0u: goto label_2d6dd0;
        case 0x2d6dd4u: goto label_2d6dd4;
        case 0x2d6dd8u: goto label_2d6dd8;
        case 0x2d6ddcu: goto label_2d6ddc;
        case 0x2d6de0u: goto label_2d6de0;
        case 0x2d6de4u: goto label_2d6de4;
        case 0x2d6de8u: goto label_2d6de8;
        case 0x2d6decu: goto label_2d6dec;
        case 0x2d6df0u: goto label_2d6df0;
        case 0x2d6df4u: goto label_2d6df4;
        case 0x2d6df8u: goto label_2d6df8;
        case 0x2d6dfcu: goto label_2d6dfc;
        case 0x2d6e00u: goto label_2d6e00;
        case 0x2d6e04u: goto label_2d6e04;
        case 0x2d6e08u: goto label_2d6e08;
        case 0x2d6e0cu: goto label_2d6e0c;
        case 0x2d6e10u: goto label_2d6e10;
        case 0x2d6e14u: goto label_2d6e14;
        case 0x2d6e18u: goto label_2d6e18;
        case 0x2d6e1cu: goto label_2d6e1c;
        case 0x2d6e20u: goto label_2d6e20;
        case 0x2d6e24u: goto label_2d6e24;
        case 0x2d6e28u: goto label_2d6e28;
        case 0x2d6e2cu: goto label_2d6e2c;
        case 0x2d6e30u: goto label_2d6e30;
        case 0x2d6e34u: goto label_2d6e34;
        case 0x2d6e38u: goto label_2d6e38;
        case 0x2d6e3cu: goto label_2d6e3c;
        case 0x2d6e40u: goto label_2d6e40;
        case 0x2d6e44u: goto label_2d6e44;
        case 0x2d6e48u: goto label_2d6e48;
        case 0x2d6e4cu: goto label_2d6e4c;
        case 0x2d6e50u: goto label_2d6e50;
        case 0x2d6e54u: goto label_2d6e54;
        case 0x2d6e58u: goto label_2d6e58;
        case 0x2d6e5cu: goto label_2d6e5c;
        case 0x2d6e60u: goto label_2d6e60;
        case 0x2d6e64u: goto label_2d6e64;
        case 0x2d6e68u: goto label_2d6e68;
        case 0x2d6e6cu: goto label_2d6e6c;
        case 0x2d6e70u: goto label_2d6e70;
        case 0x2d6e74u: goto label_2d6e74;
        case 0x2d6e78u: goto label_2d6e78;
        case 0x2d6e7cu: goto label_2d6e7c;
        case 0x2d6e80u: goto label_2d6e80;
        case 0x2d6e84u: goto label_2d6e84;
        case 0x2d6e88u: goto label_2d6e88;
        case 0x2d6e8cu: goto label_2d6e8c;
        case 0x2d6e90u: goto label_2d6e90;
        case 0x2d6e94u: goto label_2d6e94;
        case 0x2d6e98u: goto label_2d6e98;
        case 0x2d6e9cu: goto label_2d6e9c;
        case 0x2d6ea0u: goto label_2d6ea0;
        case 0x2d6ea4u: goto label_2d6ea4;
        case 0x2d6ea8u: goto label_2d6ea8;
        case 0x2d6eacu: goto label_2d6eac;
        case 0x2d6eb0u: goto label_2d6eb0;
        case 0x2d6eb4u: goto label_2d6eb4;
        case 0x2d6eb8u: goto label_2d6eb8;
        case 0x2d6ebcu: goto label_2d6ebc;
        case 0x2d6ec0u: goto label_2d6ec0;
        case 0x2d6ec4u: goto label_2d6ec4;
        case 0x2d6ec8u: goto label_2d6ec8;
        case 0x2d6eccu: goto label_2d6ecc;
        case 0x2d6ed0u: goto label_2d6ed0;
        case 0x2d6ed4u: goto label_2d6ed4;
        case 0x2d6ed8u: goto label_2d6ed8;
        case 0x2d6edcu: goto label_2d6edc;
        case 0x2d6ee0u: goto label_2d6ee0;
        case 0x2d6ee4u: goto label_2d6ee4;
        case 0x2d6ee8u: goto label_2d6ee8;
        case 0x2d6eecu: goto label_2d6eec;
        case 0x2d6ef0u: goto label_2d6ef0;
        case 0x2d6ef4u: goto label_2d6ef4;
        case 0x2d6ef8u: goto label_2d6ef8;
        case 0x2d6efcu: goto label_2d6efc;
        case 0x2d6f00u: goto label_2d6f00;
        case 0x2d6f04u: goto label_2d6f04;
        case 0x2d6f08u: goto label_2d6f08;
        case 0x2d6f0cu: goto label_2d6f0c;
        case 0x2d6f10u: goto label_2d6f10;
        case 0x2d6f14u: goto label_2d6f14;
        case 0x2d6f18u: goto label_2d6f18;
        case 0x2d6f1cu: goto label_2d6f1c;
        case 0x2d6f20u: goto label_2d6f20;
        case 0x2d6f24u: goto label_2d6f24;
        case 0x2d6f28u: goto label_2d6f28;
        case 0x2d6f2cu: goto label_2d6f2c;
        case 0x2d6f30u: goto label_2d6f30;
        case 0x2d6f34u: goto label_2d6f34;
        case 0x2d6f38u: goto label_2d6f38;
        case 0x2d6f3cu: goto label_2d6f3c;
        case 0x2d6f40u: goto label_2d6f40;
        case 0x2d6f44u: goto label_2d6f44;
        case 0x2d6f48u: goto label_2d6f48;
        case 0x2d6f4cu: goto label_2d6f4c;
        case 0x2d6f50u: goto label_2d6f50;
        case 0x2d6f54u: goto label_2d6f54;
        case 0x2d6f58u: goto label_2d6f58;
        case 0x2d6f5cu: goto label_2d6f5c;
        case 0x2d6f60u: goto label_2d6f60;
        case 0x2d6f64u: goto label_2d6f64;
        case 0x2d6f68u: goto label_2d6f68;
        case 0x2d6f6cu: goto label_2d6f6c;
        case 0x2d6f70u: goto label_2d6f70;
        case 0x2d6f74u: goto label_2d6f74;
        case 0x2d6f78u: goto label_2d6f78;
        case 0x2d6f7cu: goto label_2d6f7c;
        case 0x2d6f80u: goto label_2d6f80;
        case 0x2d6f84u: goto label_2d6f84;
        case 0x2d6f88u: goto label_2d6f88;
        case 0x2d6f8cu: goto label_2d6f8c;
        case 0x2d6f90u: goto label_2d6f90;
        case 0x2d6f94u: goto label_2d6f94;
        case 0x2d6f98u: goto label_2d6f98;
        case 0x2d6f9cu: goto label_2d6f9c;
        case 0x2d6fa0u: goto label_2d6fa0;
        case 0x2d6fa4u: goto label_2d6fa4;
        case 0x2d6fa8u: goto label_2d6fa8;
        case 0x2d6facu: goto label_2d6fac;
        case 0x2d6fb0u: goto label_2d6fb0;
        case 0x2d6fb4u: goto label_2d6fb4;
        case 0x2d6fb8u: goto label_2d6fb8;
        case 0x2d6fbcu: goto label_2d6fbc;
        case 0x2d6fc0u: goto label_2d6fc0;
        case 0x2d6fc4u: goto label_2d6fc4;
        case 0x2d6fc8u: goto label_2d6fc8;
        case 0x2d6fccu: goto label_2d6fcc;
        case 0x2d6fd0u: goto label_2d6fd0;
        case 0x2d6fd4u: goto label_2d6fd4;
        case 0x2d6fd8u: goto label_2d6fd8;
        case 0x2d6fdcu: goto label_2d6fdc;
        case 0x2d6fe0u: goto label_2d6fe0;
        case 0x2d6fe4u: goto label_2d6fe4;
        case 0x2d6fe8u: goto label_2d6fe8;
        case 0x2d6fecu: goto label_2d6fec;
        case 0x2d6ff0u: goto label_2d6ff0;
        case 0x2d6ff4u: goto label_2d6ff4;
        case 0x2d6ff8u: goto label_2d6ff8;
        case 0x2d6ffcu: goto label_2d6ffc;
        case 0x2d7000u: goto label_2d7000;
        case 0x2d7004u: goto label_2d7004;
        case 0x2d7008u: goto label_2d7008;
        case 0x2d700cu: goto label_2d700c;
        case 0x2d7010u: goto label_2d7010;
        case 0x2d7014u: goto label_2d7014;
        case 0x2d7018u: goto label_2d7018;
        case 0x2d701cu: goto label_2d701c;
        case 0x2d7020u: goto label_2d7020;
        case 0x2d7024u: goto label_2d7024;
        case 0x2d7028u: goto label_2d7028;
        case 0x2d702cu: goto label_2d702c;
        case 0x2d7030u: goto label_2d7030;
        case 0x2d7034u: goto label_2d7034;
        case 0x2d7038u: goto label_2d7038;
        case 0x2d703cu: goto label_2d703c;
        case 0x2d7040u: goto label_2d7040;
        case 0x2d7044u: goto label_2d7044;
        case 0x2d7048u: goto label_2d7048;
        case 0x2d704cu: goto label_2d704c;
        case 0x2d7050u: goto label_2d7050;
        case 0x2d7054u: goto label_2d7054;
        case 0x2d7058u: goto label_2d7058;
        case 0x2d705cu: goto label_2d705c;
        case 0x2d7060u: goto label_2d7060;
        case 0x2d7064u: goto label_2d7064;
        case 0x2d7068u: goto label_2d7068;
        case 0x2d706cu: goto label_2d706c;
        case 0x2d7070u: goto label_2d7070;
        case 0x2d7074u: goto label_2d7074;
        case 0x2d7078u: goto label_2d7078;
        case 0x2d707cu: goto label_2d707c;
        case 0x2d7080u: goto label_2d7080;
        case 0x2d7084u: goto label_2d7084;
        case 0x2d7088u: goto label_2d7088;
        case 0x2d708cu: goto label_2d708c;
        case 0x2d7090u: goto label_2d7090;
        case 0x2d7094u: goto label_2d7094;
        case 0x2d7098u: goto label_2d7098;
        case 0x2d709cu: goto label_2d709c;
        case 0x2d70a0u: goto label_2d70a0;
        case 0x2d70a4u: goto label_2d70a4;
        case 0x2d70a8u: goto label_2d70a8;
        case 0x2d70acu: goto label_2d70ac;
        case 0x2d70b0u: goto label_2d70b0;
        case 0x2d70b4u: goto label_2d70b4;
        case 0x2d70b8u: goto label_2d70b8;
        case 0x2d70bcu: goto label_2d70bc;
        case 0x2d70c0u: goto label_2d70c0;
        case 0x2d70c4u: goto label_2d70c4;
        case 0x2d70c8u: goto label_2d70c8;
        case 0x2d70ccu: goto label_2d70cc;
        case 0x2d70d0u: goto label_2d70d0;
        case 0x2d70d4u: goto label_2d70d4;
        case 0x2d70d8u: goto label_2d70d8;
        case 0x2d70dcu: goto label_2d70dc;
        case 0x2d70e0u: goto label_2d70e0;
        case 0x2d70e4u: goto label_2d70e4;
        case 0x2d70e8u: goto label_2d70e8;
        case 0x2d70ecu: goto label_2d70ec;
        case 0x2d70f0u: goto label_2d70f0;
        case 0x2d70f4u: goto label_2d70f4;
        case 0x2d70f8u: goto label_2d70f8;
        case 0x2d70fcu: goto label_2d70fc;
        case 0x2d7100u: goto label_2d7100;
        case 0x2d7104u: goto label_2d7104;
        case 0x2d7108u: goto label_2d7108;
        case 0x2d710cu: goto label_2d710c;
        case 0x2d7110u: goto label_2d7110;
        case 0x2d7114u: goto label_2d7114;
        case 0x2d7118u: goto label_2d7118;
        case 0x2d711cu: goto label_2d711c;
        case 0x2d7120u: goto label_2d7120;
        case 0x2d7124u: goto label_2d7124;
        case 0x2d7128u: goto label_2d7128;
        case 0x2d712cu: goto label_2d712c;
        case 0x2d7130u: goto label_2d7130;
        case 0x2d7134u: goto label_2d7134;
        case 0x2d7138u: goto label_2d7138;
        case 0x2d713cu: goto label_2d713c;
        case 0x2d7140u: goto label_2d7140;
        case 0x2d7144u: goto label_2d7144;
        case 0x2d7148u: goto label_2d7148;
        case 0x2d714cu: goto label_2d714c;
        case 0x2d7150u: goto label_2d7150;
        case 0x2d7154u: goto label_2d7154;
        case 0x2d7158u: goto label_2d7158;
        case 0x2d715cu: goto label_2d715c;
        case 0x2d7160u: goto label_2d7160;
        case 0x2d7164u: goto label_2d7164;
        case 0x2d7168u: goto label_2d7168;
        case 0x2d716cu: goto label_2d716c;
        case 0x2d7170u: goto label_2d7170;
        case 0x2d7174u: goto label_2d7174;
        case 0x2d7178u: goto label_2d7178;
        case 0x2d717cu: goto label_2d717c;
        case 0x2d7180u: goto label_2d7180;
        case 0x2d7184u: goto label_2d7184;
        case 0x2d7188u: goto label_2d7188;
        case 0x2d718cu: goto label_2d718c;
        case 0x2d7190u: goto label_2d7190;
        case 0x2d7194u: goto label_2d7194;
        case 0x2d7198u: goto label_2d7198;
        case 0x2d719cu: goto label_2d719c;
        case 0x2d71a0u: goto label_2d71a0;
        case 0x2d71a4u: goto label_2d71a4;
        case 0x2d71a8u: goto label_2d71a8;
        case 0x2d71acu: goto label_2d71ac;
        case 0x2d71b0u: goto label_2d71b0;
        case 0x2d71b4u: goto label_2d71b4;
        case 0x2d71b8u: goto label_2d71b8;
        case 0x2d71bcu: goto label_2d71bc;
        case 0x2d71c0u: goto label_2d71c0;
        case 0x2d71c4u: goto label_2d71c4;
        case 0x2d71c8u: goto label_2d71c8;
        case 0x2d71ccu: goto label_2d71cc;
        case 0x2d71d0u: goto label_2d71d0;
        case 0x2d71d4u: goto label_2d71d4;
        case 0x2d71d8u: goto label_2d71d8;
        case 0x2d71dcu: goto label_2d71dc;
        case 0x2d71e0u: goto label_2d71e0;
        case 0x2d71e4u: goto label_2d71e4;
        case 0x2d71e8u: goto label_2d71e8;
        case 0x2d71ecu: goto label_2d71ec;
        case 0x2d71f0u: goto label_2d71f0;
        case 0x2d71f4u: goto label_2d71f4;
        case 0x2d71f8u: goto label_2d71f8;
        case 0x2d71fcu: goto label_2d71fc;
        case 0x2d7200u: goto label_2d7200;
        case 0x2d7204u: goto label_2d7204;
        case 0x2d7208u: goto label_2d7208;
        case 0x2d720cu: goto label_2d720c;
        case 0x2d7210u: goto label_2d7210;
        case 0x2d7214u: goto label_2d7214;
        case 0x2d7218u: goto label_2d7218;
        case 0x2d721cu: goto label_2d721c;
        case 0x2d7220u: goto label_2d7220;
        case 0x2d7224u: goto label_2d7224;
        case 0x2d7228u: goto label_2d7228;
        case 0x2d722cu: goto label_2d722c;
        case 0x2d7230u: goto label_2d7230;
        case 0x2d7234u: goto label_2d7234;
        case 0x2d7238u: goto label_2d7238;
        case 0x2d723cu: goto label_2d723c;
        case 0x2d7240u: goto label_2d7240;
        case 0x2d7244u: goto label_2d7244;
        case 0x2d7248u: goto label_2d7248;
        case 0x2d724cu: goto label_2d724c;
        case 0x2d7250u: goto label_2d7250;
        case 0x2d7254u: goto label_2d7254;
        case 0x2d7258u: goto label_2d7258;
        case 0x2d725cu: goto label_2d725c;
        case 0x2d7260u: goto label_2d7260;
        case 0x2d7264u: goto label_2d7264;
        case 0x2d7268u: goto label_2d7268;
        case 0x2d726cu: goto label_2d726c;
        case 0x2d7270u: goto label_2d7270;
        case 0x2d7274u: goto label_2d7274;
        case 0x2d7278u: goto label_2d7278;
        case 0x2d727cu: goto label_2d727c;
        case 0x2d7280u: goto label_2d7280;
        case 0x2d7284u: goto label_2d7284;
        case 0x2d7288u: goto label_2d7288;
        case 0x2d728cu: goto label_2d728c;
        case 0x2d7290u: goto label_2d7290;
        case 0x2d7294u: goto label_2d7294;
        case 0x2d7298u: goto label_2d7298;
        case 0x2d729cu: goto label_2d729c;
        case 0x2d72a0u: goto label_2d72a0;
        case 0x2d72a4u: goto label_2d72a4;
        case 0x2d72a8u: goto label_2d72a8;
        case 0x2d72acu: goto label_2d72ac;
        case 0x2d72b0u: goto label_2d72b0;
        case 0x2d72b4u: goto label_2d72b4;
        case 0x2d72b8u: goto label_2d72b8;
        case 0x2d72bcu: goto label_2d72bc;
        case 0x2d72c0u: goto label_2d72c0;
        case 0x2d72c4u: goto label_2d72c4;
        case 0x2d72c8u: goto label_2d72c8;
        case 0x2d72ccu: goto label_2d72cc;
        case 0x2d72d0u: goto label_2d72d0;
        case 0x2d72d4u: goto label_2d72d4;
        case 0x2d72d8u: goto label_2d72d8;
        case 0x2d72dcu: goto label_2d72dc;
        case 0x2d72e0u: goto label_2d72e0;
        case 0x2d72e4u: goto label_2d72e4;
        case 0x2d72e8u: goto label_2d72e8;
        case 0x2d72ecu: goto label_2d72ec;
        case 0x2d72f0u: goto label_2d72f0;
        case 0x2d72f4u: goto label_2d72f4;
        case 0x2d72f8u: goto label_2d72f8;
        case 0x2d72fcu: goto label_2d72fc;
        case 0x2d7300u: goto label_2d7300;
        case 0x2d7304u: goto label_2d7304;
        case 0x2d7308u: goto label_2d7308;
        case 0x2d730cu: goto label_2d730c;
        case 0x2d7310u: goto label_2d7310;
        case 0x2d7314u: goto label_2d7314;
        case 0x2d7318u: goto label_2d7318;
        case 0x2d731cu: goto label_2d731c;
        case 0x2d7320u: goto label_2d7320;
        case 0x2d7324u: goto label_2d7324;
        case 0x2d7328u: goto label_2d7328;
        case 0x2d732cu: goto label_2d732c;
        case 0x2d7330u: goto label_2d7330;
        case 0x2d7334u: goto label_2d7334;
        case 0x2d7338u: goto label_2d7338;
        case 0x2d733cu: goto label_2d733c;
        case 0x2d7340u: goto label_2d7340;
        case 0x2d7344u: goto label_2d7344;
        case 0x2d7348u: goto label_2d7348;
        case 0x2d734cu: goto label_2d734c;
        case 0x2d7350u: goto label_2d7350;
        case 0x2d7354u: goto label_2d7354;
        case 0x2d7358u: goto label_2d7358;
        case 0x2d735cu: goto label_2d735c;
        case 0x2d7360u: goto label_2d7360;
        case 0x2d7364u: goto label_2d7364;
        case 0x2d7368u: goto label_2d7368;
        case 0x2d736cu: goto label_2d736c;
        case 0x2d7370u: goto label_2d7370;
        case 0x2d7374u: goto label_2d7374;
        case 0x2d7378u: goto label_2d7378;
        case 0x2d737cu: goto label_2d737c;
        case 0x2d7380u: goto label_2d7380;
        case 0x2d7384u: goto label_2d7384;
        case 0x2d7388u: goto label_2d7388;
        case 0x2d738cu: goto label_2d738c;
        case 0x2d7390u: goto label_2d7390;
        case 0x2d7394u: goto label_2d7394;
        case 0x2d7398u: goto label_2d7398;
        case 0x2d739cu: goto label_2d739c;
        case 0x2d73a0u: goto label_2d73a0;
        case 0x2d73a4u: goto label_2d73a4;
        case 0x2d73a8u: goto label_2d73a8;
        case 0x2d73acu: goto label_2d73ac;
        case 0x2d73b0u: goto label_2d73b0;
        case 0x2d73b4u: goto label_2d73b4;
        case 0x2d73b8u: goto label_2d73b8;
        case 0x2d73bcu: goto label_2d73bc;
        case 0x2d73c0u: goto label_2d73c0;
        case 0x2d73c4u: goto label_2d73c4;
        case 0x2d73c8u: goto label_2d73c8;
        case 0x2d73ccu: goto label_2d73cc;
        case 0x2d73d0u: goto label_2d73d0;
        case 0x2d73d4u: goto label_2d73d4;
        case 0x2d73d8u: goto label_2d73d8;
        case 0x2d73dcu: goto label_2d73dc;
        case 0x2d73e0u: goto label_2d73e0;
        case 0x2d73e4u: goto label_2d73e4;
        case 0x2d73e8u: goto label_2d73e8;
        case 0x2d73ecu: goto label_2d73ec;
        case 0x2d73f0u: goto label_2d73f0;
        case 0x2d73f4u: goto label_2d73f4;
        case 0x2d73f8u: goto label_2d73f8;
        case 0x2d73fcu: goto label_2d73fc;
        case 0x2d7400u: goto label_2d7400;
        case 0x2d7404u: goto label_2d7404;
        case 0x2d7408u: goto label_2d7408;
        case 0x2d740cu: goto label_2d740c;
        case 0x2d7410u: goto label_2d7410;
        case 0x2d7414u: goto label_2d7414;
        case 0x2d7418u: goto label_2d7418;
        case 0x2d741cu: goto label_2d741c;
        case 0x2d7420u: goto label_2d7420;
        case 0x2d7424u: goto label_2d7424;
        case 0x2d7428u: goto label_2d7428;
        case 0x2d742cu: goto label_2d742c;
        case 0x2d7430u: goto label_2d7430;
        case 0x2d7434u: goto label_2d7434;
        case 0x2d7438u: goto label_2d7438;
        case 0x2d743cu: goto label_2d743c;
        case 0x2d7440u: goto label_2d7440;
        case 0x2d7444u: goto label_2d7444;
        case 0x2d7448u: goto label_2d7448;
        case 0x2d744cu: goto label_2d744c;
        case 0x2d7450u: goto label_2d7450;
        case 0x2d7454u: goto label_2d7454;
        case 0x2d7458u: goto label_2d7458;
        case 0x2d745cu: goto label_2d745c;
        case 0x2d7460u: goto label_2d7460;
        case 0x2d7464u: goto label_2d7464;
        case 0x2d7468u: goto label_2d7468;
        case 0x2d746cu: goto label_2d746c;
        case 0x2d7470u: goto label_2d7470;
        case 0x2d7474u: goto label_2d7474;
        case 0x2d7478u: goto label_2d7478;
        case 0x2d747cu: goto label_2d747c;
        case 0x2d7480u: goto label_2d7480;
        case 0x2d7484u: goto label_2d7484;
        case 0x2d7488u: goto label_2d7488;
        case 0x2d748cu: goto label_2d748c;
        case 0x2d7490u: goto label_2d7490;
        case 0x2d7494u: goto label_2d7494;
        case 0x2d7498u: goto label_2d7498;
        case 0x2d749cu: goto label_2d749c;
        case 0x2d74a0u: goto label_2d74a0;
        case 0x2d74a4u: goto label_2d74a4;
        case 0x2d74a8u: goto label_2d74a8;
        case 0x2d74acu: goto label_2d74ac;
        case 0x2d74b0u: goto label_2d74b0;
        case 0x2d74b4u: goto label_2d74b4;
        case 0x2d74b8u: goto label_2d74b8;
        case 0x2d74bcu: goto label_2d74bc;
        case 0x2d74c0u: goto label_2d74c0;
        case 0x2d74c4u: goto label_2d74c4;
        case 0x2d74c8u: goto label_2d74c8;
        case 0x2d74ccu: goto label_2d74cc;
        case 0x2d74d0u: goto label_2d74d0;
        case 0x2d74d4u: goto label_2d74d4;
        case 0x2d74d8u: goto label_2d74d8;
        case 0x2d74dcu: goto label_2d74dc;
        case 0x2d74e0u: goto label_2d74e0;
        case 0x2d74e4u: goto label_2d74e4;
        case 0x2d74e8u: goto label_2d74e8;
        case 0x2d74ecu: goto label_2d74ec;
        case 0x2d74f0u: goto label_2d74f0;
        case 0x2d74f4u: goto label_2d74f4;
        case 0x2d74f8u: goto label_2d74f8;
        case 0x2d74fcu: goto label_2d74fc;
        case 0x2d7500u: goto label_2d7500;
        case 0x2d7504u: goto label_2d7504;
        case 0x2d7508u: goto label_2d7508;
        case 0x2d750cu: goto label_2d750c;
        case 0x2d7510u: goto label_2d7510;
        case 0x2d7514u: goto label_2d7514;
        case 0x2d7518u: goto label_2d7518;
        case 0x2d751cu: goto label_2d751c;
        case 0x2d7520u: goto label_2d7520;
        case 0x2d7524u: goto label_2d7524;
        case 0x2d7528u: goto label_2d7528;
        case 0x2d752cu: goto label_2d752c;
        case 0x2d7530u: goto label_2d7530;
        case 0x2d7534u: goto label_2d7534;
        case 0x2d7538u: goto label_2d7538;
        case 0x2d753cu: goto label_2d753c;
        case 0x2d7540u: goto label_2d7540;
        case 0x2d7544u: goto label_2d7544;
        case 0x2d7548u: goto label_2d7548;
        case 0x2d754cu: goto label_2d754c;
        case 0x2d7550u: goto label_2d7550;
        case 0x2d7554u: goto label_2d7554;
        case 0x2d7558u: goto label_2d7558;
        case 0x2d755cu: goto label_2d755c;
        case 0x2d7560u: goto label_2d7560;
        case 0x2d7564u: goto label_2d7564;
        case 0x2d7568u: goto label_2d7568;
        case 0x2d756cu: goto label_2d756c;
        case 0x2d7570u: goto label_2d7570;
        case 0x2d7574u: goto label_2d7574;
        case 0x2d7578u: goto label_2d7578;
        case 0x2d757cu: goto label_2d757c;
        case 0x2d7580u: goto label_2d7580;
        case 0x2d7584u: goto label_2d7584;
        case 0x2d7588u: goto label_2d7588;
        case 0x2d758cu: goto label_2d758c;
        case 0x2d7590u: goto label_2d7590;
        case 0x2d7594u: goto label_2d7594;
        case 0x2d7598u: goto label_2d7598;
        case 0x2d759cu: goto label_2d759c;
        case 0x2d75a0u: goto label_2d75a0;
        case 0x2d75a4u: goto label_2d75a4;
        case 0x2d75a8u: goto label_2d75a8;
        case 0x2d75acu: goto label_2d75ac;
        case 0x2d75b0u: goto label_2d75b0;
        case 0x2d75b4u: goto label_2d75b4;
        case 0x2d75b8u: goto label_2d75b8;
        case 0x2d75bcu: goto label_2d75bc;
        case 0x2d75c0u: goto label_2d75c0;
        case 0x2d75c4u: goto label_2d75c4;
        case 0x2d75c8u: goto label_2d75c8;
        case 0x2d75ccu: goto label_2d75cc;
        case 0x2d75d0u: goto label_2d75d0;
        case 0x2d75d4u: goto label_2d75d4;
        case 0x2d75d8u: goto label_2d75d8;
        case 0x2d75dcu: goto label_2d75dc;
        case 0x2d75e0u: goto label_2d75e0;
        case 0x2d75e4u: goto label_2d75e4;
        case 0x2d75e8u: goto label_2d75e8;
        case 0x2d75ecu: goto label_2d75ec;
        case 0x2d75f0u: goto label_2d75f0;
        case 0x2d75f4u: goto label_2d75f4;
        case 0x2d75f8u: goto label_2d75f8;
        case 0x2d75fcu: goto label_2d75fc;
        case 0x2d7600u: goto label_2d7600;
        case 0x2d7604u: goto label_2d7604;
        case 0x2d7608u: goto label_2d7608;
        case 0x2d760cu: goto label_2d760c;
        case 0x2d7610u: goto label_2d7610;
        case 0x2d7614u: goto label_2d7614;
        case 0x2d7618u: goto label_2d7618;
        case 0x2d761cu: goto label_2d761c;
        case 0x2d7620u: goto label_2d7620;
        case 0x2d7624u: goto label_2d7624;
        case 0x2d7628u: goto label_2d7628;
        case 0x2d762cu: goto label_2d762c;
        case 0x2d7630u: goto label_2d7630;
        case 0x2d7634u: goto label_2d7634;
        case 0x2d7638u: goto label_2d7638;
        case 0x2d763cu: goto label_2d763c;
        case 0x2d7640u: goto label_2d7640;
        case 0x2d7644u: goto label_2d7644;
        case 0x2d7648u: goto label_2d7648;
        case 0x2d764cu: goto label_2d764c;
        case 0x2d7650u: goto label_2d7650;
        case 0x2d7654u: goto label_2d7654;
        case 0x2d7658u: goto label_2d7658;
        case 0x2d765cu: goto label_2d765c;
        case 0x2d7660u: goto label_2d7660;
        case 0x2d7664u: goto label_2d7664;
        case 0x2d7668u: goto label_2d7668;
        case 0x2d766cu: goto label_2d766c;
        case 0x2d7670u: goto label_2d7670;
        case 0x2d7674u: goto label_2d7674;
        case 0x2d7678u: goto label_2d7678;
        case 0x2d767cu: goto label_2d767c;
        case 0x2d7680u: goto label_2d7680;
        case 0x2d7684u: goto label_2d7684;
        case 0x2d7688u: goto label_2d7688;
        case 0x2d768cu: goto label_2d768c;
        case 0x2d7690u: goto label_2d7690;
        case 0x2d7694u: goto label_2d7694;
        case 0x2d7698u: goto label_2d7698;
        case 0x2d769cu: goto label_2d769c;
        case 0x2d76a0u: goto label_2d76a0;
        case 0x2d76a4u: goto label_2d76a4;
        case 0x2d76a8u: goto label_2d76a8;
        case 0x2d76acu: goto label_2d76ac;
        case 0x2d76b0u: goto label_2d76b0;
        case 0x2d76b4u: goto label_2d76b4;
        case 0x2d76b8u: goto label_2d76b8;
        case 0x2d76bcu: goto label_2d76bc;
        case 0x2d76c0u: goto label_2d76c0;
        case 0x2d76c4u: goto label_2d76c4;
        case 0x2d76c8u: goto label_2d76c8;
        case 0x2d76ccu: goto label_2d76cc;
        case 0x2d76d0u: goto label_2d76d0;
        case 0x2d76d4u: goto label_2d76d4;
        case 0x2d76d8u: goto label_2d76d8;
        case 0x2d76dcu: goto label_2d76dc;
        case 0x2d76e0u: goto label_2d76e0;
        case 0x2d76e4u: goto label_2d76e4;
        case 0x2d76e8u: goto label_2d76e8;
        case 0x2d76ecu: goto label_2d76ec;
        case 0x2d76f0u: goto label_2d76f0;
        case 0x2d76f4u: goto label_2d76f4;
        case 0x2d76f8u: goto label_2d76f8;
        case 0x2d76fcu: goto label_2d76fc;
        case 0x2d7700u: goto label_2d7700;
        case 0x2d7704u: goto label_2d7704;
        case 0x2d7708u: goto label_2d7708;
        case 0x2d770cu: goto label_2d770c;
        case 0x2d7710u: goto label_2d7710;
        case 0x2d7714u: goto label_2d7714;
        case 0x2d7718u: goto label_2d7718;
        case 0x2d771cu: goto label_2d771c;
        case 0x2d7720u: goto label_2d7720;
        case 0x2d7724u: goto label_2d7724;
        case 0x2d7728u: goto label_2d7728;
        case 0x2d772cu: goto label_2d772c;
        case 0x2d7730u: goto label_2d7730;
        case 0x2d7734u: goto label_2d7734;
        case 0x2d7738u: goto label_2d7738;
        case 0x2d773cu: goto label_2d773c;
        case 0x2d7740u: goto label_2d7740;
        case 0x2d7744u: goto label_2d7744;
        case 0x2d7748u: goto label_2d7748;
        case 0x2d774cu: goto label_2d774c;
        default: break;
    }

    ctx->pc = 0x2d6a00u;

label_2d6a00:
    // 0x2d6a00: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x2d6a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_2d6a04:
    // 0x2d6a04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d6a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d6a08:
    // 0x2d6a08: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x2d6a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_2d6a0c:
    // 0x2d6a0c: 0x24453110  addiu       $a1, $v0, 0x3110
    ctx->pc = 0x2d6a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
label_2d6a10:
    // 0x2d6a10: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x2d6a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_2d6a14:
    // 0x2d6a14: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x2d6a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_2d6a18:
    // 0x2d6a18: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x2d6a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_2d6a1c:
    // 0x2d6a1c: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x2d6a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_2d6a20:
    // 0x2d6a20: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x2d6a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
label_2d6a24:
    // 0x2d6a24: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x2d6a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
label_2d6a28:
    // 0x2d6a28: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x2d6a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
label_2d6a2c:
    // 0x2d6a2c: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x2d6a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
label_2d6a30:
    // 0x2d6a30: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2d6a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_2d6a34:
    // 0x2d6a34: 0x8c433110  lw          $v1, 0x3110($v0)
    ctx->pc = 0x2d6a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12560)));
label_2d6a38:
    // 0x2d6a38: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x2d6a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_2d6a3c:
    // 0x2d6a3c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x2d6a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d6a40:
    // 0x2d6a40: 0x10600337  beqz        $v1, . + 4 + (0x337 << 2)
label_2d6a44:
    if (ctx->pc == 0x2D6A44u) {
        ctx->pc = 0x2D6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A40u;
        // 0x2d6a44: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6A48u;
        goto label_2d6a48;
    }
    ctx->pc = 0x2D6A40u;
    {
        const bool branch_taken_0x2d6a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A40u;
        // 0x2d6a44: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6a40) {
            ctx->pc = 0x2D7720u;
            goto label_2d7720;
        }
    }
    ctx->pc = 0x2D6A48u;
label_2d6a48:
    // 0x2d6a48: 0x10820336  beq         $a0, $v0, . + 4 + (0x336 << 2)
label_2d6a4c:
    if (ctx->pc == 0x2D6A4Cu) {
        ctx->pc = 0x2D6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A48u;
        // 0x2d6a4c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6A50u;
        goto label_2d6a50;
    }
    ctx->pc = 0x2D6A48u;
    {
        const bool branch_taken_0x2d6a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A48u;
        // 0x2d6a4c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6a48) {
            ctx->pc = 0x2D7724u;
            goto label_2d7724;
        }
    }
    ctx->pc = 0x2D6A50u;
label_2d6a50:
    // 0x2d6a50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d6a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d6a54:
    // 0x2d6a54: 0x0  nop
    ctx->pc = 0x2d6a54u;
    // NOP
label_2d6a58:
    // 0x2d6a58: 0x8c653138  lw          $a1, 0x3138($v1)
    ctx->pc = 0x2d6a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12600)));
label_2d6a5c:
    // 0x2d6a5c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d6a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d6a60:
    // 0x2d6a60: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2d6a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2d6a64:
    // 0x2d6a64: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6a68:
    // 0x2d6a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6a6c:
    // 0x2d6a6c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2d6a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2d6a70:
    // 0x2d6a70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2d6a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_2d6a74:
    // 0x2d6a74: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2d6a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2d6a78:
    // 0x2d6a78: 0x10000009  b           . + 4 + (0x9 << 2)
label_2d6a7c:
    if (ctx->pc == 0x2D6A7Cu) {
        ctx->pc = 0x2D6A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A78u;
        // 0x2d6a7c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6A80u;
        goto label_2d6a80;
    }
    ctx->pc = 0x2D6A78u;
    {
        const bool branch_taken_0x2d6a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A78u;
        // 0x2d6a7c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6a78) {
            ctx->pc = 0x2D6AA0u;
            goto label_2d6aa0;
        }
    }
    ctx->pc = 0x2D6A80u;
label_2d6a80:
    // 0x2d6a80: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d6a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d6a84:
    // 0x2d6a84: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2d6a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d6a88:
    // 0x2d6a88: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_2d6a8c:
    if (ctx->pc == 0x2D6A8Cu) {
        ctx->pc = 0x2D6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A88u;
        // 0x2d6a8c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6A90u;
        goto label_2d6a90;
    }
    ctx->pc = 0x2D6A88u;
    {
        const bool branch_taken_0x2d6a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A88u;
        // 0x2d6a8c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6a88) {
            ctx->pc = 0x2D6A98u;
            goto label_2d6a98;
        }
    }
    ctx->pc = 0x2D6A90u;
label_2d6a90:
    // 0x2d6a90: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2d6a94:
    if (ctx->pc == 0x2D6A94u) {
        ctx->pc = 0x2D6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A90u;
        // 0x2d6a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6A98u;
        goto label_2d6a98;
    }
    ctx->pc = 0x2D6A90u;
    {
        const bool branch_taken_0x2d6a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A90u;
        // 0x2d6a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6a90) {
            ctx->pc = 0x2D6ABCu;
            goto label_2d6abc;
        }
    }
    ctx->pc = 0x2D6A98u;
label_2d6a98:
    // 0x2d6a98: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d6a9c:
    // 0x2d6a9c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2d6a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2d6aa0:
    // 0x2d6aa0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2d6aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2d6aa4:
    // 0x2d6aa4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6aa8:
    // 0x2d6aa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6aac:
    // 0x2d6aac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2d6aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2d6ab0:
    // 0x2d6ab0: 0x1482fff3  bne         $a0, $v0, . + 4 + (-0xD << 2)
label_2d6ab4:
    if (ctx->pc == 0x2D6AB4u) {
        ctx->pc = 0x2D6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6AB0u;
        // 0x2d6ab4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6AB8u;
        goto label_2d6ab8;
    }
    ctx->pc = 0x2D6AB0u;
    {
        const bool branch_taken_0x2d6ab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6AB0u;
        // 0x2d6ab4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6ab0) {
            ctx->pc = 0x2D6A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6a80;
        }
    }
    ctx->pc = 0x2D6AB8u;
label_2d6ab8:
    // 0x2d6ab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d6abc:
    // 0x2d6abc: 0x104002c1  beqz        $v0, . + 4 + (0x2C1 << 2)
label_2d6ac0:
    if (ctx->pc == 0x2D6AC0u) {
        ctx->pc = 0x2D6AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6ABCu;
        // 0x2d6ac0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6AC4u;
        goto label_2d6ac4;
    }
    ctx->pc = 0x2D6ABCu;
    {
        const bool branch_taken_0x2d6abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6ABCu;
        // 0x2d6ac0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6abc) {
            ctx->pc = 0x2D75C4u;
            goto label_2d75c4;
        }
    }
    ctx->pc = 0x2D6AC4u;
label_2d6ac4:
    // 0x2d6ac4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d6ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d6ac8:
    // 0x2d6ac8: 0xafa40074  sw          $a0, 0x74($sp)
    ctx->pc = 0x2d6ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 4));
label_2d6acc:
    // 0x2d6acc: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x2d6accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
label_2d6ad0:
    // 0x2d6ad0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2d6ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2d6ad4:
    // 0x2d6ad4: 0x100002ae  b           . + 4 + (0x2AE << 2)
label_2d6ad8:
    if (ctx->pc == 0x2D6AD8u) {
        ctx->pc = 0x2D6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6AD4u;
        // 0x2d6ad8: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6ADCu;
        goto label_2d6adc;
    }
    ctx->pc = 0x2D6AD4u;
    {
        const bool branch_taken_0x2d6ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6AD4u;
        // 0x2d6ad8: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6ad4) {
            ctx->pc = 0x2D7590u;
            goto label_2d7590;
        }
    }
    ctx->pc = 0x2D6ADCu;
label_2d6adc:
    // 0x2d6adc: 0x0  nop
    ctx->pc = 0x2d6adcu;
    // NOP
label_2d6ae0:
    // 0x2d6ae0: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x2d6ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_2d6ae4:
    // 0x2d6ae4: 0x24633110  addiu       $v1, $v1, 0x3110
    ctx->pc = 0x2d6ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
label_2d6ae8:
    // 0x2d6ae8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d6ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d6aec:
    // 0x2d6aec: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x2d6aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
label_2d6af0:
    // 0x2d6af0: 0x90e20004  lbu         $v0, 0x4($a3)
    ctx->pc = 0x2d6af0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
label_2d6af4:
    // 0x2d6af4: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x2d6af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2d6af8:
    // 0x2d6af8: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2d6afc:
    if (ctx->pc == 0x2D6AFCu) {
        ctx->pc = 0x2D6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6AF8u;
        // 0x2d6afc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B00u;
        goto label_2d6b00;
    }
    ctx->pc = 0x2D6AF8u;
    {
        const bool branch_taken_0x2d6af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6AF8u;
        // 0x2d6afc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6af8) {
            ctx->pc = 0x2D6B68u;
            goto label_2d6b68;
        }
    }
    ctx->pc = 0x2D6B00u;
label_2d6b00:
    // 0x2d6b00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2d6b04:
    if (ctx->pc == 0x2D6B04u) {
        ctx->pc = 0x2D6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B00u;
        // 0x2d6b04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B08u;
        goto label_2d6b08;
    }
    ctx->pc = 0x2D6B00u;
    {
        const bool branch_taken_0x2d6b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B00u;
        // 0x2d6b04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6b00) {
            ctx->pc = 0x2D6B18u;
            goto label_2d6b18;
        }
    }
    ctx->pc = 0x2D6B08u;
label_2d6b08:
    // 0x2d6b08: 0x1062028e  beq         $v1, $v0, . + 4 + (0x28E << 2)
label_2d6b0c:
    if (ctx->pc == 0x2D6B0Cu) {
        ctx->pc = 0x2D6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B08u;
        // 0x2d6b0c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B10u;
        goto label_2d6b10;
    }
    ctx->pc = 0x2D6B08u;
    {
        const bool branch_taken_0x2d6b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B08u;
        // 0x2d6b0c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6b08) {
            ctx->pc = 0x2D7544u;
            goto label_2d7544;
        }
    }
    ctx->pc = 0x2D6B10u;
label_2d6b10:
    // 0x2d6b10: 0x1000029d  b           . + 4 + (0x29D << 2)
label_2d6b14:
    if (ctx->pc == 0x2D6B14u) {
        ctx->pc = 0x2D6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B10u;
        // 0x2d6b14: 0x24633110  addiu       $v1, $v1, 0x3110 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B18u;
        goto label_2d6b18;
    }
    ctx->pc = 0x2D6B10u;
    {
        const bool branch_taken_0x2d6b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B10u;
        // 0x2d6b14: 0x24633110  addiu       $v1, $v1, 0x3110 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6b10) {
            ctx->pc = 0x2D7588u;
            goto label_2d7588;
        }
    }
    ctx->pc = 0x2D6B18u;
label_2d6b18:
    // 0x2d6b18: 0x4600299  bltz        $v1, . + 4 + (0x299 << 2)
label_2d6b1c:
    if (ctx->pc == 0x2D6B1Cu) {
        ctx->pc = 0x2D6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B18u;
        // 0x2d6b1c: 0x3c060097  lui         $a2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B20u;
        goto label_2d6b20;
    }
    ctx->pc = 0x2D6B18u;
    {
        const bool branch_taken_0x2d6b18 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x2D6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B18u;
        // 0x2d6b1c: 0x3c060097  lui         $a2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6b18) {
            ctx->pc = 0x2D7580u;
            goto label_2d7580;
        }
    }
    ctx->pc = 0x2D6B20u;
label_2d6b20:
    // 0x2d6b20: 0x91040001  lbu         $a0, 0x1($t0)
    ctx->pc = 0x2d6b20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
label_2d6b24:
    // 0x2d6b24: 0x90e50004  lbu         $a1, 0x4($a3)
    ctx->pc = 0x2d6b24u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
label_2d6b28:
    // 0x2d6b28: 0x91020002  lbu         $v0, 0x2($t0)
    ctx->pc = 0x2d6b28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
label_2d6b2c:
    // 0x2d6b2c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x2d6b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_2d6b30:
    // 0x2d6b30: 0x91030003  lbu         $v1, 0x3($t0)
    ctx->pc = 0x2d6b30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
label_2d6b34:
    // 0x2d6b34: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x2d6b34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_2d6b38:
    // 0x2d6b38: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2d6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_2d6b3c:
    // 0x2d6b3c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2d6b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2d6b40:
    // 0x2d6b40: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2d6b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_2d6b44:
    // 0x2d6b44: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2d6b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_2d6b48:
    // 0x2d6b48: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x2d6b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_2d6b4c:
    // 0x2d6b4c: 0x8cc43128  lw          $a0, 0x3128($a2)
    ctx->pc = 0x2d6b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12584)));
label_2d6b50:
    // 0x2d6b50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d6b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d6b54:
    // 0x2d6b54: 0x24633110  addiu       $v1, $v1, 0x3110
    ctx->pc = 0x2d6b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
label_2d6b58:
    // 0x2d6b58: 0xc0bbe00  jal         func_2EF800
label_2d6b5c:
    if (ctx->pc == 0x2D6B5Cu) {
        ctx->pc = 0x2D6B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B58u;
        // 0x2d6b5c: 0xac670004  sw          $a3, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B60u;
        goto label_2d6b60;
    }
    ctx->pc = 0x2D6B58u;
    SET_GPR_U32(ctx, 31, 0x2D6B60u);
    ctx->pc = 0x2D6B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6B58u;
    // 0x2d6b5c: 0xac670004  sw          $a3, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF800u, 0x2D6B58u, 0x2D6B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6B60u;
label_2d6b60:
    // 0x2d6b60: 0x10000288  b           . + 4 + (0x288 << 2)
label_2d6b64:
    if (ctx->pc == 0x2D6B64u) {
        ctx->pc = 0x2D6B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B60u;
        // 0x2d6b64: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B68u;
        goto label_2d6b68;
    }
    ctx->pc = 0x2D6B60u;
    {
        const bool branch_taken_0x2d6b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B60u;
        // 0x2d6b64: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6b60) {
            ctx->pc = 0x2D7584u;
            goto label_2d7584;
        }
    }
    ctx->pc = 0x2D6B68u;
label_2d6b68:
    // 0x2d6b68: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d6b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d6b6c:
    // 0x2d6b6c: 0x24f00005  addiu       $s0, $a3, 0x5
    ctx->pc = 0x2d6b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
label_2d6b70:
    // 0x2d6b70: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x2d6b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
label_2d6b74:
    // 0x2d6b74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d6b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6b78:
    // 0x2d6b78: 0xc1eb99e  jal         func_7AE678
label_2d6b7c:
    if (ctx->pc == 0x2D6B7Cu) {
        ctx->pc = 0x2D6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B78u;
        // 0x2d6b7c: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6B80u;
        goto label_2d6b80;
    }
    ctx->pc = 0x2D6B78u;
    SET_GPR_U32(ctx, 31, 0x2D6B80u);
    ctx->pc = 0x2D6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6B78u;
    // 0x2d6b7c: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2D6B78u, 0x2D6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6B80u;
label_2d6b80:
    // 0x2d6b80: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2d6b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2d6b84:
    // 0x2d6b84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d6b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d6b88:
    // 0x2d6b88: 0x24843110  addiu       $a0, $a0, 0x3110
    ctx->pc = 0x2d6b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12560));
label_2d6b8c:
    // 0x2d6b8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d6b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6b90:
    // 0x2d6b90: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2d6b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d6b94:
    // 0x2d6b94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d6b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d6b98:
    // 0x2d6b98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d6b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d6b9c:
    // 0x2d6b9c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d6b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d6ba0:
    // 0x2d6ba0: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x2d6ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
label_2d6ba4:
    // 0x2d6ba4: 0xc0c81fc  jal         func_3207F0
label_2d6ba8:
    if (ctx->pc == 0x2D6BA8u) {
        ctx->pc = 0x2D6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6BA4u;
        // 0x2d6ba8: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6BACu;
        goto label_2d6bac;
    }
    ctx->pc = 0x2D6BA4u;
    SET_GPR_U32(ctx, 31, 0x2D6BACu);
    ctx->pc = 0x2D6BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6BA4u;
    // 0x2d6ba8: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D6BA4u, 0x2D6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6BACu;
label_2d6bac:
    // 0x2d6bac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d6bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d6bb0:
    // 0x2d6bb0: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x2d6bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d6bb4:
    // 0x2d6bb4: 0x8c743138  lw          $s4, 0x3138($v1)
    ctx->pc = 0x2d6bb4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12600)));
label_2d6bb8:
    // 0x2d6bb8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6bbc:
    // 0x2d6bbc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6bc0:
    // 0x2d6bc0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6bc4:
    // 0x2d6bc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6bc8:
    // 0x2d6bc8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2d6bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2d6bcc:
    // 0x2d6bcc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2d6bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_2d6bd0:
    // 0x2d6bd0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2d6bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2d6bd4:
    // 0x2d6bd4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6bd8:
    // 0x2d6bd8: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6bdc:
    // 0x2d6bdc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6be0:
    // 0x2d6be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6be4:
    // 0x2d6be4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2d6be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2d6be8:
    // 0x2d6be8: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
label_2d6bec:
    if (ctx->pc == 0x2D6BECu) {
        ctx->pc = 0x2D6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6BE8u;
        // 0x2d6bec: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6BF0u;
        goto label_2d6bf0;
    }
    ctx->pc = 0x2D6BE8u;
    {
        const bool branch_taken_0x2d6be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6BE8u;
        // 0x2d6bec: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6be8) {
            ctx->pc = 0x2D6C3Cu;
            goto label_2d6c3c;
        }
    }
    ctx->pc = 0x2D6BF0u;
label_2d6bf0:
    // 0x2d6bf0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2d6bf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d6bf4:
    // 0x2d6bf4: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x2d6bf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2d6bf8:
    // 0x2d6bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d6bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6bfc:
    // 0x2d6bfc: 0xc0c9d7c  jal         func_3275F0
label_2d6c00:
    if (ctx->pc == 0x2D6C00u) {
        ctx->pc = 0x2D6C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6BFCu;
        // 0x2d6c00: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C04u;
        goto label_2d6c04;
    }
    ctx->pc = 0x2D6BFCu;
    SET_GPR_U32(ctx, 31, 0x2D6C04u);
    ctx->pc = 0x2D6C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6BFCu;
    // 0x2d6c00: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3275F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3275F0u, 0x2D6BFCu, 0x2D6C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6C04u;
label_2d6c04:
    // 0x2d6c04: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_2d6c08:
    if (ctx->pc == 0x2D6C08u) {
        ctx->pc = 0x2D6C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C04u;
        // 0x2d6c08: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C0Cu;
        goto label_2d6c0c;
    }
    ctx->pc = 0x2D6C04u;
    {
        const bool branch_taken_0x2d6c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6c04) {
            ctx->pc = 0x2D6C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6C04u;
            // 0x2d6c08: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6C20u;
            goto label_2d6c20;
        }
    }
    ctx->pc = 0x2D6C0Cu;
label_2d6c0c:
    // 0x2d6c0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d6c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d6c10:
    // 0x2d6c10: 0x5052023f  beql        $v0, $s2, . + 4 + (0x23F << 2)
label_2d6c14:
    if (ctx->pc == 0x2D6C14u) {
        ctx->pc = 0x2D6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C10u;
        // 0x2d6c14: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C18u;
        goto label_2d6c18;
    }
    ctx->pc = 0x2D6C10u;
    {
        const bool branch_taken_0x2d6c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x2d6c10) {
            ctx->pc = 0x2D6C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6C10u;
            // 0x2d6c14: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7510u;
            goto label_2d7510;
        }
    }
    ctx->pc = 0x2D6C18u;
label_2d6c18:
    // 0x2d6c18: 0x1000023e  b           . + 4 + (0x23E << 2)
label_2d6c1c:
    if (ctx->pc == 0x2D6C1Cu) {
        ctx->pc = 0x2D6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C18u;
        // 0x2d6c1c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C20u;
        goto label_2d6c20;
    }
    ctx->pc = 0x2D6C18u;
    {
        const bool branch_taken_0x2d6c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C18u;
        // 0x2d6c1c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6c18) {
            ctx->pc = 0x2D7514u;
            goto label_2d7514;
        }
    }
    ctx->pc = 0x2D6C20u;
label_2d6c20:
    // 0x2d6c20: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x2d6c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2d6c24:
    // 0x2d6c24: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6c28:
    // 0x2d6c28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6c2c:
    // 0x2d6c2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6c30:
    // 0x2d6c30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2d6c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2d6c34:
    // 0x2d6c34: 0x1602fff0  bne         $s0, $v0, . + 4 + (-0x10 << 2)
label_2d6c38:
    if (ctx->pc == 0x2D6C38u) {
        ctx->pc = 0x2D6C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C34u;
        // 0x2d6c38: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C3Cu;
        goto label_2d6c3c;
    }
    ctx->pc = 0x2D6C34u;
    {
        const bool branch_taken_0x2d6c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D6C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C34u;
        // 0x2d6c38: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6c34) {
            ctx->pc = 0x2D6BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6bf8;
        }
    }
    ctx->pc = 0x2D6C3Cu;
label_2d6c3c:
    // 0x2d6c3c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d6c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d6c40:
    // 0x2d6c40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2d6c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d6c44:
    // 0x2d6c44: 0x8c453130  lw          $a1, 0x3130($v0)
    ctx->pc = 0x2d6c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12592)));
label_2d6c48:
    // 0x2d6c48: 0xc0c1daa  jal         func_3076A8
label_2d6c4c:
    if (ctx->pc == 0x2D6C4Cu) {
        ctx->pc = 0x2D6C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C48u;
        // 0x2d6c4c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C50u;
        goto label_2d6c50;
    }
    ctx->pc = 0x2D6C48u;
    SET_GPR_U32(ctx, 31, 0x2D6C50u);
    ctx->pc = 0x2D6C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6C48u;
    // 0x2d6c4c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3076A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3076A8u, 0x2D6C48u, 0x2D6C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6C50u;
label_2d6c50:
    // 0x2d6c50: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2d6c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d6c54:
    // 0x2d6c54: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2d6c58:
    if (ctx->pc == 0x2D6C58u) {
        ctx->pc = 0x2D6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C54u;
        // 0x2d6c58: 0x4802b  sltu        $s0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C5Cu;
        goto label_2d6c5c;
    }
    ctx->pc = 0x2D6C54u;
    {
        const bool branch_taken_0x2d6c54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C54u;
        // 0x2d6c58: 0x4802b  sltu        $s0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6c54) {
            ctx->pc = 0x2D6C74u;
            goto label_2d6c74;
        }
    }
    ctx->pc = 0x2D6C5Cu;
label_2d6c5c:
    // 0x2d6c5c: 0xc0c26ee  jal         func_309BB8
label_2d6c60:
    if (ctx->pc == 0x2D6C60u) {
        ctx->pc = 0x2D6C64u;
        goto label_2d6c64;
    }
    ctx->pc = 0x2D6C5Cu;
    SET_GPR_U32(ctx, 31, 0x2D6C64u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D6C5Cu, 0x2D6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6C64u;
label_2d6c64:
    // 0x2d6c64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2d6c68:
    if (ctx->pc == 0x2D6C68u) {
        ctx->pc = 0x2D6C6Cu;
        goto label_2d6c6c;
    }
    ctx->pc = 0x2D6C64u;
    {
        const bool branch_taken_0x2d6c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6c64) {
            ctx->pc = 0x2D6C74u;
            goto label_2d6c74;
        }
    }
    ctx->pc = 0x2D6C6Cu;
label_2d6c6c:
    // 0x2d6c6c: 0xc0c26f2  jal         func_309BC8
label_2d6c70:
    if (ctx->pc == 0x2D6C70u) {
        ctx->pc = 0x2D6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C6Cu;
        // 0x2d6c70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C74u;
        goto label_2d6c74;
    }
    ctx->pc = 0x2D6C6Cu;
    SET_GPR_U32(ctx, 31, 0x2D6C74u);
    ctx->pc = 0x2D6C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6C6Cu;
    // 0x2d6c70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D6C6Cu, 0x2D6C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6C74u;
label_2d6c74:
    // 0x2d6c74: 0x12000114  beqz        $s0, . + 4 + (0x114 << 2)
label_2d6c78:
    if (ctx->pc == 0x2D6C78u) {
        ctx->pc = 0x2D6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C74u;
        // 0x2d6c78: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C7Cu;
        goto label_2d6c7c;
    }
    ctx->pc = 0x2D6C74u;
    {
        const bool branch_taken_0x2d6c74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C74u;
        // 0x2d6c78: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6c74) {
            ctx->pc = 0x2D70C8u;
            goto label_2d70c8;
        }
    }
    ctx->pc = 0x2D6C7Cu;
label_2d6c7c:
    // 0x2d6c7c: 0xc0c9d3a  jal         func_3274E8
label_2d6c80:
    if (ctx->pc == 0x2D6C80u) {
        ctx->pc = 0x2D6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C7Cu;
        // 0x2d6c80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6C84u;
        goto label_2d6c84;
    }
    ctx->pc = 0x2D6C7Cu;
    SET_GPR_U32(ctx, 31, 0x2D6C84u);
    ctx->pc = 0x2D6C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6C7Cu;
    // 0x2d6c80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274E8u, 0x2D6C7Cu, 0x2D6C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6C84u;
label_2d6c84:
    // 0x2d6c84: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d6c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2d6c88:
    // 0x2d6c88: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x2d6c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2d6c8c:
    // 0x2d6c8c: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x2d6c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
label_2d6c90:
    // 0x2d6c90: 0x27a20054  addiu       $v0, $sp, 0x54
    ctx->pc = 0x2d6c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_2d6c94:
    // 0x2d6c94: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x2d6c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
label_2d6c98:
    // 0x2d6c98: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2d6c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2d6c9c:
    // 0x2d6c9c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x2d6c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_2d6ca0:
    // 0x2d6ca0: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x2d6ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_2d6ca4:
    // 0x2d6ca4: 0xe31023  subu        $v0, $a3, $v1
    ctx->pc = 0x2d6ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_2d6ca8:
    // 0x2d6ca8: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x2d6ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_2d6cac:
    // 0x2d6cac: 0x228c3  sra         $a1, $v0, 3
    ctx->pc = 0x2d6cacu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 3));
label_2d6cb0:
    // 0x2d6cb0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6cb4:
    // 0x2d6cb4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6cb8:
    // 0x2d6cb8: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x2d6cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_2d6cbc:
    // 0x2d6cbc: 0xafa70054  sw          $a3, 0x54($sp)
    ctx->pc = 0x2d6cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 7));
label_2d6cc0:
    // 0x2d6cc0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6cc4:
    // 0x2d6cc4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2d6cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2d6cc8:
    // 0x2d6cc8: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x2d6cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6ccc:
    // 0x2d6ccc: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x2d6cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
label_2d6cd0:
    // 0x2d6cd0: 0x10a000f8  beqz        $a1, . + 4 + (0xF8 << 2)
label_2d6cd4:
    if (ctx->pc == 0x2D6CD4u) {
        ctx->pc = 0x2D6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6CD0u;
        // 0x2d6cd4: 0xafa60058  sw          $a2, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6CD8u;
        goto label_2d6cd8;
    }
    ctx->pc = 0x2D6CD0u;
    {
        const bool branch_taken_0x2d6cd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6CD0u;
        // 0x2d6cd4: 0xafa60058  sw          $a2, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6cd0) {
            ctx->pc = 0x2D70B4u;
            goto label_2d70b4;
        }
    }
    ctx->pc = 0x2D6CD8u;
label_2d6cd8:
    // 0x2d6cd8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d6cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6cdc:
    // 0x2d6cdc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x2d6cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2d6ce0:
    // 0x2d6ce0: 0x85b021  addu        $s6, $a0, $a1
    ctx->pc = 0x2d6ce0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2d6ce4:
    // 0x2d6ce4: 0x2c3102a  slt         $v0, $s6, $v1
    ctx->pc = 0x2d6ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2d6ce8:
    // 0x2d6ce8: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_2d6cec:
    if (ctx->pc == 0x2D6CECu) {
        ctx->pc = 0x2D6CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6CE8u;
        // 0x2d6cec: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6CF0u;
        goto label_2d6cf0;
    }
    ctx->pc = 0x2D6CE8u;
    {
        const bool branch_taken_0x2d6ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6CE8u;
        // 0x2d6cec: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6ce8) {
            ctx->pc = 0x2D6EB4u;
            goto label_2d6eb4;
        }
    }
    ctx->pc = 0x2D6CF0u;
label_2d6cf0:
    // 0x2d6cf0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6cf4:
    // 0x2d6cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6cf8:
    // 0x2d6cf8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2d6cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2d6cfc:
    // 0x2d6cfc: 0x14c20023  bne         $a2, $v0, . + 4 + (0x23 << 2)
label_2d6d00:
    if (ctx->pc == 0x2D6D00u) {
        ctx->pc = 0x2D6D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6CFCu;
        // 0x2d6d00: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D04u;
        goto label_2d6d04;
    }
    ctx->pc = 0x2D6CFCu;
    {
        const bool branch_taken_0x2d6cfc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D6D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6CFCu;
        // 0x2d6d00: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6cfc) {
            ctx->pc = 0x2D6D8Cu;
            goto label_2d6d8c;
        }
    }
    ctx->pc = 0x2D6D04u;
label_2d6d04:
    // 0x2d6d04: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6d08:
    // 0x2d6d08: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2d6d08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d6d0c:
    // 0x2d6d0c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6d10:
    // 0x2d6d10: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x2d6d10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2d6d14:
    // 0x2d6d14: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6d18:
    // 0x2d6d18: 0x8fb30074  lw          $s3, 0x74($sp)
    ctx->pc = 0x2d6d18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2d6d1c:
    // 0x2d6d1c: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2d6d1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d6d20:
    // 0x2d6d20: 0x1275000b  beq         $s3, $s5, . + 4 + (0xB << 2)
label_2d6d24:
    if (ctx->pc == 0x2D6D24u) {
        ctx->pc = 0x2D6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D20u;
        // 0x2d6d24: 0x16f0c0  sll         $fp, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D28u;
        goto label_2d6d28;
    }
    ctx->pc = 0x2D6D20u;
    {
        const bool branch_taken_0x2d6d20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D20u;
        // 0x2d6d24: 0x16f0c0  sll         $fp, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6d20) {
            ctx->pc = 0x2D6D50u;
            goto label_2d6d50;
        }
    }
    ctx->pc = 0x2D6D28u;
label_2d6d28:
    // 0x2d6d28: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2d6d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d6d2c:
    // 0x2d6d2c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2d6d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d6d30:
    // 0x2d6d30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d6d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d6d34:
    // 0x2d6d34: 0xc0c9d5e  jal         func_327578
label_2d6d38:
    if (ctx->pc == 0x2D6D38u) {
        ctx->pc = 0x2D6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D34u;
        // 0x2d6d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D3Cu;
        goto label_2d6d3c;
    }
    ctx->pc = 0x2D6D34u;
    SET_GPR_U32(ctx, 31, 0x2D6D3Cu);
    ctx->pc = 0x2D6D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6D34u;
    // 0x2d6d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D6D34u, 0x2D6D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6D3Cu;
label_2d6d3c:
    // 0x2d6d3c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x2d6d3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_2d6d40:
    // 0x2d6d40: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d6d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d6d44:
    // 0x2d6d44: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2d6d44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2d6d48:
    // 0x2d6d48: 0x1675fff7  bne         $s3, $s5, . + 4 + (-0x9 << 2)
label_2d6d4c:
    if (ctx->pc == 0x2D6D4Cu) {
        ctx->pc = 0x2D6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D48u;
        // 0x2d6d4c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D50u;
        goto label_2d6d50;
    }
    ctx->pc = 0x2D6D48u;
    {
        const bool branch_taken_0x2d6d48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        ctx->pc = 0x2D6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D48u;
        // 0x2d6d4c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6d48) {
            ctx->pc = 0x2D6D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6d28;
        }
    }
    ctx->pc = 0x2D6D50u;
label_2d6d50:
    // 0x2d6d50: 0xc0c9d28  jal         func_3274A0
label_2d6d54:
    if (ctx->pc == 0x2D6D54u) {
        ctx->pc = 0x2D6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D50u;
        // 0x2d6d54: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D58u;
        goto label_2d6d58;
    }
    ctx->pc = 0x2D6D50u;
    SET_GPR_U32(ctx, 31, 0x2D6D58u);
    ctx->pc = 0x2D6D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6D50u;
    // 0x2d6d54: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D6D50u, 0x2D6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6D58u;
label_2d6d58:
    // 0x2d6d58: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2d6d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_2d6d5c:
    // 0x2d6d5c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2d6d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d6d60:
    // 0x2d6d60: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x2d6d60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6d64:
    // 0x2d6d64: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x2d6d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
label_2d6d68:
    // 0x2d6d68: 0xc0c9d5e  jal         func_327578
label_2d6d6c:
    if (ctx->pc == 0x2D6D6Cu) {
        ctx->pc = 0x2D6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D68u;
        // 0x2d6d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D70u;
        goto label_2d6d70;
    }
    ctx->pc = 0x2D6D68u;
    SET_GPR_U32(ctx, 31, 0x2D6D70u);
    ctx->pc = 0x2D6D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6D68u;
    // 0x2d6d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D6D68u, 0x2D6D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6D70u;
label_2d6d70:
    // 0x2d6d70: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x2d6d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2d6d74:
    // 0x2d6d74: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d6d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d6d78:
    // 0x2d6d78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d6d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d6d7c:
    // 0x2d6d7c: 0xc0c9d42  jal         func_327508
label_2d6d80:
    if (ctx->pc == 0x2D6D80u) {
        ctx->pc = 0x2D6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D7Cu;
        // 0x2d6d80: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D84u;
        goto label_2d6d84;
    }
    ctx->pc = 0x2D6D7Cu;
    SET_GPR_U32(ctx, 31, 0x2D6D84u);
    ctx->pc = 0x2D6D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6D7Cu;
    // 0x2d6d80: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D6D7Cu, 0x2D6D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6D84u;
label_2d6d84:
    // 0x2d6d84: 0x100000cb  b           . + 4 + (0xCB << 2)
label_2d6d88:
    if (ctx->pc == 0x2D6D88u) {
        ctx->pc = 0x2D6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D84u;
        // 0x2d6d88: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6D8Cu;
        goto label_2d6d8c;
    }
    ctx->pc = 0x2D6D84u;
    {
        const bool branch_taken_0x2d6d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D84u;
        // 0x2d6d88: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6d84) {
            ctx->pc = 0x2D70B4u;
            goto label_2d70b4;
        }
    }
    ctx->pc = 0x2D6D8Cu;
label_2d6d8c:
    // 0x2d6d8c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6d90:
    // 0x2d6d90: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6d90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2d6d94:
    // 0x2d6d94: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6d98:
    // 0x2d6d98: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x2d6d98u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2d6d9c:
    // 0x2d6d9c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6da0:
    // 0x2d6da0: 0x16f0c0  sll         $fp, $s6, 3
    ctx->pc = 0x2d6da0u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
label_2d6da4:
    // 0x2d6da4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6da8:
    // 0x2d6da8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2d6da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2d6dac:
    // 0x2d6dac: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2d6dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_2d6db0:
    // 0x2d6db0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d6db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d6db4:
    // 0x2d6db4: 0x2262023  subu        $a0, $s1, $a2
    ctx->pc = 0x2d6db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2d6db8:
    // 0x2d6db8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6dbc:
    // 0x2d6dbc: 0x490c3  sra         $s2, $a0, 3
    ctx->pc = 0x2d6dbcu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 3));
label_2d6dc0:
    // 0x2d6dc0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6dc4:
    // 0x2d6dc4: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x2d6dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2d6dc8:
    // 0x2d6dc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6dcc:
    // 0x2d6dcc: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x2d6dccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_2d6dd0:
    // 0x2d6dd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6dd4:
    // 0x2d6dd4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2d6dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2d6dd8:
    // 0x2d6dd8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2d6dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_2d6ddc:
    // 0x2d6ddc: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x2d6ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2d6de0:
    // 0x2d6de0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2d6de0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_2d6de4:
    // 0x2d6de4: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2d6de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6de8:
    // 0x2d6de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6dec:
    // 0x2d6dec: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x2d6decu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2d6df0:
    // 0x2d6df0: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x2d6df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2d6df4:
    // 0x2d6df4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d6df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6df8:
    // 0x2d6df8: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
label_2d6dfc:
    if (ctx->pc == 0x2D6DFCu) {
        ctx->pc = 0x2D6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6DF8u;
        // 0x2d6dfc: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E00u;
        goto label_2d6e00;
    }
    ctx->pc = 0x2D6DF8u;
    {
        const bool branch_taken_0x2d6df8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6DF8u;
        // 0x2d6dfc: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6df8) {
            ctx->pc = 0x2D6E34u;
            goto label_2d6e34;
        }
    }
    ctx->pc = 0x2D6E00u;
label_2d6e00:
    // 0x2d6e00: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2d6e00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6e04:
    // 0x2d6e04: 0x0  nop
    ctx->pc = 0x2d6e04u;
    // NOP
label_2d6e08:
    // 0x2d6e08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d6e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6e0c:
    // 0x2d6e0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d6e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d6e10:
    // 0x2d6e10: 0x7fa800a0  sq          $t0, 0xA0($sp)
    ctx->pc = 0x2d6e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 8));
label_2d6e14:
    // 0x2d6e14: 0xc0c9d5e  jal         func_327578
label_2d6e18:
    if (ctx->pc == 0x2D6E18u) {
        ctx->pc = 0x2D6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E14u;
        // 0x2d6e18: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E1Cu;
        goto label_2d6e1c;
    }
    ctx->pc = 0x2D6E14u;
    SET_GPR_U32(ctx, 31, 0x2D6E1Cu);
    ctx->pc = 0x2D6E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6E14u;
    // 0x2d6e18: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D6E14u, 0x2D6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6E1Cu;
label_2d6e1c:
    // 0x2d6e1c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2d6e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d6e20:
    // 0x2d6e20: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x2d6e20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_2d6e24:
    // 0x2d6e24: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d6e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2d6e28:
    // 0x2d6e28: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x2d6e28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_2d6e2c:
    // 0x2d6e2c: 0x1653fff6  bne         $s2, $s3, . + 4 + (-0xA << 2)
label_2d6e30:
    if (ctx->pc == 0x2D6E30u) {
        ctx->pc = 0x2D6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E2Cu;
        // 0x2d6e30: 0x7ba800a0  lq          $t0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E34u;
        goto label_2d6e34;
    }
    ctx->pc = 0x2D6E2Cu;
    {
        const bool branch_taken_0x2d6e2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x2D6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E2Cu;
        // 0x2d6e30: 0x7ba800a0  lq          $t0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6e2c) {
            ctx->pc = 0x2D6E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6e08;
        }
    }
    ctx->pc = 0x2D6E34u;
label_2d6e34:
    // 0x2d6e34: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x2d6e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_2d6e38:
    // 0x2d6e38: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x2d6e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_2d6e3c:
    // 0x2d6e3c: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x2d6e3cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d6e40:
    // 0x2d6e40: 0x8c950000  lw          $s5, 0x0($a0)
    ctx->pc = 0x2d6e40u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d6e44:
    // 0x2d6e44: 0x1255000c  beq         $s2, $s5, . + 4 + (0xC << 2)
label_2d6e48:
    if (ctx->pc == 0x2D6E48u) {
        ctx->pc = 0x2D6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E44u;
        // 0x2d6e48: 0x8d130000  lw          $s3, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E4Cu;
        goto label_2d6e4c;
    }
    ctx->pc = 0x2D6E44u;
    {
        const bool branch_taken_0x2d6e44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E44u;
        // 0x2d6e48: 0x8d130000  lw          $s3, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6e44) {
            ctx->pc = 0x2D6E78u;
            goto label_2d6e78;
        }
    }
    ctx->pc = 0x2D6E4Cu;
label_2d6e4c:
    // 0x2d6e4c: 0x0  nop
    ctx->pc = 0x2d6e4cu;
    // NOP
label_2d6e50:
    // 0x2d6e50: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2d6e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d6e54:
    // 0x2d6e54: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2d6e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d6e58:
    // 0x2d6e58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d6e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d6e5c:
    // 0x2d6e5c: 0xc0c9d5e  jal         func_327578
label_2d6e60:
    if (ctx->pc == 0x2D6E60u) {
        ctx->pc = 0x2D6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E5Cu;
        // 0x2d6e60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E64u;
        goto label_2d6e64;
    }
    ctx->pc = 0x2D6E5Cu;
    SET_GPR_U32(ctx, 31, 0x2D6E64u);
    ctx->pc = 0x2D6E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6E5Cu;
    // 0x2d6e60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D6E5Cu, 0x2D6E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6E64u;
label_2d6e64:
    // 0x2d6e64: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2d6e64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2d6e68:
    // 0x2d6e68: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d6e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d6e6c:
    // 0x2d6e6c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x2d6e6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_2d6e70:
    // 0x2d6e70: 0x1655fff7  bne         $s2, $s5, . + 4 + (-0x9 << 2)
label_2d6e74:
    if (ctx->pc == 0x2D6E74u) {
        ctx->pc = 0x2D6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E70u;
        // 0x2d6e74: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E78u;
        goto label_2d6e78;
    }
    ctx->pc = 0x2D6E70u;
    {
        const bool branch_taken_0x2d6e70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x2D6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E70u;
        // 0x2d6e74: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6e70) {
            ctx->pc = 0x2D6E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6e50;
        }
    }
    ctx->pc = 0x2D6E78u;
label_2d6e78:
    // 0x2d6e78: 0xc0c9d28  jal         func_3274A0
label_2d6e7c:
    if (ctx->pc == 0x2D6E7Cu) {
        ctx->pc = 0x2D6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E78u;
        // 0x2d6e7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E80u;
        goto label_2d6e80;
    }
    ctx->pc = 0x2D6E78u;
    SET_GPR_U32(ctx, 31, 0x2D6E80u);
    ctx->pc = 0x2D6E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6E78u;
    // 0x2d6e7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D6E78u, 0x2D6E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6E80u;
label_2d6e80:
    // 0x2d6e80: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2d6e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_2d6e84:
    // 0x2d6e84: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2d6e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d6e88:
    // 0x2d6e88: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x2d6e88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6e8c:
    // 0x2d6e8c: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x2d6e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
label_2d6e90:
    // 0x2d6e90: 0xc0c9d5e  jal         func_327578
label_2d6e94:
    if (ctx->pc == 0x2D6E94u) {
        ctx->pc = 0x2D6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E90u;
        // 0x2d6e94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6E98u;
        goto label_2d6e98;
    }
    ctx->pc = 0x2D6E90u;
    SET_GPR_U32(ctx, 31, 0x2D6E98u);
    ctx->pc = 0x2D6E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6E90u;
    // 0x2d6e94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D6E90u, 0x2D6E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6E98u;
label_2d6e98:
    // 0x2d6e98: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x2d6e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2d6e9c:
    // 0x2d6e9c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d6e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d6ea0:
    // 0x2d6ea0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d6ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d6ea4:
    // 0x2d6ea4: 0xc0c9d42  jal         func_327508
label_2d6ea8:
    if (ctx->pc == 0x2D6EA8u) {
        ctx->pc = 0x2D6EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6EA4u;
        // 0x2d6ea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6EACu;
        goto label_2d6eac;
    }
    ctx->pc = 0x2D6EA4u;
    SET_GPR_U32(ctx, 31, 0x2D6EACu);
    ctx->pc = 0x2D6EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6EA4u;
    // 0x2d6ea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D6EA4u, 0x2D6EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6EACu;
label_2d6eac:
    // 0x2d6eac: 0x10000081  b           . + 4 + (0x81 << 2)
label_2d6eb0:
    if (ctx->pc == 0x2D6EB0u) {
        ctx->pc = 0x2D6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6EACu;
        // 0x2d6eb0: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6EB4u;
        goto label_2d6eb4;
    }
    ctx->pc = 0x2D6EACu;
    {
        const bool branch_taken_0x2d6eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6EACu;
        // 0x2d6eb0: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6eac) {
            ctx->pc = 0x2D70B4u;
            goto label_2d70b4;
        }
    }
    ctx->pc = 0x2D6EB4u;
label_2d6eb4:
    // 0x2d6eb4: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2d6eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6eb8:
    // 0x2d6eb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2d6eb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2d6ebc:
    // 0x2d6ebc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2d6ebcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2d6ec0:
    // 0x2d6ec0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d6ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2d6ec4:
    // 0x2d6ec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d6ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d6ec8:
    // 0x2d6ec8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2d6ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_2d6ecc:
    // 0x2d6ecc: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x2d6eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_2d6ed0:
    // 0x2d6ed0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2d6ed0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2d6ed4:
    // 0x2d6ed4: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x2d6ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_2d6ed8:
    // 0x2d6ed8: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x2d6ed8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_2d6edc:
    // 0x2d6edc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x2d6edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2d6ee0:
    // 0x2d6ee0: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2d6ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_2d6ee4:
    // 0x2d6ee4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2d6ee4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2d6ee8:
    // 0x2d6ee8: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x2d6ee8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_2d6eec:
    // 0x2d6eec: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x2d6eecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_2d6ef0:
    // 0x2d6ef0: 0x2c2980b  movn        $s3, $s6, $v0
    ctx->pc = 0x2d6ef0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 22));
label_2d6ef4:
    // 0x2d6ef4: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x2d6ef4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2d6ef8:
    // 0x2d6ef8: 0x1060005f  beqz        $v1, . + 4 + (0x5F << 2)
label_2d6efc:
    if (ctx->pc == 0x2D6EFCu) {
        ctx->pc = 0x2D6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6EF8u;
        // 0x2d6efc: 0x27be005c  addiu       $fp, $sp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6F00u;
        goto label_2d6f00;
    }
    ctx->pc = 0x2D6EF8u;
    {
        const bool branch_taken_0x2d6ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6EF8u;
        // 0x2d6efc: 0x27be005c  addiu       $fp, $sp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6ef8) {
            ctx->pc = 0x2D7078u;
            goto label_2d7078;
        }
    }
    ctx->pc = 0x2D6F00u;
label_2d6f00:
    // 0x2d6f00: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x2d6f00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_2d6f04:
    // 0x2d6f04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2d6f08:
    if (ctx->pc == 0x2D6F08u) {
        ctx->pc = 0x2D6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F04u;
        // 0x2d6f08: 0x26700001  addiu       $s0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6F0Cu;
        goto label_2d6f0c;
    }
    ctx->pc = 0x2D6F04u;
    {
        const bool branch_taken_0x2d6f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F04u;
        // 0x2d6f08: 0x26700001  addiu       $s0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6f04) {
            ctx->pc = 0x2D6F14u;
            goto label_2d6f14;
        }
    }
    ctx->pc = 0x2D6F0Cu;
label_2d6f0c:
    // 0x2d6f0c: 0x1000005a  b           . + 4 + (0x5A << 2)
label_2d6f10:
    if (ctx->pc == 0x2D6F10u) {
        ctx->pc = 0x2D6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F0Cu;
        // 0x2d6f10: 0xae930004  sw          $s3, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6F14u;
        goto label_2d6f14;
    }
    ctx->pc = 0x2D6F0Cu;
    {
        const bool branch_taken_0x2d6f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F0Cu;
        // 0x2d6f10: 0xae930004  sw          $s3, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6f0c) {
            ctx->pc = 0x2D7078u;
            goto label_2d7078;
        }
    }
    ctx->pc = 0x2D6F14u;
label_2d6f14:
    // 0x2d6f14: 0x2682000c  addiu       $v0, $s4, 0xC
    ctx->pc = 0x2d6f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
label_2d6f18:
    // 0x2d6f18: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2d6f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_2d6f1c:
    // 0x2d6f1c: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x2d6f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
label_2d6f20:
    // 0x2d6f20: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2d6f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_2d6f24:
    // 0x2d6f24: 0xc1f2036  jal         func_7C80D8
label_2d6f28:
    if (ctx->pc == 0x2D6F28u) {
        ctx->pc = 0x2D6F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F24u;
        // 0x2d6f28: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6F2Cu;
        goto label_2d6f2c;
    }
    ctx->pc = 0x2D6F24u;
    SET_GPR_U32(ctx, 31, 0x2D6F2Cu);
    ctx->pc = 0x2D6F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6F24u;
    // 0x2d6f28: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x2D6F24u, 0x2D6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6F2Cu;
label_2d6f2c:
    // 0x2d6f2c: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x2d6f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_2d6f30:
    // 0x2d6f30: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x2d6f30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2d6f34:
    // 0x2d6f34: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x2d6f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
label_2d6f38:
    // 0x2d6f38: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2d6f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6f3c:
    // 0x2d6f3c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2d6f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2d6f40:
    // 0x2d6f40: 0x12640009  beq         $s3, $a0, . + 4 + (0x9 << 2)
label_2d6f44:
    if (ctx->pc == 0x2D6F44u) {
        ctx->pc = 0x2D6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F40u;
        // 0x2d6f44: 0x8fb00084  lw          $s0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6F48u;
        goto label_2d6f48;
    }
    ctx->pc = 0x2D6F40u;
    {
        const bool branch_taken_0x2d6f40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F40u;
        // 0x2d6f44: 0x8fb00084  lw          $s0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6f40) {
            ctx->pc = 0x2D6F68u;
            goto label_2d6f68;
        }
    }
    ctx->pc = 0x2D6F48u;
label_2d6f48:
    // 0x2d6f48: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d6f48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6f4c:
    // 0x2d6f4c: 0x0  nop
    ctx->pc = 0x2d6f4cu;
    // NOP
label_2d6f50:
    // 0x2d6f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d6f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6f54:
    // 0x2d6f54: 0xc0c9d28  jal         func_3274A0
label_2d6f58:
    if (ctx->pc == 0x2D6F58u) {
        ctx->pc = 0x2D6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F54u;
        // 0x2d6f58: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6F5Cu;
        goto label_2d6f5c;
    }
    ctx->pc = 0x2D6F54u;
    SET_GPR_U32(ctx, 31, 0x2D6F5Cu);
    ctx->pc = 0x2D6F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6F54u;
    // 0x2d6f58: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D6F54u, 0x2D6F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6F5Cu;
label_2d6f5c:
    // 0x2d6f5c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2d6f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2d6f60:
    // 0x2d6f60: 0x1632fffb  bne         $s1, $s2, . + 4 + (-0x5 << 2)
label_2d6f64:
    if (ctx->pc == 0x2D6F64u) {
        ctx->pc = 0x2D6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F60u;
        // 0x2d6f64: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6F68u;
        goto label_2d6f68;
    }
    ctx->pc = 0x2D6F60u;
    {
        const bool branch_taken_0x2d6f60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x2D6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F60u;
        // 0x2d6f64: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6f60) {
            ctx->pc = 0x2D6F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6f50;
        }
    }
    ctx->pc = 0x2D6F68u;
label_2d6f68:
    // 0x2d6f68: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6f6c:
    // 0x2d6f6c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6f70:
    // 0x2d6f70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6f74:
    // 0x2d6f74: 0x8fb60084  lw          $s6, 0x84($sp)
    ctx->pc = 0x2d6f74u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_2d6f78:
    // 0x2d6f78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6f7c:
    // 0x2d6f7c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2d6f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2d6f80:
    // 0x2d6f80: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2d6f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_2d6f84:
    // 0x2d6f84: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x2d6f84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2d6f88:
    // 0x2d6f88: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d6f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d6f8c:
    // 0x2d6f8c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d6f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6f90:
    // 0x2d6f90: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d6f94:
    // 0x2d6f94: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x2d6f94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d6f98:
    // 0x2d6f98: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2d6f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2d6f9c:
    // 0x2d6f9c: 0x1255000c  beq         $s2, $s5, . + 4 + (0xC << 2)
label_2d6fa0:
    if (ctx->pc == 0x2D6FA0u) {
        ctx->pc = 0x2D6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F9Cu;
        // 0x2d6fa0: 0xafb50034  sw          $s5, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6FA4u;
        goto label_2d6fa4;
    }
    ctx->pc = 0x2D6F9Cu;
    {
        const bool branch_taken_0x2d6f9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F9Cu;
        // 0x2d6fa0: 0xafb50034  sw          $s5, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6f9c) {
            ctx->pc = 0x2D6FD0u;
            goto label_2d6fd0;
        }
    }
    ctx->pc = 0x2D6FA4u;
label_2d6fa4:
    // 0x2d6fa4: 0x0  nop
    ctx->pc = 0x2d6fa4u;
    // NOP
label_2d6fa8:
    // 0x2d6fa8: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2d6fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2d6fac:
    // 0x2d6fac: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2d6facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d6fb0:
    // 0x2d6fb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d6fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d6fb4:
    // 0x2d6fb4: 0xc0c9d5e  jal         func_327578
label_2d6fb8:
    if (ctx->pc == 0x2D6FB8u) {
        ctx->pc = 0x2D6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FB4u;
        // 0x2d6fb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6FBCu;
        goto label_2d6fbc;
    }
    ctx->pc = 0x2D6FB4u;
    SET_GPR_U32(ctx, 31, 0x2D6FBCu);
    ctx->pc = 0x2D6FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6FB4u;
    // 0x2d6fb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D6FB4u, 0x2D6FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6FBCu;
label_2d6fbc:
    // 0x2d6fbc: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2d6fbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2d6fc0:
    // 0x2d6fc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d6fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d6fc4:
    // 0x2d6fc4: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x2d6fc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
label_2d6fc8:
    // 0x2d6fc8: 0x1655fff7  bne         $s2, $s5, . + 4 + (-0x9 << 2)
label_2d6fcc:
    if (ctx->pc == 0x2D6FCCu) {
        ctx->pc = 0x2D6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FC8u;
        // 0x2d6fcc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6FD0u;
        goto label_2d6fd0;
    }
    ctx->pc = 0x2D6FC8u;
    {
        const bool branch_taken_0x2d6fc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x2D6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FC8u;
        // 0x2d6fcc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6fc8) {
            ctx->pc = 0x2D6FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6fa8;
        }
    }
    ctx->pc = 0x2D6FD0u;
label_2d6fd0:
    // 0x2d6fd0: 0xae930004  sw          $s3, 0x4($s4)
    ctx->pc = 0x2d6fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
label_2d6fd4:
    // 0x2d6fd4: 0x8e910008  lw          $s1, 0x8($s4)
    ctx->pc = 0x2d6fd4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d6fd8:
    // 0x2d6fd8: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x2d6fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_2d6fdc:
    // 0x2d6fdc: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
label_2d6fe0:
    if (ctx->pc == 0x2D6FE0u) {
        ctx->pc = 0x2D6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FDCu;
        // 0x2d6fe0: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6FE4u;
        goto label_2d6fe4;
    }
    ctx->pc = 0x2D6FDCu;
    {
        const bool branch_taken_0x2d6fdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FDCu;
        // 0x2d6fe0: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6fdc) {
            ctx->pc = 0x2D7038u;
            goto label_2d7038;
        }
    }
    ctx->pc = 0x2D6FE4u;
label_2d6fe4:
    // 0x2d6fe4: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
label_2d6fe8:
    if (ctx->pc == 0x2D6FE8u) {
        ctx->pc = 0x2D6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FE4u;
        // 0x2d6fe8: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6FECu;
        goto label_2d6fec;
    }
    ctx->pc = 0x2D6FE4u;
    {
        const bool branch_taken_0x2d6fe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6fe4) {
            ctx->pc = 0x2D6FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6FE4u;
            // 0x2d6fe8: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7000u;
            goto label_2d7000;
        }
    }
    ctx->pc = 0x2D6FECu;
label_2d6fec:
    // 0x2d6fec: 0xc1f2036  jal         func_7C80D8
label_2d6ff0:
    if (ctx->pc == 0x2D6FF0u) {
        ctx->pc = 0x2D6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FECu;
        // 0x2d6ff0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6FF4u;
        goto label_2d6ff4;
    }
    ctx->pc = 0x2D6FECu;
    SET_GPR_U32(ctx, 31, 0x2D6FF4u);
    ctx->pc = 0x2D6FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6FECu;
    // 0x2d6ff0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x2D6FECu, 0x2D6FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6FF4u;
label_2d6ff4:
    // 0x2d6ff4: 0x1000000f  b           . + 4 + (0xF << 2)
label_2d6ff8:
    if (ctx->pc == 0x2D6FF8u) {
        ctx->pc = 0x2D6FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FF4u;
        // 0x2d6ff8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6FFCu;
        goto label_2d6ffc;
    }
    ctx->pc = 0x2D6FF4u;
    {
        const bool branch_taken_0x2d6ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FF4u;
        // 0x2d6ff8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6ff4) {
            ctx->pc = 0x2D7034u;
            goto label_2d7034;
        }
    }
    ctx->pc = 0x2D6FFCu;
label_2d6ffc:
    // 0x2d6ffc: 0x0  nop
    ctx->pc = 0x2d6ffcu;
    // NOP
label_2d7000:
    // 0x2d7000: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d7000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d7004:
    // 0x2d7004: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x2d7004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d7008:
    // 0x2d7008: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
label_2d700c:
    if (ctx->pc == 0x2D700Cu) {
        ctx->pc = 0x2D700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7008u;
        // 0x2d700c: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7010u;
        goto label_2d7010;
    }
    ctx->pc = 0x2D7008u;
    {
        const bool branch_taken_0x2d7008 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x2D700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7008u;
        // 0x2d700c: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7008) {
            ctx->pc = 0x2D702Cu;
            goto label_2d702c;
        }
    }
    ctx->pc = 0x2D7010u;
label_2d7010:
    // 0x2d7010: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x2d7010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_2d7014:
    // 0x2d7014: 0x0  nop
    ctx->pc = 0x2d7014u;
    // NOP
label_2d7018:
    // 0x2d7018: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d7018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d701c:
    // 0x2d701c: 0xc0c9d42  jal         func_327508
label_2d7020:
    if (ctx->pc == 0x2D7020u) {
        ctx->pc = 0x2D7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D701Cu;
        // 0x2d7020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7024u;
        goto label_2d7024;
    }
    ctx->pc = 0x2D701Cu;
    SET_GPR_U32(ctx, 31, 0x2D7024u);
    ctx->pc = 0x2D7020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D701Cu;
    // 0x2d7020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D701Cu, 0x2D7024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7024u;
label_2d7024:
    // 0x2d7024: 0x1630fffc  bne         $s1, $s0, . + 4 + (-0x4 << 2)
label_2d7028:
    if (ctx->pc == 0x2D7028u) {
        ctx->pc = 0x2D7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7024u;
        // 0x2d7028: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D702Cu;
        goto label_2d702c;
    }
    ctx->pc = 0x2D7024u;
    {
        const bool branch_taken_0x2d7024 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x2D7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7024u;
        // 0x2d7028: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7024) {
            ctx->pc = 0x2D7018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7018;
        }
    }
    ctx->pc = 0x2D702Cu;
label_2d702c:
    // 0x2d702c: 0xc1f2046  jal         func_7C8118
label_2d7030:
    if (ctx->pc == 0x2D7030u) {
        ctx->pc = 0x2D7030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D702Cu;
        // 0x2d7030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7034u;
        goto label_2d7034;
    }
    ctx->pc = 0x2D702Cu;
    SET_GPR_U32(ctx, 31, 0x2D7034u);
    ctx->pc = 0x2D7030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D702Cu;
    // 0x2d7030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x2D702Cu, 0x2D7034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7034u;
label_2d7034:
    // 0x2d7034: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x2d7034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_2d7038:
    // 0x2d7038: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d7038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d703c:
    // 0x2d703c: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x2d703cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d7040:
    // 0x2d7040: 0xc0c9d28  jal         func_3274A0
label_2d7044:
    if (ctx->pc == 0x2D7044u) {
        ctx->pc = 0x2D7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7040u;
        // 0x2d7044: 0xae830008  sw          $v1, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7048u;
        goto label_2d7048;
    }
    ctx->pc = 0x2D7040u;
    SET_GPR_U32(ctx, 31, 0x2D7048u);
    ctx->pc = 0x2D7044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7040u;
    // 0x2d7044: 0xae830008  sw          $v1, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D7040u, 0x2D7048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7048u;
label_2d7048:
    // 0x2d7048: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2d7048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_2d704c:
    // 0x2d704c: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x2d704cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_2d7050:
    // 0x2d7050: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2d7050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d7054:
    // 0x2d7054: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2d7054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7058:
    // 0x2d7058: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2d7058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2d705c:
    // 0x2d705c: 0xc0c9d5e  jal         func_327578
label_2d7060:
    if (ctx->pc == 0x2D7060u) {
        ctx->pc = 0x2D7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D705Cu;
        // 0x2d7060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7064u;
        goto label_2d7064;
    }
    ctx->pc = 0x2D705Cu;
    SET_GPR_U32(ctx, 31, 0x2D7064u);
    ctx->pc = 0x2D7060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D705Cu;
    // 0x2d7060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D705Cu, 0x2D7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7064u;
label_2d7064:
    // 0x2d7064: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x2d7064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2d7068:
    // 0x2d7068: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d7068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d706c:
    // 0x2d706c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d706cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d7070:
    // 0x2d7070: 0xc0c9d42  jal         func_327508
label_2d7074:
    if (ctx->pc == 0x2D7074u) {
        ctx->pc = 0x2D7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7070u;
        // 0x2d7074: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7078u;
        goto label_2d7078;
    }
    ctx->pc = 0x2D7070u;
    SET_GPR_U32(ctx, 31, 0x2D7078u);
    ctx->pc = 0x2D7074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7070u;
    // 0x2d7074: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D7070u, 0x2D7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7078u;
label_2d7078:
    // 0x2d7078: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d7078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d707c:
    // 0x2d707c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x2d707cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2d7080:
    // 0x2d7080: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2d7080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2d7084:
    // 0x2d7084: 0x8e880008  lw          $t0, 0x8($s4)
    ctx->pc = 0x2d7084u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7088:
    // 0x2d7088: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d7088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d708c:
    // 0x2d708c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d708cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2d7090:
    // 0x2d7090: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x2d7090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_2d7094:
    // 0x2d7094: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2d7094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_2d7098:
    // 0x2d7098: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x2d7098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_2d709c:
    // 0x2d709c: 0x8fa6007c  lw          $a2, 0x7C($sp)
    ctx->pc = 0x2d709cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_2d70a0:
    // 0x2d70a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2d70a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d70a4:
    // 0x2d70a4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2d70a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_2d70a8:
    // 0x2d70a8: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x2d70a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_2d70ac:
    // 0x2d70ac: 0xc0c9c2a  jal         func_3270A8
label_2d70b0:
    if (ctx->pc == 0x2D70B0u) {
        ctx->pc = 0x2D70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D70ACu;
        // 0x2d70b0: 0xafa80030  sw          $t0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D70B4u;
        goto label_2d70b4;
    }
    ctx->pc = 0x2D70ACu;
    SET_GPR_U32(ctx, 31, 0x2D70B4u);
    ctx->pc = 0x2D70B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D70ACu;
    // 0x2d70b0: 0xafa80030  sw          $t0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3270A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3270A8u, 0x2D70ACu, 0x2D70B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D70B4u;
label_2d70b4:
    // 0x2d70b4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2d70b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2d70b8:
    // 0x2d70b8: 0xc0c9d42  jal         func_327508
label_2d70bc:
    if (ctx->pc == 0x2D70BCu) {
        ctx->pc = 0x2D70BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D70B8u;
        // 0x2d70bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D70C0u;
        goto label_2d70c0;
    }
    ctx->pc = 0x2D70B8u;
    SET_GPR_U32(ctx, 31, 0x2D70C0u);
    ctx->pc = 0x2D70BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D70B8u;
    // 0x2d70bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D70B8u, 0x2D70C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D70C0u;
label_2d70c0:
    // 0x2d70c0: 0x10000114  b           . + 4 + (0x114 << 2)
label_2d70c4:
    if (ctx->pc == 0x2D70C4u) {
        ctx->pc = 0x2D70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D70C0u;
        // 0x2d70c4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D70C8u;
        goto label_2d70c8;
    }
    ctx->pc = 0x2D70C0u;
    {
        const bool branch_taken_0x2d70c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D70C0u;
        // 0x2d70c4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d70c0) {
            ctx->pc = 0x2D7514u;
            goto label_2d7514;
        }
    }
    ctx->pc = 0x2D70C8u;
label_2d70c8:
    // 0x2d70c8: 0xc0c9d3a  jal         func_3274E8
label_2d70cc:
    if (ctx->pc == 0x2D70CCu) {
        ctx->pc = 0x2D70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D70C8u;
        // 0x2d70cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D70D0u;
        goto label_2d70d0;
    }
    ctx->pc = 0x2D70C8u;
    SET_GPR_U32(ctx, 31, 0x2D70D0u);
    ctx->pc = 0x2D70CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D70C8u;
    // 0x2d70cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274E8u, 0x2D70C8u, 0x2D70D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D70D0u;
label_2d70d0:
    // 0x2d70d0: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x2d70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_2d70d4:
    // 0x2d70d4: 0x27a40064  addiu       $a0, $sp, 0x64
    ctx->pc = 0x2d70d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_2d70d8:
    // 0x2d70d8: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x2d70d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_2d70dc:
    // 0x2d70dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d70dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d70e0:
    // 0x2d70e0: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x2d70e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2d70e4:
    // 0x2d70e4: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x2d70e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_2d70e8:
    // 0x2d70e8: 0xafa4008c  sw          $a0, 0x8C($sp)
    ctx->pc = 0x2d70e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
label_2d70ec:
    // 0x2d70ec: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x2d70ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_2d70f0:
    // 0x2d70f0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2d70f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_2d70f4:
    // 0x2d70f4: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x2d70f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2d70f8:
    // 0x2d70f8: 0xe31023  subu        $v0, $a3, $v1
    ctx->pc = 0x2d70f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_2d70fc:
    // 0x2d70fc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x2d70fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_2d7100:
    // 0x2d7100: 0x228c3  sra         $a1, $v0, 3
    ctx->pc = 0x2d7100u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 3));
label_2d7104:
    // 0x2d7104: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d7104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7108:
    // 0x2d7108: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d7108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d710c:
    // 0x2d710c: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x2d710cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
label_2d7110:
    // 0x2d7110: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d7110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d7114:
    // 0x2d7114: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2d7114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2d7118:
    // 0x2d7118: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x2d7118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d711c:
    // 0x2d711c: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x2d711cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_2d7120:
    // 0x2d7120: 0x10a000f8  beqz        $a1, . + 4 + (0xF8 << 2)
label_2d7124:
    if (ctx->pc == 0x2D7124u) {
        ctx->pc = 0x2D7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7120u;
        // 0x2d7124: 0xafa60068  sw          $a2, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7128u;
        goto label_2d7128;
    }
    ctx->pc = 0x2D7120u;
    {
        const bool branch_taken_0x2d7120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7120u;
        // 0x2d7124: 0xafa60068  sw          $a2, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7120) {
            ctx->pc = 0x2D7504u;
            goto label_2d7504;
        }
    }
    ctx->pc = 0x2D7128u;
label_2d7128:
    // 0x2d7128: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d7128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d712c:
    // 0x2d712c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x2d712cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2d7130:
    // 0x2d7130: 0x85b021  addu        $s6, $a0, $a1
    ctx->pc = 0x2d7130u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2d7134:
    // 0x2d7134: 0x2c3102a  slt         $v0, $s6, $v1
    ctx->pc = 0x2d7134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2d7138:
    // 0x2d7138: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_2d713c:
    if (ctx->pc == 0x2D713Cu) {
        ctx->pc = 0x2D713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7138u;
        // 0x2d713c: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7140u;
        goto label_2d7140;
    }
    ctx->pc = 0x2D7138u;
    {
        const bool branch_taken_0x2d7138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7138u;
        // 0x2d713c: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7138) {
            ctx->pc = 0x2D7304u;
            goto label_2d7304;
        }
    }
    ctx->pc = 0x2D7140u;
label_2d7140:
    // 0x2d7140: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d7140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7144:
    // 0x2d7144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d7144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d7148:
    // 0x2d7148: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2d7148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2d714c:
    // 0x2d714c: 0x14c20023  bne         $a2, $v0, . + 4 + (0x23 << 2)
label_2d7150:
    if (ctx->pc == 0x2D7150u) {
        ctx->pc = 0x2D7150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D714Cu;
        // 0x2d7150: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7154u;
        goto label_2d7154;
    }
    ctx->pc = 0x2D714Cu;
    {
        const bool branch_taken_0x2d714c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D7150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D714Cu;
        // 0x2d7150: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d714c) {
            ctx->pc = 0x2D71DCu;
            goto label_2d71dc;
        }
    }
    ctx->pc = 0x2D7154u;
label_2d7154:
    // 0x2d7154: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d7154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d7158:
    // 0x2d7158: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2d7158u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d715c:
    // 0x2d715c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d715cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7160:
    // 0x2d7160: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x2d7160u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2d7164:
    // 0x2d7164: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d7164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d7168:
    // 0x2d7168: 0x8fb30074  lw          $s3, 0x74($sp)
    ctx->pc = 0x2d7168u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2d716c:
    // 0x2d716c: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2d716cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d7170:
    // 0x2d7170: 0x1275000b  beq         $s3, $s5, . + 4 + (0xB << 2)
label_2d7174:
    if (ctx->pc == 0x2D7174u) {
        ctx->pc = 0x2D7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7170u;
        // 0x2d7174: 0x16f0c0  sll         $fp, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7178u;
        goto label_2d7178;
    }
    ctx->pc = 0x2D7170u;
    {
        const bool branch_taken_0x2d7170 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7170u;
        // 0x2d7174: 0x16f0c0  sll         $fp, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7170) {
            ctx->pc = 0x2D71A0u;
            goto label_2d71a0;
        }
    }
    ctx->pc = 0x2D7178u;
label_2d7178:
    // 0x2d7178: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2d7178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d717c:
    // 0x2d717c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2d717cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d7180:
    // 0x2d7180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d7184:
    // 0x2d7184: 0xc0c9d5e  jal         func_327578
label_2d7188:
    if (ctx->pc == 0x2D7188u) {
        ctx->pc = 0x2D7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7184u;
        // 0x2d7188: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D718Cu;
        goto label_2d718c;
    }
    ctx->pc = 0x2D7184u;
    SET_GPR_U32(ctx, 31, 0x2D718Cu);
    ctx->pc = 0x2D7188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7184u;
    // 0x2d7188: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D7184u, 0x2D718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D718Cu;
label_2d718c:
    // 0x2d718c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x2d718cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_2d7190:
    // 0x2d7190: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d7190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d7194:
    // 0x2d7194: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2d7194u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2d7198:
    // 0x2d7198: 0x1675fff7  bne         $s3, $s5, . + 4 + (-0x9 << 2)
label_2d719c:
    if (ctx->pc == 0x2D719Cu) {
        ctx->pc = 0x2D719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7198u;
        // 0x2d719c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D71A0u;
        goto label_2d71a0;
    }
    ctx->pc = 0x2D7198u;
    {
        const bool branch_taken_0x2d7198 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        ctx->pc = 0x2D719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7198u;
        // 0x2d719c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7198) {
            ctx->pc = 0x2D7178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7178;
        }
    }
    ctx->pc = 0x2D71A0u;
label_2d71a0:
    // 0x2d71a0: 0xc0c9d28  jal         func_3274A0
label_2d71a4:
    if (ctx->pc == 0x2D71A4u) {
        ctx->pc = 0x2D71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D71A0u;
        // 0x2d71a4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D71A8u;
        goto label_2d71a8;
    }
    ctx->pc = 0x2D71A0u;
    SET_GPR_U32(ctx, 31, 0x2D71A8u);
    ctx->pc = 0x2D71A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D71A0u;
    // 0x2d71a4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D71A0u, 0x2D71A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D71A8u;
label_2d71a8:
    // 0x2d71a8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2d71a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_2d71ac:
    // 0x2d71ac: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2d71acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d71b0:
    // 0x2d71b0: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x2d71b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d71b4:
    // 0x2d71b4: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x2d71b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
label_2d71b8:
    // 0x2d71b8: 0xc0c9d5e  jal         func_327578
label_2d71bc:
    if (ctx->pc == 0x2D71BCu) {
        ctx->pc = 0x2D71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D71B8u;
        // 0x2d71bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D71C0u;
        goto label_2d71c0;
    }
    ctx->pc = 0x2D71B8u;
    SET_GPR_U32(ctx, 31, 0x2D71C0u);
    ctx->pc = 0x2D71BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D71B8u;
    // 0x2d71bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D71B8u, 0x2D71C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D71C0u;
label_2d71c0:
    // 0x2d71c0: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x2d71c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2d71c4:
    // 0x2d71c4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d71c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d71c8:
    // 0x2d71c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d71c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d71cc:
    // 0x2d71cc: 0xc0c9d42  jal         func_327508
label_2d71d0:
    if (ctx->pc == 0x2D71D0u) {
        ctx->pc = 0x2D71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D71CCu;
        // 0x2d71d0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D71D4u;
        goto label_2d71d4;
    }
    ctx->pc = 0x2D71CCu;
    SET_GPR_U32(ctx, 31, 0x2D71D4u);
    ctx->pc = 0x2D71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D71CCu;
    // 0x2d71d0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D71CCu, 0x2D71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D71D4u;
label_2d71d4:
    // 0x2d71d4: 0x100000cb  b           . + 4 + (0xCB << 2)
label_2d71d8:
    if (ctx->pc == 0x2D71D8u) {
        ctx->pc = 0x2D71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D71D4u;
        // 0x2d71d8: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D71DCu;
        goto label_2d71dc;
    }
    ctx->pc = 0x2D71D4u;
    {
        const bool branch_taken_0x2d71d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D71D4u;
        // 0x2d71d8: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d71d4) {
            ctx->pc = 0x2D7504u;
            goto label_2d7504;
        }
    }
    ctx->pc = 0x2D71DCu;
label_2d71dc:
    // 0x2d71dc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d71dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d71e0:
    // 0x2d71e0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d71e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2d71e4:
    // 0x2d71e4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d71e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d71e8:
    // 0x2d71e8: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x2d71e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2d71ec:
    // 0x2d71ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d71ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d71f0:
    // 0x2d71f0: 0x16f0c0  sll         $fp, $s6, 3
    ctx->pc = 0x2d71f0u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
label_2d71f4:
    // 0x2d71f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d71f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d71f8:
    // 0x2d71f8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2d71f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2d71fc:
    // 0x2d71fc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2d71fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_2d7200:
    // 0x2d7200: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d7200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d7204:
    // 0x2d7204: 0x2262023  subu        $a0, $s1, $a2
    ctx->pc = 0x2d7204u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2d7208:
    // 0x2d7208: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d7208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d720c:
    // 0x2d720c: 0x490c3  sra         $s2, $a0, 3
    ctx->pc = 0x2d720cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 3));
label_2d7210:
    // 0x2d7210: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d7210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7214:
    // 0x2d7214: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x2d7214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2d7218:
    // 0x2d7218: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d7218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d721c:
    // 0x2d721c: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x2d721cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_2d7220:
    // 0x2d7220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d7220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d7224:
    // 0x2d7224: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2d7224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2d7228:
    // 0x2d7228: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2d7228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_2d722c:
    // 0x2d722c: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x2d722cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2d7230:
    // 0x2d7230: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2d7230u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_2d7234:
    // 0x2d7234: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2d7234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7238:
    // 0x2d7238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d7238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d723c:
    // 0x2d723c: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x2d723cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2d7240:
    // 0x2d7240: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x2d7240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2d7244:
    // 0x2d7244: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2d7244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d7248:
    // 0x2d7248: 0x1244000e  beq         $s2, $a0, . + 4 + (0xE << 2)
label_2d724c:
    if (ctx->pc == 0x2D724Cu) {
        ctx->pc = 0x2D724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7248u;
        // 0x2d724c: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7250u;
        goto label_2d7250;
    }
    ctx->pc = 0x2D7248u;
    {
        const bool branch_taken_0x2d7248 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7248u;
        // 0x2d724c: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7248) {
            ctx->pc = 0x2D7284u;
            goto label_2d7284;
        }
    }
    ctx->pc = 0x2D7250u;
label_2d7250:
    // 0x2d7250: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2d7250u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d7254:
    // 0x2d7254: 0x0  nop
    ctx->pc = 0x2d7254u;
    // NOP
label_2d7258:
    // 0x2d7258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d7258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d725c:
    // 0x2d725c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d725cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d7260:
    // 0x2d7260: 0x7fa800a0  sq          $t0, 0xA0($sp)
    ctx->pc = 0x2d7260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 8));
label_2d7264:
    // 0x2d7264: 0xc0c9d5e  jal         func_327578
label_2d7268:
    if (ctx->pc == 0x2D7268u) {
        ctx->pc = 0x2D7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7264u;
        // 0x2d7268: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D726Cu;
        goto label_2d726c;
    }
    ctx->pc = 0x2D7264u;
    SET_GPR_U32(ctx, 31, 0x2D726Cu);
    ctx->pc = 0x2D7268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7264u;
    // 0x2d7268: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D7264u, 0x2D726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D726Cu;
label_2d726c:
    // 0x2d726c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2d726cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d7270:
    // 0x2d7270: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x2d7270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_2d7274:
    // 0x2d7274: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d7274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2d7278:
    // 0x2d7278: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x2d7278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_2d727c:
    // 0x2d727c: 0x1653fff6  bne         $s2, $s3, . + 4 + (-0xA << 2)
label_2d7280:
    if (ctx->pc == 0x2D7280u) {
        ctx->pc = 0x2D7280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D727Cu;
        // 0x2d7280: 0x7ba800a0  lq          $t0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7284u;
        goto label_2d7284;
    }
    ctx->pc = 0x2D727Cu;
    {
        const bool branch_taken_0x2d727c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x2D7280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D727Cu;
        // 0x2d7280: 0x7ba800a0  lq          $t0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d727c) {
            ctx->pc = 0x2D7258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7258;
        }
    }
    ctx->pc = 0x2D7284u;
label_2d7284:
    // 0x2d7284: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x2d7284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_2d7288:
    // 0x2d7288: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x2d7288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_2d728c:
    // 0x2d728c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x2d728cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d7290:
    // 0x2d7290: 0x8c750000  lw          $s5, 0x0($v1)
    ctx->pc = 0x2d7290u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d7294:
    // 0x2d7294: 0x1255000c  beq         $s2, $s5, . + 4 + (0xC << 2)
label_2d7298:
    if (ctx->pc == 0x2D7298u) {
        ctx->pc = 0x2D7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7294u;
        // 0x2d7298: 0x8d130000  lw          $s3, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D729Cu;
        goto label_2d729c;
    }
    ctx->pc = 0x2D7294u;
    {
        const bool branch_taken_0x2d7294 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7294u;
        // 0x2d7298: 0x8d130000  lw          $s3, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7294) {
            ctx->pc = 0x2D72C8u;
            goto label_2d72c8;
        }
    }
    ctx->pc = 0x2D729Cu;
label_2d729c:
    // 0x2d729c: 0x0  nop
    ctx->pc = 0x2d729cu;
    // NOP
label_2d72a0:
    // 0x2d72a0: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2d72a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d72a4:
    // 0x2d72a4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2d72a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d72a8:
    // 0x2d72a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d72a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d72ac:
    // 0x2d72ac: 0xc0c9d5e  jal         func_327578
label_2d72b0:
    if (ctx->pc == 0x2D72B0u) {
        ctx->pc = 0x2D72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72ACu;
        // 0x2d72b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D72B4u;
        goto label_2d72b4;
    }
    ctx->pc = 0x2D72ACu;
    SET_GPR_U32(ctx, 31, 0x2D72B4u);
    ctx->pc = 0x2D72B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D72ACu;
    // 0x2d72b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D72ACu, 0x2D72B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D72B4u;
label_2d72b4:
    // 0x2d72b4: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2d72b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2d72b8:
    // 0x2d72b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d72b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d72bc:
    // 0x2d72bc: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x2d72bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_2d72c0:
    // 0x2d72c0: 0x1655fff7  bne         $s2, $s5, . + 4 + (-0x9 << 2)
label_2d72c4:
    if (ctx->pc == 0x2D72C4u) {
        ctx->pc = 0x2D72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72C0u;
        // 0x2d72c4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D72C8u;
        goto label_2d72c8;
    }
    ctx->pc = 0x2D72C0u;
    {
        const bool branch_taken_0x2d72c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x2D72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72C0u;
        // 0x2d72c4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d72c0) {
            ctx->pc = 0x2D72A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d72a0;
        }
    }
    ctx->pc = 0x2D72C8u;
label_2d72c8:
    // 0x2d72c8: 0xc0c9d28  jal         func_3274A0
label_2d72cc:
    if (ctx->pc == 0x2D72CCu) {
        ctx->pc = 0x2D72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72C8u;
        // 0x2d72cc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D72D0u;
        goto label_2d72d0;
    }
    ctx->pc = 0x2D72C8u;
    SET_GPR_U32(ctx, 31, 0x2D72D0u);
    ctx->pc = 0x2D72CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D72C8u;
    // 0x2d72cc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D72C8u, 0x2D72D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D72D0u;
label_2d72d0:
    // 0x2d72d0: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2d72d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_2d72d4:
    // 0x2d72d4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2d72d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d72d8:
    // 0x2d72d8: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x2d72d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d72dc:
    // 0x2d72dc: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x2d72dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
label_2d72e0:
    // 0x2d72e0: 0xc0c9d5e  jal         func_327578
label_2d72e4:
    if (ctx->pc == 0x2D72E4u) {
        ctx->pc = 0x2D72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72E0u;
        // 0x2d72e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D72E8u;
        goto label_2d72e8;
    }
    ctx->pc = 0x2D72E0u;
    SET_GPR_U32(ctx, 31, 0x2D72E8u);
    ctx->pc = 0x2D72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D72E0u;
    // 0x2d72e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D72E0u, 0x2D72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D72E8u;
label_2d72e8:
    // 0x2d72e8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x2d72e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2d72ec:
    // 0x2d72ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d72ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d72f0:
    // 0x2d72f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d72f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d72f4:
    // 0x2d72f4: 0xc0c9d42  jal         func_327508
label_2d72f8:
    if (ctx->pc == 0x2D72F8u) {
        ctx->pc = 0x2D72F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72F4u;
        // 0x2d72f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D72FCu;
        goto label_2d72fc;
    }
    ctx->pc = 0x2D72F4u;
    SET_GPR_U32(ctx, 31, 0x2D72FCu);
    ctx->pc = 0x2D72F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D72F4u;
    // 0x2d72f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D72F4u, 0x2D72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D72FCu;
label_2d72fc:
    // 0x2d72fc: 0x10000081  b           . + 4 + (0x81 << 2)
label_2d7300:
    if (ctx->pc == 0x2D7300u) {
        ctx->pc = 0x2D7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72FCu;
        // 0x2d7300: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7304u;
        goto label_2d7304;
    }
    ctx->pc = 0x2D72FCu;
    {
        const bool branch_taken_0x2d72fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D72FCu;
        // 0x2d7300: 0xae960000  sw          $s6, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d72fc) {
            ctx->pc = 0x2D7504u;
            goto label_2d7504;
        }
    }
    ctx->pc = 0x2D7304u;
label_2d7304:
    // 0x2d7304: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2d7304u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2d7308:
    // 0x2d7308: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2d7308u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2d730c:
    // 0x2d730c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2d730cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7310:
    // 0x2d7310: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d7310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2d7314:
    // 0x2d7314: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d7314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d7318:
    // 0x2d7318: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x2d7318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_2d731c:
    // 0x2d731c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2d731cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2d7320:
    // 0x2d7320: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x2d7320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_2d7324:
    // 0x2d7324: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x2d7324u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_2d7328:
    // 0x2d7328: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x2d7328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2d732c:
    // 0x2d732c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x2d732cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_2d7330:
    // 0x2d7330: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2d7330u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2d7334:
    // 0x2d7334: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x2d7334u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_2d7338:
    // 0x2d7338: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x2d7338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_2d733c:
    // 0x2d733c: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x2d733cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_2d7340:
    // 0x2d7340: 0x2c2980b  movn        $s3, $s6, $v0
    ctx->pc = 0x2d7340u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 22));
label_2d7344:
    // 0x2d7344: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x2d7344u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2d7348:
    // 0x2d7348: 0x1060005f  beqz        $v1, . + 4 + (0x5F << 2)
label_2d734c:
    if (ctx->pc == 0x2D734Cu) {
        ctx->pc = 0x2D734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7348u;
        // 0x2d734c: 0x27be006c  addiu       $fp, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7350u;
        goto label_2d7350;
    }
    ctx->pc = 0x2D7348u;
    {
        const bool branch_taken_0x2d7348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7348u;
        // 0x2d734c: 0x27be006c  addiu       $fp, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7348) {
            ctx->pc = 0x2D74C8u;
            goto label_2d74c8;
        }
    }
    ctx->pc = 0x2D7350u;
label_2d7350:
    // 0x2d7350: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x2d7350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_2d7354:
    // 0x2d7354: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2d7358:
    if (ctx->pc == 0x2D7358u) {
        ctx->pc = 0x2D7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7354u;
        // 0x2d7358: 0x26700001  addiu       $s0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D735Cu;
        goto label_2d735c;
    }
    ctx->pc = 0x2D7354u;
    {
        const bool branch_taken_0x2d7354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7354u;
        // 0x2d7358: 0x26700001  addiu       $s0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7354) {
            ctx->pc = 0x2D7364u;
            goto label_2d7364;
        }
    }
    ctx->pc = 0x2D735Cu;
label_2d735c:
    // 0x2d735c: 0x1000005a  b           . + 4 + (0x5A << 2)
label_2d7360:
    if (ctx->pc == 0x2D7360u) {
        ctx->pc = 0x2D7360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D735Cu;
        // 0x2d7360: 0xae930004  sw          $s3, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7364u;
        goto label_2d7364;
    }
    ctx->pc = 0x2D735Cu;
    {
        const bool branch_taken_0x2d735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D735Cu;
        // 0x2d7360: 0xae930004  sw          $s3, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d735c) {
            ctx->pc = 0x2D74C8u;
            goto label_2d74c8;
        }
    }
    ctx->pc = 0x2D7364u;
label_2d7364:
    // 0x2d7364: 0x2682000c  addiu       $v0, $s4, 0xC
    ctx->pc = 0x2d7364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
label_2d7368:
    // 0x2d7368: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2d7368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_2d736c:
    // 0x2d736c: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x2d736cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
label_2d7370:
    // 0x2d7370: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2d7370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_2d7374:
    // 0x2d7374: 0xc1f2036  jal         func_7C80D8
label_2d7378:
    if (ctx->pc == 0x2D7378u) {
        ctx->pc = 0x2D7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7374u;
        // 0x2d7378: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D737Cu;
        goto label_2d737c;
    }
    ctx->pc = 0x2D7374u;
    SET_GPR_U32(ctx, 31, 0x2D737Cu);
    ctx->pc = 0x2D7378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7374u;
    // 0x2d7378: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x2D7374u, 0x2D737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D737Cu;
label_2d737c:
    // 0x2d737c: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x2d737cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_2d7380:
    // 0x2d7380: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x2d7380u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2d7384:
    // 0x2d7384: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x2d7384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
label_2d7388:
    // 0x2d7388: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2d7388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d738c:
    // 0x2d738c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2d738cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2d7390:
    // 0x2d7390: 0x12640009  beq         $s3, $a0, . + 4 + (0x9 << 2)
label_2d7394:
    if (ctx->pc == 0x2D7394u) {
        ctx->pc = 0x2D7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7390u;
        // 0x2d7394: 0x8fb00094  lw          $s0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7398u;
        goto label_2d7398;
    }
    ctx->pc = 0x2D7390u;
    {
        const bool branch_taken_0x2d7390 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7390u;
        // 0x2d7394: 0x8fb00094  lw          $s0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7390) {
            ctx->pc = 0x2D73B8u;
            goto label_2d73b8;
        }
    }
    ctx->pc = 0x2D7398u;
label_2d7398:
    // 0x2d7398: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d7398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d739c:
    // 0x2d739c: 0x0  nop
    ctx->pc = 0x2d739cu;
    // NOP
label_2d73a0:
    // 0x2d73a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d73a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d73a4:
    // 0x2d73a4: 0xc0c9d28  jal         func_3274A0
label_2d73a8:
    if (ctx->pc == 0x2D73A8u) {
        ctx->pc = 0x2D73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D73A4u;
        // 0x2d73a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D73ACu;
        goto label_2d73ac;
    }
    ctx->pc = 0x2D73A4u;
    SET_GPR_U32(ctx, 31, 0x2D73ACu);
    ctx->pc = 0x2D73A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D73A4u;
    // 0x2d73a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D73A4u, 0x2D73ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D73ACu;
label_2d73ac:
    // 0x2d73ac: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2d73acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2d73b0:
    // 0x2d73b0: 0x1632fffb  bne         $s1, $s2, . + 4 + (-0x5 << 2)
label_2d73b4:
    if (ctx->pc == 0x2D73B4u) {
        ctx->pc = 0x2D73B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D73B0u;
        // 0x2d73b4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D73B8u;
        goto label_2d73b8;
    }
    ctx->pc = 0x2D73B0u;
    {
        const bool branch_taken_0x2d73b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x2D73B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D73B0u;
        // 0x2d73b4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d73b0) {
            ctx->pc = 0x2D73A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d73a0;
        }
    }
    ctx->pc = 0x2D73B8u;
label_2d73b8:
    // 0x2d73b8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d73b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d73bc:
    // 0x2d73bc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d73bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d73c0:
    // 0x2d73c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d73c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d73c4:
    // 0x2d73c4: 0x8fb60094  lw          $s6, 0x94($sp)
    ctx->pc = 0x2d73c4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_2d73c8:
    // 0x2d73c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d73c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d73cc:
    // 0x2d73cc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2d73ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2d73d0:
    // 0x2d73d0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2d73d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_2d73d4:
    // 0x2d73d4: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x2d73d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2d73d8:
    // 0x2d73d8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d73dc:
    // 0x2d73dc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2d73dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d73e0:
    // 0x2d73e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d73e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d73e4:
    // 0x2d73e4: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x2d73e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d73e8:
    // 0x2d73e8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2d73e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2d73ec:
    // 0x2d73ec: 0x1255000c  beq         $s2, $s5, . + 4 + (0xC << 2)
label_2d73f0:
    if (ctx->pc == 0x2D73F0u) {
        ctx->pc = 0x2D73F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D73ECu;
        // 0x2d73f0: 0xafb50044  sw          $s5, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D73F4u;
        goto label_2d73f4;
    }
    ctx->pc = 0x2D73ECu;
    {
        const bool branch_taken_0x2d73ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D73F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D73ECu;
        // 0x2d73f0: 0xafb50044  sw          $s5, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d73ec) {
            ctx->pc = 0x2D7420u;
            goto label_2d7420;
        }
    }
    ctx->pc = 0x2D73F4u;
label_2d73f4:
    // 0x2d73f4: 0x0  nop
    ctx->pc = 0x2d73f4u;
    // NOP
label_2d73f8:
    // 0x2d73f8: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2d73f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2d73fc:
    // 0x2d73fc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2d73fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d7400:
    // 0x2d7400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d7404:
    // 0x2d7404: 0xc0c9d5e  jal         func_327578
label_2d7408:
    if (ctx->pc == 0x2D7408u) {
        ctx->pc = 0x2D7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7404u;
        // 0x2d7408: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D740Cu;
        goto label_2d740c;
    }
    ctx->pc = 0x2D7404u;
    SET_GPR_U32(ctx, 31, 0x2D740Cu);
    ctx->pc = 0x2D7408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7404u;
    // 0x2d7408: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D7404u, 0x2D740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D740Cu;
label_2d740c:
    // 0x2d740c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2d740cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2d7410:
    // 0x2d7410: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d7410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d7414:
    // 0x2d7414: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x2d7414u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
label_2d7418:
    // 0x2d7418: 0x1655fff7  bne         $s2, $s5, . + 4 + (-0x9 << 2)
label_2d741c:
    if (ctx->pc == 0x2D741Cu) {
        ctx->pc = 0x2D741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7418u;
        // 0x2d741c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7420u;
        goto label_2d7420;
    }
    ctx->pc = 0x2D7418u;
    {
        const bool branch_taken_0x2d7418 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x2D741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7418u;
        // 0x2d741c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7418) {
            ctx->pc = 0x2D73F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d73f8;
        }
    }
    ctx->pc = 0x2D7420u;
label_2d7420:
    // 0x2d7420: 0xae930004  sw          $s3, 0x4($s4)
    ctx->pc = 0x2d7420u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
label_2d7424:
    // 0x2d7424: 0x8e910008  lw          $s1, 0x8($s4)
    ctx->pc = 0x2d7424u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d7428:
    // 0x2d7428: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x2d7428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_2d742c:
    // 0x2d742c: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
label_2d7430:
    if (ctx->pc == 0x2D7430u) {
        ctx->pc = 0x2D7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D742Cu;
        // 0x2d7430: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7434u;
        goto label_2d7434;
    }
    ctx->pc = 0x2D742Cu;
    {
        const bool branch_taken_0x2d742c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D742Cu;
        // 0x2d7430: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d742c) {
            ctx->pc = 0x2D7488u;
            goto label_2d7488;
        }
    }
    ctx->pc = 0x2D7434u;
label_2d7434:
    // 0x2d7434: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
label_2d7438:
    if (ctx->pc == 0x2D7438u) {
        ctx->pc = 0x2D7438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7434u;
        // 0x2d7438: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D743Cu;
        goto label_2d743c;
    }
    ctx->pc = 0x2D7434u;
    {
        const bool branch_taken_0x2d7434 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7434) {
            ctx->pc = 0x2D7438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7434u;
            // 0x2d7438: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7450u;
            goto label_2d7450;
        }
    }
    ctx->pc = 0x2D743Cu;
label_2d743c:
    // 0x2d743c: 0xc1f2036  jal         func_7C80D8
label_2d7440:
    if (ctx->pc == 0x2D7440u) {
        ctx->pc = 0x2D7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D743Cu;
        // 0x2d7440: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7444u;
        goto label_2d7444;
    }
    ctx->pc = 0x2D743Cu;
    SET_GPR_U32(ctx, 31, 0x2D7444u);
    ctx->pc = 0x2D7440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D743Cu;
    // 0x2d7440: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x2D743Cu, 0x2D7444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7444u;
label_2d7444:
    // 0x2d7444: 0x1000000f  b           . + 4 + (0xF << 2)
label_2d7448:
    if (ctx->pc == 0x2D7448u) {
        ctx->pc = 0x2D7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7444u;
        // 0x2d7448: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D744Cu;
        goto label_2d744c;
    }
    ctx->pc = 0x2D7444u;
    {
        const bool branch_taken_0x2d7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7444u;
        // 0x2d7448: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7444) {
            ctx->pc = 0x2D7484u;
            goto label_2d7484;
        }
    }
    ctx->pc = 0x2D744Cu;
label_2d744c:
    // 0x2d744c: 0x0  nop
    ctx->pc = 0x2d744cu;
    // NOP
label_2d7450:
    // 0x2d7450: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d7450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d7454:
    // 0x2d7454: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x2d7454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d7458:
    // 0x2d7458: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
label_2d745c:
    if (ctx->pc == 0x2D745Cu) {
        ctx->pc = 0x2D745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7458u;
        // 0x2d745c: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7460u;
        goto label_2d7460;
    }
    ctx->pc = 0x2D7458u;
    {
        const bool branch_taken_0x2d7458 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x2D745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7458u;
        // 0x2d745c: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7458) {
            ctx->pc = 0x2D747Cu;
            goto label_2d747c;
        }
    }
    ctx->pc = 0x2D7460u;
label_2d7460:
    // 0x2d7460: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x2d7460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_2d7464:
    // 0x2d7464: 0x0  nop
    ctx->pc = 0x2d7464u;
    // NOP
label_2d7468:
    // 0x2d7468: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d7468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d746c:
    // 0x2d746c: 0xc0c9d42  jal         func_327508
label_2d7470:
    if (ctx->pc == 0x2D7470u) {
        ctx->pc = 0x2D7470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D746Cu;
        // 0x2d7470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7474u;
        goto label_2d7474;
    }
    ctx->pc = 0x2D746Cu;
    SET_GPR_U32(ctx, 31, 0x2D7474u);
    ctx->pc = 0x2D7470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D746Cu;
    // 0x2d7470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D746Cu, 0x2D7474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7474u;
label_2d7474:
    // 0x2d7474: 0x1630fffc  bne         $s1, $s0, . + 4 + (-0x4 << 2)
label_2d7478:
    if (ctx->pc == 0x2D7478u) {
        ctx->pc = 0x2D7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7474u;
        // 0x2d7478: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D747Cu;
        goto label_2d747c;
    }
    ctx->pc = 0x2D7474u;
    {
        const bool branch_taken_0x2d7474 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x2D7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7474u;
        // 0x2d7478: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7474) {
            ctx->pc = 0x2D7468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7468;
        }
    }
    ctx->pc = 0x2D747Cu;
label_2d747c:
    // 0x2d747c: 0xc1f2046  jal         func_7C8118
label_2d7480:
    if (ctx->pc == 0x2D7480u) {
        ctx->pc = 0x2D7480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D747Cu;
        // 0x2d7480: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7484u;
        goto label_2d7484;
    }
    ctx->pc = 0x2D747Cu;
    SET_GPR_U32(ctx, 31, 0x2D7484u);
    ctx->pc = 0x2D7480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D747Cu;
    // 0x2d7480: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x2D747Cu, 0x2D7484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7484u;
label_2d7484:
    // 0x2d7484: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x2d7484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_2d7488:
    // 0x2d7488: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d7488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d748c:
    // 0x2d748c: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x2d748cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d7490:
    // 0x2d7490: 0xc0c9d28  jal         func_3274A0
label_2d7494:
    if (ctx->pc == 0x2D7494u) {
        ctx->pc = 0x2D7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7490u;
        // 0x2d7494: 0xae830008  sw          $v1, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7498u;
        goto label_2d7498;
    }
    ctx->pc = 0x2D7490u;
    SET_GPR_U32(ctx, 31, 0x2D7498u);
    ctx->pc = 0x2D7494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7490u;
    // 0x2d7494: 0xae830008  sw          $v1, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D7490u, 0x2D7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7498u;
label_2d7498:
    // 0x2d7498: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2d7498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_2d749c:
    // 0x2d749c: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x2d749cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_2d74a0:
    // 0x2d74a0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2d74a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d74a4:
    // 0x2d74a4: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2d74a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d74a8:
    // 0x2d74a8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2d74a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2d74ac:
    // 0x2d74ac: 0xc0c9d5e  jal         func_327578
label_2d74b0:
    if (ctx->pc == 0x2D74B0u) {
        ctx->pc = 0x2D74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D74ACu;
        // 0x2d74b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D74B4u;
        goto label_2d74b4;
    }
    ctx->pc = 0x2D74ACu;
    SET_GPR_U32(ctx, 31, 0x2D74B4u);
    ctx->pc = 0x2D74B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74ACu;
    // 0x2d74b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D74ACu, 0x2D74B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D74B4u;
label_2d74b4:
    // 0x2d74b4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x2d74b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2d74b8:
    // 0x2d74b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d74b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d74bc:
    // 0x2d74bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d74bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d74c0:
    // 0x2d74c0: 0xc0c9d42  jal         func_327508
label_2d74c4:
    if (ctx->pc == 0x2D74C4u) {
        ctx->pc = 0x2D74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D74C0u;
        // 0x2d74c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D74C8u;
        goto label_2d74c8;
    }
    ctx->pc = 0x2D74C0u;
    SET_GPR_U32(ctx, 31, 0x2D74C8u);
    ctx->pc = 0x2D74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74C0u;
    // 0x2d74c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D74C0u, 0x2D74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D74C8u;
label_2d74c8:
    // 0x2d74c8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d74c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d74cc:
    // 0x2d74cc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x2d74ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2d74d0:
    // 0x2d74d0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2d74d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_2d74d4:
    // 0x2d74d4: 0x8e880008  lw          $t0, 0x8($s4)
    ctx->pc = 0x2d74d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2d74d8:
    // 0x2d74d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d74d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d74dc:
    // 0x2d74dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d74dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2d74e0:
    // 0x2d74e0: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x2d74e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_2d74e4:
    // 0x2d74e4: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2d74e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_2d74e8:
    // 0x2d74e8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x2d74e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_2d74ec:
    // 0x2d74ec: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x2d74ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_2d74f0:
    // 0x2d74f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2d74f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d74f4:
    // 0x2d74f4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2d74f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_2d74f8:
    // 0x2d74f8: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x2d74f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
label_2d74fc:
    // 0x2d74fc: 0xc0c9c2a  jal         func_3270A8
label_2d7500:
    if (ctx->pc == 0x2D7500u) {
        ctx->pc = 0x2D7500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D74FCu;
        // 0x2d7500: 0xafa80040  sw          $t0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7504u;
        goto label_2d7504;
    }
    ctx->pc = 0x2D74FCu;
    SET_GPR_U32(ctx, 31, 0x2D7504u);
    ctx->pc = 0x2D7500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74FCu;
    // 0x2d7500: 0xafa80040  sw          $t0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3270A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3270A8u, 0x2D74FCu, 0x2D7504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7504u;
label_2d7504:
    // 0x2d7504: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2d7504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2d7508:
    // 0x2d7508: 0xc0c9d42  jal         func_327508
label_2d750c:
    if (ctx->pc == 0x2D750Cu) {
        ctx->pc = 0x2D750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7508u;
        // 0x2d750c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7510u;
        goto label_2d7510;
    }
    ctx->pc = 0x2D7508u;
    SET_GPR_U32(ctx, 31, 0x2D7510u);
    ctx->pc = 0x2D750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7508u;
    // 0x2d750c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D7508u, 0x2D7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7510u;
label_2d7510:
    // 0x2d7510: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d7510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d7514:
    // 0x2d7514: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d7514u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d7518:
    // 0x2d7518: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d7518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d751c:
    // 0x2d751c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d751cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d7520:
    // 0x2d7520: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
label_2d7524:
    if (ctx->pc == 0x2D7524u) {
        ctx->pc = 0x2D7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7520u;
        // 0x2d7524: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7528u;
        goto label_2d7528;
    }
    ctx->pc = 0x2D7520u;
    {
        const bool branch_taken_0x2d7520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7520u;
        // 0x2d7524: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7520) {
            ctx->pc = 0x2D7580u;
            goto label_2d7580;
        }
    }
    ctx->pc = 0x2D7528u;
label_2d7528:
    // 0x2d7528: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d7528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d752c:
    // 0x2d752c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d752cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d7530:
    // 0x2d7530: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d7530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d7534:
    // 0x2d7534: 0xa0f809  jalr        $a1
label_2d7538:
    if (ctx->pc == 0x2D7538u) {
        ctx->pc = 0x2D753Cu;
        goto label_2d753c;
    }
    ctx->pc = 0x2D7534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D753Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7534u, 0x2D753Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D753Cu;
label_2d753c:
    // 0x2d753c: 0x10000011  b           . + 4 + (0x11 << 2)
label_2d7540:
    if (ctx->pc == 0x2D7540u) {
        ctx->pc = 0x2D7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D753Cu;
        // 0x2d7540: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7544u;
        goto label_2d7544;
    }
    ctx->pc = 0x2D753Cu;
    {
        const bool branch_taken_0x2d753c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D753Cu;
        // 0x2d7540: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d753c) {
            ctx->pc = 0x2D7584u;
            goto label_2d7584;
        }
    }
    ctx->pc = 0x2D7544u;
label_2d7544:
    // 0x2d7544: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d7544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d7548:
    // 0x2d7548: 0x24e30005  addiu       $v1, $a3, 0x5
    ctx->pc = 0x2d7548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
label_2d754c:
    // 0x2d754c: 0x8c44162c  lw          $a0, 0x162C($v0)
    ctx->pc = 0x2d754cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5676)));
label_2d7550:
    // 0x2d7550: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d7550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d7554:
    // 0x2d7554: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x2d7554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
label_2d7558:
    // 0x2d7558: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
label_2d755c:
    if (ctx->pc == 0x2D755Cu) {
        ctx->pc = 0x2D755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7558u;
        // 0x2d755c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7560u;
        goto label_2d7560;
    }
    ctx->pc = 0x2D7558u;
    {
        const bool branch_taken_0x2d7558 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7558u;
        // 0x2d755c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7558) {
            ctx->pc = 0x2D7580u;
            goto label_2d7580;
        }
    }
    ctx->pc = 0x2D7560u;
label_2d7560:
    // 0x2d7560: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d7560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2d7564:
    // 0x2d7564: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d7564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d7568:
    // 0x2d7568: 0xc1eb8be  jal         func_7AE2F8
label_2d756c:
    if (ctx->pc == 0x2D756Cu) {
        ctx->pc = 0x2D756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7568u;
        // 0x2d756c: 0x24a57cd8  addiu       $a1, $a1, 0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7570u;
        goto label_2d7570;
    }
    ctx->pc = 0x2D7568u;
    SET_GPR_U32(ctx, 31, 0x2D7570u);
    ctx->pc = 0x2D756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7568u;
    // 0x2d756c: 0x24a57cd8  addiu       $a1, $a1, 0x7CD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2D7568u, 0x2D7570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7570u;
label_2d7570:
    // 0x2d7570: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d7570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d7574:
    // 0x2d7574: 0x8c623074  lw          $v0, 0x3074($v1)
    ctx->pc = 0x2d7574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12404)));
label_2d7578:
    // 0x2d7578: 0x40f809  jalr        $v0
label_2d757c:
    if (ctx->pc == 0x2D757Cu) {
        ctx->pc = 0x2D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7578u;
        // 0x2d757c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7580u;
        goto label_2d7580;
    }
    ctx->pc = 0x2D7578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D7580u);
        ctx->pc = 0x2D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7578u;
        // 0x2d757c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7578u, 0x2D7580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D7580u;
label_2d7580:
    // 0x2d7580: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d7580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d7584:
    // 0x2d7584: 0x24633110  addiu       $v1, $v1, 0x3110
    ctx->pc = 0x2d7584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
label_2d7588:
    // 0x2d7588: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x2d7588u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d758c:
    // 0x2d758c: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x2d758cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2d7590:
    // 0x2d7590: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x2d7590u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_2d7594:
    // 0x2d7594: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x2d7594u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_2d7598:
    // 0x2d7598: 0x90e40002  lbu         $a0, 0x2($a3)
    ctx->pc = 0x2d7598u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
label_2d759c:
    // 0x2d759c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x2d759cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_2d75a0:
    // 0x2d75a0: 0x90e50003  lbu         $a1, 0x3($a3)
    ctx->pc = 0x2d75a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
label_2d75a4:
    // 0x2d75a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2d75a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2d75a8:
    // 0x2d75a8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x2d75a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_2d75ac:
    // 0x2d75ac: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2d75acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2d75b0:
    // 0x2d75b0: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x2d75b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_2d75b4:
    // 0x2d75b4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x2d75b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_2d75b8:
    // 0x2d75b8: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x2d75b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2d75bc:
    // 0x2d75bc: 0x1040fd48  beqz        $v0, . + 4 + (-0x2B8 << 2)
label_2d75c0:
    if (ctx->pc == 0x2D75C0u) {
        ctx->pc = 0x2D75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D75BCu;
        // 0x2d75c0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D75C4u;
        goto label_2d75c4;
    }
    ctx->pc = 0x2D75BCu;
    {
        const bool branch_taken_0x2d75bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D75BCu;
        // 0x2d75c0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d75bc) {
            ctx->pc = 0x2D6AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6ae0;
        }
    }
    ctx->pc = 0x2D75C4u;
label_2d75c4:
    // 0x2d75c4: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2d75c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2d75c8:
    // 0x2d75c8: 0x24853110  addiu       $a1, $a0, 0x3110
    ctx->pc = 0x2d75c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12560));
label_2d75cc:
    // 0x2d75cc: 0x8c823110  lw          $v0, 0x3110($a0)
    ctx->pc = 0x2d75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12560)));
label_2d75d0:
    // 0x2d75d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2d75d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d75d4:
    // 0x2d75d4: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x2d75d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2d75d8:
    // 0x2d75d8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2d75d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d75dc:
    // 0x2d75dc: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x2d75dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2d75e0:
    // 0x2d75e0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_2d75e4:
    if (ctx->pc == 0x2D75E4u) {
        ctx->pc = 0x2D75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D75E0u;
        // 0x2d75e4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D75E8u;
        goto label_2d75e8;
    }
    ctx->pc = 0x2D75E0u;
    {
        const bool branch_taken_0x2d75e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D75E0u;
        // 0x2d75e4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d75e0) {
            ctx->pc = 0x2D7608u;
            goto label_2d7608;
        }
    }
    ctx->pc = 0x2D75E8u;
label_2d75e8:
    // 0x2d75e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d75e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d75ec:
    // 0x2d75ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d75ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d75f0:
    // 0x2d75f0: 0xac403110  sw          $zero, 0x3110($v0)
    ctx->pc = 0x2d75f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12560), GPR_U32(ctx, 0));
label_2d75f4:
    // 0x2d75f4: 0x8c62162c  lw          $v0, 0x162C($v1)
    ctx->pc = 0x2d75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5676)));
label_2d75f8:
    // 0x2d75f8: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_2d75fc:
    if (ctx->pc == 0x2D75FCu) {
        ctx->pc = 0x2D75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D75F8u;
        // 0x2d75fc: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7600u;
        goto label_2d7600;
    }
    ctx->pc = 0x2D75F8u;
    {
        const bool branch_taken_0x2d75f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D75F8u;
        // 0x2d75fc: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d75f8) {
            ctx->pc = 0x2D7720u;
            goto label_2d7720;
        }
    }
    ctx->pc = 0x2D7600u;
label_2d7600:
    // 0x2d7600: 0x10000047  b           . + 4 + (0x47 << 2)
label_2d7604:
    if (ctx->pc == 0x2D7604u) {
        ctx->pc = 0x2D7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7600u;
        // 0x2d7604: 0xac60162c  sw          $zero, 0x162C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5676), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7608u;
        goto label_2d7608;
    }
    ctx->pc = 0x2D7600u;
    {
        const bool branch_taken_0x2d7600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7600u;
        // 0x2d7604: 0xac60162c  sw          $zero, 0x162C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5676), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7600) {
            ctx->pc = 0x2D7720u;
            goto label_2d7720;
        }
    }
    ctx->pc = 0x2D7608u;
label_2d7608:
    // 0x2d7608: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2d7608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d760c:
    // 0x2d760c: 0x8c653138  lw          $a1, 0x3138($v1)
    ctx->pc = 0x2d760cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12600)));
label_2d7610:
    // 0x2d7610: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2d7610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d7614:
    // 0x2d7614: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d7614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d7618:
    // 0x2d7618: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2d7618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2d761c:
    // 0x2d761c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d761cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d7620:
    // 0x2d7620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d7620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d7624:
    // 0x2d7624: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2d7624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2d7628:
    // 0x2d7628: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2d7628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_2d762c:
    // 0x2d762c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2d762cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2d7630:
    // 0x2d7630: 0x10000008  b           . + 4 + (0x8 << 2)
label_2d7634:
    if (ctx->pc == 0x2D7634u) {
        ctx->pc = 0x2D7634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7630u;
        // 0x2d7634: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7638u;
        goto label_2d7638;
    }
    ctx->pc = 0x2D7630u;
    {
        const bool branch_taken_0x2d7630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7630u;
        // 0x2d7634: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7630) {
            ctx->pc = 0x2D7654u;
            goto label_2d7654;
        }
    }
    ctx->pc = 0x2D7638u;
label_2d7638:
    // 0x2d7638: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d7638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d763c:
    // 0x2d763c: 0x50470004  beql        $v0, $a3, . + 4 + (0x4 << 2)
label_2d7640:
    if (ctx->pc == 0x2D7640u) {
        ctx->pc = 0x2D7640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D763Cu;
        // 0x2d7640: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7644u;
        goto label_2d7644;
    }
    ctx->pc = 0x2D763Cu;
    {
        const bool branch_taken_0x2d763c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x2d763c) {
            ctx->pc = 0x2D7640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D763Cu;
            // 0x2d7640: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7650u;
            goto label_2d7650;
        }
    }
    ctx->pc = 0x2D7644u;
label_2d7644:
    // 0x2d7644: 0x1446000a  bne         $v0, $a2, . + 4 + (0xA << 2)
label_2d7648:
    if (ctx->pc == 0x2D7648u) {
        ctx->pc = 0x2D7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7644u;
        // 0x2d7648: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D764Cu;
        goto label_2d764c;
    }
    ctx->pc = 0x2D7644u;
    {
        const bool branch_taken_0x2d7644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2D7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7644u;
        // 0x2d7648: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7644) {
            ctx->pc = 0x2D7670u;
            goto label_2d7670;
        }
    }
    ctx->pc = 0x2D764Cu;
label_2d764c:
    // 0x2d764c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d764cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d7650:
    // 0x2d7650: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2d7650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2d7654:
    // 0x2d7654: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2d7654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2d7658:
    // 0x2d7658: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d7658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2d765c:
    // 0x2d765c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d7660:
    // 0x2d7660: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2d7660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2d7664:
    // 0x2d7664: 0x1482fff4  bne         $a0, $v0, . + 4 + (-0xC << 2)
label_2d7668:
    if (ctx->pc == 0x2D7668u) {
        ctx->pc = 0x2D7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7664u;
        // 0x2d7668: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D766Cu;
        goto label_2d766c;
    }
    ctx->pc = 0x2D7664u;
    {
        const bool branch_taken_0x2d7664 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7664u;
        // 0x2d7668: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7664) {
            ctx->pc = 0x2D7638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7638;
        }
    }
    ctx->pc = 0x2D766Cu;
label_2d766c:
    // 0x2d766c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d766cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d7670:
    // 0x2d7670: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_2d7674:
    if (ctx->pc == 0x2D7674u) {
        ctx->pc = 0x2D7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7670u;
        // 0x2d7674: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7678u;
        goto label_2d7678;
    }
    ctx->pc = 0x2D7670u;
    {
        const bool branch_taken_0x2d7670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7670u;
        // 0x2d7674: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7670) {
            ctx->pc = 0x2D76E8u;
            goto label_2d76e8;
        }
    }
    ctx->pc = 0x2D7678u;
label_2d7678:
    // 0x2d7678: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x2d7678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2d767c:
    // 0x2d767c: 0x8c641128  lw          $a0, 0x1128($v1)
    ctx->pc = 0x2d767cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4392)));
label_2d7680:
    // 0x2d7680: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d7680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d7684:
    // 0x2d7684: 0x8c500050  lw          $s0, 0x50($v0)
    ctx->pc = 0x2d7684u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_2d7688:
    // 0x2d7688: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
label_2d768c:
    if (ctx->pc == 0x2D768Cu) {
        ctx->pc = 0x2D768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7688u;
        // 0x2d768c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7690u;
        goto label_2d7690;
    }
    ctx->pc = 0x2D7688u;
    {
        const bool branch_taken_0x2d7688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7688u;
        // 0x2d768c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7688) {
            ctx->pc = 0x2D76E8u;
            goto label_2d76e8;
        }
    }
    ctx->pc = 0x2D7690u;
label_2d7690:
    // 0x2d7690: 0xc0ca38c  jal         func_328E30
label_2d7694:
    if (ctx->pc == 0x2D7694u) {
        ctx->pc = 0x2D7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7690u;
        // 0x2d7694: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7698u;
        goto label_2d7698;
    }
    ctx->pc = 0x2D7690u;
    SET_GPR_U32(ctx, 31, 0x2D7698u);
    ctx->pc = 0x2D7694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7690u;
    // 0x2d7694: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D7690u, 0x2D7698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7698u;
label_2d7698:
    // 0x2d7698: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2d7698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2d769c:
    // 0x2d769c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2d76a0:
    if (ctx->pc == 0x2D76A0u) {
        ctx->pc = 0x2D76A4u;
        goto label_2d76a4;
    }
    ctx->pc = 0x2D769Cu;
    {
        const bool branch_taken_0x2d769c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d769c) {
            ctx->pc = 0x2D76B0u;
            goto label_2d76b0;
        }
    }
    ctx->pc = 0x2D76A4u;
label_2d76a4:
    // 0x2d76a4: 0xc0ca3f4  jal         func_328FD0
label_2d76a8:
    if (ctx->pc == 0x2D76A8u) {
        ctx->pc = 0x2D76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76A4u;
        // 0x2d76a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D76ACu;
        goto label_2d76ac;
    }
    ctx->pc = 0x2D76A4u;
    SET_GPR_U32(ctx, 31, 0x2D76ACu);
    ctx->pc = 0x2D76A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D76A4u;
    // 0x2d76a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D76A4u, 0x2D76ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D76ACu;
label_2d76ac:
    // 0x2d76ac: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d76acu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d76b0:
    // 0x2d76b0: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_2d76b4:
    if (ctx->pc == 0x2D76B4u) {
        ctx->pc = 0x2D76B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76B0u;
        // 0x2d76b4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D76B8u;
        goto label_2d76b8;
    }
    ctx->pc = 0x2D76B0u;
    {
        const bool branch_taken_0x2d76b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D76B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76B0u;
        // 0x2d76b4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d76b0) {
            ctx->pc = 0x2D76ECu;
            goto label_2d76ec;
        }
    }
    ctx->pc = 0x2D76B8u;
label_2d76b8:
    // 0x2d76b8: 0xc0b5a0a  jal         func_2D6828
label_2d76bc:
    if (ctx->pc == 0x2D76BCu) {
        ctx->pc = 0x2D76BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76B8u;
        // 0x2d76bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D76C0u;
        goto label_2d76c0;
    }
    ctx->pc = 0x2D76B8u;
    SET_GPR_U32(ctx, 31, 0x2D76C0u);
    ctx->pc = 0x2D76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D76B8u;
    // 0x2d76bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6828u, 0x2D76B8u, 0x2D76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D76C0u;
label_2d76c0:
    // 0x2d76c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2d76c4:
    if (ctx->pc == 0x2D76C4u) {
        ctx->pc = 0x2D76C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76C0u;
        // 0x2d76c4: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D76C8u;
        goto label_2d76c8;
    }
    ctx->pc = 0x2D76C0u;
    {
        const bool branch_taken_0x2d76c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D76C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76C0u;
        // 0x2d76c4: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d76c0) {
            ctx->pc = 0x2D76D4u;
            goto label_2d76d4;
        }
    }
    ctx->pc = 0x2D76C8u;
label_2d76c8:
    // 0x2d76c8: 0xc0b59ea  jal         func_2D67A8
label_2d76cc:
    if (ctx->pc == 0x2D76CCu) {
        ctx->pc = 0x2D76D0u;
        goto label_2d76d0;
    }
    ctx->pc = 0x2D76C8u;
    SET_GPR_U32(ctx, 31, 0x2D76D0u);
    ctx->pc = 0x2D67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D67A8u, 0x2D76C8u, 0x2D76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D76D0u;
label_2d76d0:
    // 0x2d76d0: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2d76d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2d76d4:
    // 0x2d76d4: 0x24843110  addiu       $a0, $a0, 0x3110
    ctx->pc = 0x2d76d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12560));
label_2d76d8:
    // 0x2d76d8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x2d76d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2d76dc:
    // 0x2d76dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d76dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d76e0:
    // 0x2d76e0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d76e4:
    if (ctx->pc == 0x2D76E4u) {
        ctx->pc = 0x2D76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76E0u;
        // 0x2d76e4: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D76E8u;
        goto label_2d76e8;
    }
    ctx->pc = 0x2D76E0u;
    {
        const bool branch_taken_0x2d76e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76E0u;
        // 0x2d76e4: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d76e0) {
            ctx->pc = 0x2D76FCu;
            goto label_2d76fc;
        }
    }
    ctx->pc = 0x2D76E8u;
label_2d76e8:
    // 0x2d76e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d76e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d76ec:
    // 0x2d76ec: 0xc0c1ffc  jal         func_307FF0
label_2d76f0:
    if (ctx->pc == 0x2D76F0u) {
        ctx->pc = 0x2D76F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76ECu;
        // 0x2d76f0: 0x8c443134  lw          $a0, 0x3134($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D76F4u;
        goto label_2d76f4;
    }
    ctx->pc = 0x2D76ECu;
    SET_GPR_U32(ctx, 31, 0x2D76F4u);
    ctx->pc = 0x2D76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D76ECu;
    // 0x2d76f0: 0x8c443134  lw          $a0, 0x3134($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307FF0u, 0x2D76ECu, 0x2D76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D76F4u;
label_2d76f4:
    // 0x2d76f4: 0x1000000b  b           . + 4 + (0xB << 2)
label_2d76f8:
    if (ctx->pc == 0x2D76F8u) {
        ctx->pc = 0x2D76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76F4u;
        // 0x2d76f8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D76FCu;
        goto label_2d76fc;
    }
    ctx->pc = 0x2D76F4u;
    {
        const bool branch_taken_0x2d76f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D76F4u;
        // 0x2d76f8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d76f4) {
            ctx->pc = 0x2D7724u;
            goto label_2d7724;
        }
    }
    ctx->pc = 0x2D76FCu;
label_2d76fc:
    // 0x2d76fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d76fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d7700:
    // 0x2d7700: 0x8c623110  lw          $v0, 0x3110($v1)
    ctx->pc = 0x2d7700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12560)));
label_2d7704:
    // 0x2d7704: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2d7708:
    if (ctx->pc == 0x2D7708u) {
        ctx->pc = 0x2D7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7704u;
        // 0x2d7708: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D770Cu;
        goto label_2d770c;
    }
    ctx->pc = 0x2D7704u;
    {
        const bool branch_taken_0x2d7704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7704u;
        // 0x2d7708: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7704) {
            ctx->pc = 0x2D7720u;
            goto label_2d7720;
        }
    }
    ctx->pc = 0x2D770Cu;
label_2d770c:
    // 0x2d770c: 0x24843110  addiu       $a0, $a0, 0x3110
    ctx->pc = 0x2d770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12560));
label_2d7710:
    // 0x2d7710: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2d7710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2d7714:
    // 0x2d7714: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x2d7714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2d7718:
    // 0x2d7718: 0x1443fccf  bne         $v0, $v1, . + 4 + (-0x331 << 2)
label_2d771c:
    if (ctx->pc == 0x2D771Cu) {
        ctx->pc = 0x2D771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7718u;
        // 0x2d771c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7720u;
        goto label_2d7720;
    }
    ctx->pc = 0x2D7718u;
    {
        const bool branch_taken_0x2d7718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7718u;
        // 0x2d771c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7718) {
            ctx->pc = 0x2D6A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6a58;
        }
    }
    ctx->pc = 0x2D7720u;
label_2d7720:
    // 0x2d7720: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2d7720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_2d7724:
    // 0x2d7724: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2d7724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_2d7728:
    // 0x2d7728: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x2d7728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_2d772c:
    // 0x2d772c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x2d772cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_2d7730:
    // 0x2d7730: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x2d7730u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2d7734:
    // 0x2d7734: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x2d7734u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2d7738:
    // 0x2d7738: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x2d7738u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2d773c:
    // 0x2d773c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x2d773cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2d7740:
    // 0x2d7740: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x2d7740u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2d7744:
    // 0x2d7744: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x2d7744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_2d7748:
    // 0x2d7748: 0x3e00008  jr          $ra
label_2d774c:
    if (ctx->pc == 0x2D774Cu) {
        ctx->pc = 0x2D774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7748u;
        // 0x2d774c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7750u;
        goto label_fallthrough_0x2d7748;
    }
    ctx->pc = 0x2D7748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7748u;
        // 0x2d774c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d7748:
    ctx->pc = 0x2D7750u;
}
