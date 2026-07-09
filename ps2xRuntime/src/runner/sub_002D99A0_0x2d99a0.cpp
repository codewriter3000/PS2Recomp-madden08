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

// Function: sub_002D99A0
// Address: 0x2d99a0 - 0x2db388
void sub_002D99A0_0x2d99a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D99A0_0x2d99a0");
#endif

    switch (ctx->pc) {
        case 0x2d99a0u: goto label_2d99a0;
        case 0x2d99a4u: goto label_2d99a4;
        case 0x2d99a8u: goto label_2d99a8;
        case 0x2d99acu: goto label_2d99ac;
        case 0x2d99b0u: goto label_2d99b0;
        case 0x2d99b4u: goto label_2d99b4;
        case 0x2d99b8u: goto label_2d99b8;
        case 0x2d99bcu: goto label_2d99bc;
        case 0x2d99c0u: goto label_2d99c0;
        case 0x2d99c4u: goto label_2d99c4;
        case 0x2d99c8u: goto label_2d99c8;
        case 0x2d99ccu: goto label_2d99cc;
        case 0x2d99d0u: goto label_2d99d0;
        case 0x2d99d4u: goto label_2d99d4;
        case 0x2d99d8u: goto label_2d99d8;
        case 0x2d99dcu: goto label_2d99dc;
        case 0x2d99e0u: goto label_2d99e0;
        case 0x2d99e4u: goto label_2d99e4;
        case 0x2d99e8u: goto label_2d99e8;
        case 0x2d99ecu: goto label_2d99ec;
        case 0x2d99f0u: goto label_2d99f0;
        case 0x2d99f4u: goto label_2d99f4;
        case 0x2d99f8u: goto label_2d99f8;
        case 0x2d99fcu: goto label_2d99fc;
        case 0x2d9a00u: goto label_2d9a00;
        case 0x2d9a04u: goto label_2d9a04;
        case 0x2d9a08u: goto label_2d9a08;
        case 0x2d9a0cu: goto label_2d9a0c;
        case 0x2d9a10u: goto label_2d9a10;
        case 0x2d9a14u: goto label_2d9a14;
        case 0x2d9a18u: goto label_2d9a18;
        case 0x2d9a1cu: goto label_2d9a1c;
        case 0x2d9a20u: goto label_2d9a20;
        case 0x2d9a24u: goto label_2d9a24;
        case 0x2d9a28u: goto label_2d9a28;
        case 0x2d9a2cu: goto label_2d9a2c;
        case 0x2d9a30u: goto label_2d9a30;
        case 0x2d9a34u: goto label_2d9a34;
        case 0x2d9a38u: goto label_2d9a38;
        case 0x2d9a3cu: goto label_2d9a3c;
        case 0x2d9a40u: goto label_2d9a40;
        case 0x2d9a44u: goto label_2d9a44;
        case 0x2d9a48u: goto label_2d9a48;
        case 0x2d9a4cu: goto label_2d9a4c;
        case 0x2d9a50u: goto label_2d9a50;
        case 0x2d9a54u: goto label_2d9a54;
        case 0x2d9a58u: goto label_2d9a58;
        case 0x2d9a5cu: goto label_2d9a5c;
        case 0x2d9a60u: goto label_2d9a60;
        case 0x2d9a64u: goto label_2d9a64;
        case 0x2d9a68u: goto label_2d9a68;
        case 0x2d9a6cu: goto label_2d9a6c;
        case 0x2d9a70u: goto label_2d9a70;
        case 0x2d9a74u: goto label_2d9a74;
        case 0x2d9a78u: goto label_2d9a78;
        case 0x2d9a7cu: goto label_2d9a7c;
        case 0x2d9a80u: goto label_2d9a80;
        case 0x2d9a84u: goto label_2d9a84;
        case 0x2d9a88u: goto label_2d9a88;
        case 0x2d9a8cu: goto label_2d9a8c;
        case 0x2d9a90u: goto label_2d9a90;
        case 0x2d9a94u: goto label_2d9a94;
        case 0x2d9a98u: goto label_2d9a98;
        case 0x2d9a9cu: goto label_2d9a9c;
        case 0x2d9aa0u: goto label_2d9aa0;
        case 0x2d9aa4u: goto label_2d9aa4;
        case 0x2d9aa8u: goto label_2d9aa8;
        case 0x2d9aacu: goto label_2d9aac;
        case 0x2d9ab0u: goto label_2d9ab0;
        case 0x2d9ab4u: goto label_2d9ab4;
        case 0x2d9ab8u: goto label_2d9ab8;
        case 0x2d9abcu: goto label_2d9abc;
        case 0x2d9ac0u: goto label_2d9ac0;
        case 0x2d9ac4u: goto label_2d9ac4;
        case 0x2d9ac8u: goto label_2d9ac8;
        case 0x2d9accu: goto label_2d9acc;
        case 0x2d9ad0u: goto label_2d9ad0;
        case 0x2d9ad4u: goto label_2d9ad4;
        case 0x2d9ad8u: goto label_2d9ad8;
        case 0x2d9adcu: goto label_2d9adc;
        case 0x2d9ae0u: goto label_2d9ae0;
        case 0x2d9ae4u: goto label_2d9ae4;
        case 0x2d9ae8u: goto label_2d9ae8;
        case 0x2d9aecu: goto label_2d9aec;
        case 0x2d9af0u: goto label_2d9af0;
        case 0x2d9af4u: goto label_2d9af4;
        case 0x2d9af8u: goto label_2d9af8;
        case 0x2d9afcu: goto label_2d9afc;
        case 0x2d9b00u: goto label_2d9b00;
        case 0x2d9b04u: goto label_2d9b04;
        case 0x2d9b08u: goto label_2d9b08;
        case 0x2d9b0cu: goto label_2d9b0c;
        case 0x2d9b10u: goto label_2d9b10;
        case 0x2d9b14u: goto label_2d9b14;
        case 0x2d9b18u: goto label_2d9b18;
        case 0x2d9b1cu: goto label_2d9b1c;
        case 0x2d9b20u: goto label_2d9b20;
        case 0x2d9b24u: goto label_2d9b24;
        case 0x2d9b28u: goto label_2d9b28;
        case 0x2d9b2cu: goto label_2d9b2c;
        case 0x2d9b30u: goto label_2d9b30;
        case 0x2d9b34u: goto label_2d9b34;
        case 0x2d9b38u: goto label_2d9b38;
        case 0x2d9b3cu: goto label_2d9b3c;
        case 0x2d9b40u: goto label_2d9b40;
        case 0x2d9b44u: goto label_2d9b44;
        case 0x2d9b48u: goto label_2d9b48;
        case 0x2d9b4cu: goto label_2d9b4c;
        case 0x2d9b50u: goto label_2d9b50;
        case 0x2d9b54u: goto label_2d9b54;
        case 0x2d9b58u: goto label_2d9b58;
        case 0x2d9b5cu: goto label_2d9b5c;
        case 0x2d9b60u: goto label_2d9b60;
        case 0x2d9b64u: goto label_2d9b64;
        case 0x2d9b68u: goto label_2d9b68;
        case 0x2d9b6cu: goto label_2d9b6c;
        case 0x2d9b70u: goto label_2d9b70;
        case 0x2d9b74u: goto label_2d9b74;
        case 0x2d9b78u: goto label_2d9b78;
        case 0x2d9b7cu: goto label_2d9b7c;
        case 0x2d9b80u: goto label_2d9b80;
        case 0x2d9b84u: goto label_2d9b84;
        case 0x2d9b88u: goto label_2d9b88;
        case 0x2d9b8cu: goto label_2d9b8c;
        case 0x2d9b90u: goto label_2d9b90;
        case 0x2d9b94u: goto label_2d9b94;
        case 0x2d9b98u: goto label_2d9b98;
        case 0x2d9b9cu: goto label_2d9b9c;
        case 0x2d9ba0u: goto label_2d9ba0;
        case 0x2d9ba4u: goto label_2d9ba4;
        case 0x2d9ba8u: goto label_2d9ba8;
        case 0x2d9bacu: goto label_2d9bac;
        case 0x2d9bb0u: goto label_2d9bb0;
        case 0x2d9bb4u: goto label_2d9bb4;
        case 0x2d9bb8u: goto label_2d9bb8;
        case 0x2d9bbcu: goto label_2d9bbc;
        case 0x2d9bc0u: goto label_2d9bc0;
        case 0x2d9bc4u: goto label_2d9bc4;
        case 0x2d9bc8u: goto label_2d9bc8;
        case 0x2d9bccu: goto label_2d9bcc;
        case 0x2d9bd0u: goto label_2d9bd0;
        case 0x2d9bd4u: goto label_2d9bd4;
        case 0x2d9bd8u: goto label_2d9bd8;
        case 0x2d9bdcu: goto label_2d9bdc;
        case 0x2d9be0u: goto label_2d9be0;
        case 0x2d9be4u: goto label_2d9be4;
        case 0x2d9be8u: goto label_2d9be8;
        case 0x2d9becu: goto label_2d9bec;
        case 0x2d9bf0u: goto label_2d9bf0;
        case 0x2d9bf4u: goto label_2d9bf4;
        case 0x2d9bf8u: goto label_2d9bf8;
        case 0x2d9bfcu: goto label_2d9bfc;
        case 0x2d9c00u: goto label_2d9c00;
        case 0x2d9c04u: goto label_2d9c04;
        case 0x2d9c08u: goto label_2d9c08;
        case 0x2d9c0cu: goto label_2d9c0c;
        case 0x2d9c10u: goto label_2d9c10;
        case 0x2d9c14u: goto label_2d9c14;
        case 0x2d9c18u: goto label_2d9c18;
        case 0x2d9c1cu: goto label_2d9c1c;
        case 0x2d9c20u: goto label_2d9c20;
        case 0x2d9c24u: goto label_2d9c24;
        case 0x2d9c28u: goto label_2d9c28;
        case 0x2d9c2cu: goto label_2d9c2c;
        case 0x2d9c30u: goto label_2d9c30;
        case 0x2d9c34u: goto label_2d9c34;
        case 0x2d9c38u: goto label_2d9c38;
        case 0x2d9c3cu: goto label_2d9c3c;
        case 0x2d9c40u: goto label_2d9c40;
        case 0x2d9c44u: goto label_2d9c44;
        case 0x2d9c48u: goto label_2d9c48;
        case 0x2d9c4cu: goto label_2d9c4c;
        case 0x2d9c50u: goto label_2d9c50;
        case 0x2d9c54u: goto label_2d9c54;
        case 0x2d9c58u: goto label_2d9c58;
        case 0x2d9c5cu: goto label_2d9c5c;
        case 0x2d9c60u: goto label_2d9c60;
        case 0x2d9c64u: goto label_2d9c64;
        case 0x2d9c68u: goto label_2d9c68;
        case 0x2d9c6cu: goto label_2d9c6c;
        case 0x2d9c70u: goto label_2d9c70;
        case 0x2d9c74u: goto label_2d9c74;
        case 0x2d9c78u: goto label_2d9c78;
        case 0x2d9c7cu: goto label_2d9c7c;
        case 0x2d9c80u: goto label_2d9c80;
        case 0x2d9c84u: goto label_2d9c84;
        case 0x2d9c88u: goto label_2d9c88;
        case 0x2d9c8cu: goto label_2d9c8c;
        case 0x2d9c90u: goto label_2d9c90;
        case 0x2d9c94u: goto label_2d9c94;
        case 0x2d9c98u: goto label_2d9c98;
        case 0x2d9c9cu: goto label_2d9c9c;
        case 0x2d9ca0u: goto label_2d9ca0;
        case 0x2d9ca4u: goto label_2d9ca4;
        case 0x2d9ca8u: goto label_2d9ca8;
        case 0x2d9cacu: goto label_2d9cac;
        case 0x2d9cb0u: goto label_2d9cb0;
        case 0x2d9cb4u: goto label_2d9cb4;
        case 0x2d9cb8u: goto label_2d9cb8;
        case 0x2d9cbcu: goto label_2d9cbc;
        case 0x2d9cc0u: goto label_2d9cc0;
        case 0x2d9cc4u: goto label_2d9cc4;
        case 0x2d9cc8u: goto label_2d9cc8;
        case 0x2d9cccu: goto label_2d9ccc;
        case 0x2d9cd0u: goto label_2d9cd0;
        case 0x2d9cd4u: goto label_2d9cd4;
        case 0x2d9cd8u: goto label_2d9cd8;
        case 0x2d9cdcu: goto label_2d9cdc;
        case 0x2d9ce0u: goto label_2d9ce0;
        case 0x2d9ce4u: goto label_2d9ce4;
        case 0x2d9ce8u: goto label_2d9ce8;
        case 0x2d9cecu: goto label_2d9cec;
        case 0x2d9cf0u: goto label_2d9cf0;
        case 0x2d9cf4u: goto label_2d9cf4;
        case 0x2d9cf8u: goto label_2d9cf8;
        case 0x2d9cfcu: goto label_2d9cfc;
        case 0x2d9d00u: goto label_2d9d00;
        case 0x2d9d04u: goto label_2d9d04;
        case 0x2d9d08u: goto label_2d9d08;
        case 0x2d9d0cu: goto label_2d9d0c;
        case 0x2d9d10u: goto label_2d9d10;
        case 0x2d9d14u: goto label_2d9d14;
        case 0x2d9d18u: goto label_2d9d18;
        case 0x2d9d1cu: goto label_2d9d1c;
        case 0x2d9d20u: goto label_2d9d20;
        case 0x2d9d24u: goto label_2d9d24;
        case 0x2d9d28u: goto label_2d9d28;
        case 0x2d9d2cu: goto label_2d9d2c;
        case 0x2d9d30u: goto label_2d9d30;
        case 0x2d9d34u: goto label_2d9d34;
        case 0x2d9d38u: goto label_2d9d38;
        case 0x2d9d3cu: goto label_2d9d3c;
        case 0x2d9d40u: goto label_2d9d40;
        case 0x2d9d44u: goto label_2d9d44;
        case 0x2d9d48u: goto label_2d9d48;
        case 0x2d9d4cu: goto label_2d9d4c;
        case 0x2d9d50u: goto label_2d9d50;
        case 0x2d9d54u: goto label_2d9d54;
        case 0x2d9d58u: goto label_2d9d58;
        case 0x2d9d5cu: goto label_2d9d5c;
        case 0x2d9d60u: goto label_2d9d60;
        case 0x2d9d64u: goto label_2d9d64;
        case 0x2d9d68u: goto label_2d9d68;
        case 0x2d9d6cu: goto label_2d9d6c;
        case 0x2d9d70u: goto label_2d9d70;
        case 0x2d9d74u: goto label_2d9d74;
        case 0x2d9d78u: goto label_2d9d78;
        case 0x2d9d7cu: goto label_2d9d7c;
        case 0x2d9d80u: goto label_2d9d80;
        case 0x2d9d84u: goto label_2d9d84;
        case 0x2d9d88u: goto label_2d9d88;
        case 0x2d9d8cu: goto label_2d9d8c;
        case 0x2d9d90u: goto label_2d9d90;
        case 0x2d9d94u: goto label_2d9d94;
        case 0x2d9d98u: goto label_2d9d98;
        case 0x2d9d9cu: goto label_2d9d9c;
        case 0x2d9da0u: goto label_2d9da0;
        case 0x2d9da4u: goto label_2d9da4;
        case 0x2d9da8u: goto label_2d9da8;
        case 0x2d9dacu: goto label_2d9dac;
        case 0x2d9db0u: goto label_2d9db0;
        case 0x2d9db4u: goto label_2d9db4;
        case 0x2d9db8u: goto label_2d9db8;
        case 0x2d9dbcu: goto label_2d9dbc;
        case 0x2d9dc0u: goto label_2d9dc0;
        case 0x2d9dc4u: goto label_2d9dc4;
        case 0x2d9dc8u: goto label_2d9dc8;
        case 0x2d9dccu: goto label_2d9dcc;
        case 0x2d9dd0u: goto label_2d9dd0;
        case 0x2d9dd4u: goto label_2d9dd4;
        case 0x2d9dd8u: goto label_2d9dd8;
        case 0x2d9ddcu: goto label_2d9ddc;
        case 0x2d9de0u: goto label_2d9de0;
        case 0x2d9de4u: goto label_2d9de4;
        case 0x2d9de8u: goto label_2d9de8;
        case 0x2d9decu: goto label_2d9dec;
        case 0x2d9df0u: goto label_2d9df0;
        case 0x2d9df4u: goto label_2d9df4;
        case 0x2d9df8u: goto label_2d9df8;
        case 0x2d9dfcu: goto label_2d9dfc;
        case 0x2d9e00u: goto label_2d9e00;
        case 0x2d9e04u: goto label_2d9e04;
        case 0x2d9e08u: goto label_2d9e08;
        case 0x2d9e0cu: goto label_2d9e0c;
        case 0x2d9e10u: goto label_2d9e10;
        case 0x2d9e14u: goto label_2d9e14;
        case 0x2d9e18u: goto label_2d9e18;
        case 0x2d9e1cu: goto label_2d9e1c;
        case 0x2d9e20u: goto label_2d9e20;
        case 0x2d9e24u: goto label_2d9e24;
        case 0x2d9e28u: goto label_2d9e28;
        case 0x2d9e2cu: goto label_2d9e2c;
        case 0x2d9e30u: goto label_2d9e30;
        case 0x2d9e34u: goto label_2d9e34;
        case 0x2d9e38u: goto label_2d9e38;
        case 0x2d9e3cu: goto label_2d9e3c;
        case 0x2d9e40u: goto label_2d9e40;
        case 0x2d9e44u: goto label_2d9e44;
        case 0x2d9e48u: goto label_2d9e48;
        case 0x2d9e4cu: goto label_2d9e4c;
        case 0x2d9e50u: goto label_2d9e50;
        case 0x2d9e54u: goto label_2d9e54;
        case 0x2d9e58u: goto label_2d9e58;
        case 0x2d9e5cu: goto label_2d9e5c;
        case 0x2d9e60u: goto label_2d9e60;
        case 0x2d9e64u: goto label_2d9e64;
        case 0x2d9e68u: goto label_2d9e68;
        case 0x2d9e6cu: goto label_2d9e6c;
        case 0x2d9e70u: goto label_2d9e70;
        case 0x2d9e74u: goto label_2d9e74;
        case 0x2d9e78u: goto label_2d9e78;
        case 0x2d9e7cu: goto label_2d9e7c;
        case 0x2d9e80u: goto label_2d9e80;
        case 0x2d9e84u: goto label_2d9e84;
        case 0x2d9e88u: goto label_2d9e88;
        case 0x2d9e8cu: goto label_2d9e8c;
        case 0x2d9e90u: goto label_2d9e90;
        case 0x2d9e94u: goto label_2d9e94;
        case 0x2d9e98u: goto label_2d9e98;
        case 0x2d9e9cu: goto label_2d9e9c;
        case 0x2d9ea0u: goto label_2d9ea0;
        case 0x2d9ea4u: goto label_2d9ea4;
        case 0x2d9ea8u: goto label_2d9ea8;
        case 0x2d9eacu: goto label_2d9eac;
        case 0x2d9eb0u: goto label_2d9eb0;
        case 0x2d9eb4u: goto label_2d9eb4;
        case 0x2d9eb8u: goto label_2d9eb8;
        case 0x2d9ebcu: goto label_2d9ebc;
        case 0x2d9ec0u: goto label_2d9ec0;
        case 0x2d9ec4u: goto label_2d9ec4;
        case 0x2d9ec8u: goto label_2d9ec8;
        case 0x2d9eccu: goto label_2d9ecc;
        case 0x2d9ed0u: goto label_2d9ed0;
        case 0x2d9ed4u: goto label_2d9ed4;
        case 0x2d9ed8u: goto label_2d9ed8;
        case 0x2d9edcu: goto label_2d9edc;
        case 0x2d9ee0u: goto label_2d9ee0;
        case 0x2d9ee4u: goto label_2d9ee4;
        case 0x2d9ee8u: goto label_2d9ee8;
        case 0x2d9eecu: goto label_2d9eec;
        case 0x2d9ef0u: goto label_2d9ef0;
        case 0x2d9ef4u: goto label_2d9ef4;
        case 0x2d9ef8u: goto label_2d9ef8;
        case 0x2d9efcu: goto label_2d9efc;
        case 0x2d9f00u: goto label_2d9f00;
        case 0x2d9f04u: goto label_2d9f04;
        case 0x2d9f08u: goto label_2d9f08;
        case 0x2d9f0cu: goto label_2d9f0c;
        case 0x2d9f10u: goto label_2d9f10;
        case 0x2d9f14u: goto label_2d9f14;
        case 0x2d9f18u: goto label_2d9f18;
        case 0x2d9f1cu: goto label_2d9f1c;
        case 0x2d9f20u: goto label_2d9f20;
        case 0x2d9f24u: goto label_2d9f24;
        case 0x2d9f28u: goto label_2d9f28;
        case 0x2d9f2cu: goto label_2d9f2c;
        case 0x2d9f30u: goto label_2d9f30;
        case 0x2d9f34u: goto label_2d9f34;
        case 0x2d9f38u: goto label_2d9f38;
        case 0x2d9f3cu: goto label_2d9f3c;
        case 0x2d9f40u: goto label_2d9f40;
        case 0x2d9f44u: goto label_2d9f44;
        case 0x2d9f48u: goto label_2d9f48;
        case 0x2d9f4cu: goto label_2d9f4c;
        case 0x2d9f50u: goto label_2d9f50;
        case 0x2d9f54u: goto label_2d9f54;
        case 0x2d9f58u: goto label_2d9f58;
        case 0x2d9f5cu: goto label_2d9f5c;
        case 0x2d9f60u: goto label_2d9f60;
        case 0x2d9f64u: goto label_2d9f64;
        case 0x2d9f68u: goto label_2d9f68;
        case 0x2d9f6cu: goto label_2d9f6c;
        case 0x2d9f70u: goto label_2d9f70;
        case 0x2d9f74u: goto label_2d9f74;
        case 0x2d9f78u: goto label_2d9f78;
        case 0x2d9f7cu: goto label_2d9f7c;
        case 0x2d9f80u: goto label_2d9f80;
        case 0x2d9f84u: goto label_2d9f84;
        case 0x2d9f88u: goto label_2d9f88;
        case 0x2d9f8cu: goto label_2d9f8c;
        case 0x2d9f90u: goto label_2d9f90;
        case 0x2d9f94u: goto label_2d9f94;
        case 0x2d9f98u: goto label_2d9f98;
        case 0x2d9f9cu: goto label_2d9f9c;
        case 0x2d9fa0u: goto label_2d9fa0;
        case 0x2d9fa4u: goto label_2d9fa4;
        case 0x2d9fa8u: goto label_2d9fa8;
        case 0x2d9facu: goto label_2d9fac;
        case 0x2d9fb0u: goto label_2d9fb0;
        case 0x2d9fb4u: goto label_2d9fb4;
        case 0x2d9fb8u: goto label_2d9fb8;
        case 0x2d9fbcu: goto label_2d9fbc;
        case 0x2d9fc0u: goto label_2d9fc0;
        case 0x2d9fc4u: goto label_2d9fc4;
        case 0x2d9fc8u: goto label_2d9fc8;
        case 0x2d9fccu: goto label_2d9fcc;
        case 0x2d9fd0u: goto label_2d9fd0;
        case 0x2d9fd4u: goto label_2d9fd4;
        case 0x2d9fd8u: goto label_2d9fd8;
        case 0x2d9fdcu: goto label_2d9fdc;
        case 0x2d9fe0u: goto label_2d9fe0;
        case 0x2d9fe4u: goto label_2d9fe4;
        case 0x2d9fe8u: goto label_2d9fe8;
        case 0x2d9fecu: goto label_2d9fec;
        case 0x2d9ff0u: goto label_2d9ff0;
        case 0x2d9ff4u: goto label_2d9ff4;
        case 0x2d9ff8u: goto label_2d9ff8;
        case 0x2d9ffcu: goto label_2d9ffc;
        case 0x2da000u: goto label_2da000;
        case 0x2da004u: goto label_2da004;
        case 0x2da008u: goto label_2da008;
        case 0x2da00cu: goto label_2da00c;
        case 0x2da010u: goto label_2da010;
        case 0x2da014u: goto label_2da014;
        case 0x2da018u: goto label_2da018;
        case 0x2da01cu: goto label_2da01c;
        case 0x2da020u: goto label_2da020;
        case 0x2da024u: goto label_2da024;
        case 0x2da028u: goto label_2da028;
        case 0x2da02cu: goto label_2da02c;
        case 0x2da030u: goto label_2da030;
        case 0x2da034u: goto label_2da034;
        case 0x2da038u: goto label_2da038;
        case 0x2da03cu: goto label_2da03c;
        case 0x2da040u: goto label_2da040;
        case 0x2da044u: goto label_2da044;
        case 0x2da048u: goto label_2da048;
        case 0x2da04cu: goto label_2da04c;
        case 0x2da050u: goto label_2da050;
        case 0x2da054u: goto label_2da054;
        case 0x2da058u: goto label_2da058;
        case 0x2da05cu: goto label_2da05c;
        case 0x2da060u: goto label_2da060;
        case 0x2da064u: goto label_2da064;
        case 0x2da068u: goto label_2da068;
        case 0x2da06cu: goto label_2da06c;
        case 0x2da070u: goto label_2da070;
        case 0x2da074u: goto label_2da074;
        case 0x2da078u: goto label_2da078;
        case 0x2da07cu: goto label_2da07c;
        case 0x2da080u: goto label_2da080;
        case 0x2da084u: goto label_2da084;
        case 0x2da088u: goto label_2da088;
        case 0x2da08cu: goto label_2da08c;
        case 0x2da090u: goto label_2da090;
        case 0x2da094u: goto label_2da094;
        case 0x2da098u: goto label_2da098;
        case 0x2da09cu: goto label_2da09c;
        case 0x2da0a0u: goto label_2da0a0;
        case 0x2da0a4u: goto label_2da0a4;
        case 0x2da0a8u: goto label_2da0a8;
        case 0x2da0acu: goto label_2da0ac;
        case 0x2da0b0u: goto label_2da0b0;
        case 0x2da0b4u: goto label_2da0b4;
        case 0x2da0b8u: goto label_2da0b8;
        case 0x2da0bcu: goto label_2da0bc;
        case 0x2da0c0u: goto label_2da0c0;
        case 0x2da0c4u: goto label_2da0c4;
        case 0x2da0c8u: goto label_2da0c8;
        case 0x2da0ccu: goto label_2da0cc;
        case 0x2da0d0u: goto label_2da0d0;
        case 0x2da0d4u: goto label_2da0d4;
        case 0x2da0d8u: goto label_2da0d8;
        case 0x2da0dcu: goto label_2da0dc;
        case 0x2da0e0u: goto label_2da0e0;
        case 0x2da0e4u: goto label_2da0e4;
        case 0x2da0e8u: goto label_2da0e8;
        case 0x2da0ecu: goto label_2da0ec;
        case 0x2da0f0u: goto label_2da0f0;
        case 0x2da0f4u: goto label_2da0f4;
        case 0x2da0f8u: goto label_2da0f8;
        case 0x2da0fcu: goto label_2da0fc;
        case 0x2da100u: goto label_2da100;
        case 0x2da104u: goto label_2da104;
        case 0x2da108u: goto label_2da108;
        case 0x2da10cu: goto label_2da10c;
        case 0x2da110u: goto label_2da110;
        case 0x2da114u: goto label_2da114;
        case 0x2da118u: goto label_2da118;
        case 0x2da11cu: goto label_2da11c;
        case 0x2da120u: goto label_2da120;
        case 0x2da124u: goto label_2da124;
        case 0x2da128u: goto label_2da128;
        case 0x2da12cu: goto label_2da12c;
        case 0x2da130u: goto label_2da130;
        case 0x2da134u: goto label_2da134;
        case 0x2da138u: goto label_2da138;
        case 0x2da13cu: goto label_2da13c;
        case 0x2da140u: goto label_2da140;
        case 0x2da144u: goto label_2da144;
        case 0x2da148u: goto label_2da148;
        case 0x2da14cu: goto label_2da14c;
        case 0x2da150u: goto label_2da150;
        case 0x2da154u: goto label_2da154;
        case 0x2da158u: goto label_2da158;
        case 0x2da15cu: goto label_2da15c;
        case 0x2da160u: goto label_2da160;
        case 0x2da164u: goto label_2da164;
        case 0x2da168u: goto label_2da168;
        case 0x2da16cu: goto label_2da16c;
        case 0x2da170u: goto label_2da170;
        case 0x2da174u: goto label_2da174;
        case 0x2da178u: goto label_2da178;
        case 0x2da17cu: goto label_2da17c;
        case 0x2da180u: goto label_2da180;
        case 0x2da184u: goto label_2da184;
        case 0x2da188u: goto label_2da188;
        case 0x2da18cu: goto label_2da18c;
        case 0x2da190u: goto label_2da190;
        case 0x2da194u: goto label_2da194;
        case 0x2da198u: goto label_2da198;
        case 0x2da19cu: goto label_2da19c;
        case 0x2da1a0u: goto label_2da1a0;
        case 0x2da1a4u: goto label_2da1a4;
        case 0x2da1a8u: goto label_2da1a8;
        case 0x2da1acu: goto label_2da1ac;
        case 0x2da1b0u: goto label_2da1b0;
        case 0x2da1b4u: goto label_2da1b4;
        case 0x2da1b8u: goto label_2da1b8;
        case 0x2da1bcu: goto label_2da1bc;
        case 0x2da1c0u: goto label_2da1c0;
        case 0x2da1c4u: goto label_2da1c4;
        case 0x2da1c8u: goto label_2da1c8;
        case 0x2da1ccu: goto label_2da1cc;
        case 0x2da1d0u: goto label_2da1d0;
        case 0x2da1d4u: goto label_2da1d4;
        case 0x2da1d8u: goto label_2da1d8;
        case 0x2da1dcu: goto label_2da1dc;
        case 0x2da1e0u: goto label_2da1e0;
        case 0x2da1e4u: goto label_2da1e4;
        case 0x2da1e8u: goto label_2da1e8;
        case 0x2da1ecu: goto label_2da1ec;
        case 0x2da1f0u: goto label_2da1f0;
        case 0x2da1f4u: goto label_2da1f4;
        case 0x2da1f8u: goto label_2da1f8;
        case 0x2da1fcu: goto label_2da1fc;
        case 0x2da200u: goto label_2da200;
        case 0x2da204u: goto label_2da204;
        case 0x2da208u: goto label_2da208;
        case 0x2da20cu: goto label_2da20c;
        case 0x2da210u: goto label_2da210;
        case 0x2da214u: goto label_2da214;
        case 0x2da218u: goto label_2da218;
        case 0x2da21cu: goto label_2da21c;
        case 0x2da220u: goto label_2da220;
        case 0x2da224u: goto label_2da224;
        case 0x2da228u: goto label_2da228;
        case 0x2da22cu: goto label_2da22c;
        case 0x2da230u: goto label_2da230;
        case 0x2da234u: goto label_2da234;
        case 0x2da238u: goto label_2da238;
        case 0x2da23cu: goto label_2da23c;
        case 0x2da240u: goto label_2da240;
        case 0x2da244u: goto label_2da244;
        case 0x2da248u: goto label_2da248;
        case 0x2da24cu: goto label_2da24c;
        case 0x2da250u: goto label_2da250;
        case 0x2da254u: goto label_2da254;
        case 0x2da258u: goto label_2da258;
        case 0x2da25cu: goto label_2da25c;
        case 0x2da260u: goto label_2da260;
        case 0x2da264u: goto label_2da264;
        case 0x2da268u: goto label_2da268;
        case 0x2da26cu: goto label_2da26c;
        case 0x2da270u: goto label_2da270;
        case 0x2da274u: goto label_2da274;
        case 0x2da278u: goto label_2da278;
        case 0x2da27cu: goto label_2da27c;
        case 0x2da280u: goto label_2da280;
        case 0x2da284u: goto label_2da284;
        case 0x2da288u: goto label_2da288;
        case 0x2da28cu: goto label_2da28c;
        case 0x2da290u: goto label_2da290;
        case 0x2da294u: goto label_2da294;
        case 0x2da298u: goto label_2da298;
        case 0x2da29cu: goto label_2da29c;
        case 0x2da2a0u: goto label_2da2a0;
        case 0x2da2a4u: goto label_2da2a4;
        case 0x2da2a8u: goto label_2da2a8;
        case 0x2da2acu: goto label_2da2ac;
        case 0x2da2b0u: goto label_2da2b0;
        case 0x2da2b4u: goto label_2da2b4;
        case 0x2da2b8u: goto label_2da2b8;
        case 0x2da2bcu: goto label_2da2bc;
        case 0x2da2c0u: goto label_2da2c0;
        case 0x2da2c4u: goto label_2da2c4;
        case 0x2da2c8u: goto label_2da2c8;
        case 0x2da2ccu: goto label_2da2cc;
        case 0x2da2d0u: goto label_2da2d0;
        case 0x2da2d4u: goto label_2da2d4;
        case 0x2da2d8u: goto label_2da2d8;
        case 0x2da2dcu: goto label_2da2dc;
        case 0x2da2e0u: goto label_2da2e0;
        case 0x2da2e4u: goto label_2da2e4;
        case 0x2da2e8u: goto label_2da2e8;
        case 0x2da2ecu: goto label_2da2ec;
        case 0x2da2f0u: goto label_2da2f0;
        case 0x2da2f4u: goto label_2da2f4;
        case 0x2da2f8u: goto label_2da2f8;
        case 0x2da2fcu: goto label_2da2fc;
        case 0x2da300u: goto label_2da300;
        case 0x2da304u: goto label_2da304;
        case 0x2da308u: goto label_2da308;
        case 0x2da30cu: goto label_2da30c;
        case 0x2da310u: goto label_2da310;
        case 0x2da314u: goto label_2da314;
        case 0x2da318u: goto label_2da318;
        case 0x2da31cu: goto label_2da31c;
        case 0x2da320u: goto label_2da320;
        case 0x2da324u: goto label_2da324;
        case 0x2da328u: goto label_2da328;
        case 0x2da32cu: goto label_2da32c;
        case 0x2da330u: goto label_2da330;
        case 0x2da334u: goto label_2da334;
        case 0x2da338u: goto label_2da338;
        case 0x2da33cu: goto label_2da33c;
        case 0x2da340u: goto label_2da340;
        case 0x2da344u: goto label_2da344;
        case 0x2da348u: goto label_2da348;
        case 0x2da34cu: goto label_2da34c;
        case 0x2da350u: goto label_2da350;
        case 0x2da354u: goto label_2da354;
        case 0x2da358u: goto label_2da358;
        case 0x2da35cu: goto label_2da35c;
        case 0x2da360u: goto label_2da360;
        case 0x2da364u: goto label_2da364;
        case 0x2da368u: goto label_2da368;
        case 0x2da36cu: goto label_2da36c;
        case 0x2da370u: goto label_2da370;
        case 0x2da374u: goto label_2da374;
        case 0x2da378u: goto label_2da378;
        case 0x2da37cu: goto label_2da37c;
        case 0x2da380u: goto label_2da380;
        case 0x2da384u: goto label_2da384;
        case 0x2da388u: goto label_2da388;
        case 0x2da38cu: goto label_2da38c;
        case 0x2da390u: goto label_2da390;
        case 0x2da394u: goto label_2da394;
        case 0x2da398u: goto label_2da398;
        case 0x2da39cu: goto label_2da39c;
        case 0x2da3a0u: goto label_2da3a0;
        case 0x2da3a4u: goto label_2da3a4;
        case 0x2da3a8u: goto label_2da3a8;
        case 0x2da3acu: goto label_2da3ac;
        case 0x2da3b0u: goto label_2da3b0;
        case 0x2da3b4u: goto label_2da3b4;
        case 0x2da3b8u: goto label_2da3b8;
        case 0x2da3bcu: goto label_2da3bc;
        case 0x2da3c0u: goto label_2da3c0;
        case 0x2da3c4u: goto label_2da3c4;
        case 0x2da3c8u: goto label_2da3c8;
        case 0x2da3ccu: goto label_2da3cc;
        case 0x2da3d0u: goto label_2da3d0;
        case 0x2da3d4u: goto label_2da3d4;
        case 0x2da3d8u: goto label_2da3d8;
        case 0x2da3dcu: goto label_2da3dc;
        case 0x2da3e0u: goto label_2da3e0;
        case 0x2da3e4u: goto label_2da3e4;
        case 0x2da3e8u: goto label_2da3e8;
        case 0x2da3ecu: goto label_2da3ec;
        case 0x2da3f0u: goto label_2da3f0;
        case 0x2da3f4u: goto label_2da3f4;
        case 0x2da3f8u: goto label_2da3f8;
        case 0x2da3fcu: goto label_2da3fc;
        case 0x2da400u: goto label_2da400;
        case 0x2da404u: goto label_2da404;
        case 0x2da408u: goto label_2da408;
        case 0x2da40cu: goto label_2da40c;
        case 0x2da410u: goto label_2da410;
        case 0x2da414u: goto label_2da414;
        case 0x2da418u: goto label_2da418;
        case 0x2da41cu: goto label_2da41c;
        case 0x2da420u: goto label_2da420;
        case 0x2da424u: goto label_2da424;
        case 0x2da428u: goto label_2da428;
        case 0x2da42cu: goto label_2da42c;
        case 0x2da430u: goto label_2da430;
        case 0x2da434u: goto label_2da434;
        case 0x2da438u: goto label_2da438;
        case 0x2da43cu: goto label_2da43c;
        case 0x2da440u: goto label_2da440;
        case 0x2da444u: goto label_2da444;
        case 0x2da448u: goto label_2da448;
        case 0x2da44cu: goto label_2da44c;
        case 0x2da450u: goto label_2da450;
        case 0x2da454u: goto label_2da454;
        case 0x2da458u: goto label_2da458;
        case 0x2da45cu: goto label_2da45c;
        case 0x2da460u: goto label_2da460;
        case 0x2da464u: goto label_2da464;
        case 0x2da468u: goto label_2da468;
        case 0x2da46cu: goto label_2da46c;
        case 0x2da470u: goto label_2da470;
        case 0x2da474u: goto label_2da474;
        case 0x2da478u: goto label_2da478;
        case 0x2da47cu: goto label_2da47c;
        case 0x2da480u: goto label_2da480;
        case 0x2da484u: goto label_2da484;
        case 0x2da488u: goto label_2da488;
        case 0x2da48cu: goto label_2da48c;
        case 0x2da490u: goto label_2da490;
        case 0x2da494u: goto label_2da494;
        case 0x2da498u: goto label_2da498;
        case 0x2da49cu: goto label_2da49c;
        case 0x2da4a0u: goto label_2da4a0;
        case 0x2da4a4u: goto label_2da4a4;
        case 0x2da4a8u: goto label_2da4a8;
        case 0x2da4acu: goto label_2da4ac;
        case 0x2da4b0u: goto label_2da4b0;
        case 0x2da4b4u: goto label_2da4b4;
        case 0x2da4b8u: goto label_2da4b8;
        case 0x2da4bcu: goto label_2da4bc;
        case 0x2da4c0u: goto label_2da4c0;
        case 0x2da4c4u: goto label_2da4c4;
        case 0x2da4c8u: goto label_2da4c8;
        case 0x2da4ccu: goto label_2da4cc;
        case 0x2da4d0u: goto label_2da4d0;
        case 0x2da4d4u: goto label_2da4d4;
        case 0x2da4d8u: goto label_2da4d8;
        case 0x2da4dcu: goto label_2da4dc;
        case 0x2da4e0u: goto label_2da4e0;
        case 0x2da4e4u: goto label_2da4e4;
        case 0x2da4e8u: goto label_2da4e8;
        case 0x2da4ecu: goto label_2da4ec;
        case 0x2da4f0u: goto label_2da4f0;
        case 0x2da4f4u: goto label_2da4f4;
        case 0x2da4f8u: goto label_2da4f8;
        case 0x2da4fcu: goto label_2da4fc;
        case 0x2da500u: goto label_2da500;
        case 0x2da504u: goto label_2da504;
        case 0x2da508u: goto label_2da508;
        case 0x2da50cu: goto label_2da50c;
        case 0x2da510u: goto label_2da510;
        case 0x2da514u: goto label_2da514;
        case 0x2da518u: goto label_2da518;
        case 0x2da51cu: goto label_2da51c;
        case 0x2da520u: goto label_2da520;
        case 0x2da524u: goto label_2da524;
        case 0x2da528u: goto label_2da528;
        case 0x2da52cu: goto label_2da52c;
        case 0x2da530u: goto label_2da530;
        case 0x2da534u: goto label_2da534;
        case 0x2da538u: goto label_2da538;
        case 0x2da53cu: goto label_2da53c;
        case 0x2da540u: goto label_2da540;
        case 0x2da544u: goto label_2da544;
        case 0x2da548u: goto label_2da548;
        case 0x2da54cu: goto label_2da54c;
        case 0x2da550u: goto label_2da550;
        case 0x2da554u: goto label_2da554;
        case 0x2da558u: goto label_2da558;
        case 0x2da55cu: goto label_2da55c;
        case 0x2da560u: goto label_2da560;
        case 0x2da564u: goto label_2da564;
        case 0x2da568u: goto label_2da568;
        case 0x2da56cu: goto label_2da56c;
        case 0x2da570u: goto label_2da570;
        case 0x2da574u: goto label_2da574;
        case 0x2da578u: goto label_2da578;
        case 0x2da57cu: goto label_2da57c;
        case 0x2da580u: goto label_2da580;
        case 0x2da584u: goto label_2da584;
        case 0x2da588u: goto label_2da588;
        case 0x2da58cu: goto label_2da58c;
        case 0x2da590u: goto label_2da590;
        case 0x2da594u: goto label_2da594;
        case 0x2da598u: goto label_2da598;
        case 0x2da59cu: goto label_2da59c;
        case 0x2da5a0u: goto label_2da5a0;
        case 0x2da5a4u: goto label_2da5a4;
        case 0x2da5a8u: goto label_2da5a8;
        case 0x2da5acu: goto label_2da5ac;
        case 0x2da5b0u: goto label_2da5b0;
        case 0x2da5b4u: goto label_2da5b4;
        case 0x2da5b8u: goto label_2da5b8;
        case 0x2da5bcu: goto label_2da5bc;
        case 0x2da5c0u: goto label_2da5c0;
        case 0x2da5c4u: goto label_2da5c4;
        case 0x2da5c8u: goto label_2da5c8;
        case 0x2da5ccu: goto label_2da5cc;
        case 0x2da5d0u: goto label_2da5d0;
        case 0x2da5d4u: goto label_2da5d4;
        case 0x2da5d8u: goto label_2da5d8;
        case 0x2da5dcu: goto label_2da5dc;
        case 0x2da5e0u: goto label_2da5e0;
        case 0x2da5e4u: goto label_2da5e4;
        case 0x2da5e8u: goto label_2da5e8;
        case 0x2da5ecu: goto label_2da5ec;
        case 0x2da5f0u: goto label_2da5f0;
        case 0x2da5f4u: goto label_2da5f4;
        case 0x2da5f8u: goto label_2da5f8;
        case 0x2da5fcu: goto label_2da5fc;
        case 0x2da600u: goto label_2da600;
        case 0x2da604u: goto label_2da604;
        case 0x2da608u: goto label_2da608;
        case 0x2da60cu: goto label_2da60c;
        case 0x2da610u: goto label_2da610;
        case 0x2da614u: goto label_2da614;
        case 0x2da618u: goto label_2da618;
        case 0x2da61cu: goto label_2da61c;
        case 0x2da620u: goto label_2da620;
        case 0x2da624u: goto label_2da624;
        case 0x2da628u: goto label_2da628;
        case 0x2da62cu: goto label_2da62c;
        case 0x2da630u: goto label_2da630;
        case 0x2da634u: goto label_2da634;
        case 0x2da638u: goto label_2da638;
        case 0x2da63cu: goto label_2da63c;
        case 0x2da640u: goto label_2da640;
        case 0x2da644u: goto label_2da644;
        case 0x2da648u: goto label_2da648;
        case 0x2da64cu: goto label_2da64c;
        case 0x2da650u: goto label_2da650;
        case 0x2da654u: goto label_2da654;
        case 0x2da658u: goto label_2da658;
        case 0x2da65cu: goto label_2da65c;
        case 0x2da660u: goto label_2da660;
        case 0x2da664u: goto label_2da664;
        case 0x2da668u: goto label_2da668;
        case 0x2da66cu: goto label_2da66c;
        case 0x2da670u: goto label_2da670;
        case 0x2da674u: goto label_2da674;
        case 0x2da678u: goto label_2da678;
        case 0x2da67cu: goto label_2da67c;
        case 0x2da680u: goto label_2da680;
        case 0x2da684u: goto label_2da684;
        case 0x2da688u: goto label_2da688;
        case 0x2da68cu: goto label_2da68c;
        case 0x2da690u: goto label_2da690;
        case 0x2da694u: goto label_2da694;
        case 0x2da698u: goto label_2da698;
        case 0x2da69cu: goto label_2da69c;
        case 0x2da6a0u: goto label_2da6a0;
        case 0x2da6a4u: goto label_2da6a4;
        case 0x2da6a8u: goto label_2da6a8;
        case 0x2da6acu: goto label_2da6ac;
        case 0x2da6b0u: goto label_2da6b0;
        case 0x2da6b4u: goto label_2da6b4;
        case 0x2da6b8u: goto label_2da6b8;
        case 0x2da6bcu: goto label_2da6bc;
        case 0x2da6c0u: goto label_2da6c0;
        case 0x2da6c4u: goto label_2da6c4;
        case 0x2da6c8u: goto label_2da6c8;
        case 0x2da6ccu: goto label_2da6cc;
        case 0x2da6d0u: goto label_2da6d0;
        case 0x2da6d4u: goto label_2da6d4;
        case 0x2da6d8u: goto label_2da6d8;
        case 0x2da6dcu: goto label_2da6dc;
        case 0x2da6e0u: goto label_2da6e0;
        case 0x2da6e4u: goto label_2da6e4;
        case 0x2da6e8u: goto label_2da6e8;
        case 0x2da6ecu: goto label_2da6ec;
        case 0x2da6f0u: goto label_2da6f0;
        case 0x2da6f4u: goto label_2da6f4;
        case 0x2da6f8u: goto label_2da6f8;
        case 0x2da6fcu: goto label_2da6fc;
        case 0x2da700u: goto label_2da700;
        case 0x2da704u: goto label_2da704;
        case 0x2da708u: goto label_2da708;
        case 0x2da70cu: goto label_2da70c;
        case 0x2da710u: goto label_2da710;
        case 0x2da714u: goto label_2da714;
        case 0x2da718u: goto label_2da718;
        case 0x2da71cu: goto label_2da71c;
        case 0x2da720u: goto label_2da720;
        case 0x2da724u: goto label_2da724;
        case 0x2da728u: goto label_2da728;
        case 0x2da72cu: goto label_2da72c;
        case 0x2da730u: goto label_2da730;
        case 0x2da734u: goto label_2da734;
        case 0x2da738u: goto label_2da738;
        case 0x2da73cu: goto label_2da73c;
        case 0x2da740u: goto label_2da740;
        case 0x2da744u: goto label_2da744;
        case 0x2da748u: goto label_2da748;
        case 0x2da74cu: goto label_2da74c;
        case 0x2da750u: goto label_2da750;
        case 0x2da754u: goto label_2da754;
        case 0x2da758u: goto label_2da758;
        case 0x2da75cu: goto label_2da75c;
        case 0x2da760u: goto label_2da760;
        case 0x2da764u: goto label_2da764;
        case 0x2da768u: goto label_2da768;
        case 0x2da76cu: goto label_2da76c;
        case 0x2da770u: goto label_2da770;
        case 0x2da774u: goto label_2da774;
        case 0x2da778u: goto label_2da778;
        case 0x2da77cu: goto label_2da77c;
        case 0x2da780u: goto label_2da780;
        case 0x2da784u: goto label_2da784;
        case 0x2da788u: goto label_2da788;
        case 0x2da78cu: goto label_2da78c;
        case 0x2da790u: goto label_2da790;
        case 0x2da794u: goto label_2da794;
        case 0x2da798u: goto label_2da798;
        case 0x2da79cu: goto label_2da79c;
        case 0x2da7a0u: goto label_2da7a0;
        case 0x2da7a4u: goto label_2da7a4;
        case 0x2da7a8u: goto label_2da7a8;
        case 0x2da7acu: goto label_2da7ac;
        case 0x2da7b0u: goto label_2da7b0;
        case 0x2da7b4u: goto label_2da7b4;
        case 0x2da7b8u: goto label_2da7b8;
        case 0x2da7bcu: goto label_2da7bc;
        case 0x2da7c0u: goto label_2da7c0;
        case 0x2da7c4u: goto label_2da7c4;
        case 0x2da7c8u: goto label_2da7c8;
        case 0x2da7ccu: goto label_2da7cc;
        case 0x2da7d0u: goto label_2da7d0;
        case 0x2da7d4u: goto label_2da7d4;
        case 0x2da7d8u: goto label_2da7d8;
        case 0x2da7dcu: goto label_2da7dc;
        case 0x2da7e0u: goto label_2da7e0;
        case 0x2da7e4u: goto label_2da7e4;
        case 0x2da7e8u: goto label_2da7e8;
        case 0x2da7ecu: goto label_2da7ec;
        case 0x2da7f0u: goto label_2da7f0;
        case 0x2da7f4u: goto label_2da7f4;
        case 0x2da7f8u: goto label_2da7f8;
        case 0x2da7fcu: goto label_2da7fc;
        case 0x2da800u: goto label_2da800;
        case 0x2da804u: goto label_2da804;
        case 0x2da808u: goto label_2da808;
        case 0x2da80cu: goto label_2da80c;
        case 0x2da810u: goto label_2da810;
        case 0x2da814u: goto label_2da814;
        case 0x2da818u: goto label_2da818;
        case 0x2da81cu: goto label_2da81c;
        case 0x2da820u: goto label_2da820;
        case 0x2da824u: goto label_2da824;
        case 0x2da828u: goto label_2da828;
        case 0x2da82cu: goto label_2da82c;
        case 0x2da830u: goto label_2da830;
        case 0x2da834u: goto label_2da834;
        case 0x2da838u: goto label_2da838;
        case 0x2da83cu: goto label_2da83c;
        case 0x2da840u: goto label_2da840;
        case 0x2da844u: goto label_2da844;
        case 0x2da848u: goto label_2da848;
        case 0x2da84cu: goto label_2da84c;
        case 0x2da850u: goto label_2da850;
        case 0x2da854u: goto label_2da854;
        case 0x2da858u: goto label_2da858;
        case 0x2da85cu: goto label_2da85c;
        case 0x2da860u: goto label_2da860;
        case 0x2da864u: goto label_2da864;
        case 0x2da868u: goto label_2da868;
        case 0x2da86cu: goto label_2da86c;
        case 0x2da870u: goto label_2da870;
        case 0x2da874u: goto label_2da874;
        case 0x2da878u: goto label_2da878;
        case 0x2da87cu: goto label_2da87c;
        case 0x2da880u: goto label_2da880;
        case 0x2da884u: goto label_2da884;
        case 0x2da888u: goto label_2da888;
        case 0x2da88cu: goto label_2da88c;
        case 0x2da890u: goto label_2da890;
        case 0x2da894u: goto label_2da894;
        case 0x2da898u: goto label_2da898;
        case 0x2da89cu: goto label_2da89c;
        case 0x2da8a0u: goto label_2da8a0;
        case 0x2da8a4u: goto label_2da8a4;
        case 0x2da8a8u: goto label_2da8a8;
        case 0x2da8acu: goto label_2da8ac;
        case 0x2da8b0u: goto label_2da8b0;
        case 0x2da8b4u: goto label_2da8b4;
        case 0x2da8b8u: goto label_2da8b8;
        case 0x2da8bcu: goto label_2da8bc;
        case 0x2da8c0u: goto label_2da8c0;
        case 0x2da8c4u: goto label_2da8c4;
        case 0x2da8c8u: goto label_2da8c8;
        case 0x2da8ccu: goto label_2da8cc;
        case 0x2da8d0u: goto label_2da8d0;
        case 0x2da8d4u: goto label_2da8d4;
        case 0x2da8d8u: goto label_2da8d8;
        case 0x2da8dcu: goto label_2da8dc;
        case 0x2da8e0u: goto label_2da8e0;
        case 0x2da8e4u: goto label_2da8e4;
        case 0x2da8e8u: goto label_2da8e8;
        case 0x2da8ecu: goto label_2da8ec;
        case 0x2da8f0u: goto label_2da8f0;
        case 0x2da8f4u: goto label_2da8f4;
        case 0x2da8f8u: goto label_2da8f8;
        case 0x2da8fcu: goto label_2da8fc;
        case 0x2da900u: goto label_2da900;
        case 0x2da904u: goto label_2da904;
        case 0x2da908u: goto label_2da908;
        case 0x2da90cu: goto label_2da90c;
        case 0x2da910u: goto label_2da910;
        case 0x2da914u: goto label_2da914;
        case 0x2da918u: goto label_2da918;
        case 0x2da91cu: goto label_2da91c;
        case 0x2da920u: goto label_2da920;
        case 0x2da924u: goto label_2da924;
        case 0x2da928u: goto label_2da928;
        case 0x2da92cu: goto label_2da92c;
        case 0x2da930u: goto label_2da930;
        case 0x2da934u: goto label_2da934;
        case 0x2da938u: goto label_2da938;
        case 0x2da93cu: goto label_2da93c;
        case 0x2da940u: goto label_2da940;
        case 0x2da944u: goto label_2da944;
        case 0x2da948u: goto label_2da948;
        case 0x2da94cu: goto label_2da94c;
        case 0x2da950u: goto label_2da950;
        case 0x2da954u: goto label_2da954;
        case 0x2da958u: goto label_2da958;
        case 0x2da95cu: goto label_2da95c;
        case 0x2da960u: goto label_2da960;
        case 0x2da964u: goto label_2da964;
        case 0x2da968u: goto label_2da968;
        case 0x2da96cu: goto label_2da96c;
        case 0x2da970u: goto label_2da970;
        case 0x2da974u: goto label_2da974;
        case 0x2da978u: goto label_2da978;
        case 0x2da97cu: goto label_2da97c;
        case 0x2da980u: goto label_2da980;
        case 0x2da984u: goto label_2da984;
        case 0x2da988u: goto label_2da988;
        case 0x2da98cu: goto label_2da98c;
        case 0x2da990u: goto label_2da990;
        case 0x2da994u: goto label_2da994;
        case 0x2da998u: goto label_2da998;
        case 0x2da99cu: goto label_2da99c;
        case 0x2da9a0u: goto label_2da9a0;
        case 0x2da9a4u: goto label_2da9a4;
        case 0x2da9a8u: goto label_2da9a8;
        case 0x2da9acu: goto label_2da9ac;
        case 0x2da9b0u: goto label_2da9b0;
        case 0x2da9b4u: goto label_2da9b4;
        case 0x2da9b8u: goto label_2da9b8;
        case 0x2da9bcu: goto label_2da9bc;
        case 0x2da9c0u: goto label_2da9c0;
        case 0x2da9c4u: goto label_2da9c4;
        case 0x2da9c8u: goto label_2da9c8;
        case 0x2da9ccu: goto label_2da9cc;
        case 0x2da9d0u: goto label_2da9d0;
        case 0x2da9d4u: goto label_2da9d4;
        case 0x2da9d8u: goto label_2da9d8;
        case 0x2da9dcu: goto label_2da9dc;
        case 0x2da9e0u: goto label_2da9e0;
        case 0x2da9e4u: goto label_2da9e4;
        case 0x2da9e8u: goto label_2da9e8;
        case 0x2da9ecu: goto label_2da9ec;
        case 0x2da9f0u: goto label_2da9f0;
        case 0x2da9f4u: goto label_2da9f4;
        case 0x2da9f8u: goto label_2da9f8;
        case 0x2da9fcu: goto label_2da9fc;
        case 0x2daa00u: goto label_2daa00;
        case 0x2daa04u: goto label_2daa04;
        case 0x2daa08u: goto label_2daa08;
        case 0x2daa0cu: goto label_2daa0c;
        case 0x2daa10u: goto label_2daa10;
        case 0x2daa14u: goto label_2daa14;
        case 0x2daa18u: goto label_2daa18;
        case 0x2daa1cu: goto label_2daa1c;
        case 0x2daa20u: goto label_2daa20;
        case 0x2daa24u: goto label_2daa24;
        case 0x2daa28u: goto label_2daa28;
        case 0x2daa2cu: goto label_2daa2c;
        case 0x2daa30u: goto label_2daa30;
        case 0x2daa34u: goto label_2daa34;
        case 0x2daa38u: goto label_2daa38;
        case 0x2daa3cu: goto label_2daa3c;
        case 0x2daa40u: goto label_2daa40;
        case 0x2daa44u: goto label_2daa44;
        case 0x2daa48u: goto label_2daa48;
        case 0x2daa4cu: goto label_2daa4c;
        case 0x2daa50u: goto label_2daa50;
        case 0x2daa54u: goto label_2daa54;
        case 0x2daa58u: goto label_2daa58;
        case 0x2daa5cu: goto label_2daa5c;
        case 0x2daa60u: goto label_2daa60;
        case 0x2daa64u: goto label_2daa64;
        case 0x2daa68u: goto label_2daa68;
        case 0x2daa6cu: goto label_2daa6c;
        case 0x2daa70u: goto label_2daa70;
        case 0x2daa74u: goto label_2daa74;
        case 0x2daa78u: goto label_2daa78;
        case 0x2daa7cu: goto label_2daa7c;
        case 0x2daa80u: goto label_2daa80;
        case 0x2daa84u: goto label_2daa84;
        case 0x2daa88u: goto label_2daa88;
        case 0x2daa8cu: goto label_2daa8c;
        case 0x2daa90u: goto label_2daa90;
        case 0x2daa94u: goto label_2daa94;
        case 0x2daa98u: goto label_2daa98;
        case 0x2daa9cu: goto label_2daa9c;
        case 0x2daaa0u: goto label_2daaa0;
        case 0x2daaa4u: goto label_2daaa4;
        case 0x2daaa8u: goto label_2daaa8;
        case 0x2daaacu: goto label_2daaac;
        case 0x2daab0u: goto label_2daab0;
        case 0x2daab4u: goto label_2daab4;
        case 0x2daab8u: goto label_2daab8;
        case 0x2daabcu: goto label_2daabc;
        case 0x2daac0u: goto label_2daac0;
        case 0x2daac4u: goto label_2daac4;
        case 0x2daac8u: goto label_2daac8;
        case 0x2daaccu: goto label_2daacc;
        case 0x2daad0u: goto label_2daad0;
        case 0x2daad4u: goto label_2daad4;
        case 0x2daad8u: goto label_2daad8;
        case 0x2daadcu: goto label_2daadc;
        case 0x2daae0u: goto label_2daae0;
        case 0x2daae4u: goto label_2daae4;
        case 0x2daae8u: goto label_2daae8;
        case 0x2daaecu: goto label_2daaec;
        case 0x2daaf0u: goto label_2daaf0;
        case 0x2daaf4u: goto label_2daaf4;
        case 0x2daaf8u: goto label_2daaf8;
        case 0x2daafcu: goto label_2daafc;
        case 0x2dab00u: goto label_2dab00;
        case 0x2dab04u: goto label_2dab04;
        case 0x2dab08u: goto label_2dab08;
        case 0x2dab0cu: goto label_2dab0c;
        case 0x2dab10u: goto label_2dab10;
        case 0x2dab14u: goto label_2dab14;
        case 0x2dab18u: goto label_2dab18;
        case 0x2dab1cu: goto label_2dab1c;
        case 0x2dab20u: goto label_2dab20;
        case 0x2dab24u: goto label_2dab24;
        case 0x2dab28u: goto label_2dab28;
        case 0x2dab2cu: goto label_2dab2c;
        case 0x2dab30u: goto label_2dab30;
        case 0x2dab34u: goto label_2dab34;
        case 0x2dab38u: goto label_2dab38;
        case 0x2dab3cu: goto label_2dab3c;
        case 0x2dab40u: goto label_2dab40;
        case 0x2dab44u: goto label_2dab44;
        case 0x2dab48u: goto label_2dab48;
        case 0x2dab4cu: goto label_2dab4c;
        case 0x2dab50u: goto label_2dab50;
        case 0x2dab54u: goto label_2dab54;
        case 0x2dab58u: goto label_2dab58;
        case 0x2dab5cu: goto label_2dab5c;
        case 0x2dab60u: goto label_2dab60;
        case 0x2dab64u: goto label_2dab64;
        case 0x2dab68u: goto label_2dab68;
        case 0x2dab6cu: goto label_2dab6c;
        case 0x2dab70u: goto label_2dab70;
        case 0x2dab74u: goto label_2dab74;
        case 0x2dab78u: goto label_2dab78;
        case 0x2dab7cu: goto label_2dab7c;
        case 0x2dab80u: goto label_2dab80;
        case 0x2dab84u: goto label_2dab84;
        case 0x2dab88u: goto label_2dab88;
        case 0x2dab8cu: goto label_2dab8c;
        case 0x2dab90u: goto label_2dab90;
        case 0x2dab94u: goto label_2dab94;
        case 0x2dab98u: goto label_2dab98;
        case 0x2dab9cu: goto label_2dab9c;
        case 0x2daba0u: goto label_2daba0;
        case 0x2daba4u: goto label_2daba4;
        case 0x2daba8u: goto label_2daba8;
        case 0x2dabacu: goto label_2dabac;
        case 0x2dabb0u: goto label_2dabb0;
        case 0x2dabb4u: goto label_2dabb4;
        case 0x2dabb8u: goto label_2dabb8;
        case 0x2dabbcu: goto label_2dabbc;
        case 0x2dabc0u: goto label_2dabc0;
        case 0x2dabc4u: goto label_2dabc4;
        case 0x2dabc8u: goto label_2dabc8;
        case 0x2dabccu: goto label_2dabcc;
        case 0x2dabd0u: goto label_2dabd0;
        case 0x2dabd4u: goto label_2dabd4;
        case 0x2dabd8u: goto label_2dabd8;
        case 0x2dabdcu: goto label_2dabdc;
        case 0x2dabe0u: goto label_2dabe0;
        case 0x2dabe4u: goto label_2dabe4;
        case 0x2dabe8u: goto label_2dabe8;
        case 0x2dabecu: goto label_2dabec;
        case 0x2dabf0u: goto label_2dabf0;
        case 0x2dabf4u: goto label_2dabf4;
        case 0x2dabf8u: goto label_2dabf8;
        case 0x2dabfcu: goto label_2dabfc;
        case 0x2dac00u: goto label_2dac00;
        case 0x2dac04u: goto label_2dac04;
        case 0x2dac08u: goto label_2dac08;
        case 0x2dac0cu: goto label_2dac0c;
        case 0x2dac10u: goto label_2dac10;
        case 0x2dac14u: goto label_2dac14;
        case 0x2dac18u: goto label_2dac18;
        case 0x2dac1cu: goto label_2dac1c;
        case 0x2dac20u: goto label_2dac20;
        case 0x2dac24u: goto label_2dac24;
        case 0x2dac28u: goto label_2dac28;
        case 0x2dac2cu: goto label_2dac2c;
        case 0x2dac30u: goto label_2dac30;
        case 0x2dac34u: goto label_2dac34;
        case 0x2dac38u: goto label_2dac38;
        case 0x2dac3cu: goto label_2dac3c;
        case 0x2dac40u: goto label_2dac40;
        case 0x2dac44u: goto label_2dac44;
        case 0x2dac48u: goto label_2dac48;
        case 0x2dac4cu: goto label_2dac4c;
        case 0x2dac50u: goto label_2dac50;
        case 0x2dac54u: goto label_2dac54;
        case 0x2dac58u: goto label_2dac58;
        case 0x2dac5cu: goto label_2dac5c;
        case 0x2dac60u: goto label_2dac60;
        case 0x2dac64u: goto label_2dac64;
        case 0x2dac68u: goto label_2dac68;
        case 0x2dac6cu: goto label_2dac6c;
        case 0x2dac70u: goto label_2dac70;
        case 0x2dac74u: goto label_2dac74;
        case 0x2dac78u: goto label_2dac78;
        case 0x2dac7cu: goto label_2dac7c;
        case 0x2dac80u: goto label_2dac80;
        case 0x2dac84u: goto label_2dac84;
        case 0x2dac88u: goto label_2dac88;
        case 0x2dac8cu: goto label_2dac8c;
        case 0x2dac90u: goto label_2dac90;
        case 0x2dac94u: goto label_2dac94;
        case 0x2dac98u: goto label_2dac98;
        case 0x2dac9cu: goto label_2dac9c;
        case 0x2daca0u: goto label_2daca0;
        case 0x2daca4u: goto label_2daca4;
        case 0x2daca8u: goto label_2daca8;
        case 0x2dacacu: goto label_2dacac;
        case 0x2dacb0u: goto label_2dacb0;
        case 0x2dacb4u: goto label_2dacb4;
        case 0x2dacb8u: goto label_2dacb8;
        case 0x2dacbcu: goto label_2dacbc;
        case 0x2dacc0u: goto label_2dacc0;
        case 0x2dacc4u: goto label_2dacc4;
        case 0x2dacc8u: goto label_2dacc8;
        case 0x2dacccu: goto label_2daccc;
        case 0x2dacd0u: goto label_2dacd0;
        case 0x2dacd4u: goto label_2dacd4;
        case 0x2dacd8u: goto label_2dacd8;
        case 0x2dacdcu: goto label_2dacdc;
        case 0x2dace0u: goto label_2dace0;
        case 0x2dace4u: goto label_2dace4;
        case 0x2dace8u: goto label_2dace8;
        case 0x2dacecu: goto label_2dacec;
        case 0x2dacf0u: goto label_2dacf0;
        case 0x2dacf4u: goto label_2dacf4;
        case 0x2dacf8u: goto label_2dacf8;
        case 0x2dacfcu: goto label_2dacfc;
        case 0x2dad00u: goto label_2dad00;
        case 0x2dad04u: goto label_2dad04;
        case 0x2dad08u: goto label_2dad08;
        case 0x2dad0cu: goto label_2dad0c;
        case 0x2dad10u: goto label_2dad10;
        case 0x2dad14u: goto label_2dad14;
        case 0x2dad18u: goto label_2dad18;
        case 0x2dad1cu: goto label_2dad1c;
        case 0x2dad20u: goto label_2dad20;
        case 0x2dad24u: goto label_2dad24;
        case 0x2dad28u: goto label_2dad28;
        case 0x2dad2cu: goto label_2dad2c;
        case 0x2dad30u: goto label_2dad30;
        case 0x2dad34u: goto label_2dad34;
        case 0x2dad38u: goto label_2dad38;
        case 0x2dad3cu: goto label_2dad3c;
        case 0x2dad40u: goto label_2dad40;
        case 0x2dad44u: goto label_2dad44;
        case 0x2dad48u: goto label_2dad48;
        case 0x2dad4cu: goto label_2dad4c;
        case 0x2dad50u: goto label_2dad50;
        case 0x2dad54u: goto label_2dad54;
        case 0x2dad58u: goto label_2dad58;
        case 0x2dad5cu: goto label_2dad5c;
        case 0x2dad60u: goto label_2dad60;
        case 0x2dad64u: goto label_2dad64;
        case 0x2dad68u: goto label_2dad68;
        case 0x2dad6cu: goto label_2dad6c;
        case 0x2dad70u: goto label_2dad70;
        case 0x2dad74u: goto label_2dad74;
        case 0x2dad78u: goto label_2dad78;
        case 0x2dad7cu: goto label_2dad7c;
        case 0x2dad80u: goto label_2dad80;
        case 0x2dad84u: goto label_2dad84;
        case 0x2dad88u: goto label_2dad88;
        case 0x2dad8cu: goto label_2dad8c;
        case 0x2dad90u: goto label_2dad90;
        case 0x2dad94u: goto label_2dad94;
        case 0x2dad98u: goto label_2dad98;
        case 0x2dad9cu: goto label_2dad9c;
        case 0x2dada0u: goto label_2dada0;
        case 0x2dada4u: goto label_2dada4;
        case 0x2dada8u: goto label_2dada8;
        case 0x2dadacu: goto label_2dadac;
        case 0x2dadb0u: goto label_2dadb0;
        case 0x2dadb4u: goto label_2dadb4;
        case 0x2dadb8u: goto label_2dadb8;
        case 0x2dadbcu: goto label_2dadbc;
        case 0x2dadc0u: goto label_2dadc0;
        case 0x2dadc4u: goto label_2dadc4;
        case 0x2dadc8u: goto label_2dadc8;
        case 0x2dadccu: goto label_2dadcc;
        case 0x2dadd0u: goto label_2dadd0;
        case 0x2dadd4u: goto label_2dadd4;
        case 0x2dadd8u: goto label_2dadd8;
        case 0x2daddcu: goto label_2daddc;
        case 0x2dade0u: goto label_2dade0;
        case 0x2dade4u: goto label_2dade4;
        case 0x2dade8u: goto label_2dade8;
        case 0x2dadecu: goto label_2dadec;
        case 0x2dadf0u: goto label_2dadf0;
        case 0x2dadf4u: goto label_2dadf4;
        case 0x2dadf8u: goto label_2dadf8;
        case 0x2dadfcu: goto label_2dadfc;
        case 0x2dae00u: goto label_2dae00;
        case 0x2dae04u: goto label_2dae04;
        case 0x2dae08u: goto label_2dae08;
        case 0x2dae0cu: goto label_2dae0c;
        case 0x2dae10u: goto label_2dae10;
        case 0x2dae14u: goto label_2dae14;
        case 0x2dae18u: goto label_2dae18;
        case 0x2dae1cu: goto label_2dae1c;
        case 0x2dae20u: goto label_2dae20;
        case 0x2dae24u: goto label_2dae24;
        case 0x2dae28u: goto label_2dae28;
        case 0x2dae2cu: goto label_2dae2c;
        case 0x2dae30u: goto label_2dae30;
        case 0x2dae34u: goto label_2dae34;
        case 0x2dae38u: goto label_2dae38;
        case 0x2dae3cu: goto label_2dae3c;
        case 0x2dae40u: goto label_2dae40;
        case 0x2dae44u: goto label_2dae44;
        case 0x2dae48u: goto label_2dae48;
        case 0x2dae4cu: goto label_2dae4c;
        case 0x2dae50u: goto label_2dae50;
        case 0x2dae54u: goto label_2dae54;
        case 0x2dae58u: goto label_2dae58;
        case 0x2dae5cu: goto label_2dae5c;
        case 0x2dae60u: goto label_2dae60;
        case 0x2dae64u: goto label_2dae64;
        case 0x2dae68u: goto label_2dae68;
        case 0x2dae6cu: goto label_2dae6c;
        case 0x2dae70u: goto label_2dae70;
        case 0x2dae74u: goto label_2dae74;
        case 0x2dae78u: goto label_2dae78;
        case 0x2dae7cu: goto label_2dae7c;
        case 0x2dae80u: goto label_2dae80;
        case 0x2dae84u: goto label_2dae84;
        case 0x2dae88u: goto label_2dae88;
        case 0x2dae8cu: goto label_2dae8c;
        case 0x2dae90u: goto label_2dae90;
        case 0x2dae94u: goto label_2dae94;
        case 0x2dae98u: goto label_2dae98;
        case 0x2dae9cu: goto label_2dae9c;
        case 0x2daea0u: goto label_2daea0;
        case 0x2daea4u: goto label_2daea4;
        case 0x2daea8u: goto label_2daea8;
        case 0x2daeacu: goto label_2daeac;
        case 0x2daeb0u: goto label_2daeb0;
        case 0x2daeb4u: goto label_2daeb4;
        case 0x2daeb8u: goto label_2daeb8;
        case 0x2daebcu: goto label_2daebc;
        case 0x2daec0u: goto label_2daec0;
        case 0x2daec4u: goto label_2daec4;
        case 0x2daec8u: goto label_2daec8;
        case 0x2daeccu: goto label_2daecc;
        case 0x2daed0u: goto label_2daed0;
        case 0x2daed4u: goto label_2daed4;
        case 0x2daed8u: goto label_2daed8;
        case 0x2daedcu: goto label_2daedc;
        case 0x2daee0u: goto label_2daee0;
        case 0x2daee4u: goto label_2daee4;
        case 0x2daee8u: goto label_2daee8;
        case 0x2daeecu: goto label_2daeec;
        case 0x2daef0u: goto label_2daef0;
        case 0x2daef4u: goto label_2daef4;
        case 0x2daef8u: goto label_2daef8;
        case 0x2daefcu: goto label_2daefc;
        case 0x2daf00u: goto label_2daf00;
        case 0x2daf04u: goto label_2daf04;
        case 0x2daf08u: goto label_2daf08;
        case 0x2daf0cu: goto label_2daf0c;
        case 0x2daf10u: goto label_2daf10;
        case 0x2daf14u: goto label_2daf14;
        case 0x2daf18u: goto label_2daf18;
        case 0x2daf1cu: goto label_2daf1c;
        case 0x2daf20u: goto label_2daf20;
        case 0x2daf24u: goto label_2daf24;
        case 0x2daf28u: goto label_2daf28;
        case 0x2daf2cu: goto label_2daf2c;
        case 0x2daf30u: goto label_2daf30;
        case 0x2daf34u: goto label_2daf34;
        case 0x2daf38u: goto label_2daf38;
        case 0x2daf3cu: goto label_2daf3c;
        case 0x2daf40u: goto label_2daf40;
        case 0x2daf44u: goto label_2daf44;
        case 0x2daf48u: goto label_2daf48;
        case 0x2daf4cu: goto label_2daf4c;
        case 0x2daf50u: goto label_2daf50;
        case 0x2daf54u: goto label_2daf54;
        case 0x2daf58u: goto label_2daf58;
        case 0x2daf5cu: goto label_2daf5c;
        case 0x2daf60u: goto label_2daf60;
        case 0x2daf64u: goto label_2daf64;
        case 0x2daf68u: goto label_2daf68;
        case 0x2daf6cu: goto label_2daf6c;
        case 0x2daf70u: goto label_2daf70;
        case 0x2daf74u: goto label_2daf74;
        case 0x2daf78u: goto label_2daf78;
        case 0x2daf7cu: goto label_2daf7c;
        case 0x2daf80u: goto label_2daf80;
        case 0x2daf84u: goto label_2daf84;
        case 0x2daf88u: goto label_2daf88;
        case 0x2daf8cu: goto label_2daf8c;
        case 0x2daf90u: goto label_2daf90;
        case 0x2daf94u: goto label_2daf94;
        case 0x2daf98u: goto label_2daf98;
        case 0x2daf9cu: goto label_2daf9c;
        case 0x2dafa0u: goto label_2dafa0;
        case 0x2dafa4u: goto label_2dafa4;
        case 0x2dafa8u: goto label_2dafa8;
        case 0x2dafacu: goto label_2dafac;
        case 0x2dafb0u: goto label_2dafb0;
        case 0x2dafb4u: goto label_2dafb4;
        case 0x2dafb8u: goto label_2dafb8;
        case 0x2dafbcu: goto label_2dafbc;
        case 0x2dafc0u: goto label_2dafc0;
        case 0x2dafc4u: goto label_2dafc4;
        case 0x2dafc8u: goto label_2dafc8;
        case 0x2dafccu: goto label_2dafcc;
        case 0x2dafd0u: goto label_2dafd0;
        case 0x2dafd4u: goto label_2dafd4;
        case 0x2dafd8u: goto label_2dafd8;
        case 0x2dafdcu: goto label_2dafdc;
        case 0x2dafe0u: goto label_2dafe0;
        case 0x2dafe4u: goto label_2dafe4;
        case 0x2dafe8u: goto label_2dafe8;
        case 0x2dafecu: goto label_2dafec;
        case 0x2daff0u: goto label_2daff0;
        case 0x2daff4u: goto label_2daff4;
        case 0x2daff8u: goto label_2daff8;
        case 0x2daffcu: goto label_2daffc;
        case 0x2db000u: goto label_2db000;
        case 0x2db004u: goto label_2db004;
        case 0x2db008u: goto label_2db008;
        case 0x2db00cu: goto label_2db00c;
        case 0x2db010u: goto label_2db010;
        case 0x2db014u: goto label_2db014;
        case 0x2db018u: goto label_2db018;
        case 0x2db01cu: goto label_2db01c;
        case 0x2db020u: goto label_2db020;
        case 0x2db024u: goto label_2db024;
        case 0x2db028u: goto label_2db028;
        case 0x2db02cu: goto label_2db02c;
        case 0x2db030u: goto label_2db030;
        case 0x2db034u: goto label_2db034;
        case 0x2db038u: goto label_2db038;
        case 0x2db03cu: goto label_2db03c;
        case 0x2db040u: goto label_2db040;
        case 0x2db044u: goto label_2db044;
        case 0x2db048u: goto label_2db048;
        case 0x2db04cu: goto label_2db04c;
        case 0x2db050u: goto label_2db050;
        case 0x2db054u: goto label_2db054;
        case 0x2db058u: goto label_2db058;
        case 0x2db05cu: goto label_2db05c;
        case 0x2db060u: goto label_2db060;
        case 0x2db064u: goto label_2db064;
        case 0x2db068u: goto label_2db068;
        case 0x2db06cu: goto label_2db06c;
        case 0x2db070u: goto label_2db070;
        case 0x2db074u: goto label_2db074;
        case 0x2db078u: goto label_2db078;
        case 0x2db07cu: goto label_2db07c;
        case 0x2db080u: goto label_2db080;
        case 0x2db084u: goto label_2db084;
        case 0x2db088u: goto label_2db088;
        case 0x2db08cu: goto label_2db08c;
        case 0x2db090u: goto label_2db090;
        case 0x2db094u: goto label_2db094;
        case 0x2db098u: goto label_2db098;
        case 0x2db09cu: goto label_2db09c;
        case 0x2db0a0u: goto label_2db0a0;
        case 0x2db0a4u: goto label_2db0a4;
        case 0x2db0a8u: goto label_2db0a8;
        case 0x2db0acu: goto label_2db0ac;
        case 0x2db0b0u: goto label_2db0b0;
        case 0x2db0b4u: goto label_2db0b4;
        case 0x2db0b8u: goto label_2db0b8;
        case 0x2db0bcu: goto label_2db0bc;
        case 0x2db0c0u: goto label_2db0c0;
        case 0x2db0c4u: goto label_2db0c4;
        case 0x2db0c8u: goto label_2db0c8;
        case 0x2db0ccu: goto label_2db0cc;
        case 0x2db0d0u: goto label_2db0d0;
        case 0x2db0d4u: goto label_2db0d4;
        case 0x2db0d8u: goto label_2db0d8;
        case 0x2db0dcu: goto label_2db0dc;
        case 0x2db0e0u: goto label_2db0e0;
        case 0x2db0e4u: goto label_2db0e4;
        case 0x2db0e8u: goto label_2db0e8;
        case 0x2db0ecu: goto label_2db0ec;
        case 0x2db0f0u: goto label_2db0f0;
        case 0x2db0f4u: goto label_2db0f4;
        case 0x2db0f8u: goto label_2db0f8;
        case 0x2db0fcu: goto label_2db0fc;
        case 0x2db100u: goto label_2db100;
        case 0x2db104u: goto label_2db104;
        case 0x2db108u: goto label_2db108;
        case 0x2db10cu: goto label_2db10c;
        case 0x2db110u: goto label_2db110;
        case 0x2db114u: goto label_2db114;
        case 0x2db118u: goto label_2db118;
        case 0x2db11cu: goto label_2db11c;
        case 0x2db120u: goto label_2db120;
        case 0x2db124u: goto label_2db124;
        case 0x2db128u: goto label_2db128;
        case 0x2db12cu: goto label_2db12c;
        case 0x2db130u: goto label_2db130;
        case 0x2db134u: goto label_2db134;
        case 0x2db138u: goto label_2db138;
        case 0x2db13cu: goto label_2db13c;
        case 0x2db140u: goto label_2db140;
        case 0x2db144u: goto label_2db144;
        case 0x2db148u: goto label_2db148;
        case 0x2db14cu: goto label_2db14c;
        case 0x2db150u: goto label_2db150;
        case 0x2db154u: goto label_2db154;
        case 0x2db158u: goto label_2db158;
        case 0x2db15cu: goto label_2db15c;
        case 0x2db160u: goto label_2db160;
        case 0x2db164u: goto label_2db164;
        case 0x2db168u: goto label_2db168;
        case 0x2db16cu: goto label_2db16c;
        case 0x2db170u: goto label_2db170;
        case 0x2db174u: goto label_2db174;
        case 0x2db178u: goto label_2db178;
        case 0x2db17cu: goto label_2db17c;
        case 0x2db180u: goto label_2db180;
        case 0x2db184u: goto label_2db184;
        case 0x2db188u: goto label_2db188;
        case 0x2db18cu: goto label_2db18c;
        case 0x2db190u: goto label_2db190;
        case 0x2db194u: goto label_2db194;
        case 0x2db198u: goto label_2db198;
        case 0x2db19cu: goto label_2db19c;
        case 0x2db1a0u: goto label_2db1a0;
        case 0x2db1a4u: goto label_2db1a4;
        case 0x2db1a8u: goto label_2db1a8;
        case 0x2db1acu: goto label_2db1ac;
        case 0x2db1b0u: goto label_2db1b0;
        case 0x2db1b4u: goto label_2db1b4;
        case 0x2db1b8u: goto label_2db1b8;
        case 0x2db1bcu: goto label_2db1bc;
        case 0x2db1c0u: goto label_2db1c0;
        case 0x2db1c4u: goto label_2db1c4;
        case 0x2db1c8u: goto label_2db1c8;
        case 0x2db1ccu: goto label_2db1cc;
        case 0x2db1d0u: goto label_2db1d0;
        case 0x2db1d4u: goto label_2db1d4;
        case 0x2db1d8u: goto label_2db1d8;
        case 0x2db1dcu: goto label_2db1dc;
        case 0x2db1e0u: goto label_2db1e0;
        case 0x2db1e4u: goto label_2db1e4;
        case 0x2db1e8u: goto label_2db1e8;
        case 0x2db1ecu: goto label_2db1ec;
        case 0x2db1f0u: goto label_2db1f0;
        case 0x2db1f4u: goto label_2db1f4;
        case 0x2db1f8u: goto label_2db1f8;
        case 0x2db1fcu: goto label_2db1fc;
        case 0x2db200u: goto label_2db200;
        case 0x2db204u: goto label_2db204;
        case 0x2db208u: goto label_2db208;
        case 0x2db20cu: goto label_2db20c;
        case 0x2db210u: goto label_2db210;
        case 0x2db214u: goto label_2db214;
        case 0x2db218u: goto label_2db218;
        case 0x2db21cu: goto label_2db21c;
        case 0x2db220u: goto label_2db220;
        case 0x2db224u: goto label_2db224;
        case 0x2db228u: goto label_2db228;
        case 0x2db22cu: goto label_2db22c;
        case 0x2db230u: goto label_2db230;
        case 0x2db234u: goto label_2db234;
        case 0x2db238u: goto label_2db238;
        case 0x2db23cu: goto label_2db23c;
        case 0x2db240u: goto label_2db240;
        case 0x2db244u: goto label_2db244;
        case 0x2db248u: goto label_2db248;
        case 0x2db24cu: goto label_2db24c;
        case 0x2db250u: goto label_2db250;
        case 0x2db254u: goto label_2db254;
        case 0x2db258u: goto label_2db258;
        case 0x2db25cu: goto label_2db25c;
        case 0x2db260u: goto label_2db260;
        case 0x2db264u: goto label_2db264;
        case 0x2db268u: goto label_2db268;
        case 0x2db26cu: goto label_2db26c;
        case 0x2db270u: goto label_2db270;
        case 0x2db274u: goto label_2db274;
        case 0x2db278u: goto label_2db278;
        case 0x2db27cu: goto label_2db27c;
        case 0x2db280u: goto label_2db280;
        case 0x2db284u: goto label_2db284;
        case 0x2db288u: goto label_2db288;
        case 0x2db28cu: goto label_2db28c;
        case 0x2db290u: goto label_2db290;
        case 0x2db294u: goto label_2db294;
        case 0x2db298u: goto label_2db298;
        case 0x2db29cu: goto label_2db29c;
        case 0x2db2a0u: goto label_2db2a0;
        case 0x2db2a4u: goto label_2db2a4;
        case 0x2db2a8u: goto label_2db2a8;
        case 0x2db2acu: goto label_2db2ac;
        case 0x2db2b0u: goto label_2db2b0;
        case 0x2db2b4u: goto label_2db2b4;
        case 0x2db2b8u: goto label_2db2b8;
        case 0x2db2bcu: goto label_2db2bc;
        case 0x2db2c0u: goto label_2db2c0;
        case 0x2db2c4u: goto label_2db2c4;
        case 0x2db2c8u: goto label_2db2c8;
        case 0x2db2ccu: goto label_2db2cc;
        case 0x2db2d0u: goto label_2db2d0;
        case 0x2db2d4u: goto label_2db2d4;
        case 0x2db2d8u: goto label_2db2d8;
        case 0x2db2dcu: goto label_2db2dc;
        case 0x2db2e0u: goto label_2db2e0;
        case 0x2db2e4u: goto label_2db2e4;
        case 0x2db2e8u: goto label_2db2e8;
        case 0x2db2ecu: goto label_2db2ec;
        case 0x2db2f0u: goto label_2db2f0;
        case 0x2db2f4u: goto label_2db2f4;
        case 0x2db2f8u: goto label_2db2f8;
        case 0x2db2fcu: goto label_2db2fc;
        case 0x2db300u: goto label_2db300;
        case 0x2db304u: goto label_2db304;
        case 0x2db308u: goto label_2db308;
        case 0x2db30cu: goto label_2db30c;
        case 0x2db310u: goto label_2db310;
        case 0x2db314u: goto label_2db314;
        case 0x2db318u: goto label_2db318;
        case 0x2db31cu: goto label_2db31c;
        case 0x2db320u: goto label_2db320;
        case 0x2db324u: goto label_2db324;
        case 0x2db328u: goto label_2db328;
        case 0x2db32cu: goto label_2db32c;
        case 0x2db330u: goto label_2db330;
        case 0x2db334u: goto label_2db334;
        case 0x2db338u: goto label_2db338;
        case 0x2db33cu: goto label_2db33c;
        case 0x2db340u: goto label_2db340;
        case 0x2db344u: goto label_2db344;
        case 0x2db348u: goto label_2db348;
        case 0x2db34cu: goto label_2db34c;
        case 0x2db350u: goto label_2db350;
        case 0x2db354u: goto label_2db354;
        case 0x2db358u: goto label_2db358;
        case 0x2db35cu: goto label_2db35c;
        case 0x2db360u: goto label_2db360;
        case 0x2db364u: goto label_2db364;
        case 0x2db368u: goto label_2db368;
        case 0x2db36cu: goto label_2db36c;
        case 0x2db370u: goto label_2db370;
        case 0x2db374u: goto label_2db374;
        case 0x2db378u: goto label_2db378;
        case 0x2db37cu: goto label_2db37c;
        case 0x2db380u: goto label_2db380;
        case 0x2db384u: goto label_2db384;
        default: break;
    }

    ctx->pc = 0x2d99a0u;

label_2d99a0:
    // 0x2d99a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d99a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2d99a4:
    // 0x2d99a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d99a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d99a8:
    // 0x2d99a8: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2d99a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2d99ac:
    // 0x2d99ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2d99acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2d99b0:
    // 0x2d99b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d99b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d99b4:
    // 0x2d99b4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2d99b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2d99b8:
    // 0x2d99b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2d99b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2d99bc:
    // 0x2d99bc: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2d99bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2d99c0:
    // 0x2d99c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d99c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2d99c4:
    // 0x2d99c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d99c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2d99c8:
    // 0x2d99c8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2d99c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2d99cc:
    // 0x2d99cc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2d99ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d99d0:
    // 0x2d99d0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2d99d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2d99d4:
    // 0x2d99d4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2d99d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2d99d8:
    // 0x2d99d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d99d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2d99dc:
    // 0x2d99dc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x2d99dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_2d99e0:
    // 0x2d99e0: 0xa4432cc8  sh          $v1, 0x2CC8($v0)
    ctx->pc = 0x2d99e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2d99e4:
    // 0x2d99e4: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x2d99e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_2d99e8:
    // 0x2d99e8: 0x15600009  bnez        $t3, . + 4 + (0x9 << 2)
label_2d99ec:
    if (ctx->pc == 0x2D99ECu) {
        ctx->pc = 0x2D99ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D99E8u;
        // 0x2d99ec: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D99F0u;
        goto label_2d99f0;
    }
    ctx->pc = 0x2D99E8u;
    {
        const bool branch_taken_0x2d99e8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D99ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D99E8u;
        // 0x2d99ec: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d99e8) {
            ctx->pc = 0x2D9A10u;
            goto label_2d9a10;
        }
    }
    ctx->pc = 0x2D99F0u;
label_2d99f0:
    // 0x2d99f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2d99f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d99f4:
    // 0x2d99f4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2d99f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d99f8:
    // 0x2d99f8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2d99f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d99fc:
    // 0x2d99fc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2d99fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d9a00:
    // 0x2d9a00: 0xc0b653a  jal         func_2D94E8
label_2d9a04:
    if (ctx->pc == 0x2D9A04u) {
        ctx->pc = 0x2D9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A00u;
        // 0x2d9a04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9A08u;
        goto label_2d9a08;
    }
    ctx->pc = 0x2D9A00u;
    SET_GPR_U32(ctx, 31, 0x2D9A08u);
    ctx->pc = 0x2D9A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9A00u;
    // 0x2d9a04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x2D9A00u, 0x2D9A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9A08u;
label_2d9a08:
    // 0x2d9a08: 0x10000014  b           . + 4 + (0x14 << 2)
label_2d9a0c:
    if (ctx->pc == 0x2D9A0Cu) {
        ctx->pc = 0x2D9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A08u;
        // 0x2d9a0c: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9A10u;
        goto label_2d9a10;
    }
    ctx->pc = 0x2D9A08u;
    {
        const bool branch_taken_0x2d9a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A08u;
        // 0x2d9a0c: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a08) {
            ctx->pc = 0x2D9A5Cu;
            goto label_2d9a5c;
        }
    }
    ctx->pc = 0x2D9A10u;
label_2d9a10:
    // 0x2d9a10: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x2d9a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_2d9a14:
    // 0x2d9a14: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9a18:
    // 0x2d9a18: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2d9a18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2d9a1c:
    // 0x2d9a1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d9a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d9a20:
    // 0x2d9a20: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2d9a20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2d9a24:
    // 0x2d9a24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d9a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d9a28:
    // 0x2d9a28: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d9a28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9a2c:
    // 0x2d9a2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9a30:
    // 0x2d9a30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d9a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9a34:
    // 0x2d9a34: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d9a38:
    if (ctx->pc == 0x2D9A38u) {
        ctx->pc = 0x2D9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A34u;
        // 0x2d9a38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9A3Cu;
        goto label_2d9a3c;
    }
    ctx->pc = 0x2D9A34u;
    {
        const bool branch_taken_0x2d9a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A34u;
        // 0x2d9a38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a34) {
            ctx->pc = 0x2D9A50u;
            goto label_2d9a50;
        }
    }
    ctx->pc = 0x2D9A3Cu;
label_2d9a3c:
    // 0x2d9a3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d9a40:
    // 0x2d9a40: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d9a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9a44:
    // 0x2d9a44: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9a48:
    // 0x2d9a48: 0xa0f809  jalr        $a1
label_2d9a4c:
    if (ctx->pc == 0x2D9A4Cu) {
        ctx->pc = 0x2D9A50u;
        goto label_2d9a50;
    }
    ctx->pc = 0x2D9A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D9A50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9A48u, 0x2D9A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9A50u;
label_2d9a50:
    // 0x2d9a50: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9a54:
    // 0x2d9a54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2d9a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2d9a58:
    // 0x2d9a58: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x2d9a58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9a5c:
    // 0x2d9a5c: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
label_2d9a60:
    if (ctx->pc == 0x2D9A60u) {
        ctx->pc = 0x2D9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A5Cu;
        // 0x2d9a60: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9A64u;
        goto label_2d9a64;
    }
    ctx->pc = 0x2D9A5Cu;
    {
        const bool branch_taken_0x2d9a5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A5Cu;
        // 0x2d9a60: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a5c) {
            ctx->pc = 0x2D9AB4u;
            goto label_2d9ab4;
        }
    }
    ctx->pc = 0x2D9A64u;
label_2d9a64:
    // 0x2d9a64: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d9a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9a68:
    // 0x2d9a68: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2d9a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2d9a6c:
    // 0x2d9a6c: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2d9a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2d9a70:
    // 0x2d9a70: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2d9a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2d9a74:
    // 0x2d9a74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2d9a78:
    if (ctx->pc == 0x2D9A78u) {
        ctx->pc = 0x2D9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A74u;
        // 0x2d9a78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9A7Cu;
        goto label_2d9a7c;
    }
    ctx->pc = 0x2D9A74u;
    {
        const bool branch_taken_0x2d9a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A74u;
        // 0x2d9a78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a74) {
            ctx->pc = 0x2D9A84u;
            goto label_2d9a84;
        }
    }
    ctx->pc = 0x2D9A7Cu;
label_2d9a7c:
    // 0x2d9a7c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2d9a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2d9a80:
    // 0x2d9a80: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2d9a80u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2d9a84:
    // 0x2d9a84: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
label_2d9a88:
    if (ctx->pc == 0x2D9A88u) {
        ctx->pc = 0x2D9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A84u;
        // 0x2d9a88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9A8Cu;
        goto label_2d9a8c;
    }
    ctx->pc = 0x2D9A84u;
    {
        const bool branch_taken_0x2d9a84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A84u;
        // 0x2d9a88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a84) {
            ctx->pc = 0x2D9AE4u;
            goto label_2d9ae4;
        }
    }
    ctx->pc = 0x2D9A8Cu;
label_2d9a8c:
    // 0x2d9a8c: 0xc0ca38c  jal         func_328E30
label_2d9a90:
    if (ctx->pc == 0x2D9A90u) {
        ctx->pc = 0x2D9A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A8Cu;
        // 0x2d9a90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9A94u;
        goto label_2d9a94;
    }
    ctx->pc = 0x2D9A8Cu;
    SET_GPR_U32(ctx, 31, 0x2D9A94u);
    ctx->pc = 0x2D9A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9A8Cu;
    // 0x2d9a90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D9A8Cu, 0x2D9A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9A94u;
label_2d9a94:
    // 0x2d9a94: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2d9a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2d9a98:
    // 0x2d9a98: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2d9a9c:
    if (ctx->pc == 0x2D9A9Cu) {
        ctx->pc = 0x2D9AA0u;
        goto label_2d9aa0;
    }
    ctx->pc = 0x2D9A98u;
    {
        const bool branch_taken_0x2d9a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d9a98) {
            ctx->pc = 0x2D9AACu;
            goto label_2d9aac;
        }
    }
    ctx->pc = 0x2D9AA0u;
label_2d9aa0:
    // 0x2d9aa0: 0xc0ca3f4  jal         func_328FD0
label_2d9aa4:
    if (ctx->pc == 0x2D9AA4u) {
        ctx->pc = 0x2D9AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AA0u;
        // 0x2d9aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9AA8u;
        goto label_2d9aa8;
    }
    ctx->pc = 0x2D9AA0u;
    SET_GPR_U32(ctx, 31, 0x2D9AA8u);
    ctx->pc = 0x2D9AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9AA0u;
    // 0x2d9aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D9AA0u, 0x2D9AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9AA8u;
label_2d9aa8:
    // 0x2d9aa8: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d9aa8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d9aac:
    // 0x2d9aac: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
label_2d9ab0:
    if (ctx->pc == 0x2D9AB0u) {
        ctx->pc = 0x2D9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AACu;
        // 0x2d9ab0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9AB4u;
        goto label_2d9ab4;
    }
    ctx->pc = 0x2D9AACu;
    {
        const bool branch_taken_0x2d9aac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AACu;
        // 0x2d9ab0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9aac) {
            ctx->pc = 0x2D9AE4u;
            goto label_2d9ae4;
        }
    }
    ctx->pc = 0x2D9AB4u;
label_2d9ab4:
    // 0x2d9ab4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d9ab4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9ab8:
    // 0x2d9ab8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9abc:
    // 0x2d9abc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d9abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9ac0:
    // 0x2d9ac0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d9ac4:
    if (ctx->pc == 0x2D9AC4u) {
        ctx->pc = 0x2D9AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AC0u;
        // 0x2d9ac4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9AC8u;
        goto label_2d9ac8;
    }
    ctx->pc = 0x2D9AC0u;
    {
        const bool branch_taken_0x2d9ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AC0u;
        // 0x2d9ac4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9ac0) {
            ctx->pc = 0x2D9ADCu;
            goto label_2d9adc;
        }
    }
    ctx->pc = 0x2D9AC8u;
label_2d9ac8:
    // 0x2d9ac8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d9acc:
    // 0x2d9acc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d9accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9ad0:
    // 0x2d9ad0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9ad4:
    // 0x2d9ad4: 0xa0f809  jalr        $a1
label_2d9ad8:
    if (ctx->pc == 0x2D9AD8u) {
        ctx->pc = 0x2D9ADCu;
        goto label_2d9adc;
    }
    ctx->pc = 0x2D9AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D9ADCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9AD4u, 0x2D9ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9ADCu;
label_2d9adc:
    // 0x2d9adc: 0x100000bd  b           . + 4 + (0xBD << 2)
label_2d9ae0:
    if (ctx->pc == 0x2D9AE0u) {
        ctx->pc = 0x2D9AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9ADCu;
        // 0x2d9ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9AE4u;
        goto label_2d9ae4;
    }
    ctx->pc = 0x2D9ADCu;
    {
        const bool branch_taken_0x2d9adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9ADCu;
        // 0x2d9ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9adc) {
            ctx->pc = 0x2D9DD4u;
            goto label_2d9dd4;
        }
    }
    ctx->pc = 0x2D9AE4u;
label_2d9ae4:
    // 0x2d9ae4: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2d9ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9ae8:
    // 0x2d9ae8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2d9ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2d9aec:
    // 0x2d9aec: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2d9aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2d9af0:
    // 0x2d9af0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_2d9af4:
    if (ctx->pc == 0x2D9AF4u) {
        ctx->pc = 0x2D9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AF0u;
        // 0x2d9af4: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9AF8u;
        goto label_2d9af8;
    }
    ctx->pc = 0x2D9AF0u;
    {
        const bool branch_taken_0x2d9af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AF0u;
        // 0x2d9af4: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9af0) {
            ctx->pc = 0x2D9B1Cu;
            goto label_2d9b1c;
        }
    }
    ctx->pc = 0x2D9AF8u;
label_2d9af8:
    // 0x2d9af8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x2d9af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_2d9afc:
    // 0x2d9afc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2d9afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d9b00:
    // 0x2d9b00: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2d9b00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d9b04:
    // 0x2d9b04: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x2d9b04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_2d9b08:
    // 0x2d9b08: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x2d9b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_2d9b0c:
    // 0x2d9b0c: 0x40f809  jalr        $v0
label_2d9b10:
    if (ctx->pc == 0x2D9B10u) {
        ctx->pc = 0x2D9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B0Cu;
        // 0x2d9b10: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B14u;
        goto label_2d9b14;
    }
    ctx->pc = 0x2D9B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9B14u);
        ctx->pc = 0x2D9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B0Cu;
        // 0x2d9b10: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9B0Cu, 0x2D9B14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9B14u;
label_2d9b14:
    // 0x2d9b14: 0x544000a4  bnel        $v0, $zero, . + 4 + (0xA4 << 2)
label_2d9b18:
    if (ctx->pc == 0x2D9B18u) {
        ctx->pc = 0x2D9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B14u;
        // 0x2d9b18: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B1Cu;
        goto label_2d9b1c;
    }
    ctx->pc = 0x2D9B14u;
    {
        const bool branch_taken_0x2d9b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9b14) {
            ctx->pc = 0x2D9B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9B14u;
            // 0x2d9b18: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9DA8u;
            goto label_2d9da8;
        }
    }
    ctx->pc = 0x2D9B1Cu;
label_2d9b1c:
    // 0x2d9b1c: 0x52800081  beql        $s4, $zero, . + 4 + (0x81 << 2)
label_2d9b20:
    if (ctx->pc == 0x2D9B20u) {
        ctx->pc = 0x2D9B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B1Cu;
        // 0x2d9b20: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B24u;
        goto label_2d9b24;
    }
    ctx->pc = 0x2D9B1Cu;
    {
        const bool branch_taken_0x2d9b1c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9b1c) {
            ctx->pc = 0x2D9B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9B1Cu;
            // 0x2d9b20: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9D24u;
            goto label_2d9d24;
        }
    }
    ctx->pc = 0x2D9B24u;
label_2d9b24:
    // 0x2d9b24: 0x12a00029  beqz        $s5, . + 4 + (0x29 << 2)
label_2d9b28:
    if (ctx->pc == 0x2D9B28u) {
        ctx->pc = 0x2D9B2Cu;
        goto label_2d9b2c;
    }
    ctx->pc = 0x2D9B24u;
    {
        const bool branch_taken_0x2d9b24 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9b24) {
            ctx->pc = 0x2D9BCCu;
            goto label_2d9bcc;
        }
    }
    ctx->pc = 0x2D9B2Cu;
label_2d9b2c:
    // 0x2d9b2c: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x2d9b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2d9b30:
    // 0x2d9b30: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
label_2d9b34:
    if (ctx->pc == 0x2D9B34u) {
        ctx->pc = 0x2D9B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B30u;
        // 0x2d9b34: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B38u;
        goto label_2d9b38;
    }
    ctx->pc = 0x2D9B30u;
    {
        const bool branch_taken_0x2d9b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B30u;
        // 0x2d9b34: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9b30) {
            ctx->pc = 0x2D9BCCu;
            goto label_2d9bcc;
        }
    }
    ctx->pc = 0x2D9B38u;
label_2d9b38:
    // 0x2d9b38: 0x8c422c90  lw          $v0, 0x2C90($v0)
    ctx->pc = 0x2d9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11408)));
label_2d9b3c:
    // 0x2d9b3c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_2d9b40:
    if (ctx->pc == 0x2D9B40u) {
        ctx->pc = 0x2D9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B3Cu;
        // 0x2d9b40: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B44u;
        goto label_2d9b44;
    }
    ctx->pc = 0x2D9B3Cu;
    {
        const bool branch_taken_0x2d9b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B3Cu;
        // 0x2d9b40: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9b3c) {
            ctx->pc = 0x2D9B94u;
            goto label_2d9b94;
        }
    }
    ctx->pc = 0x2D9B44u;
label_2d9b44:
    // 0x2d9b44: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x2d9b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2d9b48:
    // 0x2d9b48: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
label_2d9b4c:
    if (ctx->pc == 0x2D9B4Cu) {
        ctx->pc = 0x2D9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B48u;
        // 0x2d9b4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B50u;
        goto label_2d9b50;
    }
    ctx->pc = 0x2D9B48u;
    {
        const bool branch_taken_0x2d9b48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B48u;
        // 0x2d9b4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9b48) {
            ctx->pc = 0x2D9BC4u;
            goto label_2d9bc4;
        }
    }
    ctx->pc = 0x2D9B50u;
label_2d9b50:
    // 0x2d9b50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d9b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d9b54:
    // 0x2d9b54: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2d9b54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2d9b58:
    // 0x2d9b58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d9b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d9b5c:
    // 0x2d9b5c: 0xc0c45ce  jal         func_311738
label_2d9b60:
    if (ctx->pc == 0x2D9B60u) {
        ctx->pc = 0x2D9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B5Cu;
        // 0x2d9b60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B64u;
        goto label_2d9b64;
    }
    ctx->pc = 0x2D9B5Cu;
    SET_GPR_U32(ctx, 31, 0x2D9B64u);
    ctx->pc = 0x2D9B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9B5Cu;
    // 0x2d9b60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2D9B5Cu, 0x2D9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9B64u;
label_2d9b64:
    // 0x2d9b64: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2d9b68:
    if (ctx->pc == 0x2D9B68u) {
        ctx->pc = 0x2D9B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B64u;
        // 0x2d9b68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B6Cu;
        goto label_2d9b6c;
    }
    ctx->pc = 0x2D9B64u;
    {
        const bool branch_taken_0x2d9b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9b64) {
            ctx->pc = 0x2D9B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9B64u;
            // 0x2d9b68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9B80u;
            goto label_2d9b80;
        }
    }
    ctx->pc = 0x2D9B6Cu;
label_2d9b6c:
    // 0x2d9b6c: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x2d9b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2d9b70:
    // 0x2d9b70: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
label_2d9b74:
    if (ctx->pc == 0x2D9B74u) {
        ctx->pc = 0x2D9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B70u;
        // 0x2d9b74: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B78u;
        goto label_2d9b78;
    }
    ctx->pc = 0x2D9B70u;
    {
        const bool branch_taken_0x2d9b70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9b70) {
            ctx->pc = 0x2D9B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9B70u;
            // 0x2d9b74: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d9b58;
        }
    }
    ctx->pc = 0x2D9B78u;
label_2d9b78:
    // 0x2d9b78: 0x10000012  b           . + 4 + (0x12 << 2)
label_2d9b7c:
    if (ctx->pc == 0x2D9B7Cu) {
        ctx->pc = 0x2D9B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B78u;
        // 0x2d9b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B80u;
        goto label_2d9b80;
    }
    ctx->pc = 0x2D9B78u;
    {
        const bool branch_taken_0x2d9b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B78u;
        // 0x2d9b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9b78) {
            ctx->pc = 0x2D9BC4u;
            goto label_2d9bc4;
        }
    }
    ctx->pc = 0x2D9B80u;
label_2d9b80:
    // 0x2d9b80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d9b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d9b84:
    // 0x2d9b84: 0xc0c450e  jal         func_311438
label_2d9b88:
    if (ctx->pc == 0x2D9B88u) {
        ctx->pc = 0x2D9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B84u;
        // 0x2d9b88: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B8Cu;
        goto label_2d9b8c;
    }
    ctx->pc = 0x2D9B84u;
    SET_GPR_U32(ctx, 31, 0x2D9B8Cu);
    ctx->pc = 0x2D9B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9B84u;
    // 0x2d9b88: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2D9B84u, 0x2D9B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9B8Cu;
label_2d9b8c:
    // 0x2d9b8c: 0x1000000d  b           . + 4 + (0xD << 2)
label_2d9b90:
    if (ctx->pc == 0x2D9B90u) {
        ctx->pc = 0x2D9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B8Cu;
        // 0x2d9b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9B94u;
        goto label_2d9b94;
    }
    ctx->pc = 0x2D9B8Cu;
    {
        const bool branch_taken_0x2d9b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B8Cu;
        // 0x2d9b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9b8c) {
            ctx->pc = 0x2D9BC4u;
            goto label_2d9bc4;
        }
    }
    ctx->pc = 0x2D9B94u;
label_2d9b94:
    // 0x2d9b94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d9b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9b98:
    // 0x2d9b98: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2d9b98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2d9b9c:
    // 0x2d9b9c: 0x0  nop
    ctx->pc = 0x2d9b9cu;
    // NOP
label_2d9ba0:
    // 0x2d9ba0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d9ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d9ba4:
    // 0x2d9ba4: 0xc0c45ce  jal         func_311738
label_2d9ba8:
    if (ctx->pc == 0x2D9BA8u) {
        ctx->pc = 0x2D9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BA4u;
        // 0x2d9ba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9BACu;
        goto label_2d9bac;
    }
    ctx->pc = 0x2D9BA4u;
    SET_GPR_U32(ctx, 31, 0x2D9BACu);
    ctx->pc = 0x2D9BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9BA4u;
    // 0x2d9ba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2D9BA4u, 0x2D9BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9BACu;
label_2d9bac:
    // 0x2d9bac: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_2d9bb0:
    if (ctx->pc == 0x2D9BB0u) {
        ctx->pc = 0x2D9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BACu;
        // 0x2d9bb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9BB4u;
        goto label_2d9bb4;
    }
    ctx->pc = 0x2D9BACu;
    {
        const bool branch_taken_0x2d9bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9bac) {
            ctx->pc = 0x2D9BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9BACu;
            // 0x2d9bb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d9b80;
        }
    }
    ctx->pc = 0x2D9BB4u;
label_2d9bb4:
    // 0x2d9bb4: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x2d9bb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2d9bb8:
    // 0x2d9bb8: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
label_2d9bbc:
    if (ctx->pc == 0x2D9BBCu) {
        ctx->pc = 0x2D9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BB8u;
        // 0x2d9bbc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9BC0u;
        goto label_2d9bc0;
    }
    ctx->pc = 0x2D9BB8u;
    {
        const bool branch_taken_0x2d9bb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9bb8) {
            ctx->pc = 0x2D9BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9BB8u;
            // 0x2d9bbc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9BA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d9ba0;
        }
    }
    ctx->pc = 0x2D9BC0u;
label_2d9bc0:
    // 0x2d9bc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d9bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9bc4:
    // 0x2d9bc4: 0x54400078  bnel        $v0, $zero, . + 4 + (0x78 << 2)
label_2d9bc8:
    if (ctx->pc == 0x2D9BC8u) {
        ctx->pc = 0x2D9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BC4u;
        // 0x2d9bc8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9BCCu;
        goto label_2d9bcc;
    }
    ctx->pc = 0x2D9BC4u;
    {
        const bool branch_taken_0x2d9bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9bc4) {
            ctx->pc = 0x2D9BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9BC4u;
            // 0x2d9bc8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9DA8u;
            goto label_2d9da8;
        }
    }
    ctx->pc = 0x2D9BCCu;
label_2d9bcc:
    // 0x2d9bcc: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_2d9bd0:
    if (ctx->pc == 0x2D9BD0u) {
        ctx->pc = 0x2D9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BCCu;
        // 0x2d9bd0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9BD4u;
        goto label_2d9bd4;
    }
    ctx->pc = 0x2D9BCCu;
    {
        const bool branch_taken_0x2d9bcc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BCCu;
        // 0x2d9bd0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9bcc) {
            ctx->pc = 0x2D9BE4u;
            goto label_2d9be4;
        }
    }
    ctx->pc = 0x2D9BD4u;
label_2d9bd4:
    // 0x2d9bd4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d9bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2d9bd8:
    // 0x2d9bd8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2d9bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2d9bdc:
    // 0x2d9bdc: 0x10000002  b           . + 4 + (0x2 << 2)
label_2d9be0:
    if (ctx->pc == 0x2D9BE0u) {
        ctx->pc = 0x2D9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BDCu;
        // 0x2d9be0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9BE4u;
        goto label_2d9be4;
    }
    ctx->pc = 0x2D9BDCu;
    {
        const bool branch_taken_0x2d9bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BDCu;
        // 0x2d9be0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9bdc) {
            ctx->pc = 0x2D9BE8u;
            goto label_2d9be8;
        }
    }
    ctx->pc = 0x2D9BE4u;
label_2d9be4:
    // 0x2d9be4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d9be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d9be8:
    // 0x2d9be8: 0xc0b6618  jal         func_2D9860
label_2d9bec:
    if (ctx->pc == 0x2D9BECu) {
        ctx->pc = 0x2D9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BE8u;
        // 0x2d9bec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9BF0u;
        goto label_2d9bf0;
    }
    ctx->pc = 0x2D9BE8u;
    SET_GPR_U32(ctx, 31, 0x2D9BF0u);
    ctx->pc = 0x2D9BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9BE8u;
    // 0x2d9bec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9860u, 0x2D9BE8u, 0x2D9BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9BF0u;
label_2d9bf0:
    // 0x2d9bf0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2d9bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9bf4:
    // 0x2d9bf4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2d9bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d9bf8:
    // 0x2d9bf8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d9bf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d9bfc:
    // 0x2d9bfc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d9c00:
    // 0x2d9c00: 0x40f809  jalr        $v0
label_2d9c04:
    if (ctx->pc == 0x2D9C04u) {
        ctx->pc = 0x2D9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C00u;
        // 0x2d9c04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C08u;
        goto label_2d9c08;
    }
    ctx->pc = 0x2D9C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9C08u);
        ctx->pc = 0x2D9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C00u;
        // 0x2d9c04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9C00u, 0x2D9C08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9C08u;
label_2d9c08:
    // 0x2d9c08: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_2d9c0c:
    if (ctx->pc == 0x2D9C0Cu) {
        ctx->pc = 0x2D9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C08u;
        // 0x2d9c0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C10u;
        goto label_2d9c10;
    }
    ctx->pc = 0x2D9C08u;
    {
        const bool branch_taken_0x2d9c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C08u;
        // 0x2d9c0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9c08) {
            ctx->pc = 0x2D9CACu;
            goto label_2d9cac;
        }
    }
    ctx->pc = 0x2D9C10u;
label_2d9c10:
    // 0x2d9c10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d9c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d9c14:
    // 0x2d9c14: 0xc0c450e  jal         func_311438
label_2d9c18:
    if (ctx->pc == 0x2D9C18u) {
        ctx->pc = 0x2D9C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C14u;
        // 0x2d9c18: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C1Cu;
        goto label_2d9c1c;
    }
    ctx->pc = 0x2D9C14u;
    SET_GPR_U32(ctx, 31, 0x2D9C1Cu);
    ctx->pc = 0x2D9C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9C14u;
    // 0x2d9c18: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2D9C14u, 0x2D9C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9C1Cu;
label_2d9c1c:
    // 0x2d9c1c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d9c20:
    // 0x2d9c20: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2d9c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9c24:
    // 0x2d9c24: 0x8c4343e0  lw          $v1, 0x43E0($v0)
    ctx->pc = 0x2d9c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17376)));
label_2d9c28:
    // 0x2d9c28: 0x1483005f  bne         $a0, $v1, . + 4 + (0x5F << 2)
label_2d9c2c:
    if (ctx->pc == 0x2D9C2Cu) {
        ctx->pc = 0x2D9C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C28u;
        // 0x2d9c2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C30u;
        goto label_2d9c30;
    }
    ctx->pc = 0x2D9C28u;
    {
        const bool branch_taken_0x2d9c28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D9C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C28u;
        // 0x2d9c2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9c28) {
            ctx->pc = 0x2D9DA8u;
            goto label_2d9da8;
        }
    }
    ctx->pc = 0x2D9C30u;
label_2d9c30:
    // 0x2d9c30: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2d9c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2d9c34:
    // 0x2d9c34: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2d9c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2d9c38:
    // 0x2d9c38: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2d9c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2d9c3c:
    // 0x2d9c3c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2d9c40:
    if (ctx->pc == 0x2D9C40u) {
        ctx->pc = 0x2D9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C3Cu;
        // 0x2d9c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C44u;
        goto label_2d9c44;
    }
    ctx->pc = 0x2D9C3Cu;
    {
        const bool branch_taken_0x2d9c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C3Cu;
        // 0x2d9c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9c3c) {
            ctx->pc = 0x2D9C4Cu;
            goto label_2d9c4c;
        }
    }
    ctx->pc = 0x2D9C44u;
label_2d9c44:
    // 0x2d9c44: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2d9c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2d9c48:
    // 0x2d9c48: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2d9c48u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2d9c4c:
    // 0x2d9c4c: 0x50a00056  beql        $a1, $zero, . + 4 + (0x56 << 2)
label_2d9c50:
    if (ctx->pc == 0x2D9C50u) {
        ctx->pc = 0x2D9C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C4Cu;
        // 0x2d9c50: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C54u;
        goto label_2d9c54;
    }
    ctx->pc = 0x2D9C4Cu;
    {
        const bool branch_taken_0x2d9c4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9c4c) {
            ctx->pc = 0x2D9C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9C4Cu;
            // 0x2d9c50: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9DA8u;
            goto label_2d9da8;
        }
    }
    ctx->pc = 0x2D9C54u;
label_2d9c54:
    // 0x2d9c54: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2d9c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2d9c58:
    // 0x2d9c58: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d9c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d9c5c:
    // 0x2d9c5c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d9c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d9c60:
    // 0x2d9c60: 0x40f809  jalr        $v0
label_2d9c64:
    if (ctx->pc == 0x2D9C64u) {
        ctx->pc = 0x2D9C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C60u;
        // 0x2d9c64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C68u;
        goto label_2d9c68;
    }
    ctx->pc = 0x2D9C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9C68u);
        ctx->pc = 0x2D9C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C60u;
        // 0x2d9c64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9C60u, 0x2D9C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9C68u;
label_2d9c68:
    // 0x2d9c68: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2d9c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2d9c6c:
    // 0x2d9c6c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2d9c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d9c70:
    // 0x2d9c70: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d9c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d9c74:
    // 0x2d9c74: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d9c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d9c78:
    // 0x2d9c78: 0x40f809  jalr        $v0
label_2d9c7c:
    if (ctx->pc == 0x2D9C7Cu) {
        ctx->pc = 0x2D9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C78u;
        // 0x2d9c7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C80u;
        goto label_2d9c80;
    }
    ctx->pc = 0x2D9C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9C80u);
        ctx->pc = 0x2D9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C78u;
        // 0x2d9c7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9C78u, 0x2D9C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9C80u;
label_2d9c80:
    // 0x2d9c80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d9c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9c84:
    // 0x2d9c84: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2d9c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d9c88:
    // 0x2d9c88: 0x50a00046  beql        $a1, $zero, . + 4 + (0x46 << 2)
label_2d9c8c:
    if (ctx->pc == 0x2D9C8Cu) {
        ctx->pc = 0x2D9C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C88u;
        // 0x2d9c8c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9C90u;
        goto label_2d9c90;
    }
    ctx->pc = 0x2D9C88u;
    {
        const bool branch_taken_0x2d9c88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9c88) {
            ctx->pc = 0x2D9C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9C88u;
            // 0x2d9c8c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9DA4u;
            goto label_2d9da4;
        }
    }
    ctx->pc = 0x2D9C90u;
label_2d9c90:
    // 0x2d9c90: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2d9c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d9c94:
    // 0x2d9c94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2d9c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2d9c98:
    // 0x2d9c98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2d9c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2d9c9c:
    // 0x2d9c9c: 0x60f809  jalr        $v1
label_2d9ca0:
    if (ctx->pc == 0x2D9CA0u) {
        ctx->pc = 0x2D9CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C9Cu;
        // 0x2d9ca0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9CA4u;
        goto label_2d9ca4;
    }
    ctx->pc = 0x2D9C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D9CA4u);
        ctx->pc = 0x2D9CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C9Cu;
        // 0x2d9ca0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9C9Cu, 0x2D9CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9CA4u;
label_2d9ca4:
    // 0x2d9ca4: 0x1000003f  b           . + 4 + (0x3F << 2)
label_2d9ca8:
    if (ctx->pc == 0x2D9CA8u) {
        ctx->pc = 0x2D9CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CA4u;
        // 0x2d9ca8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9CACu;
        goto label_2d9cac;
    }
    ctx->pc = 0x2D9CA4u;
    {
        const bool branch_taken_0x2d9ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CA4u;
        // 0x2d9ca8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9ca4) {
            ctx->pc = 0x2D9DA4u;
            goto label_2d9da4;
        }
    }
    ctx->pc = 0x2D9CACu;
label_2d9cac:
    // 0x2d9cac: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x2d9cacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9cb0:
    // 0x2d9cb0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d9cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9cb4:
    // 0x2d9cb4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2d9cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2d9cb8:
    // 0x2d9cb8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2d9cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2d9cbc:
    // 0x2d9cbc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2d9cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2d9cc0:
    // 0x2d9cc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2d9cc4:
    if (ctx->pc == 0x2D9CC4u) {
        ctx->pc = 0x2D9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CC0u;
        // 0x2d9cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9CC8u;
        goto label_2d9cc8;
    }
    ctx->pc = 0x2D9CC0u;
    {
        const bool branch_taken_0x2d9cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CC0u;
        // 0x2d9cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9cc0) {
            ctx->pc = 0x2D9CD0u;
            goto label_2d9cd0;
        }
    }
    ctx->pc = 0x2D9CC8u;
label_2d9cc8:
    // 0x2d9cc8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2d9cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2d9ccc:
    // 0x2d9ccc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2d9cccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2d9cd0:
    // 0x2d9cd0: 0x10800034  beqz        $a0, . + 4 + (0x34 << 2)
label_2d9cd4:
    if (ctx->pc == 0x2D9CD4u) {
        ctx->pc = 0x2D9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CD0u;
        // 0x2d9cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9CD8u;
        goto label_2d9cd8;
    }
    ctx->pc = 0x2D9CD0u;
    {
        const bool branch_taken_0x2d9cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CD0u;
        // 0x2d9cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9cd0) {
            ctx->pc = 0x2D9DA4u;
            goto label_2d9da4;
        }
    }
    ctx->pc = 0x2D9CD8u;
label_2d9cd8:
    // 0x2d9cd8: 0xc0ca38c  jal         func_328E30
label_2d9cdc:
    if (ctx->pc == 0x2D9CDCu) {
        ctx->pc = 0x2D9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CD8u;
        // 0x2d9cdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9CE0u;
        goto label_2d9ce0;
    }
    ctx->pc = 0x2D9CD8u;
    SET_GPR_U32(ctx, 31, 0x2D9CE0u);
    ctx->pc = 0x2D9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9CD8u;
    // 0x2d9cdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D9CD8u, 0x2D9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9CE0u;
label_2d9ce0:
    // 0x2d9ce0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2d9ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2d9ce4:
    // 0x2d9ce4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2d9ce8:
    if (ctx->pc == 0x2D9CE8u) {
        ctx->pc = 0x2D9CECu;
        goto label_2d9cec;
    }
    ctx->pc = 0x2D9CE4u;
    {
        const bool branch_taken_0x2d9ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d9ce4) {
            ctx->pc = 0x2D9CF8u;
            goto label_2d9cf8;
        }
    }
    ctx->pc = 0x2D9CECu;
label_2d9cec:
    // 0x2d9cec: 0xc0ca3f4  jal         func_328FD0
label_2d9cf0:
    if (ctx->pc == 0x2D9CF0u) {
        ctx->pc = 0x2D9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CECu;
        // 0x2d9cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9CF4u;
        goto label_2d9cf4;
    }
    ctx->pc = 0x2D9CECu;
    SET_GPR_U32(ctx, 31, 0x2D9CF4u);
    ctx->pc = 0x2D9CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9CECu;
    // 0x2d9cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D9CECu, 0x2D9CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9CF4u;
label_2d9cf4:
    // 0x2d9cf4: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d9cf4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d9cf8:
    // 0x2d9cf8: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
label_2d9cfc:
    if (ctx->pc == 0x2D9CFCu) {
        ctx->pc = 0x2D9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CF8u;
        // 0x2d9cfc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D00u;
        goto label_2d9d00;
    }
    ctx->pc = 0x2D9CF8u;
    {
        const bool branch_taken_0x2d9cf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CF8u;
        // 0x2d9cfc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9cf8) {
            ctx->pc = 0x2D9DA4u;
            goto label_2d9da4;
        }
    }
    ctx->pc = 0x2D9D00u;
label_2d9d00:
    // 0x2d9d00: 0xc0bed0a  jal         func_2FB428
label_2d9d04:
    if (ctx->pc == 0x2D9D04u) {
        ctx->pc = 0x2D9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D00u;
        // 0x2d9d04: 0x8c440044  lw          $a0, 0x44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D08u;
        goto label_2d9d08;
    }
    ctx->pc = 0x2D9D00u;
    SET_GPR_U32(ctx, 31, 0x2D9D08u);
    ctx->pc = 0x2D9D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9D00u;
    // 0x2d9d04: 0x8c440044  lw          $a0, 0x44($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB428u, 0x2D9D00u, 0x2D9D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9D08u;
label_2d9d08:
    // 0x2d9d08: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_2d9d0c:
    if (ctx->pc == 0x2D9D0Cu) {
        ctx->pc = 0x2D9D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D08u;
        // 0x2d9d0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D10u;
        goto label_2d9d10;
    }
    ctx->pc = 0x2D9D08u;
    {
        const bool branch_taken_0x2d9d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D08u;
        // 0x2d9d0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9d08) {
            ctx->pc = 0x2D9DA4u;
            goto label_2d9da4;
        }
    }
    ctx->pc = 0x2D9D10u;
label_2d9d10:
    // 0x2d9d10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d9d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d9d14:
    // 0x2d9d14: 0xc0c450e  jal         func_311438
label_2d9d18:
    if (ctx->pc == 0x2D9D18u) {
        ctx->pc = 0x2D9D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D14u;
        // 0x2d9d18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D1Cu;
        goto label_2d9d1c;
    }
    ctx->pc = 0x2D9D14u;
    SET_GPR_U32(ctx, 31, 0x2D9D1Cu);
    ctx->pc = 0x2D9D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9D14u;
    // 0x2d9d18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2D9D14u, 0x2D9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9D1Cu;
label_2d9d1c:
    // 0x2d9d1c: 0x10000022  b           . + 4 + (0x22 << 2)
label_2d9d20:
    if (ctx->pc == 0x2D9D20u) {
        ctx->pc = 0x2D9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D1Cu;
        // 0x2d9d20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D24u;
        goto label_2d9d24;
    }
    ctx->pc = 0x2D9D1Cu;
    {
        const bool branch_taken_0x2d9d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D1Cu;
        // 0x2d9d20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9d1c) {
            ctx->pc = 0x2D9DA8u;
            goto label_2d9da8;
        }
    }
    ctx->pc = 0x2D9D24u;
label_2d9d24:
    // 0x2d9d24: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_2d9d28:
    if (ctx->pc == 0x2D9D28u) {
        ctx->pc = 0x2D9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D24u;
        // 0x2d9d28: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D2Cu;
        goto label_2d9d2c;
    }
    ctx->pc = 0x2D9D24u;
    {
        const bool branch_taken_0x2d9d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D24u;
        // 0x2d9d28: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9d24) {
            ctx->pc = 0x2D9D5Cu;
            goto label_2d9d5c;
        }
    }
    ctx->pc = 0x2D9D2Cu;
label_2d9d2c:
    // 0x2d9d2c: 0x8e022c90  lw          $v0, 0x2C90($s0)
    ctx->pc = 0x2d9d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11408)));
label_2d9d30:
    // 0x2d9d30: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d9d34:
    if (ctx->pc == 0x2D9D34u) {
        ctx->pc = 0x2D9D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D30u;
        // 0x2d9d34: 0x8e042c90  lw          $a0, 0x2C90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D38u;
        goto label_2d9d38;
    }
    ctx->pc = 0x2D9D30u;
    {
        const bool branch_taken_0x2d9d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9d30) {
            ctx->pc = 0x2D9D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9D30u;
            // 0x2d9d34: 0x8e042c90  lw          $a0, 0x2C90($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9D44u;
            goto label_2d9d44;
        }
    }
    ctx->pc = 0x2D9D38u;
label_2d9d38:
    // 0x2d9d38: 0xc0ca514  jal         func_329450
label_2d9d3c:
    if (ctx->pc == 0x2D9D3Cu) {
        ctx->pc = 0x2D9D40u;
        goto label_2d9d40;
    }
    ctx->pc = 0x2D9D38u;
    SET_GPR_U32(ctx, 31, 0x2D9D40u);
    ctx->pc = 0x329450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329450u, 0x2D9D38u, 0x2D9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9D40u;
label_2d9d40:
    // 0x2d9d40: 0x8e042c90  lw          $a0, 0x2C90($s0)
    ctx->pc = 0x2d9d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11408)));
label_2d9d44:
    // 0x2d9d44: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d9d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d9d48:
    // 0x2d9d48: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d9d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d9d4c:
    // 0x2d9d4c: 0xc0c450e  jal         func_311438
label_2d9d50:
    if (ctx->pc == 0x2D9D50u) {
        ctx->pc = 0x2D9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D4Cu;
        // 0x2d9d50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D54u;
        goto label_2d9d54;
    }
    ctx->pc = 0x2D9D4Cu;
    SET_GPR_U32(ctx, 31, 0x2D9D54u);
    ctx->pc = 0x2D9D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9D4Cu;
    // 0x2d9d50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2D9D4Cu, 0x2D9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9D54u;
label_2d9d54:
    // 0x2d9d54: 0x10000014  b           . + 4 + (0x14 << 2)
label_2d9d58:
    if (ctx->pc == 0x2D9D58u) {
        ctx->pc = 0x2D9D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D54u;
        // 0x2d9d58: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D5Cu;
        goto label_2d9d5c;
    }
    ctx->pc = 0x2D9D54u;
    {
        const bool branch_taken_0x2d9d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D54u;
        // 0x2d9d58: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9d54) {
            ctx->pc = 0x2D9DA8u;
            goto label_2d9da8;
        }
    }
    ctx->pc = 0x2D9D5Cu;
label_2d9d5c:
    // 0x2d9d5c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d9d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d9d60:
    // 0x2d9d60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2d9d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9d64:
    // 0x2d9d64: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x2d9d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2d9d68:
    // 0x2d9d68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d9d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d9d6c:
    // 0x2d9d6c: 0x2663026  xor         $a2, $s3, $a2
    ctx->pc = 0x2d9d6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 6));
label_2d9d70:
    // 0x2d9d70: 0xc0b6618  jal         func_2D9860
label_2d9d74:
    if (ctx->pc == 0x2D9D74u) {
        ctx->pc = 0x2D9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D70u;
        // 0x2d9d74: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D78u;
        goto label_2d9d78;
    }
    ctx->pc = 0x2D9D70u;
    SET_GPR_U32(ctx, 31, 0x2D9D78u);
    ctx->pc = 0x2D9D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9D70u;
    // 0x2d9d74: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9860u, 0x2D9D70u, 0x2D9D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9D78u;
label_2d9d78:
    // 0x2d9d78: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2d9d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9d7c:
    // 0x2d9d7c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2d9d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d9d80:
    // 0x2d9d80: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d9d80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d9d84:
    // 0x2d9d84: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d9d88:
    // 0x2d9d88: 0x40f809  jalr        $v0
label_2d9d8c:
    if (ctx->pc == 0x2D9D8Cu) {
        ctx->pc = 0x2D9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D88u;
        // 0x2d9d8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D90u;
        goto label_2d9d90;
    }
    ctx->pc = 0x2D9D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9D90u);
        ctx->pc = 0x2D9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D88u;
        // 0x2d9d8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9D88u, 0x2D9D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9D90u;
label_2d9d90:
    // 0x2d9d90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2d9d94:
    if (ctx->pc == 0x2D9D94u) {
        ctx->pc = 0x2D9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D90u;
        // 0x2d9d94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9D98u;
        goto label_2d9d98;
    }
    ctx->pc = 0x2D9D90u;
    {
        const bool branch_taken_0x2d9d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D90u;
        // 0x2d9d94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9d90) {
            ctx->pc = 0x2D9DA4u;
            goto label_2d9da4;
        }
    }
    ctx->pc = 0x2D9D98u;
label_2d9d98:
    // 0x2d9d98: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d9d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d9d9c:
    // 0x2d9d9c: 0xc0c450e  jal         func_311438
label_2d9da0:
    if (ctx->pc == 0x2D9DA0u) {
        ctx->pc = 0x2D9DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9D9Cu;
        // 0x2d9da0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9DA4u;
        goto label_2d9da4;
    }
    ctx->pc = 0x2D9D9Cu;
    SET_GPR_U32(ctx, 31, 0x2D9DA4u);
    ctx->pc = 0x2D9DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9D9Cu;
    // 0x2d9da0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2D9D9Cu, 0x2D9DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9DA4u;
label_2d9da4:
    // 0x2d9da4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d9da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d9da8:
    // 0x2d9da8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d9da8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9dac:
    // 0x2d9dac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9db0:
    // 0x2d9db0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d9db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9db4:
    // 0x2d9db4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d9db8:
    if (ctx->pc == 0x2D9DB8u) {
        ctx->pc = 0x2D9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9DB4u;
        // 0x2d9db8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9DBCu;
        goto label_2d9dbc;
    }
    ctx->pc = 0x2D9DB4u;
    {
        const bool branch_taken_0x2d9db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9DB4u;
        // 0x2d9db8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9db4) {
            ctx->pc = 0x2D9DD0u;
            goto label_2d9dd0;
        }
    }
    ctx->pc = 0x2D9DBCu;
label_2d9dbc:
    // 0x2d9dbc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d9dc0:
    // 0x2d9dc0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d9dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9dc4:
    // 0x2d9dc4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9dc8:
    // 0x2d9dc8: 0xa0f809  jalr        $a1
label_2d9dcc:
    if (ctx->pc == 0x2D9DCCu) {
        ctx->pc = 0x2D9DD0u;
        goto label_2d9dd0;
    }
    ctx->pc = 0x2D9DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D9DD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9DC8u, 0x2D9DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9DD0u;
label_2d9dd0:
    // 0x2d9dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d9dd4:
    // 0x2d9dd4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2d9dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d9dd8:
    // 0x2d9dd8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2d9dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d9ddc:
    // 0x2d9ddc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2d9ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d9de0:
    // 0x2d9de0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2d9de0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d9de4:
    // 0x2d9de4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d9de4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d9de8:
    // 0x2d9de8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2d9de8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d9dec:
    // 0x2d9dec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d9decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d9df0:
    // 0x2d9df0: 0x3e00008  jr          $ra
label_2d9df4:
    if (ctx->pc == 0x2D9DF4u) {
        ctx->pc = 0x2D9DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9DF0u;
        // 0x2d9df4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9DF8u;
        goto label_2d9df8;
    }
    ctx->pc = 0x2D9DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9DF0u;
        // 0x2d9df4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9DF8u;
label_2d9df8:
    // 0x2d9df8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2d9df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2d9dfc:
    // 0x2d9dfc: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x2d9dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_2d9e00:
    // 0x2d9e00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2d9e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2d9e04:
    // 0x2d9e04: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2d9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2d9e08:
    // 0x2d9e08: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2d9e08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d9e0c:
    // 0x2d9e0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2d9e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2d9e10:
    // 0x2d9e10: 0x24c53148  addiu       $a1, $a2, 0x3148
    ctx->pc = 0x2d9e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 12616));
label_2d9e14:
    // 0x2d9e14: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2d9e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2d9e18:
    // 0x2d9e18: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2d9e18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d9e1c:
    // 0x2d9e1c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2d9e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2d9e20:
    // 0x2d9e20: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d9e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2d9e24:
    // 0x2d9e24: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2d9e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2d9e28:
    // 0x2d9e28: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2d9e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_2d9e2c:
    // 0x2d9e2c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2d9e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_2d9e30:
    // 0x2d9e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d9e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d9e34:
    // 0x2d9e34: 0x8cc23148  lw          $v0, 0x3148($a2)
    ctx->pc = 0x2d9e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12616)));
label_2d9e38:
    // 0x2d9e38: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x2d9e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2d9e3c:
    // 0x2d9e3c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2d9e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2d9e40:
    // 0x2d9e40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9e44:
    // 0x2d9e44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d9e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2d9e48:
    // 0x2d9e48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2d9e4c:
    // 0x2d9e4c: 0x8c69fffc  lw          $t1, -0x4($v1)
    ctx->pc = 0x2d9e4cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2d9e50:
    // 0x2d9e50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d9e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2d9e54:
    // 0x2d9e54: 0x8c52fffc  lw          $s2, -0x4($v0)
    ctx->pc = 0x2d9e54u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2d9e58:
    // 0x2d9e58: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x2d9e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_2d9e5c:
    // 0x2d9e5c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2d9e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2d9e60:
    // 0x2d9e60: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_2d9e64:
    if (ctx->pc == 0x2D9E64u) {
        ctx->pc = 0x2D9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E60u;
        // 0x2d9e64: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9E68u;
        goto label_2d9e68;
    }
    ctx->pc = 0x2D9E60u;
    {
        const bool branch_taken_0x2d9e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E60u;
        // 0x2d9e64: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9e60) {
            ctx->pc = 0x2D9F08u;
            goto label_2d9f08;
        }
    }
    ctx->pc = 0x2D9E68u;
label_2d9e68:
    // 0x2d9e68: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2d9e68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2d9e6c:
    // 0x2d9e6c: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2d9e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2d9e70:
    // 0x2d9e70: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2d9e74:
    if (ctx->pc == 0x2D9E74u) {
        ctx->pc = 0x2D9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E70u;
        // 0x2d9e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9E78u;
        goto label_2d9e78;
    }
    ctx->pc = 0x2D9E70u;
    {
        const bool branch_taken_0x2d9e70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E70u;
        // 0x2d9e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9e70) {
            ctx->pc = 0x2D9EDCu;
            goto label_2d9edc;
        }
    }
    ctx->pc = 0x2D9E78u;
label_2d9e78:
    // 0x2d9e78: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2d9e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d9e7c:
    // 0x2d9e7c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2d9e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2d9e80:
    // 0x2d9e80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2d9e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2d9e84:
    // 0x2d9e84: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2d9e84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2d9e88:
    // 0x2d9e88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2d9e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2d9e8c:
    // 0x2d9e8c: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2d9e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2d9e90:
    // 0x2d9e90: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2d9e90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2d9e94:
    // 0x2d9e94: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2d9e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2d9e98:
    // 0x2d9e98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2d9e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2d9e9c:
    // 0x2d9e9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2d9e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d9ea0:
    // 0x2d9ea0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2d9ea4:
    if (ctx->pc == 0x2D9EA4u) {
        ctx->pc = 0x2D9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EA0u;
        // 0x2d9ea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EA8u;
        goto label_2d9ea8;
    }
    ctx->pc = 0x2D9EA0u;
    {
        const bool branch_taken_0x2d9ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9ea0) {
            ctx->pc = 0x2D9EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9EA0u;
            // 0x2d9ea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9EBCu;
            goto label_2d9ebc;
        }
    }
    ctx->pc = 0x2D9EA8u;
label_2d9ea8:
    // 0x2d9ea8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2d9ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2d9eac:
    // 0x2d9eac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2d9eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2d9eb0:
    // 0x2d9eb0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2d9eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d9eb4:
    // 0x2d9eb4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d9eb8:
    if (ctx->pc == 0x2D9EB8u) {
        ctx->pc = 0x2D9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EB4u;
        // 0x2d9eb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EBCu;
        goto label_2d9ebc;
    }
    ctx->pc = 0x2D9EB4u;
    {
        const bool branch_taken_0x2d9eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EB4u;
        // 0x2d9eb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9eb4) {
            ctx->pc = 0x2D9ED0u;
            goto label_2d9ed0;
        }
    }
    ctx->pc = 0x2D9EBCu;
label_2d9ebc:
    // 0x2d9ebc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d9ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2d9ec0:
    // 0x2d9ec0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d9ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d9ec4:
    // 0x2d9ec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d9ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d9ec8:
    // 0x2d9ec8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2d9ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2d9ecc:
    // 0x2d9ecc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2d9eccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2d9ed0:
    // 0x2d9ed0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2d9ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d9ed4:
    // 0x2d9ed4: 0x100000b5  b           . + 4 + (0xB5 << 2)
label_2d9ed8:
    if (ctx->pc == 0x2D9ED8u) {
        ctx->pc = 0x2D9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9ED4u;
        // 0x2d9ed8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EDCu;
        goto label_2d9edc;
    }
    ctx->pc = 0x2D9ED4u;
    {
        const bool branch_taken_0x2d9ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9ED4u;
        // 0x2d9ed8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9ed4) {
            ctx->pc = 0x2DA1ACu;
            goto label_2da1ac;
        }
    }
    ctx->pc = 0x2D9EDCu;
label_2d9edc:
    // 0x2d9edc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d9edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d9ee0:
    // 0x2d9ee0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2d9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2d9ee4:
    // 0x2d9ee4: 0x40f809  jalr        $v0
label_2d9ee8:
    if (ctx->pc == 0x2D9EE8u) {
        ctx->pc = 0x2D9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EE4u;
        // 0x2d9ee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EECu;
        goto label_2d9eec;
    }
    ctx->pc = 0x2D9EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9EECu);
        ctx->pc = 0x2D9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EE4u;
        // 0x2d9ee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9EE4u, 0x2D9EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9EECu;
label_2d9eec:
    // 0x2d9eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d9eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9ef0:
    // 0x2d9ef0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2d9ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2d9ef4:
    // 0x2d9ef4: 0xc0ca318  jal         func_328C60
label_2d9ef8:
    if (ctx->pc == 0x2D9EF8u) {
        ctx->pc = 0x2D9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EF4u;
        // 0x2d9ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EFCu;
        goto label_2d9efc;
    }
    ctx->pc = 0x2D9EF4u;
    SET_GPR_U32(ctx, 31, 0x2D9EFCu);
    ctx->pc = 0x2D9EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9EF4u;
    // 0x2d9ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2D9EF4u, 0x2D9EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9EFCu;
label_2d9efc:
    // 0x2d9efc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d9efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d9f00:
    // 0x2d9f00: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_2d9f04:
    if (ctx->pc == 0x2D9F04u) {
        ctx->pc = 0x2D9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F00u;
        // 0x2d9f04: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F08u;
        goto label_2d9f08;
    }
    ctx->pc = 0x2D9F00u;
    {
        const bool branch_taken_0x2d9f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F00u;
        // 0x2d9f04: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f00) {
            ctx->pc = 0x2DA1A0u;
            goto label_2da1a0;
        }
    }
    ctx->pc = 0x2D9F08u;
label_2d9f08:
    // 0x2d9f08: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d9f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d9f0c:
    // 0x2d9f0c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d9f0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f10:
    // 0x2d9f10: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x2d9f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2d9f14:
    // 0x2d9f14: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2d9f14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f18:
    // 0x2d9f18: 0x8c62119c  lw          $v0, 0x119C($v1)
    ctx->pc = 0x2d9f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2d9f1c:
    // 0x2d9f1c: 0x1840007a  blez        $v0, . + 4 + (0x7A << 2)
label_2d9f20:
    if (ctx->pc == 0x2D9F20u) {
        ctx->pc = 0x2D9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F1Cu;
        // 0x2d9f20: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F24u;
        goto label_2d9f24;
    }
    ctx->pc = 0x2D9F1Cu;
    {
        const bool branch_taken_0x2d9f1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F1Cu;
        // 0x2d9f20: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f1c) {
            ctx->pc = 0x2DA108u;
            goto label_2da108;
        }
    }
    ctx->pc = 0x2D9F24u;
label_2d9f24:
    // 0x2d9f24: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x2d9f24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f28:
    // 0x2d9f28: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x2d9f28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f2c:
    // 0x2d9f2c: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x2d9f2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f30:
    // 0x2d9f30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d9f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f34:
    // 0x2d9f34: 0x0  nop
    ctx->pc = 0x2d9f34u;
    // NOP
label_2d9f38:
    // 0x2d9f38: 0x8ee53128  lw          $a1, 0x3128($s7)
    ctx->pc = 0x2d9f38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2d9f3c:
    // 0x2d9f3c: 0x8ca2112c  lw          $v0, 0x112C($a1)
    ctx->pc = 0x2d9f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4396)));
label_2d9f40:
    // 0x2d9f40: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x2d9f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d9f44:
    // 0x2d9f44: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2d9f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d9f48:
    // 0x2d9f48: 0x5460006b  bnel        $v1, $zero, . + 4 + (0x6B << 2)
label_2d9f4c:
    if (ctx->pc == 0x2D9F4Cu) {
        ctx->pc = 0x2D9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F48u;
        // 0x2d9f4c: 0x8ca2119c  lw          $v0, 0x119C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F50u;
        goto label_2d9f50;
    }
    ctx->pc = 0x2D9F48u;
    {
        const bool branch_taken_0x2d9f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9f48) {
            ctx->pc = 0x2D9F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9F48u;
            // 0x2d9f4c: 0x8ca2119c  lw          $v0, 0x119C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4508)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA0F8u;
            goto label_2da0f8;
        }
    }
    ctx->pc = 0x2D9F50u;
label_2d9f50:
    // 0x2d9f50: 0x8ca21130  lw          $v0, 0x1130($a1)
    ctx->pc = 0x2d9f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4400)));
label_2d9f54:
    // 0x2d9f54: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d9f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d9f58:
    // 0x2d9f58: 0x8c6443dc  lw          $a0, 0x43DC($v1)
    ctx->pc = 0x2d9f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2d9f5c:
    // 0x2d9f5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d9f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d9f60:
    // 0x2d9f60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d9f64:
    // 0x2d9f64: 0xaca21130  sw          $v0, 0x1130($a1)
    ctx->pc = 0x2d9f64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4400), GPR_U32(ctx, 2));
label_2d9f68:
    // 0x2d9f68: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2d9f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2d9f6c:
    // 0x2d9f6c: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x2d9f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
label_2d9f70:
    // 0x2d9f70: 0x8ca2112c  lw          $v0, 0x112C($a1)
    ctx->pc = 0x2d9f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4396)));
label_2d9f74:
    // 0x2d9f74: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d9f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d9f78:
    // 0x2d9f78: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x2d9f78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
label_2d9f7c:
    // 0x2d9f7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d9f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9f80:
    // 0x2d9f80: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x2d9f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2d9f84:
    // 0x2d9f84: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
label_2d9f88:
    if (ctx->pc == 0x2D9F88u) {
        ctx->pc = 0x2D9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F84u;
        // 0x2d9f88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F8Cu;
        goto label_2d9f8c;
    }
    ctx->pc = 0x2D9F84u;
    {
        const bool branch_taken_0x2d9f84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F84u;
        // 0x2d9f88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f84) {
            ctx->pc = 0x2D9F94u;
            goto label_2d9f94;
        }
    }
    ctx->pc = 0x2D9F8Cu;
label_2d9f8c:
    // 0x2d9f8c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2d9f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2d9f90:
    // 0x2d9f90: 0xe2400b  movn        $t0, $a3, $v0
    ctx->pc = 0x2d9f90u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
label_2d9f94:
    // 0x2d9f94: 0x5500001d  bnel        $t0, $zero, . + 4 + (0x1D << 2)
label_2d9f98:
    if (ctx->pc == 0x2D9F98u) {
        ctx->pc = 0x2D9F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F94u;
        // 0x2d9f98: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F9Cu;
        goto label_2d9f9c;
    }
    ctx->pc = 0x2D9F94u;
    {
        const bool branch_taken_0x2d9f94 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9f94) {
            ctx->pc = 0x2D9F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9F94u;
            // 0x2d9f98: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA00Cu;
            goto label_2da00c;
        }
    }
    ctx->pc = 0x2D9F9Cu;
label_2d9f9c:
    // 0x2d9f9c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2d9f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2d9fa0:
    // 0x2d9fa0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2d9fa4:
    if (ctx->pc == 0x2D9FA4u) {
        ctx->pc = 0x2D9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FA0u;
        // 0x2d9fa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9FA8u;
        goto label_2d9fa8;
    }
    ctx->pc = 0x2D9FA0u;
    {
        const bool branch_taken_0x2d9fa0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FA0u;
        // 0x2d9fa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9fa0) {
            ctx->pc = 0x2D9FB0u;
            goto label_2d9fb0;
        }
    }
    ctx->pc = 0x2D9FA8u;
label_2d9fa8:
    // 0x2d9fa8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2d9fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2d9fac:
    // 0x2d9fac: 0xe2180b  movn        $v1, $a3, $v0
    ctx->pc = 0x2d9facu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
label_2d9fb0:
    // 0x2d9fb0: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
label_2d9fb4:
    if (ctx->pc == 0x2D9FB4u) {
        ctx->pc = 0x2D9FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FB0u;
        // 0x2d9fb4: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9FB8u;
        goto label_2d9fb8;
    }
    ctx->pc = 0x2D9FB0u;
    {
        const bool branch_taken_0x2d9fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9fb0) {
            ctx->pc = 0x2D9FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9FB0u;
            // 0x2d9fb4: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA00Cu;
            goto label_2da00c;
        }
    }
    ctx->pc = 0x2D9FB8u;
label_2d9fb8:
    // 0x2d9fb8: 0x8d423148  lw          $v0, 0x3148($t2)
    ctx->pc = 0x2d9fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12616)));
label_2d9fbc:
    // 0x2d9fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d9fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d9fc0:
    // 0x2d9fc0: 0x8d650008  lw          $a1, 0x8($t3)
    ctx->pc = 0x2d9fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_2d9fc4:
    // 0x2d9fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d9fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9fc8:
    // 0x2d9fc8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2d9fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9fcc:
    // 0x2d9fcc: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x2d9fccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2d9fd0:
    // 0x2d9fd0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2d9fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2d9fd4:
    // 0x2d9fd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d9fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d9fd8:
    // 0x2d9fd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d9fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2d9fdc:
    // 0x2d9fdc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d9fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2d9fe0:
    // 0x2d9fe0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d9fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2d9fe4:
    // 0x2d9fe4: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x2d9fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2d9fe8:
    // 0x2d9fe8: 0x8c52fffc  lw          $s2, -0x4($v0)
    ctx->pc = 0x2d9fe8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2d9fec:
    // 0x2d9fec: 0xc0c66ce  jal         func_319B38
label_2d9ff0:
    if (ctx->pc == 0x2D9FF0u) {
        ctx->pc = 0x2D9FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FECu;
        // 0x2d9ff0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9FF4u;
        goto label_2d9ff4;
    }
    ctx->pc = 0x2D9FECu;
    SET_GPR_U32(ctx, 31, 0x2D9FF4u);
    ctx->pc = 0x2D9FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9FECu;
    // 0x2d9ff0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2D9FECu, 0x2D9FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9FF4u;
label_2d9ff4:
    // 0x2d9ff4: 0x8ee33128  lw          $v1, 0x3128($s7)
    ctx->pc = 0x2d9ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2d9ff8:
    // 0x2d9ff8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2d9ff8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9ffc:
    // 0x2d9ffc: 0x8c62112c  lw          $v0, 0x112C($v1)
    ctx->pc = 0x2d9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4396)));
label_2da000:
    // 0x2da000: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2da000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2da004:
    // 0x2da004: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x2da004u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
label_2da008:
    // 0x2da008: 0x8e843128  lw          $a0, 0x3128($s4)
    ctx->pc = 0x2da008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
label_2da00c:
    // 0x2da00c: 0x8c82112c  lw          $v0, 0x112C($a0)
    ctx->pc = 0x2da00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da010:
    // 0x2da010: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2da010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2da014:
    // 0x2da014: 0xac490004  sw          $t1, 0x4($v0)
    ctx->pc = 0x2da014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 9));
label_2da018:
    // 0x2da018: 0x8c83112c  lw          $v1, 0x112C($a0)
    ctx->pc = 0x2da018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da01c:
    // 0x2da01c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2da01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2da020:
    // 0x2da020: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da024:
    // 0x2da024: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2da024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2da028:
    // 0x2da028: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2da028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2da02c:
    // 0x2da02c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2da02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2da030:
    // 0x2da030: 0x60f809  jalr        $v1
label_2da034:
    if (ctx->pc == 0x2DA034u) {
        ctx->pc = 0x2DA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA030u;
        // 0x2da034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA038u;
        goto label_2da038;
    }
    ctx->pc = 0x2DA030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DA038u);
        ctx->pc = 0x2DA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA030u;
        // 0x2da034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA030u, 0x2DA038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA038u;
label_2da038:
    // 0x2da038: 0xc0c5bba  jal         func_316EE8
label_2da03c:
    if (ctx->pc == 0x2DA03Cu) {
        ctx->pc = 0x2DA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA038u;
        // 0x2da03c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA040u;
        goto label_2da040;
    }
    ctx->pc = 0x2DA038u;
    SET_GPR_U32(ctx, 31, 0x2DA040u);
    ctx->pc = 0x2DA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA038u;
    // 0x2da03c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DA038u, 0x2DA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA040u;
label_2da040:
    // 0x2da040: 0x8e843128  lw          $a0, 0x3128($s4)
    ctx->pc = 0x2da040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
label_2da044:
    // 0x2da044: 0x2d3282a  slt         $a1, $s6, $s3
    ctx->pc = 0x2da044u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2da048:
    // 0x2da048: 0x8c82112c  lw          $v0, 0x112C($a0)
    ctx->pc = 0x2da048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da04c:
    // 0x2da04c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2da04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2da050:
    // 0x2da050: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x2da050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_2da054:
    // 0x2da054: 0x8c83112c  lw          $v1, 0x112C($a0)
    ctx->pc = 0x2da054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da058:
    // 0x2da058: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2da058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2da05c:
    // 0x2da05c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x2da05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2da060:
    // 0x2da060: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
label_2da064:
    if (ctx->pc == 0x2DA064u) {
        ctx->pc = 0x2DA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA060u;
        // 0x2da064: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA068u;
        goto label_2da068;
    }
    ctx->pc = 0x2DA060u;
    {
        const bool branch_taken_0x2da060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA060u;
        // 0x2da064: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da060) {
            ctx->pc = 0x2DA108u;
            goto label_2da108;
        }
    }
    ctx->pc = 0x2DA068u;
label_2da068:
    // 0x2da068: 0x2761023  subu        $v0, $s3, $s6
    ctx->pc = 0x2da068u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
label_2da06c:
    // 0x2da06c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2da06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2da070:
    // 0x2da070: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
label_2da074:
    if (ctx->pc == 0x2DA074u) {
        ctx->pc = 0x2DA074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA070u;
        // 0x2da074: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA078u;
        goto label_2da078;
    }
    ctx->pc = 0x2DA070u;
    {
        const bool branch_taken_0x2da070 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2DA074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA070u;
        // 0x2da074: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da070) {
            ctx->pc = 0x2DA108u;
            goto label_2da108;
        }
    }
    ctx->pc = 0x2DA078u;
label_2da078:
    // 0x2da078: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x2da078u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_2da07c:
    // 0x2da07c: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x2da07cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_2da080:
    // 0x2da080: 0x8ee23128  lw          $v0, 0x3128($s7)
    ctx->pc = 0x2da080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2da084:
    // 0x2da084: 0x0  nop
    ctx->pc = 0x2da084u;
    // NOP
label_2da088:
    // 0x2da088: 0x2162821  addu        $a1, $s0, $s6
    ctx->pc = 0x2da088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
label_2da08c:
    // 0x2da08c: 0x8e633148  lw          $v1, 0x3148($s3)
    ctx->pc = 0x2da08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_2da090:
    // 0x2da090: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2da090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2da094:
    // 0x2da094: 0x8c44112c  lw          $a0, 0x112C($v0)
    ctx->pc = 0x2da094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4396)));
label_2da098:
    // 0x2da098: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2da098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2da09c:
    // 0x2da09c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2da09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2da0a0:
    // 0x2da0a0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2da0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2da0a4:
    // 0x2da0a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2da0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2da0a8:
    // 0x2da0a8: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x2da0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_2da0ac:
    // 0x2da0ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da0b0:
    // 0x2da0b0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2da0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da0b4:
    // 0x2da0b4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x2da0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2da0b8:
    // 0x2da0b8: 0x8c67fffc  lw          $a3, -0x4($v1)
    ctx->pc = 0x2da0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2da0bc:
    // 0x2da0bc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2da0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2da0c0:
    // 0x2da0c0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2da0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2da0c4:
    // 0x2da0c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2da0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2da0c8:
    // 0x2da0c8: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x2da0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_2da0cc:
    // 0x2da0cc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2da0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2da0d0:
    // 0x2da0d0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x2da0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2da0d4:
    // 0x2da0d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2da0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2da0d8:
    // 0x2da0d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2da0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2da0dc:
    // 0x2da0dc: 0x60f809  jalr        $v1
label_2da0e0:
    if (ctx->pc == 0x2DA0E0u) {
        ctx->pc = 0x2DA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0DCu;
        // 0x2da0e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA0E4u;
        goto label_2da0e4;
    }
    ctx->pc = 0x2DA0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DA0E4u);
        ctx->pc = 0x2DA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0DCu;
        // 0x2da0e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA0DCu, 0x2DA0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA0E4u;
label_2da0e4:
    // 0x2da0e4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2da0e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2da0e8:
    // 0x2da0e8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_2da0ec:
    if (ctx->pc == 0x2DA0ECu) {
        ctx->pc = 0x2DA0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0E8u;
        // 0x2da0ec: 0x8ee23128  lw          $v0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA0F0u;
        goto label_2da0f0;
    }
    ctx->pc = 0x2DA0E8u;
    {
        const bool branch_taken_0x2da0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0E8u;
        // 0x2da0ec: 0x8ee23128  lw          $v0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da0e8) {
            ctx->pc = 0x2DA088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2da088;
        }
    }
    ctx->pc = 0x2DA0F0u;
label_2da0f0:
    // 0x2da0f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2da0f4:
    if (ctx->pc == 0x2DA0F4u) {
        ctx->pc = 0x2DA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0F0u;
        // 0x2da0f4: 0x8fd02cc4  lw          $s0, 0x2CC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA0F8u;
        goto label_2da0f8;
    }
    ctx->pc = 0x2DA0F0u;
    {
        const bool branch_taken_0x2da0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0F0u;
        // 0x2da0f4: 0x8fd02cc4  lw          $s0, 0x2CC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da0f0) {
            ctx->pc = 0x2DA10Cu;
            goto label_2da10c;
        }
    }
    ctx->pc = 0x2DA0F8u;
label_2da0f8:
    // 0x2da0f8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2da0f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_2da0fc:
    // 0x2da0fc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x2da0fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da100:
    // 0x2da100: 0x1440ff8d  bnez        $v0, . + 4 + (-0x73 << 2)
label_2da104:
    if (ctx->pc == 0x2DA104u) {
        ctx->pc = 0x2DA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA100u;
        // 0x2da104: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA108u;
        goto label_2da108;
    }
    ctx->pc = 0x2DA100u;
    {
        const bool branch_taken_0x2da100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA100u;
        // 0x2da104: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da100) {
            ctx->pc = 0x2D9F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d9f38;
        }
    }
    ctx->pc = 0x2DA108u;
label_2da108:
    // 0x2da108: 0x8fd02cc4  lw          $s0, 0x2CC4($fp)
    ctx->pc = 0x2da108u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11460)));
label_2da10c:
    // 0x2da10c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2da110:
    if (ctx->pc == 0x2DA110u) {
        ctx->pc = 0x2DA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA10Cu;
        // 0x2da110: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA114u;
        goto label_2da114;
    }
    ctx->pc = 0x2DA10Cu;
    {
        const bool branch_taken_0x2da10c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA10Cu;
        // 0x2da110: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da10c) {
            ctx->pc = 0x2DA178u;
            goto label_2da178;
        }
    }
    ctx->pc = 0x2DA114u;
label_2da114:
    // 0x2da114: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da118:
    // 0x2da118: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2da118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2da11c:
    // 0x2da11c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2da120:
    // 0x2da120: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2da120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2da124:
    // 0x2da124: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2da124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2da128:
    // 0x2da128: 0xafc52cc4  sw          $a1, 0x2CC4($fp)
    ctx->pc = 0x2da128u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 11460), GPR_U32(ctx, 5));
label_2da12c:
    // 0x2da12c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2da12cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2da130:
    // 0x2da130: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2da130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da134:
    // 0x2da134: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2da134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2da138:
    // 0x2da138: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2da138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da13c:
    // 0x2da13c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2da140:
    if (ctx->pc == 0x2DA140u) {
        ctx->pc = 0x2DA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA13Cu;
        // 0x2da140: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA144u;
        goto label_2da144;
    }
    ctx->pc = 0x2DA13Cu;
    {
        const bool branch_taken_0x2da13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da13c) {
            ctx->pc = 0x2DA140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA13Cu;
            // 0x2da140: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA158u;
            goto label_2da158;
        }
    }
    ctx->pc = 0x2DA144u;
label_2da144:
    // 0x2da144: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2da144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2da148:
    // 0x2da148: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2da148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2da14c:
    // 0x2da14c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2da14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2da150:
    // 0x2da150: 0x10000006  b           . + 4 + (0x6 << 2)
label_2da154:
    if (ctx->pc == 0x2DA154u) {
        ctx->pc = 0x2DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA150u;
        // 0x2da154: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA158u;
        goto label_2da158;
    }
    ctx->pc = 0x2DA150u;
    {
        const bool branch_taken_0x2da150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA150u;
        // 0x2da154: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da150) {
            ctx->pc = 0x2DA16Cu;
            goto label_2da16c;
        }
    }
    ctx->pc = 0x2DA158u;
label_2da158:
    // 0x2da158: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2da158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2da15c:
    // 0x2da15c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2da15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2da160:
    // 0x2da160: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da164:
    // 0x2da164: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2da164u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2da168:
    // 0x2da168: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2da168u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2da16c:
    // 0x2da16c: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x2da16cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_2da170:
    // 0x2da170: 0x1000000e  b           . + 4 + (0xE << 2)
label_2da174:
    if (ctx->pc == 0x2DA174u) {
        ctx->pc = 0x2DA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA170u;
        // 0x2da174: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA178u;
        goto label_2da178;
    }
    ctx->pc = 0x2DA170u;
    {
        const bool branch_taken_0x2da170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA170u;
        // 0x2da174: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da170) {
            ctx->pc = 0x2DA1ACu;
            goto label_2da1ac;
        }
    }
    ctx->pc = 0x2DA178u;
label_2da178:
    // 0x2da178: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2da178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2da17c:
    // 0x2da17c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2da17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2da180:
    // 0x2da180: 0x40f809  jalr        $v0
label_2da184:
    if (ctx->pc == 0x2DA184u) {
        ctx->pc = 0x2DA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA180u;
        // 0x2da184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA188u;
        goto label_2da188;
    }
    ctx->pc = 0x2DA180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DA188u);
        ctx->pc = 0x2DA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA180u;
        // 0x2da184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA180u, 0x2DA188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA188u;
label_2da188:
    // 0x2da188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2da188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2da18c:
    // 0x2da18c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2da18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2da190:
    // 0x2da190: 0xc0ca318  jal         func_328C60
label_2da194:
    if (ctx->pc == 0x2DA194u) {
        ctx->pc = 0x2DA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA190u;
        // 0x2da194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA198u;
        goto label_2da198;
    }
    ctx->pc = 0x2DA190u;
    SET_GPR_U32(ctx, 31, 0x2DA198u);
    ctx->pc = 0x2DA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA190u;
    // 0x2da194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DA190u, 0x2DA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA198u;
label_2da198:
    // 0x2da198: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2da198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2da19c:
    // 0x2da19c: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x2da19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_2da1a0:
    // 0x2da1a0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2da1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2da1a4:
    // 0x2da1a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2da1a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2da1a8:
    // 0x2da1a8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2da1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2da1ac:
    // 0x2da1ac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2da1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2da1b0:
    // 0x2da1b0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2da1b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2da1b4:
    // 0x2da1b4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2da1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2da1b8:
    // 0x2da1b8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2da1b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2da1bc:
    // 0x2da1bc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2da1bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2da1c0:
    // 0x2da1c0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2da1c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2da1c4:
    // 0x2da1c4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2da1c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2da1c8:
    // 0x2da1c8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2da1c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2da1cc:
    // 0x2da1cc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2da1ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2da1d0:
    // 0x2da1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2da1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2da1d4:
    // 0x2da1d4: 0x3e00008  jr          $ra
label_2da1d8:
    if (ctx->pc == 0x2DA1D8u) {
        ctx->pc = 0x2DA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1D4u;
        // 0x2da1d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA1DCu;
        goto label_2da1dc;
    }
    ctx->pc = 0x2DA1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1D4u;
        // 0x2da1d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA1DCu;
label_2da1dc:
    // 0x2da1dc: 0x0  nop
    ctx->pc = 0x2da1dcu;
    // NOP
label_2da1e0:
    // 0x2da1e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2da1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2da1e4:
    // 0x2da1e4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2da1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2da1e8:
    // 0x2da1e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2da1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2da1ec:
    // 0x2da1ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2da1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2da1f0:
    // 0x2da1f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2da1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2da1f4:
    // 0x2da1f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2da1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2da1f8:
    // 0x2da1f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2da1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2da1fc:
    // 0x2da1fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2da1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2da200:
    // 0x2da200: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2da200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2da204:
    // 0x2da204: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2da204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2da208:
    // 0x2da208: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2da208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2da20c:
    // 0x2da20c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2da20cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2da210:
    // 0x2da210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2da210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2da214:
    // 0x2da214: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2da214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2da218:
    // 0x2da218: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2da218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da21c:
    // 0x2da21c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2da21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2da220:
    // 0x2da220: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_2da224:
    if (ctx->pc == 0x2DA224u) {
        ctx->pc = 0x2DA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA220u;
        // 0x2da224: 0x3c140097  lui         $s4, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA228u;
        goto label_2da228;
    }
    ctx->pc = 0x2DA220u;
    {
        const bool branch_taken_0x2da220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA220u;
        // 0x2da224: 0x3c140097  lui         $s4, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da220) {
            ctx->pc = 0x2DA2DCu;
            goto label_2da2dc;
        }
    }
    ctx->pc = 0x2DA228u;
label_2da228:
    // 0x2da228: 0xc0c5b7a  jal         func_316DE8
label_2da22c:
    if (ctx->pc == 0x2DA22Cu) {
        ctx->pc = 0x2DA230u;
        goto label_2da230;
    }
    ctx->pc = 0x2DA228u;
    SET_GPR_U32(ctx, 31, 0x2DA230u);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DA228u, 0x2DA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA230u;
label_2da230:
    // 0x2da230: 0x28140  sll         $s0, $v0, 5
    ctx->pc = 0x2da230u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_2da234:
    // 0x2da234: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2da234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2da238:
    // 0x2da238: 0x8c823128  lw          $v0, 0x3128($a0)
    ctx->pc = 0x2da238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12584)));
label_2da23c:
    // 0x2da23c: 0x8c43112c  lw          $v1, 0x112C($v0)
    ctx->pc = 0x2da23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4396)));
label_2da240:
    // 0x2da240: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2da240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2da244:
    // 0x2da244: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2da244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2da248:
    // 0x2da248: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_2da24c:
    if (ctx->pc == 0x2DA24Cu) {
        ctx->pc = 0x2DA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA248u;
        // 0x2da24c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA250u;
        goto label_2da250;
    }
    ctx->pc = 0x2DA248u;
    {
        const bool branch_taken_0x2da248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA248u;
        // 0x2da24c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da248) {
            ctx->pc = 0x2DA2DCu;
            goto label_2da2dc;
        }
    }
    ctx->pc = 0x2DA250u;
label_2da250:
    // 0x2da250: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da254:
    // 0x2da254: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2da254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2da258:
    // 0x2da258: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2da258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2da25c:
    // 0x2da25c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2da25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2da260:
    // 0x2da260: 0x60f809  jalr        $v1
label_2da264:
    if (ctx->pc == 0x2DA264u) {
        ctx->pc = 0x2DA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA260u;
        // 0x2da264: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA268u;
        goto label_2da268;
    }
    ctx->pc = 0x2DA260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DA268u);
        ctx->pc = 0x2DA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA260u;
        // 0x2da264: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA260u, 0x2DA268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA268u;
label_2da268:
    // 0x2da268: 0x8e643128  lw          $a0, 0x3128($s3)
    ctx->pc = 0x2da268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2da26c:
    // 0x2da26c: 0x8c82112c  lw          $v0, 0x112C($a0)
    ctx->pc = 0x2da26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da270:
    // 0x2da270: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2da270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2da274:
    // 0x2da274: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2da274u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2da278:
    // 0x2da278: 0x8c83112c  lw          $v1, 0x112C($a0)
    ctx->pc = 0x2da278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da27c:
    // 0x2da27c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2da27cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2da280:
    // 0x2da280: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2da280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2da284:
    // 0x2da284: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_2da288:
    if (ctx->pc == 0x2DA288u) {
        ctx->pc = 0x2DA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA284u;
        // 0x2da288: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA28Cu;
        goto label_2da28c;
    }
    ctx->pc = 0x2DA284u;
    {
        const bool branch_taken_0x2da284 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2DA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA284u;
        // 0x2da288: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da284) {
            ctx->pc = 0x2DA2CCu;
            goto label_2da2cc;
        }
    }
    ctx->pc = 0x2DA28Cu;
label_2da28c:
    // 0x2da28c: 0x26120014  addiu       $s2, $s0, 0x14
    ctx->pc = 0x2da28cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2da290:
    // 0x2da290: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2da290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2da294:
    // 0x2da294: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2da294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2da298:
    // 0x2da298: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2da298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2da29c:
    // 0x2da29c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2da29cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2da2a0:
    // 0x2da2a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2da2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2da2a4:
    // 0x2da2a4: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2da2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2da2a8:
    // 0x2da2a8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2da2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da2ac:
    // 0x2da2ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2da2acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2da2b0:
    // 0x2da2b0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2da2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2da2b4:
    // 0x2da2b4: 0xa0f809  jalr        $a1
label_2da2b8:
    if (ctx->pc == 0x2DA2B8u) {
        ctx->pc = 0x2DA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2B4u;
        // 0x2da2b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA2BCu;
        goto label_2da2bc;
    }
    ctx->pc = 0x2DA2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA2BCu);
        ctx->pc = 0x2DA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2B4u;
        // 0x2da2b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA2B4u, 0x2DA2BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA2BCu;
label_2da2bc:
    // 0x2da2bc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2da2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2da2c0:
    // 0x2da2c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da2c4:
    // 0x2da2c4: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_2da2c8:
    if (ctx->pc == 0x2DA2C8u) {
        ctx->pc = 0x2DA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2C4u;
        // 0x2da2c8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA2CCu;
        goto label_2da2cc;
    }
    ctx->pc = 0x2DA2C4u;
    {
        const bool branch_taken_0x2da2c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2C4u;
        // 0x2da2c8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da2c4) {
            ctx->pc = 0x2DA290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2da290;
        }
    }
    ctx->pc = 0x2DA2CCu;
label_2da2cc:
    // 0x2da2cc: 0x8e633128  lw          $v1, 0x3128($s3)
    ctx->pc = 0x2da2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2da2d0:
    // 0x2da2d0: 0x8c621130  lw          $v0, 0x1130($v1)
    ctx->pc = 0x2da2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4400)));
label_2da2d4:
    // 0x2da2d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da2d8:
    // 0x2da2d8: 0xac621130  sw          $v0, 0x1130($v1)
    ctx->pc = 0x2da2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4400), GPR_U32(ctx, 2));
label_2da2dc:
    // 0x2da2dc: 0x8e8243dc  lw          $v0, 0x43DC($s4)
    ctx->pc = 0x2da2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
label_2da2e0:
    // 0x2da2e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2da2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2da2e4:
    // 0x2da2e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2da2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2da2e8:
    // 0x2da2e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2da2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2da2ec:
    // 0x2da2ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2da2ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2da2f0:
    // 0x2da2f0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2da2f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2da2f4:
    // 0x2da2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2da2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2da2f8:
    // 0x2da2f8: 0x3e00008  jr          $ra
label_2da2fc:
    if (ctx->pc == 0x2DA2FCu) {
        ctx->pc = 0x2DA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2F8u;
        // 0x2da2fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA300u;
        goto label_2da300;
    }
    ctx->pc = 0x2DA2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2F8u;
        // 0x2da2fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA300u;
label_2da300:
    // 0x2da300: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x2da300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2da304:
    // 0x2da304: 0x0  nop
    ctx->pc = 0x2da304u;
    // NOP
label_2da308:
    // 0x2da308: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2da308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2da30c:
    // 0x2da30c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2da30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2da310:
    // 0x2da310: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2da310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2da314:
    // 0x2da314: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2da314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2da318:
    // 0x2da318: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
label_2da31c:
    if (ctx->pc == 0x2DA31Cu) {
        ctx->pc = 0x2DA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA318u;
        // 0x2da31c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA320u;
        goto label_2da320;
    }
    ctx->pc = 0x2DA318u;
    {
        const bool branch_taken_0x2da318 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA318u;
        // 0x2da31c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da318) {
            ctx->pc = 0x2DA36Cu;
            goto label_2da36c;
        }
    }
    ctx->pc = 0x2DA320u;
label_2da320:
    // 0x2da320: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2da320u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2da324:
    // 0x2da324: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2da324u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2da328:
    // 0x2da328: 0x12000127  beqz        $s0, . + 4 + (0x127 << 2)
label_2da32c:
    if (ctx->pc == 0x2DA32Cu) {
        ctx->pc = 0x2DA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA328u;
        // 0x2da32c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA330u;
        goto label_2da330;
    }
    ctx->pc = 0x2DA328u;
    {
        const bool branch_taken_0x2da328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA328u;
        // 0x2da32c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da328) {
            ctx->pc = 0x2DA7C8u;
            goto label_2da7c8;
        }
    }
    ctx->pc = 0x2DA330u;
label_2da330:
    // 0x2da330: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da334:
    // 0x2da334: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da338:
    // 0x2da338: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2da338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2da33c:
    // 0x2da33c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2da340:
    // 0x2da340: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2da340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2da344:
    // 0x2da344: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2da344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2da348:
    // 0x2da348: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2da348u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2da34c:
    // 0x2da34c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2da34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2da350:
    // 0x2da350: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2da350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da354:
    // 0x2da354: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2da354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2da358:
    // 0x2da358: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2da358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da35c:
    // 0x2da35c: 0x1040010d  beqz        $v0, . + 4 + (0x10D << 2)
label_2da360:
    if (ctx->pc == 0x2DA360u) {
        ctx->pc = 0x2DA364u;
        goto label_2da364;
    }
    ctx->pc = 0x2DA35Cu;
    {
        const bool branch_taken_0x2da35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da35c) {
            ctx->pc = 0x2DA794u;
            goto label_2da794;
        }
    }
    ctx->pc = 0x2DA364u;
label_2da364:
    // 0x2da364: 0x10000110  b           . + 4 + (0x110 << 2)
label_2da368:
    if (ctx->pc == 0x2DA368u) {
        ctx->pc = 0x2DA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA364u;
        // 0x2da368: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA36Cu;
        goto label_2da36c;
    }
    ctx->pc = 0x2DA364u;
    {
        const bool branch_taken_0x2da364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA364u;
        // 0x2da368: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da364) {
            ctx->pc = 0x2DA7A8u;
            goto label_2da7a8;
        }
    }
    ctx->pc = 0x2DA36Cu;
label_2da36c:
    // 0x2da36c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2da36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2da370:
    // 0x2da370: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2da370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2da374:
    // 0x2da374: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2da374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2da378:
    // 0x2da378: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2da378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2da37c:
    // 0x2da37c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2da37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2da380:
    // 0x2da380: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2da380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2da384:
    // 0x2da384: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2da384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2da388:
    // 0x2da388: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2da388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2da38c:
    // 0x2da38c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2da38cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da390:
    // 0x2da390: 0x30c3003f  andi        $v1, $a2, 0x3F
    ctx->pc = 0x2da390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_2da394:
    // 0x2da394: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_2da398:
    if (ctx->pc == 0x2DA398u) {
        ctx->pc = 0x2DA398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA394u;
        // 0x2da398: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA39Cu;
        goto label_2da39c;
    }
    ctx->pc = 0x2DA394u;
    {
        const bool branch_taken_0x2da394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DA398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA394u;
        // 0x2da398: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da394) {
            ctx->pc = 0x2DA3A4u;
            goto label_2da3a4;
        }
    }
    ctx->pc = 0x2DA39Cu;
label_2da39c:
    // 0x2da39c: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2da39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2da3a0:
    // 0x2da3a0: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2da3a0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2da3a4:
    // 0x2da3a4: 0x14e000eb  bnez        $a3, . + 4 + (0xEB << 2)
label_2da3a8:
    if (ctx->pc == 0x2DA3A8u) {
        ctx->pc = 0x2DA3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3A4u;
        // 0x2da3a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA3ACu;
        goto label_2da3ac;
    }
    ctx->pc = 0x2DA3A4u;
    {
        const bool branch_taken_0x2da3a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3A4u;
        // 0x2da3a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da3a4) {
            ctx->pc = 0x2DA754u;
            goto label_2da754;
        }
    }
    ctx->pc = 0x2DA3ACu;
label_2da3ac:
    // 0x2da3ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2da3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2da3b0:
    // 0x2da3b0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2da3b4:
    if (ctx->pc == 0x2DA3B4u) {
        ctx->pc = 0x2DA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3B0u;
        // 0x2da3b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA3B8u;
        goto label_2da3b8;
    }
    ctx->pc = 0x2DA3B0u;
    {
        const bool branch_taken_0x2da3b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3B0u;
        // 0x2da3b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da3b0) {
            ctx->pc = 0x2DA3C0u;
            goto label_2da3c0;
        }
    }
    ctx->pc = 0x2DA3B8u;
label_2da3b8:
    // 0x2da3b8: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2da3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2da3bc:
    // 0x2da3bc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2da3bcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2da3c0:
    // 0x2da3c0: 0x14a000e4  bnez        $a1, . + 4 + (0xE4 << 2)
label_2da3c4:
    if (ctx->pc == 0x2DA3C4u) {
        ctx->pc = 0x2DA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3C0u;
        // 0x2da3c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA3C8u;
        goto label_2da3c8;
    }
    ctx->pc = 0x2DA3C0u;
    {
        const bool branch_taken_0x2da3c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3C0u;
        // 0x2da3c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da3c0) {
            ctx->pc = 0x2DA754u;
            goto label_2da754;
        }
    }
    ctx->pc = 0x2DA3C8u;
label_2da3c8:
    // 0x2da3c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2da3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2da3cc:
    // 0x2da3cc: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2da3d0:
    if (ctx->pc == 0x2DA3D0u) {
        ctx->pc = 0x2DA3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3CCu;
        // 0x2da3d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA3D4u;
        goto label_2da3d4;
    }
    ctx->pc = 0x2DA3CCu;
    {
        const bool branch_taken_0x2da3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2DA3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3CCu;
        // 0x2da3d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da3cc) {
            ctx->pc = 0x2DA3E0u;
            goto label_2da3e0;
        }
    }
    ctx->pc = 0x2DA3D4u;
label_2da3d4:
    // 0x2da3d4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2da3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2da3d8:
    // 0x2da3d8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2da3dc:
    if (ctx->pc == 0x2DA3DCu) {
        ctx->pc = 0x2DA3E0u;
        goto label_2da3e0;
    }
    ctx->pc = 0x2DA3D8u;
    {
        const bool branch_taken_0x2da3d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2da3d8) {
            ctx->pc = 0x2DA3ECu;
            goto label_2da3ec;
        }
    }
    ctx->pc = 0x2DA3E0u;
label_2da3e0:
    // 0x2da3e0: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2da3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2da3e4:
    // 0x2da3e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2da3e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2da3e8:
    // 0x2da3e8: 0xa2380b  movn        $a3, $a1, $v0
    ctx->pc = 0x2da3e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
label_2da3ec:
    // 0x2da3ec: 0x10e000cc  beqz        $a3, . + 4 + (0xCC << 2)
label_2da3f0:
    if (ctx->pc == 0x2DA3F0u) {
        ctx->pc = 0x2DA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3ECu;
        // 0x2da3f0: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA3F4u;
        goto label_2da3f4;
    }
    ctx->pc = 0x2DA3ECu;
    {
        const bool branch_taken_0x2da3ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA3ECu;
        // 0x2da3f0: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da3ec) {
            ctx->pc = 0x2DA720u;
            goto label_2da720;
        }
    }
    ctx->pc = 0x2DA3F4u;
label_2da3f4:
    // 0x2da3f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2da3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2da3f8:
    // 0x2da3f8: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2da3f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2da3fc:
    // 0x2da3fc: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2da3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2da400:
    // 0x2da400: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2da400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2da404:
    // 0x2da404: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2da404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2da408:
    // 0x2da408: 0xc0c5c68  jal         func_3171A0
label_2da40c:
    if (ctx->pc == 0x2DA40Cu) {
        ctx->pc = 0x2DA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA408u;
        // 0x2da40c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA410u;
        goto label_2da410;
    }
    ctx->pc = 0x2DA408u;
    SET_GPR_U32(ctx, 31, 0x2DA410u);
    ctx->pc = 0x2DA40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA408u;
    // 0x2da40c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DA408u, 0x2DA410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA410u;
label_2da410:
    // 0x2da410: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2da410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da414:
    // 0x2da414: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2da414u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2da418:
    // 0x2da418: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2da41c:
    if (ctx->pc == 0x2DA41Cu) {
        ctx->pc = 0x2DA41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA418u;
        // 0x2da41c: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA420u;
        goto label_2da420;
    }
    ctx->pc = 0x2DA418u;
    {
        const bool branch_taken_0x2da418 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da418) {
            ctx->pc = 0x2DA41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA418u;
            // 0x2da41c: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA450u;
            goto label_2da450;
        }
    }
    ctx->pc = 0x2DA420u;
label_2da420:
    // 0x2da420: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2da420u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2da424:
    // 0x2da424: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da428:
    // 0x2da428: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da42c:
    // 0x2da42c: 0x146000c8  bnez        $v1, . + 4 + (0xC8 << 2)
label_2da430:
    if (ctx->pc == 0x2DA430u) {
        ctx->pc = 0x2DA430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA42Cu;
        // 0x2da430: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA434u;
        goto label_2da434;
    }
    ctx->pc = 0x2DA42Cu;
    {
        const bool branch_taken_0x2da42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA42Cu;
        // 0x2da430: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da42c) {
            ctx->pc = 0x2DA750u;
            goto label_2da750;
        }
    }
    ctx->pc = 0x2DA434u;
label_2da434:
    // 0x2da434: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da438:
    // 0x2da438: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da43c:
    // 0x2da43c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da440:
    // 0x2da440: 0xa0f809  jalr        $a1
label_2da444:
    if (ctx->pc == 0x2DA444u) {
        ctx->pc = 0x2DA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA440u;
        // 0x2da444: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA448u;
        goto label_2da448;
    }
    ctx->pc = 0x2DA440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA448u);
        ctx->pc = 0x2DA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA440u;
        // 0x2da444: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA440u, 0x2DA448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA448u;
label_2da448:
    // 0x2da448: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_2da44c:
    if (ctx->pc == 0x2DA44Cu) {
        ctx->pc = 0x2DA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA448u;
        // 0x2da44c: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA450u;
        goto label_2da450;
    }
    ctx->pc = 0x2DA448u;
    {
        const bool branch_taken_0x2da448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA448u;
        // 0x2da44c: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da448) {
            ctx->pc = 0x2DA758u;
            goto label_2da758;
        }
    }
    ctx->pc = 0x2DA450u;
label_2da450:
    // 0x2da450: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2da450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2da454:
    // 0x2da454: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_2da458:
    if (ctx->pc == 0x2DA458u) {
        ctx->pc = 0x2DA458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA454u;
        // 0x2da458: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA45Cu;
        goto label_2da45c;
    }
    ctx->pc = 0x2DA454u;
    {
        const bool branch_taken_0x2da454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DA458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA454u;
        // 0x2da458: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da454) {
            ctx->pc = 0x2DA4CCu;
            goto label_2da4cc;
        }
    }
    ctx->pc = 0x2DA45Cu;
label_2da45c:
    // 0x2da45c: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2da45cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2da460:
    // 0x2da460: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_2da464:
    if (ctx->pc == 0x2DA464u) {
        ctx->pc = 0x2DA464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA460u;
        // 0x2da464: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA468u;
        goto label_2da468;
    }
    ctx->pc = 0x2DA460u;
    {
        const bool branch_taken_0x2da460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA460u;
        // 0x2da464: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da460) {
            ctx->pc = 0x2DA4D0u;
            goto label_2da4d0;
        }
    }
    ctx->pc = 0x2DA468u;
label_2da468:
    // 0x2da468: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2da468u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2da46c:
    // 0x2da46c: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2da46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2da470:
    // 0x2da470: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_2da474:
    if (ctx->pc == 0x2DA474u) {
        ctx->pc = 0x2DA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA470u;
        // 0x2da474: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA478u;
        goto label_2da478;
    }
    ctx->pc = 0x2DA470u;
    {
        const bool branch_taken_0x2da470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA470u;
        // 0x2da474: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da470) {
            ctx->pc = 0x2DA4D0u;
            goto label_2da4d0;
        }
    }
    ctx->pc = 0x2DA478u;
label_2da478:
    // 0x2da478: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2da478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2da47c:
    // 0x2da47c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2da47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2da480:
    // 0x2da480: 0xc0cae88  jal         func_32BA20
label_2da484:
    if (ctx->pc == 0x2DA484u) {
        ctx->pc = 0x2DA484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA480u;
        // 0x2da484: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA488u;
        goto label_2da488;
    }
    ctx->pc = 0x2DA480u;
    SET_GPR_U32(ctx, 31, 0x2DA488u);
    ctx->pc = 0x2DA484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA480u;
    // 0x2da484: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2DA480u, 0x2DA488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA488u;
label_2da488:
    // 0x2da488: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2da488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2da48c:
    // 0x2da48c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2da48cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2da490:
    // 0x2da490: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_2da494:
    if (ctx->pc == 0x2DA494u) {
        ctx->pc = 0x2DA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA490u;
        // 0x2da494: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA498u;
        goto label_2da498;
    }
    ctx->pc = 0x2DA490u;
    {
        const bool branch_taken_0x2da490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA490u;
        // 0x2da494: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da490) {
            ctx->pc = 0x2DA4D0u;
            goto label_2da4d0;
        }
    }
    ctx->pc = 0x2DA498u;
label_2da498:
    // 0x2da498: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2da498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da49c:
    // 0x2da49c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2da49cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2da4a0:
    // 0x2da4a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da4a4:
    // 0x2da4a4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da4a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da4a8:
    // 0x2da4a8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2da4ac:
    if (ctx->pc == 0x2DA4ACu) {
        ctx->pc = 0x2DA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4A8u;
        // 0x2da4ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA4B0u;
        goto label_2da4b0;
    }
    ctx->pc = 0x2DA4A8u;
    {
        const bool branch_taken_0x2da4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4A8u;
        // 0x2da4ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da4a8) {
            ctx->pc = 0x2DA4C4u;
            goto label_2da4c4;
        }
    }
    ctx->pc = 0x2DA4B0u;
label_2da4b0:
    // 0x2da4b0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da4b4:
    // 0x2da4b4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da4b8:
    // 0x2da4b8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da4bc:
    // 0x2da4bc: 0xa0f809  jalr        $a1
label_2da4c0:
    if (ctx->pc == 0x2DA4C0u) {
        ctx->pc = 0x2DA4C4u;
        goto label_2da4c4;
    }
    ctx->pc = 0x2DA4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA4C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA4BCu, 0x2DA4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA4C4u;
label_2da4c4:
    // 0x2da4c4: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_2da4c8:
    if (ctx->pc == 0x2DA4C8u) {
        ctx->pc = 0x2DA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4C4u;
        // 0x2da4c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA4CCu;
        goto label_2da4cc;
    }
    ctx->pc = 0x2DA4C4u;
    {
        const bool branch_taken_0x2da4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4C4u;
        // 0x2da4c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da4c4) {
            ctx->pc = 0x2DA754u;
            goto label_2da754;
        }
    }
    ctx->pc = 0x2DA4CCu;
label_2da4cc:
    // 0x2da4cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2da4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da4d0:
    // 0x2da4d0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2da4d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2da4d4:
    // 0x2da4d4: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2da4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2da4d8:
    // 0x2da4d8: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2da4d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2da4dc:
    // 0x2da4dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da4e0:
    // 0x2da4e0: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2da4e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2da4e4:
    // 0x2da4e4: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2da4e8:
    if (ctx->pc == 0x2DA4E8u) {
        ctx->pc = 0x2DA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4E4u;
        // 0x2da4e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA4ECu;
        goto label_2da4ec;
    }
    ctx->pc = 0x2DA4E4u;
    {
        const bool branch_taken_0x2da4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2DA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4E4u;
        // 0x2da4e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da4e4) {
            ctx->pc = 0x2DA554u;
            goto label_2da554;
        }
    }
    ctx->pc = 0x2DA4ECu;
label_2da4ec:
    // 0x2da4ec: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2da4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2da4f0:
    // 0x2da4f0: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2da4f4:
    if (ctx->pc == 0x2DA4F4u) {
        ctx->pc = 0x2DA4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4F0u;
        // 0x2da4f4: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA4F8u;
        goto label_2da4f8;
    }
    ctx->pc = 0x2DA4F0u;
    {
        const bool branch_taken_0x2da4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DA4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4F0u;
        // 0x2da4f4: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da4f0) {
            ctx->pc = 0x2DA554u;
            goto label_2da554;
        }
    }
    ctx->pc = 0x2DA4F8u;
label_2da4f8:
    // 0x2da4f8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2da4fc:
    if (ctx->pc == 0x2DA4FCu) {
        ctx->pc = 0x2DA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4F8u;
        // 0x2da4fc: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA500u;
        goto label_2da500;
    }
    ctx->pc = 0x2DA4F8u;
    {
        const bool branch_taken_0x2da4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4F8u;
        // 0x2da4fc: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da4f8) {
            ctx->pc = 0x2DA554u;
            goto label_2da554;
        }
    }
    ctx->pc = 0x2DA500u;
label_2da500:
    // 0x2da500: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2da504:
    if (ctx->pc == 0x2DA504u) {
        ctx->pc = 0x2DA504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA500u;
        // 0x2da504: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA508u;
        goto label_2da508;
    }
    ctx->pc = 0x2DA500u;
    {
        const bool branch_taken_0x2da500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DA504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA500u;
        // 0x2da504: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da500) {
            ctx->pc = 0x2DA554u;
            goto label_2da554;
        }
    }
    ctx->pc = 0x2DA508u;
label_2da508:
    // 0x2da508: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2da508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2da50c:
    // 0x2da50c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2da50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da510:
    // 0x2da510: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2da510u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2da514:
    // 0x2da514: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2da514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2da518:
    // 0x2da518: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2da51c:
    if (ctx->pc == 0x2DA51Cu) {
        ctx->pc = 0x2DA51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA518u;
        // 0x2da51c: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA520u;
        goto label_2da520;
    }
    ctx->pc = 0x2DA518u;
    {
        const bool branch_taken_0x2da518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da518) {
            ctx->pc = 0x2DA51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA518u;
            // 0x2da51c: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA558u;
            goto label_2da558;
        }
    }
    ctx->pc = 0x2DA520u;
label_2da520:
    // 0x2da520: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2da520u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2da524:
    // 0x2da524: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da528:
    // 0x2da528: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da52c:
    // 0x2da52c: 0x14600088  bnez        $v1, . + 4 + (0x88 << 2)
label_2da530:
    if (ctx->pc == 0x2DA530u) {
        ctx->pc = 0x2DA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA52Cu;
        // 0x2da530: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA534u;
        goto label_2da534;
    }
    ctx->pc = 0x2DA52Cu;
    {
        const bool branch_taken_0x2da52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA52Cu;
        // 0x2da530: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da52c) {
            ctx->pc = 0x2DA750u;
            goto label_2da750;
        }
    }
    ctx->pc = 0x2DA534u;
label_2da534:
    // 0x2da534: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da538:
    // 0x2da538: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2da538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2da53c:
    // 0x2da53c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da540:
    // 0x2da540: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da544:
    // 0x2da544: 0xa0f809  jalr        $a1
label_2da548:
    if (ctx->pc == 0x2DA548u) {
        ctx->pc = 0x2DA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA544u;
        // 0x2da548: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA54Cu;
        goto label_2da54c;
    }
    ctx->pc = 0x2DA544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA54Cu);
        ctx->pc = 0x2DA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA544u;
        // 0x2da548: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA544u, 0x2DA54Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA54Cu;
label_2da54c:
    // 0x2da54c: 0x10000082  b           . + 4 + (0x82 << 2)
label_2da550:
    if (ctx->pc == 0x2DA550u) {
        ctx->pc = 0x2DA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA54Cu;
        // 0x2da550: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA554u;
        goto label_2da554;
    }
    ctx->pc = 0x2DA54Cu;
    {
        const bool branch_taken_0x2da54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA54Cu;
        // 0x2da550: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da54c) {
            ctx->pc = 0x2DA758u;
            goto label_2da758;
        }
    }
    ctx->pc = 0x2DA554u;
label_2da554:
    // 0x2da554: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2da554u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2da558:
    // 0x2da558: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2da558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2da55c:
    // 0x2da55c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2da560:
    if (ctx->pc == 0x2DA560u) {
        ctx->pc = 0x2DA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA55Cu;
        // 0x2da560: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA564u;
        goto label_2da564;
    }
    ctx->pc = 0x2DA55Cu;
    {
        const bool branch_taken_0x2da55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA55Cu;
        // 0x2da560: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da55c) {
            ctx->pc = 0x2DA58Cu;
            goto label_2da58c;
        }
    }
    ctx->pc = 0x2DA564u;
label_2da564:
    // 0x2da564: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2da568:
    if (ctx->pc == 0x2DA568u) {
        ctx->pc = 0x2DA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA564u;
        // 0x2da568: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA56Cu;
        goto label_2da56c;
    }
    ctx->pc = 0x2DA564u;
    {
        const bool branch_taken_0x2da564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA564u;
        // 0x2da568: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da564) {
            ctx->pc = 0x2DA58Cu;
            goto label_2da58c;
        }
    }
    ctx->pc = 0x2DA56Cu;
label_2da56c:
    // 0x2da56c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2da570:
    if (ctx->pc == 0x2DA570u) {
        ctx->pc = 0x2DA570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA56Cu;
        // 0x2da570: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA574u;
        goto label_2da574;
    }
    ctx->pc = 0x2DA56Cu;
    {
        const bool branch_taken_0x2da56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DA570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA56Cu;
        // 0x2da570: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da56c) {
            ctx->pc = 0x2DA58Cu;
            goto label_2da58c;
        }
    }
    ctx->pc = 0x2DA574u;
label_2da574:
    // 0x2da574: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2da574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2da578:
    // 0x2da578: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2da578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da57c:
    // 0x2da57c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2da57cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2da580:
    // 0x2da580: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2da580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2da584:
    // 0x2da584: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2da588:
    if (ctx->pc == 0x2DA588u) {
        ctx->pc = 0x2DA588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA584u;
        // 0x2da588: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA58Cu;
        goto label_2da58c;
    }
    ctx->pc = 0x2DA584u;
    {
        const bool branch_taken_0x2da584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da584) {
            ctx->pc = 0x2DA588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA584u;
            // 0x2da588: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA594u;
            goto label_2da594;
        }
    }
    ctx->pc = 0x2DA58Cu;
label_2da58c:
    // 0x2da58c: 0x1000000d  b           . + 4 + (0xD << 2)
label_2da590:
    if (ctx->pc == 0x2DA590u) {
        ctx->pc = 0x2DA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA58Cu;
        // 0x2da590: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA594u;
        goto label_2da594;
    }
    ctx->pc = 0x2DA58Cu;
    {
        const bool branch_taken_0x2da58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA58Cu;
        // 0x2da590: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da58c) {
            ctx->pc = 0x2DA5C4u;
            goto label_2da5c4;
        }
    }
    ctx->pc = 0x2DA594u;
label_2da594:
    // 0x2da594: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da598:
    // 0x2da598: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da59c:
    // 0x2da59c: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
label_2da5a0:
    if (ctx->pc == 0x2DA5A0u) {
        ctx->pc = 0x2DA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA59Cu;
        // 0x2da5a0: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA5A4u;
        goto label_2da5a4;
    }
    ctx->pc = 0x2DA59Cu;
    {
        const bool branch_taken_0x2da59c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA59Cu;
        // 0x2da5a0: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da59c) {
            ctx->pc = 0x2DA750u;
            goto label_2da750;
        }
    }
    ctx->pc = 0x2DA5A4u;
label_2da5a4:
    // 0x2da5a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da5a8:
    // 0x2da5a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2da5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2da5ac:
    // 0x2da5ac: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da5b0:
    // 0x2da5b0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da5b4:
    // 0x2da5b4: 0xa0f809  jalr        $a1
label_2da5b8:
    if (ctx->pc == 0x2DA5B8u) {
        ctx->pc = 0x2DA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5B4u;
        // 0x2da5b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA5BCu;
        goto label_2da5bc;
    }
    ctx->pc = 0x2DA5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA5BCu);
        ctx->pc = 0x2DA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5B4u;
        // 0x2da5b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA5B4u, 0x2DA5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA5BCu;
label_2da5bc:
    // 0x2da5bc: 0x10000066  b           . + 4 + (0x66 << 2)
label_2da5c0:
    if (ctx->pc == 0x2DA5C0u) {
        ctx->pc = 0x2DA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5BCu;
        // 0x2da5c0: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA5C4u;
        goto label_2da5c4;
    }
    ctx->pc = 0x2DA5BCu;
    {
        const bool branch_taken_0x2da5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5BCu;
        // 0x2da5c0: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da5bc) {
            ctx->pc = 0x2DA758u;
            goto label_2da758;
        }
    }
    ctx->pc = 0x2DA5C4u;
label_2da5c4:
    // 0x2da5c4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2da5c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2da5c8:
    // 0x2da5c8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2da5c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da5cc:
    // 0x2da5cc: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_2da5d0:
    if (ctx->pc == 0x2DA5D0u) {
        ctx->pc = 0x2DA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5CCu;
        // 0x2da5d0: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA5D4u;
        goto label_2da5d4;
    }
    ctx->pc = 0x2DA5CCu;
    {
        const bool branch_taken_0x2da5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5CCu;
        // 0x2da5d0: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da5cc) {
            ctx->pc = 0x2DA6ECu;
            goto label_2da6ec;
        }
    }
    ctx->pc = 0x2DA5D4u;
label_2da5d4:
    // 0x2da5d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2da5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_2da5d8:
    // 0x2da5d8: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2da5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2da5dc:
    // 0x2da5dc: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2da5dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2da5e0:
    // 0x2da5e0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2da5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2da5e4:
    // 0x2da5e4: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2da5e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2da5e8:
    // 0x2da5e8: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2da5e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2da5ec:
    // 0x2da5ec: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2da5ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2da5f0:
    // 0x2da5f0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2da5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2da5f4:
    // 0x2da5f4: 0x0  nop
    ctx->pc = 0x2da5f4u;
    // NOP
label_2da5f8:
    // 0x2da5f8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2da5f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2da5fc:
    // 0x2da5fc: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2da5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2da600:
    // 0x2da600: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2da604:
    if (ctx->pc == 0x2DA604u) {
        ctx->pc = 0x2DA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA600u;
        // 0x2da604: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA608u;
        goto label_2da608;
    }
    ctx->pc = 0x2DA600u;
    {
        const bool branch_taken_0x2da600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA600u;
        // 0x2da604: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da600) {
            ctx->pc = 0x2DA618u;
            goto label_2da618;
        }
    }
    ctx->pc = 0x2DA608u;
label_2da608:
    // 0x2da608: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2da60c:
    if (ctx->pc == 0x2DA60Cu) {
        ctx->pc = 0x2DA60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA608u;
        // 0x2da60c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA610u;
        goto label_2da610;
    }
    ctx->pc = 0x2DA608u;
    {
        const bool branch_taken_0x2da608 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA608u;
        // 0x2da60c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da608) {
            ctx->pc = 0x2DA61Cu;
            goto label_2da61c;
        }
    }
    ctx->pc = 0x2DA610u;
label_2da610:
    // 0x2da610: 0x10000031  b           . + 4 + (0x31 << 2)
label_2da614:
    if (ctx->pc == 0x2DA614u) {
        ctx->pc = 0x2DA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA610u;
        // 0x2da614: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA618u;
        goto label_2da618;
    }
    ctx->pc = 0x2DA610u;
    {
        const bool branch_taken_0x2da610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA610u;
        // 0x2da614: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da610) {
            ctx->pc = 0x2DA6D8u;
            goto label_2da6d8;
        }
    }
    ctx->pc = 0x2DA618u;
label_2da618:
    // 0x2da618: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2da618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2da61c:
    // 0x2da61c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2da61cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2da620:
    // 0x2da620: 0x5464001d  bnel        $v1, $a0, . + 4 + (0x1D << 2)
label_2da624:
    if (ctx->pc == 0x2DA624u) {
        ctx->pc = 0x2DA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA620u;
        // 0x2da624: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA628u;
        goto label_2da628;
    }
    ctx->pc = 0x2DA620u;
    {
        const bool branch_taken_0x2da620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2da620) {
            ctx->pc = 0x2DA624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA620u;
            // 0x2da624: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA698u;
            goto label_2da698;
        }
    }
    ctx->pc = 0x2DA628u;
label_2da628:
    // 0x2da628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2da628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2da62c:
    // 0x2da62c: 0x10e20019  beq         $a3, $v0, . + 4 + (0x19 << 2)
label_2da630:
    if (ctx->pc == 0x2DA630u) {
        ctx->pc = 0x2DA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA62Cu;
        // 0x2da630: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA634u;
        goto label_2da634;
    }
    ctx->pc = 0x2DA62Cu;
    {
        const bool branch_taken_0x2da62c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA62Cu;
        // 0x2da630: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da62c) {
            ctx->pc = 0x2DA694u;
            goto label_2da694;
        }
    }
    ctx->pc = 0x2DA634u;
label_2da634:
    // 0x2da634: 0x54e20007  bnel        $a3, $v0, . + 4 + (0x7 << 2)
label_2da638:
    if (ctx->pc == 0x2DA638u) {
        ctx->pc = 0x2DA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA634u;
        // 0x2da638: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA63Cu;
        goto label_2da63c;
    }
    ctx->pc = 0x2DA634u;
    {
        const bool branch_taken_0x2da634 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2da634) {
            ctx->pc = 0x2DA638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA634u;
            // 0x2da638: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA654u;
            goto label_2da654;
        }
    }
    ctx->pc = 0x2DA63Cu;
label_2da63c:
    // 0x2da63c: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2da63cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2da640:
    // 0x2da640: 0x504a001b  beql        $v0, $t2, . + 4 + (0x1B << 2)
label_2da644:
    if (ctx->pc == 0x2DA644u) {
        ctx->pc = 0x2DA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA640u;
        // 0x2da644: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA648u;
        goto label_2da648;
    }
    ctx->pc = 0x2DA640u;
    {
        const bool branch_taken_0x2da640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2da640) {
            ctx->pc = 0x2DA644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA640u;
            // 0x2da644: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA6B0u;
            goto label_2da6b0;
        }
    }
    ctx->pc = 0x2DA648u;
label_2da648:
    // 0x2da648: 0x50490019  beql        $v0, $t1, . + 4 + (0x19 << 2)
label_2da64c:
    if (ctx->pc == 0x2DA64Cu) {
        ctx->pc = 0x2DA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA648u;
        // 0x2da64c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA650u;
        goto label_2da650;
    }
    ctx->pc = 0x2DA648u;
    {
        const bool branch_taken_0x2da648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x2da648) {
            ctx->pc = 0x2DA64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA648u;
            // 0x2da64c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA6B0u;
            goto label_2da6b0;
        }
    }
    ctx->pc = 0x2DA650u;
label_2da650:
    // 0x2da650: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x2da650u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2da654:
    // 0x2da654: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2da654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2da658:
    // 0x2da658: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2da658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2da65c:
    // 0x2da65c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_2da660:
    if (ctx->pc == 0x2DA660u) {
        ctx->pc = 0x2DA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA65Cu;
        // 0x2da660: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA664u;
        goto label_2da664;
    }
    ctx->pc = 0x2DA65Cu;
    {
        const bool branch_taken_0x2da65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da65c) {
            ctx->pc = 0x2DA660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA65Cu;
            // 0x2da660: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA6DCu;
            goto label_2da6dc;
        }
    }
    ctx->pc = 0x2DA664u;
label_2da664:
    // 0x2da664: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2da664u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2da668:
    // 0x2da668: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2da66c:
    if (ctx->pc == 0x2DA66Cu) {
        ctx->pc = 0x2DA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA668u;
        // 0x2da66c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA670u;
        goto label_2da670;
    }
    ctx->pc = 0x2DA668u;
    {
        const bool branch_taken_0x2da668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2da668) {
            ctx->pc = 0x2DA66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA668u;
            // 0x2da66c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA68Cu;
            goto label_2da68c;
        }
    }
    ctx->pc = 0x2DA670u;
label_2da670:
    // 0x2da670: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2da674:
    if (ctx->pc == 0x2DA674u) {
        ctx->pc = 0x2DA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA670u;
        // 0x2da674: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA678u;
        goto label_2da678;
    }
    ctx->pc = 0x2DA670u;
    {
        const bool branch_taken_0x2da670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2DA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA670u;
        // 0x2da674: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da670) {
            ctx->pc = 0x2DA688u;
            goto label_2da688;
        }
    }
    ctx->pc = 0x2DA678u;
label_2da678:
    // 0x2da678: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2da678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2da67c:
    // 0x2da67c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2da67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2da680:
    // 0x2da680: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_2da684:
    if (ctx->pc == 0x2DA684u) {
        ctx->pc = 0x2DA684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA680u;
        // 0x2da684: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA688u;
        goto label_2da688;
    }
    ctx->pc = 0x2DA680u;
    {
        const bool branch_taken_0x2da680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da680) {
            ctx->pc = 0x2DA684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA680u;
            // 0x2da684: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA6B0u;
            goto label_2da6b0;
        }
    }
    ctx->pc = 0x2DA688u;
label_2da688:
    // 0x2da688: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2da688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2da68c:
    // 0x2da68c: 0x10000012  b           . + 4 + (0x12 << 2)
label_2da690:
    if (ctx->pc == 0x2DA690u) {
        ctx->pc = 0x2DA690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA68Cu;
        // 0x2da690: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA694u;
        goto label_2da694;
    }
    ctx->pc = 0x2DA68Cu;
    {
        const bool branch_taken_0x2da68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA68Cu;
        // 0x2da690: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da68c) {
            ctx->pc = 0x2DA6D8u;
            goto label_2da6d8;
        }
    }
    ctx->pc = 0x2DA694u;
label_2da694:
    // 0x2da694: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2da694u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2da698:
    // 0x2da698: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2da698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2da69c:
    // 0x2da69c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2da69cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2da6a0:
    // 0x2da6a0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2da6a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2da6a4:
    // 0x2da6a4: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2da6a8:
    if (ctx->pc == 0x2DA6A8u) {
        ctx->pc = 0x2DA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6A4u;
        // 0x2da6a8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA6ACu;
        goto label_2da6ac;
    }
    ctx->pc = 0x2DA6A4u;
    {
        const bool branch_taken_0x2da6a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da6a4) {
            ctx->pc = 0x2DA6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA6A4u;
            // 0x2da6a8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA6DCu;
            goto label_2da6dc;
        }
    }
    ctx->pc = 0x2DA6ACu;
label_2da6ac:
    // 0x2da6ac: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2da6acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2da6b0:
    // 0x2da6b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da6b4:
    // 0x2da6b4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da6b8:
    // 0x2da6b8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2da6bc:
    if (ctx->pc == 0x2DA6BCu) {
        ctx->pc = 0x2DA6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6B8u;
        // 0x2da6bc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA6C0u;
        goto label_2da6c0;
    }
    ctx->pc = 0x2DA6B8u;
    {
        const bool branch_taken_0x2da6b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6B8u;
        // 0x2da6bc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da6b8) {
            ctx->pc = 0x2DA6D0u;
            goto label_2da6d0;
        }
    }
    ctx->pc = 0x2DA6C0u;
label_2da6c0:
    // 0x2da6c0: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2da6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2da6c4:
    // 0x2da6c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2da6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da6c8:
    // 0x2da6c8: 0x40f809  jalr        $v0
label_2da6cc:
    if (ctx->pc == 0x2DA6CCu) {
        ctx->pc = 0x2DA6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6C8u;
        // 0x2da6cc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA6D0u;
        goto label_2da6d0;
    }
    ctx->pc = 0x2DA6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DA6D0u);
        ctx->pc = 0x2DA6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6C8u;
        // 0x2da6cc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA6C8u, 0x2DA6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA6D0u;
label_2da6d0:
    // 0x2da6d0: 0x10000021  b           . + 4 + (0x21 << 2)
label_2da6d4:
    if (ctx->pc == 0x2DA6D4u) {
        ctx->pc = 0x2DA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6D0u;
        // 0x2da6d4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA6D8u;
        goto label_2da6d8;
    }
    ctx->pc = 0x2DA6D0u;
    {
        const bool branch_taken_0x2da6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6D0u;
        // 0x2da6d4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da6d0) {
            ctx->pc = 0x2DA758u;
            goto label_2da758;
        }
    }
    ctx->pc = 0x2DA6D8u;
label_2da6d8:
    // 0x2da6d8: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2da6d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2da6dc:
    // 0x2da6dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2da6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2da6e0:
    // 0x2da6e0: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2da6e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da6e4:
    // 0x2da6e4: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_2da6e8:
    if (ctx->pc == 0x2DA6E8u) {
        ctx->pc = 0x2DA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6E4u;
        // 0x2da6e8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA6ECu;
        goto label_2da6ec;
    }
    ctx->pc = 0x2DA6E4u;
    {
        const bool branch_taken_0x2da6e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6E4u;
        // 0x2da6e8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da6e4) {
            ctx->pc = 0x2DA5F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2da5f8;
        }
    }
    ctx->pc = 0x2DA6ECu;
label_2da6ec:
    // 0x2da6ec: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2da6ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2da6f0:
    // 0x2da6f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da6f4:
    // 0x2da6f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da6f8:
    // 0x2da6f8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2da6fc:
    if (ctx->pc == 0x2DA6FCu) {
        ctx->pc = 0x2DA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6F8u;
        // 0x2da6fc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA700u;
        goto label_2da700;
    }
    ctx->pc = 0x2DA6F8u;
    {
        const bool branch_taken_0x2da6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6F8u;
        // 0x2da6fc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da6f8) {
            ctx->pc = 0x2DA718u;
            goto label_2da718;
        }
    }
    ctx->pc = 0x2DA700u;
label_2da700:
    // 0x2da700: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da704:
    // 0x2da704: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2da704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2da708:
    // 0x2da708: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da70c:
    // 0x2da70c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da710:
    // 0x2da710: 0xa0f809  jalr        $a1
label_2da714:
    if (ctx->pc == 0x2DA714u) {
        ctx->pc = 0x2DA718u;
        goto label_2da718;
    }
    ctx->pc = 0x2DA710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA718u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA710u, 0x2DA718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA718u;
label_2da718:
    // 0x2da718: 0x1000000f  b           . + 4 + (0xF << 2)
label_2da71c:
    if (ctx->pc == 0x2DA71Cu) {
        ctx->pc = 0x2DA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA718u;
        // 0x2da71c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA720u;
        goto label_2da720;
    }
    ctx->pc = 0x2DA718u;
    {
        const bool branch_taken_0x2da718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA718u;
        // 0x2da71c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da718) {
            ctx->pc = 0x2DA758u;
            goto label_2da758;
        }
    }
    ctx->pc = 0x2DA720u;
label_2da720:
    // 0x2da720: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2da720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da724:
    // 0x2da724: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2da724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2da728:
    // 0x2da728: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2da72c:
    if (ctx->pc == 0x2DA72Cu) {
        ctx->pc = 0x2DA72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA728u;
        // 0x2da72c: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA730u;
        goto label_2da730;
    }
    ctx->pc = 0x2DA728u;
    {
        const bool branch_taken_0x2da728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA728u;
        // 0x2da72c: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da728) {
            ctx->pc = 0x2DA73Cu;
            goto label_2da73c;
        }
    }
    ctx->pc = 0x2DA730u;
label_2da730:
    // 0x2da730: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2da730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2da734:
    // 0x2da734: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_2da738:
    if (ctx->pc == 0x2DA738u) {
        ctx->pc = 0x2DA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA734u;
        // 0x2da738: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA73Cu;
        goto label_2da73c;
    }
    ctx->pc = 0x2DA734u;
    {
        const bool branch_taken_0x2da734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA734u;
        // 0x2da738: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da734) {
            ctx->pc = 0x2DA754u;
            goto label_2da754;
        }
    }
    ctx->pc = 0x2DA73Cu;
label_2da73c:
    // 0x2da73c: 0xc0b609c  jal         func_2D8270
label_2da740:
    if (ctx->pc == 0x2DA740u) {
        ctx->pc = 0x2DA740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA73Cu;
        // 0x2da740: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA744u;
        goto label_2da744;
    }
    ctx->pc = 0x2DA73Cu;
    SET_GPR_U32(ctx, 31, 0x2DA744u);
    ctx->pc = 0x2DA740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA73Cu;
    // 0x2da740: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DA73Cu, 0x2DA744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA744u;
label_2da744:
    // 0x2da744: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2da744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2da748:
    // 0x2da748: 0x10000003  b           . + 4 + (0x3 << 2)
label_2da74c:
    if (ctx->pc == 0x2DA74Cu) {
        ctx->pc = 0x2DA74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA748u;
        // 0x2da74c: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA750u;
        goto label_2da750;
    }
    ctx->pc = 0x2DA748u;
    {
        const bool branch_taken_0x2da748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA748u;
        // 0x2da74c: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da748) {
            ctx->pc = 0x2DA758u;
            goto label_2da758;
        }
    }
    ctx->pc = 0x2DA750u;
label_2da750:
    // 0x2da750: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2da750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2da754:
    // 0x2da754: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2da754u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2da758:
    // 0x2da758: 0x8e502cbc  lw          $s0, 0x2CBC($s2)
    ctx->pc = 0x2da758u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
label_2da75c:
    // 0x2da75c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2da760:
    if (ctx->pc == 0x2DA760u) {
        ctx->pc = 0x2DA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA75Cu;
        // 0x2da760: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA764u;
        goto label_2da764;
    }
    ctx->pc = 0x2DA75Cu;
    {
        const bool branch_taken_0x2da75c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA75Cu;
        // 0x2da760: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da75c) {
            ctx->pc = 0x2DA7C8u;
            goto label_2da7c8;
        }
    }
    ctx->pc = 0x2DA764u;
label_2da764:
    // 0x2da764: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da768:
    // 0x2da768: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2da768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2da76c:
    // 0x2da76c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2da770:
    // 0x2da770: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2da770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2da774:
    // 0x2da774: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2da774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2da778:
    // 0x2da778: 0xae452cbc  sw          $a1, 0x2CBC($s2)
    ctx->pc = 0x2da778u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 5));
label_2da77c:
    // 0x2da77c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2da77cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2da780:
    // 0x2da780: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2da780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da784:
    // 0x2da784: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2da784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2da788:
    // 0x2da788: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2da788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da78c:
    // 0x2da78c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2da790:
    if (ctx->pc == 0x2DA790u) {
        ctx->pc = 0x2DA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA78Cu;
        // 0x2da790: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA794u;
        goto label_2da794;
    }
    ctx->pc = 0x2DA78Cu;
    {
        const bool branch_taken_0x2da78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da78c) {
            ctx->pc = 0x2DA790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA78Cu;
            // 0x2da790: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA7A8u;
            goto label_2da7a8;
        }
    }
    ctx->pc = 0x2DA794u;
label_2da794:
    // 0x2da794: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2da794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2da798:
    // 0x2da798: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2da798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2da79c:
    // 0x2da79c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2da79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2da7a0:
    // 0x2da7a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2da7a4:
    if (ctx->pc == 0x2DA7A4u) {
        ctx->pc = 0x2DA7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7A0u;
        // 0x2da7a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA7A8u;
        goto label_2da7a8;
    }
    ctx->pc = 0x2DA7A0u;
    {
        const bool branch_taken_0x2da7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7A0u;
        // 0x2da7a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da7a0) {
            ctx->pc = 0x2DA7BCu;
            goto label_2da7bc;
        }
    }
    ctx->pc = 0x2DA7A8u;
label_2da7a8:
    // 0x2da7a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2da7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2da7ac:
    // 0x2da7ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2da7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2da7b0:
    // 0x2da7b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da7b4:
    // 0x2da7b4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2da7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2da7b8:
    // 0x2da7b8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2da7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2da7bc:
    // 0x2da7bc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2da7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2da7c0:
    // 0x2da7c0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2da7c4:
    if (ctx->pc == 0x2DA7C4u) {
        ctx->pc = 0x2DA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7C0u;
        // 0x2da7c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA7C8u;
        goto label_2da7c8;
    }
    ctx->pc = 0x2DA7C0u;
    {
        const bool branch_taken_0x2da7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7C0u;
        // 0x2da7c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da7c0) {
            ctx->pc = 0x2DA7FCu;
            goto label_2da7fc;
        }
    }
    ctx->pc = 0x2DA7C8u;
label_2da7c8:
    // 0x2da7c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2da7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2da7cc:
    // 0x2da7cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2da7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2da7d0:
    // 0x2da7d0: 0x40f809  jalr        $v0
label_2da7d4:
    if (ctx->pc == 0x2DA7D4u) {
        ctx->pc = 0x2DA7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7D0u;
        // 0x2da7d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA7D8u;
        goto label_2da7d8;
    }
    ctx->pc = 0x2DA7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DA7D8u);
        ctx->pc = 0x2DA7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7D0u;
        // 0x2da7d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA7D0u, 0x2DA7D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA7D8u;
label_2da7d8:
    // 0x2da7d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2da7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2da7dc:
    // 0x2da7dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2da7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2da7e0:
    // 0x2da7e0: 0xc0ca318  jal         func_328C60
label_2da7e4:
    if (ctx->pc == 0x2DA7E4u) {
        ctx->pc = 0x2DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7E0u;
        // 0x2da7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA7E8u;
        goto label_2da7e8;
    }
    ctx->pc = 0x2DA7E0u;
    SET_GPR_U32(ctx, 31, 0x2DA7E8u);
    ctx->pc = 0x2DA7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA7E0u;
    // 0x2da7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DA7E0u, 0x2DA7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA7E8u;
label_2da7e8:
    // 0x2da7e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2da7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2da7ec:
    // 0x2da7ec: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2da7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2da7f0:
    // 0x2da7f0: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2da7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2da7f4:
    // 0x2da7f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2da7f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2da7f8:
    // 0x2da7f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2da7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2da7fc:
    // 0x2da7fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2da7fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2da800:
    // 0x2da800: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2da800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2da804:
    // 0x2da804: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2da804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2da808:
    // 0x2da808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2da808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2da80c:
    // 0x2da80c: 0x3e00008  jr          $ra
label_2da810:
    if (ctx->pc == 0x2DA810u) {
        ctx->pc = 0x2DA810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA80Cu;
        // 0x2da810: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA814u;
        goto label_2da814;
    }
    ctx->pc = 0x2DA80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA80Cu;
        // 0x2da810: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA814u;
label_2da814:
    // 0x2da814: 0x0  nop
    ctx->pc = 0x2da814u;
    // NOP
label_2da818:
    // 0x2da818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2da818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2da81c:
    // 0x2da81c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2da81cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2da820:
    // 0x2da820: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2da820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2da824:
    // 0x2da824: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2da824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2da828:
    // 0x2da828: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2da828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2da82c:
    // 0x2da82c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2da830:
    if (ctx->pc == 0x2DA830u) {
        ctx->pc = 0x2DA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA82Cu;
        // 0x2da830: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA834u;
        goto label_2da834;
    }
    ctx->pc = 0x2DA82Cu;
    {
        const bool branch_taken_0x2da82c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA82Cu;
        // 0x2da830: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da82c) {
            ctx->pc = 0x2DA8B8u;
            goto label_2da8b8;
        }
    }
    ctx->pc = 0x2DA834u;
label_2da834:
    // 0x2da834: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da838:
    // 0x2da838: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da83c:
    // 0x2da83c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2da83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2da840:
    // 0x2da840: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2da844:
    // 0x2da844: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2da844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2da848:
    // 0x2da848: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2da848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2da84c:
    // 0x2da84c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2da84cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2da850:
    // 0x2da850: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2da850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2da854:
    // 0x2da854: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2da854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da858:
    // 0x2da858: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2da858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2da85c:
    // 0x2da85c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2da85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da860:
    // 0x2da860: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2da864:
    if (ctx->pc == 0x2DA864u) {
        ctx->pc = 0x2DA864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA860u;
        // 0x2da864: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA868u;
        goto label_2da868;
    }
    ctx->pc = 0x2DA860u;
    {
        const bool branch_taken_0x2da860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da860) {
            ctx->pc = 0x2DA864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA860u;
            // 0x2da864: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA87Cu;
            goto label_2da87c;
        }
    }
    ctx->pc = 0x2DA868u;
label_2da868:
    // 0x2da868: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2da868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2da86c:
    // 0x2da86c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2da86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2da870:
    // 0x2da870: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2da870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2da874:
    // 0x2da874: 0x10000006  b           . + 4 + (0x6 << 2)
label_2da878:
    if (ctx->pc == 0x2DA878u) {
        ctx->pc = 0x2DA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA874u;
        // 0x2da878: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA87Cu;
        goto label_2da87c;
    }
    ctx->pc = 0x2DA874u;
    {
        const bool branch_taken_0x2da874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA874u;
        // 0x2da878: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da874) {
            ctx->pc = 0x2DA890u;
            goto label_2da890;
        }
    }
    ctx->pc = 0x2DA87Cu;
label_2da87c:
    // 0x2da87c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2da87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2da880:
    // 0x2da880: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2da880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2da884:
    // 0x2da884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da888:
    // 0x2da888: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2da888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2da88c:
    // 0x2da88c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2da88cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2da890:
    // 0x2da890: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2da890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2da894:
    // 0x2da894: 0xc0c9d22  jal         func_327488
label_2da898:
    if (ctx->pc == 0x2DA898u) {
        ctx->pc = 0x2DA898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA894u;
        // 0x2da898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA89Cu;
        goto label_2da89c;
    }
    ctx->pc = 0x2DA894u;
    SET_GPR_U32(ctx, 31, 0x2DA89Cu);
    ctx->pc = 0x2DA898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA894u;
    // 0x2da898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DA894u, 0x2DA89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA89Cu;
label_2da89c:
    // 0x2da89c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2da8a0:
    if (ctx->pc == 0x2DA8A0u) {
        ctx->pc = 0x2DA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA89Cu;
        // 0x2da8a0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8A4u;
        goto label_2da8a4;
    }
    ctx->pc = 0x2DA89Cu;
    {
        const bool branch_taken_0x2da89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA89Cu;
        // 0x2da8a0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da89c) {
            ctx->pc = 0x2DA8D8u;
            goto label_2da8d8;
        }
    }
    ctx->pc = 0x2DA8A4u;
label_2da8a4:
    // 0x2da8a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2da8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2da8a8:
    // 0x2da8a8: 0xc0c7c90  jal         func_31F240
label_2da8ac:
    if (ctx->pc == 0x2DA8ACu) {
        ctx->pc = 0x2DA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8A8u;
        // 0x2da8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8B0u;
        goto label_2da8b0;
    }
    ctx->pc = 0x2DA8A8u;
    SET_GPR_U32(ctx, 31, 0x2DA8B0u);
    ctx->pc = 0x2DA8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8A8u;
    // 0x2da8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DA8A8u, 0x2DA8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8B0u;
label_2da8b0:
    // 0x2da8b0: 0x10000009  b           . + 4 + (0x9 << 2)
label_2da8b4:
    if (ctx->pc == 0x2DA8B4u) {
        ctx->pc = 0x2DA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8B0u;
        // 0x2da8b4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8B8u;
        goto label_2da8b8;
    }
    ctx->pc = 0x2DA8B0u;
    {
        const bool branch_taken_0x2da8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8B0u;
        // 0x2da8b4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da8b0) {
            ctx->pc = 0x2DA8D8u;
            goto label_2da8d8;
        }
    }
    ctx->pc = 0x2DA8B8u;
label_2da8b8:
    // 0x2da8b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2da8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2da8bc:
    // 0x2da8bc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2da8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2da8c0:
    // 0x2da8c0: 0x40f809  jalr        $v0
label_2da8c4:
    if (ctx->pc == 0x2DA8C4u) {
        ctx->pc = 0x2DA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8C0u;
        // 0x2da8c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8C8u;
        goto label_2da8c8;
    }
    ctx->pc = 0x2DA8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DA8C8u);
        ctx->pc = 0x2DA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8C0u;
        // 0x2da8c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA8C0u, 0x2DA8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA8C8u;
label_2da8c8:
    // 0x2da8c8: 0xc0c4dba  jal         func_3136E8
label_2da8cc:
    if (ctx->pc == 0x2DA8CCu) {
        ctx->pc = 0x2DA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8C8u;
        // 0x2da8cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8D0u;
        goto label_2da8d0;
    }
    ctx->pc = 0x2DA8C8u;
    SET_GPR_U32(ctx, 31, 0x2DA8D0u);
    ctx->pc = 0x2DA8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8C8u;
    // 0x2da8cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DA8C8u, 0x2DA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8D0u;
label_2da8d0:
    // 0x2da8d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2da8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2da8d4:
    // 0x2da8d4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2da8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2da8d8:
    // 0x2da8d8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2da8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2da8dc:
    // 0x2da8dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2da8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2da8e0:
    // 0x2da8e0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2da8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2da8e4:
    // 0x2da8e4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2da8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2da8e8:
    // 0x2da8e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2da8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2da8ec:
    // 0x2da8ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2da8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2da8f0:
    // 0x2da8f0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2da8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2da8f4:
    // 0x2da8f4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2da8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da8f8:
    // 0x2da8f8: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2da8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2da8fc:
    // 0x2da8fc: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2da900:
    if (ctx->pc == 0x2DA900u) {
        ctx->pc = 0x2DA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8FCu;
        // 0x2da900: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA904u;
        goto label_2da904;
    }
    ctx->pc = 0x2DA8FCu;
    {
        const bool branch_taken_0x2da8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2DA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8FCu;
        // 0x2da900: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da8fc) {
            ctx->pc = 0x2DA910u;
            goto label_2da910;
        }
    }
    ctx->pc = 0x2DA904u;
label_2da904:
    // 0x2da904: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2da904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2da908:
    // 0x2da908: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2da90c:
    if (ctx->pc == 0x2DA90Cu) {
        ctx->pc = 0x2DA910u;
        goto label_2da910;
    }
    ctx->pc = 0x2DA908u;
    {
        const bool branch_taken_0x2da908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2da908) {
            ctx->pc = 0x2DA91Cu;
            goto label_2da91c;
        }
    }
    ctx->pc = 0x2DA910u;
label_2da910:
    // 0x2da910: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2da910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2da914:
    // 0x2da914: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2da914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2da918:
    // 0x2da918: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2da918u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2da91c:
    // 0x2da91c: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
label_2da920:
    if (ctx->pc == 0x2DA920u) {
        ctx->pc = 0x2DA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA91Cu;
        // 0x2da920: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA924u;
        goto label_2da924;
    }
    ctx->pc = 0x2DA91Cu;
    {
        const bool branch_taken_0x2da91c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA91Cu;
        // 0x2da920: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da91c) {
            ctx->pc = 0x2DA9B8u;
            goto label_2da9b8;
        }
    }
    ctx->pc = 0x2DA924u;
label_2da924:
    // 0x2da924: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2da924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2da928:
    // 0x2da928: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2da928u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2da92c:
    // 0x2da92c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2da92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2da930:
    // 0x2da930: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2da930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2da934:
    // 0x2da934: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2da934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2da938:
    // 0x2da938: 0xc0c5c68  jal         func_3171A0
label_2da93c:
    if (ctx->pc == 0x2DA93Cu) {
        ctx->pc = 0x2DA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA938u;
        // 0x2da93c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA940u;
        goto label_2da940;
    }
    ctx->pc = 0x2DA938u;
    SET_GPR_U32(ctx, 31, 0x2DA940u);
    ctx->pc = 0x2DA93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA938u;
    // 0x2da93c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DA938u, 0x2DA940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA940u;
label_2da940:
    // 0x2da940: 0xc0b7916  jal         func_2DE458
label_2da944:
    if (ctx->pc == 0x2DA944u) {
        ctx->pc = 0x2DA944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA940u;
        // 0x2da944: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA948u;
        goto label_2da948;
    }
    ctx->pc = 0x2DA940u;
    SET_GPR_U32(ctx, 31, 0x2DA948u);
    ctx->pc = 0x2DA944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA940u;
    // 0x2da944: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE458u, 0x2DA940u, 0x2DA948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA948u;
label_2da948:
    // 0x2da948: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2da948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da94c:
    // 0x2da94c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2da94cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2da950:
    // 0x2da950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2da950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2da954:
    // 0x2da954: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2da954u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2da958:
    // 0x2da958: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2da958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2da95c:
    // 0x2da95c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2da95cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2da960:
    // 0x2da960: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da964:
    // 0x2da964: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da968:
    // 0x2da968: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2da96c:
    if (ctx->pc == 0x2DA96Cu) {
        ctx->pc = 0x2DA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA968u;
        // 0x2da96c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA970u;
        goto label_2da970;
    }
    ctx->pc = 0x2DA968u;
    {
        const bool branch_taken_0x2da968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA968u;
        // 0x2da96c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da968) {
            ctx->pc = 0x2DA984u;
            goto label_2da984;
        }
    }
    ctx->pc = 0x2DA970u;
label_2da970:
    // 0x2da970: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da974:
    // 0x2da974: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da978:
    // 0x2da978: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da97c:
    // 0x2da97c: 0xa0f809  jalr        $a1
label_2da980:
    if (ctx->pc == 0x2DA980u) {
        ctx->pc = 0x2DA984u;
        goto label_2da984;
    }
    ctx->pc = 0x2DA97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA984u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA97Cu, 0x2DA984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA984u;
label_2da984:
    // 0x2da984: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2da984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da988:
    // 0x2da988: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2da988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2da98c:
    // 0x2da98c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2da98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da990:
    // 0x2da990: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2da990u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2da994:
    // 0x2da994: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da998:
    // 0x2da998: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da99c:
    // 0x2da99c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2da9a0:
    if (ctx->pc == 0x2DA9A0u) {
        ctx->pc = 0x2DA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA99Cu;
        // 0x2da9a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA9A4u;
        goto label_2da9a4;
    }
    ctx->pc = 0x2DA99Cu;
    {
        const bool branch_taken_0x2da99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA99Cu;
        // 0x2da9a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da99c) {
            ctx->pc = 0x2DA9B8u;
            goto label_2da9b8;
        }
    }
    ctx->pc = 0x2DA9A4u;
label_2da9a4:
    // 0x2da9a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da9a8:
    // 0x2da9a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da9ac:
    // 0x2da9ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da9b0:
    // 0x2da9b0: 0xa0f809  jalr        $a1
label_2da9b4:
    if (ctx->pc == 0x2DA9B4u) {
        ctx->pc = 0x2DA9B8u;
        goto label_2da9b8;
    }
    ctx->pc = 0x2DA9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA9B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA9B0u, 0x2DA9B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA9B8u;
label_2da9b8:
    // 0x2da9b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2da9b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2da9bc:
    // 0x2da9bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2da9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2da9c0:
    // 0x2da9c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2da9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2da9c4:
    // 0x2da9c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2da9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2da9c8:
    // 0x2da9c8: 0x3e00008  jr          $ra
label_2da9cc:
    if (ctx->pc == 0x2DA9CCu) {
        ctx->pc = 0x2DA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9C8u;
        // 0x2da9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA9D0u;
        goto label_2da9d0;
    }
    ctx->pc = 0x2DA9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9C8u;
        // 0x2da9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA9D0u;
label_2da9d0:
    // 0x2da9d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2da9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2da9d4:
    // 0x2da9d4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2da9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2da9d8:
    // 0x2da9d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2da9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2da9dc:
    // 0x2da9dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2da9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2da9e0:
    // 0x2da9e0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2da9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2da9e4:
    // 0x2da9e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2da9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2da9e8:
    // 0x2da9e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2da9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2da9ec:
    // 0x2da9ec: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2da9f0:
    if (ctx->pc == 0x2DA9F0u) {
        ctx->pc = 0x2DA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9ECu;
        // 0x2da9f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA9F4u;
        goto label_2da9f4;
    }
    ctx->pc = 0x2DA9ECu;
    {
        const bool branch_taken_0x2da9ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9ECu;
        // 0x2da9f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da9ec) {
            ctx->pc = 0x2DAA78u;
            goto label_2daa78;
        }
    }
    ctx->pc = 0x2DA9F4u;
label_2da9f4:
    // 0x2da9f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da9f8:
    // 0x2da9f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da9fc:
    // 0x2da9fc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2da9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2daa00:
    // 0x2daa00: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2daa00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2daa04:
    // 0x2daa04: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2daa04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2daa08:
    // 0x2daa08: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2daa08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2daa0c:
    // 0x2daa0c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2daa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2daa10:
    // 0x2daa10: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2daa10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2daa14:
    // 0x2daa14: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2daa14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2daa18:
    // 0x2daa18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2daa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2daa1c:
    // 0x2daa1c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2daa1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2daa20:
    // 0x2daa20: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2daa24:
    if (ctx->pc == 0x2DAA24u) {
        ctx->pc = 0x2DAA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA20u;
        // 0x2daa24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA28u;
        goto label_2daa28;
    }
    ctx->pc = 0x2DAA20u;
    {
        const bool branch_taken_0x2daa20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2daa20) {
            ctx->pc = 0x2DAA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAA20u;
            // 0x2daa24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAA3Cu;
            goto label_2daa3c;
        }
    }
    ctx->pc = 0x2DAA28u;
label_2daa28:
    // 0x2daa28: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2daa28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2daa2c:
    // 0x2daa2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2daa2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2daa30:
    // 0x2daa30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2daa30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2daa34:
    // 0x2daa34: 0x10000006  b           . + 4 + (0x6 << 2)
label_2daa38:
    if (ctx->pc == 0x2DAA38u) {
        ctx->pc = 0x2DAA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA34u;
        // 0x2daa38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA3Cu;
        goto label_2daa3c;
    }
    ctx->pc = 0x2DAA34u;
    {
        const bool branch_taken_0x2daa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA34u;
        // 0x2daa38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daa34) {
            ctx->pc = 0x2DAA50u;
            goto label_2daa50;
        }
    }
    ctx->pc = 0x2DAA3Cu;
label_2daa3c:
    // 0x2daa3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2daa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2daa40:
    // 0x2daa40: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2daa40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2daa44:
    // 0x2daa44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2daa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2daa48:
    // 0x2daa48: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2daa48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2daa4c:
    // 0x2daa4c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2daa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2daa50:
    // 0x2daa50: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2daa50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2daa54:
    // 0x2daa54: 0xc0c9d22  jal         func_327488
label_2daa58:
    if (ctx->pc == 0x2DAA58u) {
        ctx->pc = 0x2DAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA54u;
        // 0x2daa58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA5Cu;
        goto label_2daa5c;
    }
    ctx->pc = 0x2DAA54u;
    SET_GPR_U32(ctx, 31, 0x2DAA5Cu);
    ctx->pc = 0x2DAA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA54u;
    // 0x2daa58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DAA54u, 0x2DAA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA5Cu;
label_2daa5c:
    // 0x2daa5c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2daa60:
    if (ctx->pc == 0x2DAA60u) {
        ctx->pc = 0x2DAA64u;
        goto label_2daa64;
    }
    ctx->pc = 0x2DAA5Cu;
    {
        const bool branch_taken_0x2daa5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2daa5c) {
            ctx->pc = 0x2DAA94u;
            goto label_2daa94;
        }
    }
    ctx->pc = 0x2DAA64u;
label_2daa64:
    // 0x2daa64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2daa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2daa68:
    // 0x2daa68: 0xc0c7c90  jal         func_31F240
label_2daa6c:
    if (ctx->pc == 0x2DAA6Cu) {
        ctx->pc = 0x2DAA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA68u;
        // 0x2daa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA70u;
        goto label_2daa70;
    }
    ctx->pc = 0x2DAA68u;
    SET_GPR_U32(ctx, 31, 0x2DAA70u);
    ctx->pc = 0x2DAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA68u;
    // 0x2daa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DAA68u, 0x2DAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA70u;
label_2daa70:
    // 0x2daa70: 0x10000008  b           . + 4 + (0x8 << 2)
label_2daa74:
    if (ctx->pc == 0x2DAA74u) {
        ctx->pc = 0x2DAA78u;
        goto label_2daa78;
    }
    ctx->pc = 0x2DAA70u;
    {
        const bool branch_taken_0x2daa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daa70) {
            ctx->pc = 0x2DAA94u;
            goto label_2daa94;
        }
    }
    ctx->pc = 0x2DAA78u;
label_2daa78:
    // 0x2daa78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2daa78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2daa7c:
    // 0x2daa7c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2daa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2daa80:
    // 0x2daa80: 0x40f809  jalr        $v0
label_2daa84:
    if (ctx->pc == 0x2DAA84u) {
        ctx->pc = 0x2DAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA80u;
        // 0x2daa84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA88u;
        goto label_2daa88;
    }
    ctx->pc = 0x2DAA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DAA88u);
        ctx->pc = 0x2DAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA80u;
        // 0x2daa84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAA80u, 0x2DAA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAA88u;
label_2daa88:
    // 0x2daa88: 0xc0c4dba  jal         func_3136E8
label_2daa8c:
    if (ctx->pc == 0x2DAA8Cu) {
        ctx->pc = 0x2DAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA88u;
        // 0x2daa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA90u;
        goto label_2daa90;
    }
    ctx->pc = 0x2DAA88u;
    SET_GPR_U32(ctx, 31, 0x2DAA90u);
    ctx->pc = 0x2DAA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA88u;
    // 0x2daa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DAA88u, 0x2DAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA90u;
label_2daa90:
    // 0x2daa90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2daa90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2daa94:
    // 0x2daa94: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_2daa98:
    if (ctx->pc == 0x2DAA98u) {
        ctx->pc = 0x2DAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA94u;
        // 0x2daa98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA9Cu;
        goto label_2daa9c;
    }
    ctx->pc = 0x2DAA94u;
    {
        const bool branch_taken_0x2daa94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA94u;
        // 0x2daa98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daa94) {
            ctx->pc = 0x2DAB44u;
            goto label_2dab44;
        }
    }
    ctx->pc = 0x2DAA9Cu;
label_2daa9c:
    // 0x2daa9c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2daa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2daaa0:
    // 0x2daaa0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2daaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2daaa4:
    // 0x2daaa4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2daaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2daaa8:
    // 0x2daaa8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2daaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2daaac:
    // 0x2daaac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2daaacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2daab0:
    // 0x2daab0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2daab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2daab4:
    // 0x2daab4: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2daab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2daab8:
    // 0x2daab8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2daab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2daabc:
    // 0x2daabc: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2daabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2daac0:
    // 0x2daac0: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2daac4:
    if (ctx->pc == 0x2DAAC4u) {
        ctx->pc = 0x2DAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAC0u;
        // 0x2daac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAAC8u;
        goto label_2daac8;
    }
    ctx->pc = 0x2DAAC0u;
    {
        const bool branch_taken_0x2daac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2DAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAC0u;
        // 0x2daac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daac0) {
            ctx->pc = 0x2DAAD4u;
            goto label_2daad4;
        }
    }
    ctx->pc = 0x2DAAC8u;
label_2daac8:
    // 0x2daac8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2daac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2daacc:
    // 0x2daacc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2daad0:
    if (ctx->pc == 0x2DAAD0u) {
        ctx->pc = 0x2DAAD4u;
        goto label_2daad4;
    }
    ctx->pc = 0x2DAACCu;
    {
        const bool branch_taken_0x2daacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2daacc) {
            ctx->pc = 0x2DAAE0u;
            goto label_2daae0;
        }
    }
    ctx->pc = 0x2DAAD4u;
label_2daad4:
    // 0x2daad4: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2daad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2daad8:
    // 0x2daad8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2daad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2daadc:
    // 0x2daadc: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2daadcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2daae0:
    // 0x2daae0: 0x10e00018  beqz        $a3, . + 4 + (0x18 << 2)
label_2daae4:
    if (ctx->pc == 0x2DAAE4u) {
        ctx->pc = 0x2DAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAE0u;
        // 0x2daae4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAAE8u;
        goto label_2daae8;
    }
    ctx->pc = 0x2DAAE0u;
    {
        const bool branch_taken_0x2daae0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAE0u;
        // 0x2daae4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daae0) {
            ctx->pc = 0x2DAB44u;
            goto label_2dab44;
        }
    }
    ctx->pc = 0x2DAAE8u;
label_2daae8:
    // 0x2daae8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2daae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2daaec:
    // 0x2daaec: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2daaecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2daaf0:
    // 0x2daaf0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2daaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2daaf4:
    // 0x2daaf4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2daaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2daaf8:
    // 0x2daaf8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2daaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2daafc:
    // 0x2daafc: 0xc0c5c68  jal         func_3171A0
label_2dab00:
    if (ctx->pc == 0x2DAB00u) {
        ctx->pc = 0x2DAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAFCu;
        // 0x2dab00: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB04u;
        goto label_2dab04;
    }
    ctx->pc = 0x2DAAFCu;
    SET_GPR_U32(ctx, 31, 0x2DAB04u);
    ctx->pc = 0x2DAB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAAFCu;
    // 0x2dab00: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DAAFCu, 0x2DAB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB04u;
label_2dab04:
    // 0x2dab04: 0xc0b789a  jal         func_2DE268
label_2dab08:
    if (ctx->pc == 0x2DAB08u) {
        ctx->pc = 0x2DAB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB04u;
        // 0x2dab08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB0Cu;
        goto label_2dab0c;
    }
    ctx->pc = 0x2DAB04u;
    SET_GPR_U32(ctx, 31, 0x2DAB0Cu);
    ctx->pc = 0x2DAB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB04u;
    // 0x2dab08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE268u, 0x2DAB04u, 0x2DAB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB0Cu;
label_2dab0c:
    // 0x2dab0c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dab10:
    // 0x2dab10: 0xc0c7ba0  jal         func_31EE80
label_2dab14:
    if (ctx->pc == 0x2DAB14u) {
        ctx->pc = 0x2DAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB10u;
        // 0x2dab14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB18u;
        goto label_2dab18;
    }
    ctx->pc = 0x2DAB10u;
    SET_GPR_U32(ctx, 31, 0x2DAB18u);
    ctx->pc = 0x2DAB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB10u;
    // 0x2dab14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2DAB10u, 0x2DAB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB18u;
label_2dab18:
    // 0x2dab18: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dab18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dab1c:
    // 0x2dab1c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dab1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dab20:
    // 0x2dab20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dab20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dab24:
    // 0x2dab24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dab24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dab28:
    // 0x2dab28: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dab2c:
    if (ctx->pc == 0x2DAB2Cu) {
        ctx->pc = 0x2DAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB28u;
        // 0x2dab2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB30u;
        goto label_2dab30;
    }
    ctx->pc = 0x2DAB28u;
    {
        const bool branch_taken_0x2dab28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB28u;
        // 0x2dab2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab28) {
            ctx->pc = 0x2DAB44u;
            goto label_2dab44;
        }
    }
    ctx->pc = 0x2DAB30u;
label_2dab30:
    // 0x2dab30: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dab30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dab34:
    // 0x2dab34: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dab34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dab38:
    // 0x2dab38: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dab38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dab3c:
    // 0x2dab3c: 0xa0f809  jalr        $a1
label_2dab40:
    if (ctx->pc == 0x2DAB40u) {
        ctx->pc = 0x2DAB44u;
        goto label_2dab44;
    }
    ctx->pc = 0x2DAB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAB44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAB3Cu, 0x2DAB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAB44u;
label_2dab44:
    // 0x2dab44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2dab44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dab48:
    // 0x2dab48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2dab48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dab4c:
    // 0x2dab4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2dab4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dab50:
    // 0x2dab50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dab50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dab54:
    // 0x2dab54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2dab54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2dab58:
    // 0x2dab58: 0x3e00008  jr          $ra
label_2dab5c:
    if (ctx->pc == 0x2DAB5Cu) {
        ctx->pc = 0x2DAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB58u;
        // 0x2dab5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB60u;
        goto label_2dab60;
    }
    ctx->pc = 0x2DAB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB58u;
        // 0x2dab5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DAB60u;
label_2dab60:
    // 0x2dab60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2dab60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2dab64:
    // 0x2dab64: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2dab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2dab68:
    // 0x2dab68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2dab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2dab6c:
    // 0x2dab6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dab6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2dab70:
    // 0x2dab70: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
label_2dab74:
    if (ctx->pc == 0x2DAB74u) {
        ctx->pc = 0x2DAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB70u;
        // 0x2dab74: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB78u;
        goto label_2dab78;
    }
    ctx->pc = 0x2DAB70u;
    {
        const bool branch_taken_0x2dab70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB70u;
        // 0x2dab74: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab70) {
            ctx->pc = 0x2DAB84u;
            goto label_2dab84;
        }
    }
    ctx->pc = 0x2DAB78u;
label_2dab78:
    // 0x2dab78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dab78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dab7c:
    // 0x2dab7c: 0x100001f8  b           . + 4 + (0x1F8 << 2)
label_2dab80:
    if (ctx->pc == 0x2DAB80u) {
        ctx->pc = 0x2DAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB7Cu;
        // 0x2dab80: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB84u;
        goto label_2dab84;
    }
    ctx->pc = 0x2DAB7Cu;
    {
        const bool branch_taken_0x2dab7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB7Cu;
        // 0x2dab80: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab7c) {
            ctx->pc = 0x2DB360u;
            goto label_2db360;
        }
    }
    ctx->pc = 0x2DAB84u;
label_2dab84:
    // 0x2dab84: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2dab84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2dab88:
    // 0x2dab88: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2dab88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2dab8c:
    // 0x2dab8c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2dab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2dab90:
    // 0x2dab90: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2dab90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2dab94:
    // 0x2dab94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dab94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dab98:
    // 0x2dab98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dab98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dab9c:
    // 0x2dab9c: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2dab9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2daba0:
    // 0x2daba0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2daba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2daba4:
    // 0x2daba4: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x2daba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2daba8:
    // 0x2daba8: 0x24a2fff4  addiu       $v0, $a1, -0xC
    ctx->pc = 0x2daba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
label_2dabac:
    // 0x2dabac: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2dabacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2dabb0:
    // 0x2dabb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2dabb4:
    if (ctx->pc == 0x2DABB4u) {
        ctx->pc = 0x2DABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABB0u;
        // 0x2dabb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABB8u;
        goto label_2dabb8;
    }
    ctx->pc = 0x2DABB0u;
    {
        const bool branch_taken_0x2dabb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABB0u;
        // 0x2dabb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabb0) {
            ctx->pc = 0x2DABC0u;
            goto label_2dabc0;
        }
    }
    ctx->pc = 0x2DABB8u;
label_2dabb8:
    // 0x2dabb8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dabb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dabbc:
    // 0x2dabbc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2dabbcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dabc0:
    // 0x2dabc0: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
label_2dabc4:
    if (ctx->pc == 0x2DABC4u) {
        ctx->pc = 0x2DABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABC0u;
        // 0x2dabc4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABC8u;
        goto label_2dabc8;
    }
    ctx->pc = 0x2DABC0u;
    {
        const bool branch_taken_0x2dabc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABC0u;
        // 0x2dabc4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabc0) {
            ctx->pc = 0x2DABE4u;
            goto label_2dabe4;
        }
    }
    ctx->pc = 0x2DABC8u;
label_2dabc8:
    // 0x2dabc8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2dabc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2dabcc:
    // 0x2dabcc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2dabd0:
    if (ctx->pc == 0x2DABD0u) {
        ctx->pc = 0x2DABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABCCu;
        // 0x2dabd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABD4u;
        goto label_2dabd4;
    }
    ctx->pc = 0x2DABCCu;
    {
        const bool branch_taken_0x2dabcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABCCu;
        // 0x2dabd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabcc) {
            ctx->pc = 0x2DABDCu;
            goto label_2dabdc;
        }
    }
    ctx->pc = 0x2DABD4u;
label_2dabd4:
    // 0x2dabd4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dabd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dabd8:
    // 0x2dabd8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2dabd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dabdc:
    // 0x2dabdc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
label_2dabe0:
    if (ctx->pc == 0x2DABE0u) {
        ctx->pc = 0x2DABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABDCu;
        // 0x2dabe0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABE4u;
        goto label_2dabe4;
    }
    ctx->pc = 0x2DABDCu;
    {
        const bool branch_taken_0x2dabdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABDCu;
        // 0x2dabe0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabdc) {
            ctx->pc = 0x2DAC84u;
            goto label_2dac84;
        }
    }
    ctx->pc = 0x2DABE4u;
label_2dabe4:
    // 0x2dabe4: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dabe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dabe8:
    // 0x2dabe8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2dabec:
    if (ctx->pc == 0x2DABECu) {
        ctx->pc = 0x2DABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABE8u;
        // 0x2dabec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABF0u;
        goto label_2dabf0;
    }
    ctx->pc = 0x2DABE8u;
    {
        const bool branch_taken_0x2dabe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABE8u;
        // 0x2dabec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabe8) {
            ctx->pc = 0x2DAC58u;
            goto label_2dac58;
        }
    }
    ctx->pc = 0x2DABF0u;
label_2dabf0:
    // 0x2dabf0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dabf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dabf4:
    // 0x2dabf4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dabf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dabf8:
    // 0x2dabf8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dabf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dabfc:
    // 0x2dabfc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dabfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dac00:
    // 0x2dac00: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dac00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dac04:
    // 0x2dac04: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dac04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dac08:
    // 0x2dac08: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dac08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dac0c:
    // 0x2dac0c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dac10:
    // 0x2dac10: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dac10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dac14:
    // 0x2dac14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dac14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dac18:
    // 0x2dac18: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dac18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dac1c:
    // 0x2dac1c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dac20:
    if (ctx->pc == 0x2DAC20u) {
        ctx->pc = 0x2DAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC1Cu;
        // 0x2dac20: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC24u;
        goto label_2dac24;
    }
    ctx->pc = 0x2DAC1Cu;
    {
        const bool branch_taken_0x2dac1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dac1c) {
            ctx->pc = 0x2DAC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAC1Cu;
            // 0x2dac20: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAC38u;
            goto label_2dac38;
        }
    }
    ctx->pc = 0x2DAC24u;
label_2dac24:
    // 0x2dac24: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dac24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dac28:
    // 0x2dac28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dac28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dac2c:
    // 0x2dac2c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dac2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dac30:
    // 0x2dac30: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dac34:
    if (ctx->pc == 0x2DAC34u) {
        ctx->pc = 0x2DAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC30u;
        // 0x2dac34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC38u;
        goto label_2dac38;
    }
    ctx->pc = 0x2DAC30u;
    {
        const bool branch_taken_0x2dac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC30u;
        // 0x2dac34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac30) {
            ctx->pc = 0x2DAC4Cu;
            goto label_2dac4c;
        }
    }
    ctx->pc = 0x2DAC38u;
label_2dac38:
    // 0x2dac38: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dac38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dac3c:
    // 0x2dac3c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dac40:
    // 0x2dac40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dac40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dac44:
    // 0x2dac44: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dac44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dac48:
    // 0x2dac48: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dac48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dac4c:
    // 0x2dac4c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2dac4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2dac50:
    // 0x2dac50: 0x100001c3  b           . + 4 + (0x1C3 << 2)
label_2dac54:
    if (ctx->pc == 0x2DAC54u) {
        ctx->pc = 0x2DAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC50u;
        // 0x2dac54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC58u;
        goto label_2dac58;
    }
    ctx->pc = 0x2DAC50u;
    {
        const bool branch_taken_0x2dac50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC50u;
        // 0x2dac54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac50) {
            ctx->pc = 0x2DB360u;
            goto label_2db360;
        }
    }
    ctx->pc = 0x2DAC58u;
label_2dac58:
    // 0x2dac58: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dac58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dac5c:
    // 0x2dac5c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dac60:
    // 0x2dac60: 0x40f809  jalr        $v0
label_2dac64:
    if (ctx->pc == 0x2DAC64u) {
        ctx->pc = 0x2DAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC60u;
        // 0x2dac64: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC68u;
        goto label_2dac68;
    }
    ctx->pc = 0x2DAC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DAC68u);
        ctx->pc = 0x2DAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC60u;
        // 0x2dac64: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAC60u, 0x2DAC68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAC68u;
label_2dac68:
    // 0x2dac68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dac68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dac6c:
    // 0x2dac6c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2dac6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2dac70:
    // 0x2dac70: 0xc0ca318  jal         func_328C60
label_2dac74:
    if (ctx->pc == 0x2DAC74u) {
        ctx->pc = 0x2DAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC70u;
        // 0x2dac74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC78u;
        goto label_2dac78;
    }
    ctx->pc = 0x2DAC70u;
    SET_GPR_U32(ctx, 31, 0x2DAC78u);
    ctx->pc = 0x2DAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAC70u;
    // 0x2dac74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DAC70u, 0x2DAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAC78u;
label_2dac78:
    // 0x2dac78: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dac78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dac7c:
    // 0x2dac7c: 0x100001b5  b           . + 4 + (0x1B5 << 2)
label_2dac80:
    if (ctx->pc == 0x2DAC80u) {
        ctx->pc = 0x2DAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC7Cu;
        // 0x2dac80: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC84u;
        goto label_2dac84;
    }
    ctx->pc = 0x2DAC7Cu;
    {
        const bool branch_taken_0x2dac7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC7Cu;
        // 0x2dac80: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac7c) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DAC84u;
label_2dac84:
    // 0x2dac84: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2dac84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2dac88:
    // 0x2dac88: 0x8c4343dc  lw          $v1, 0x43DC($v0)
    ctx->pc = 0x2dac88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dac8c:
    // 0x2dac8c: 0x16030013  bne         $s0, $v1, . + 4 + (0x13 << 2)
label_2dac90:
    if (ctx->pc == 0x2DAC90u) {
        ctx->pc = 0x2DAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC8Cu;
        // 0x2dac90: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC94u;
        goto label_2dac94;
    }
    ctx->pc = 0x2DAC8Cu;
    {
        const bool branch_taken_0x2dac8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC8Cu;
        // 0x2dac90: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac8c) {
            ctx->pc = 0x2DACDCu;
            goto label_2dacdc;
        }
    }
    ctx->pc = 0x2DAC94u;
label_2dac94:
    // 0x2dac94: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2dac94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2dac98:
    // 0x2dac98: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x2dac98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_2dac9c:
    // 0x2dac9c: 0x10c001a3  beqz        $a2, . + 4 + (0x1A3 << 2)
label_2daca0:
    if (ctx->pc == 0x2DACA0u) {
        ctx->pc = 0x2DACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC9Cu;
        // 0x2daca0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACA4u;
        goto label_2daca4;
    }
    ctx->pc = 0x2DAC9Cu;
    {
        const bool branch_taken_0x2dac9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC9Cu;
        // 0x2daca0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac9c) {
            ctx->pc = 0x2DB32Cu;
            goto label_2db32c;
        }
    }
    ctx->pc = 0x2DACA4u;
label_2daca4:
    // 0x2daca4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2daca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2daca8:
    // 0x2daca8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2daca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2dacac:
    // 0x2dacac: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dacacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dacb0:
    // 0x2dacb0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2dacb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dacb4:
    // 0x2dacb4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dacb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dacb8:
    // 0x2dacb8: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x2dacb8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_2dacbc:
    // 0x2dacbc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2dacbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2dacc0:
    // 0x2dacc0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2dacc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2dacc4:
    // 0x2dacc4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2dacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2dacc8:
    // 0x2dacc8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dacc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2daccc:
    // 0x2daccc: 0x1040018a  beqz        $v0, . + 4 + (0x18A << 2)
label_2dacd0:
    if (ctx->pc == 0x2DACD0u) {
        ctx->pc = 0x2DACD4u;
        goto label_2dacd4;
    }
    ctx->pc = 0x2DACCCu;
    {
        const bool branch_taken_0x2daccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daccc) {
            ctx->pc = 0x2DB2F8u;
            goto label_2db2f8;
        }
    }
    ctx->pc = 0x2DACD4u;
label_2dacd4:
    // 0x2dacd4: 0x1000018d  b           . + 4 + (0x18D << 2)
label_2dacd8:
    if (ctx->pc == 0x2DACD8u) {
        ctx->pc = 0x2DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACD4u;
        // 0x2dacd8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACDCu;
        goto label_2dacdc;
    }
    ctx->pc = 0x2DACD4u;
    {
        const bool branch_taken_0x2dacd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACD4u;
        // 0x2dacd8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dacd4) {
            ctx->pc = 0x2DB30Cu;
            goto label_2db30c;
        }
    }
    ctx->pc = 0x2DACDCu;
label_2dacdc:
    // 0x2dacdc: 0x14a60003  bne         $a1, $a2, . + 4 + (0x3 << 2)
label_2dace0:
    if (ctx->pc == 0x2DACE0u) {
        ctx->pc = 0x2DACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACDCu;
        // 0x2dace0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACE4u;
        goto label_2dace4;
    }
    ctx->pc = 0x2DACDCu;
    {
        const bool branch_taken_0x2dacdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x2DACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACDCu;
        // 0x2dace0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dacdc) {
            ctx->pc = 0x2DACECu;
            goto label_2dacec;
        }
    }
    ctx->pc = 0x2DACE4u;
label_2dace4:
    // 0x2dace4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dace4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dace8:
    // 0x2dace8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dace8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dacec:
    // 0x2dacec: 0x5440012a  bnel        $v0, $zero, . + 4 + (0x12A << 2)
label_2dacf0:
    if (ctx->pc == 0x2DACF0u) {
        ctx->pc = 0x2DACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACECu;
        // 0x2dacf0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACF4u;
        goto label_2dacf4;
    }
    ctx->pc = 0x2DACECu;
    {
        const bool branch_taken_0x2dacec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dacec) {
            ctx->pc = 0x2DACF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DACECu;
            // 0x2dacf0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB198u;
            goto label_2db198;
        }
    }
    ctx->pc = 0x2DACF4u;
label_2dacf4:
    // 0x2dacf4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dacf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dacf8:
    // 0x2dacf8: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
label_2dacfc:
    if (ctx->pc == 0x2DACFCu) {
        ctx->pc = 0x2DACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACF8u;
        // 0x2dacfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD00u;
        goto label_2dad00;
    }
    ctx->pc = 0x2DACF8u;
    {
        const bool branch_taken_0x2dacf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACF8u;
        // 0x2dacfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dacf8) {
            ctx->pc = 0x2DAD08u;
            goto label_2dad08;
        }
    }
    ctx->pc = 0x2DAD00u;
label_2dad00:
    // 0x2dad00: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dad00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dad04:
    // 0x2dad04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dad04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dad08:
    // 0x2dad08: 0x54400123  bnel        $v0, $zero, . + 4 + (0x123 << 2)
label_2dad0c:
    if (ctx->pc == 0x2DAD0Cu) {
        ctx->pc = 0x2DAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD08u;
        // 0x2dad0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD10u;
        goto label_2dad10;
    }
    ctx->pc = 0x2DAD08u;
    {
        const bool branch_taken_0x2dad08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dad08) {
            ctx->pc = 0x2DAD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAD08u;
            // 0x2dad0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB198u;
            goto label_2db198;
        }
    }
    ctx->pc = 0x2DAD10u;
label_2dad10:
    // 0x2dad10: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
label_2dad14:
    if (ctx->pc == 0x2DAD14u) {
        ctx->pc = 0x2DAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD10u;
        // 0x2dad14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD18u;
        goto label_2dad18;
    }
    ctx->pc = 0x2DAD10u;
    {
        const bool branch_taken_0x2dad10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD10u;
        // 0x2dad14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad10) {
            ctx->pc = 0x2DAD20u;
            goto label_2dad20;
        }
    }
    ctx->pc = 0x2DAD18u;
label_2dad18:
    // 0x2dad18: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dad18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dad1c:
    // 0x2dad1c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dad1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dad20:
    // 0x2dad20: 0x144000ed  bnez        $v0, . + 4 + (0xED << 2)
label_2dad24:
    if (ctx->pc == 0x2DAD24u) {
        ctx->pc = 0x2DAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD20u;
        // 0x2dad24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD28u;
        goto label_2dad28;
    }
    ctx->pc = 0x2DAD20u;
    {
        const bool branch_taken_0x2dad20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD20u;
        // 0x2dad24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad20) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAD28u;
label_2dad28:
    // 0x2dad28: 0x14a60003  bne         $a1, $a2, . + 4 + (0x3 << 2)
label_2dad2c:
    if (ctx->pc == 0x2DAD2Cu) {
        ctx->pc = 0x2DAD30u;
        goto label_2dad30;
    }
    ctx->pc = 0x2DAD28u;
    {
        const bool branch_taken_0x2dad28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x2dad28) {
            ctx->pc = 0x2DAD38u;
            goto label_2dad38;
        }
    }
    ctx->pc = 0x2DAD30u;
label_2dad30:
    // 0x2dad30: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dad30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dad34:
    // 0x2dad34: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dad34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dad38:
    // 0x2dad38: 0x144000e7  bnez        $v0, . + 4 + (0xE7 << 2)
label_2dad3c:
    if (ctx->pc == 0x2DAD3Cu) {
        ctx->pc = 0x2DAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD38u;
        // 0x2dad3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD40u;
        goto label_2dad40;
    }
    ctx->pc = 0x2DAD38u;
    {
        const bool branch_taken_0x2dad38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD38u;
        // 0x2dad3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad38) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAD40u;
label_2dad40:
    // 0x2dad40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2dad40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dad44:
    // 0x2dad44: 0x10a40004  beq         $a1, $a0, . + 4 + (0x4 << 2)
label_2dad48:
    if (ctx->pc == 0x2DAD48u) {
        ctx->pc = 0x2DAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD44u;
        // 0x2dad48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD4Cu;
        goto label_2dad4c;
    }
    ctx->pc = 0x2DAD44u;
    {
        const bool branch_taken_0x2dad44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2DAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD44u;
        // 0x2dad48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad44) {
            ctx->pc = 0x2DAD58u;
            goto label_2dad58;
        }
    }
    ctx->pc = 0x2DAD4Cu;
label_2dad4c:
    // 0x2dad4c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2dad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dad50:
    // 0x2dad50: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
label_2dad54:
    if (ctx->pc == 0x2DAD54u) {
        ctx->pc = 0x2DAD58u;
        goto label_2dad58;
    }
    ctx->pc = 0x2DAD50u;
    {
        const bool branch_taken_0x2dad50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dad50) {
            ctx->pc = 0x2DAD68u;
            goto label_2dad68;
        }
    }
    ctx->pc = 0x2DAD58u;
label_2dad58:
    // 0x2dad58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dad58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dad5c:
    // 0x2dad5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2dad5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dad60:
    // 0x2dad60: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dad60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dad64:
    // 0x2dad64: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x2dad64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_2dad68:
    // 0x2dad68: 0x106000cd  beqz        $v1, . + 4 + (0xCD << 2)
label_2dad6c:
    if (ctx->pc == 0x2DAD6Cu) {
        ctx->pc = 0x2DAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD68u;
        // 0x2dad6c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD70u;
        goto label_2dad70;
    }
    ctx->pc = 0x2DAD68u;
    {
        const bool branch_taken_0x2dad68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD68u;
        // 0x2dad6c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad68) {
            ctx->pc = 0x2DB0A0u;
            goto label_2db0a0;
        }
    }
    ctx->pc = 0x2DAD70u;
label_2dad70:
    // 0x2dad70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dad70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dad74:
    // 0x2dad74: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2dad74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2dad78:
    // 0x2dad78: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2dad78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2dad7c:
    // 0x2dad7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2dad7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2dad80:
    // 0x2dad80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2dad80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2dad84:
    // 0x2dad84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dad88:
    // 0x2dad88: 0xc0c5c68  jal         func_3171A0
label_2dad8c:
    if (ctx->pc == 0x2DAD8Cu) {
        ctx->pc = 0x2DAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD88u;
        // 0x2dad8c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD90u;
        goto label_2dad90;
    }
    ctx->pc = 0x2DAD88u;
    SET_GPR_U32(ctx, 31, 0x2DAD90u);
    ctx->pc = 0x2DAD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAD88u;
    // 0x2dad8c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DAD88u, 0x2DAD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAD90u;
label_2dad90:
    // 0x2dad90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dad90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dad94:
    // 0x2dad94: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2dad94u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2dad98:
    // 0x2dad98: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2dad9c:
    if (ctx->pc == 0x2DAD9Cu) {
        ctx->pc = 0x2DAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD98u;
        // 0x2dad9c: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADA0u;
        goto label_2dada0;
    }
    ctx->pc = 0x2DAD98u;
    {
        const bool branch_taken_0x2dad98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dad98) {
            ctx->pc = 0x2DAD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAD98u;
            // 0x2dad9c: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DADD0u;
            goto label_2dadd0;
        }
    }
    ctx->pc = 0x2DADA0u;
label_2dada0:
    // 0x2dada0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dada0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dada4:
    // 0x2dada4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dada8:
    // 0x2dada8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dada8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dadac:
    // 0x2dadac: 0x146000c9  bnez        $v1, . + 4 + (0xC9 << 2)
label_2dadb0:
    if (ctx->pc == 0x2DADB0u) {
        ctx->pc = 0x2DADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADACu;
        // 0x2dadb0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADB4u;
        goto label_2dadb4;
    }
    ctx->pc = 0x2DADACu;
    {
        const bool branch_taken_0x2dadac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADACu;
        // 0x2dadb0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadac) {
            ctx->pc = 0x2DB0D4u;
            goto label_2db0d4;
        }
    }
    ctx->pc = 0x2DADB4u;
label_2dadb4:
    // 0x2dadb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dadb8:
    // 0x2dadb8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dadb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dadbc:
    // 0x2dadbc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dadbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dadc0:
    // 0x2dadc0: 0xa0f809  jalr        $a1
label_2dadc4:
    if (ctx->pc == 0x2DADC4u) {
        ctx->pc = 0x2DADC8u;
        goto label_2dadc8;
    }
    ctx->pc = 0x2DADC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DADC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DADC0u, 0x2DADC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DADC8u;
label_2dadc8:
    // 0x2dadc8: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_2dadcc:
    if (ctx->pc == 0x2DADCCu) {
        ctx->pc = 0x2DADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADC8u;
        // 0x2dadcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADD0u;
        goto label_2dadd0;
    }
    ctx->pc = 0x2DADC8u;
    {
        const bool branch_taken_0x2dadc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADC8u;
        // 0x2dadcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadc8) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DADD0u;
label_2dadd0:
    // 0x2dadd0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2dadd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2dadd4:
    // 0x2dadd4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_2dadd8:
    if (ctx->pc == 0x2DADD8u) {
        ctx->pc = 0x2DADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADD4u;
        // 0x2dadd8: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADDCu;
        goto label_2daddc;
    }
    ctx->pc = 0x2DADD4u;
    {
        const bool branch_taken_0x2dadd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADD4u;
        // 0x2dadd8: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadd4) {
            ctx->pc = 0x2DAE4Cu;
            goto label_2dae4c;
        }
    }
    ctx->pc = 0x2DADDCu;
label_2daddc:
    // 0x2daddc: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2daddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2dade0:
    // 0x2dade0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_2dade4:
    if (ctx->pc == 0x2DADE4u) {
        ctx->pc = 0x2DADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADE0u;
        // 0x2dade4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADE8u;
        goto label_2dade8;
    }
    ctx->pc = 0x2DADE0u;
    {
        const bool branch_taken_0x2dade0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADE0u;
        // 0x2dade4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dade0) {
            ctx->pc = 0x2DAE50u;
            goto label_2dae50;
        }
    }
    ctx->pc = 0x2DADE8u;
label_2dade8:
    // 0x2dade8: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2dade8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2dadec:
    // 0x2dadec: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2dadecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2dadf0:
    // 0x2dadf0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_2dadf4:
    if (ctx->pc == 0x2DADF4u) {
        ctx->pc = 0x2DADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADF0u;
        // 0x2dadf4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADF8u;
        goto label_2dadf8;
    }
    ctx->pc = 0x2DADF0u;
    {
        const bool branch_taken_0x2dadf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADF0u;
        // 0x2dadf4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadf0) {
            ctx->pc = 0x2DAE50u;
            goto label_2dae50;
        }
    }
    ctx->pc = 0x2DADF8u;
label_2dadf8:
    // 0x2dadf8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2dadf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2dadfc:
    // 0x2dadfc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2dadfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dae00:
    // 0x2dae00: 0xc0cae88  jal         func_32BA20
label_2dae04:
    if (ctx->pc == 0x2DAE04u) {
        ctx->pc = 0x2DAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE00u;
        // 0x2dae04: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE08u;
        goto label_2dae08;
    }
    ctx->pc = 0x2DAE00u;
    SET_GPR_U32(ctx, 31, 0x2DAE08u);
    ctx->pc = 0x2DAE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAE00u;
    // 0x2dae04: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2DAE00u, 0x2DAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAE08u;
label_2dae08:
    // 0x2dae08: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2dae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2dae0c:
    // 0x2dae0c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2dae0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2dae10:
    // 0x2dae10: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_2dae14:
    if (ctx->pc == 0x2DAE14u) {
        ctx->pc = 0x2DAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE10u;
        // 0x2dae14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE18u;
        goto label_2dae18;
    }
    ctx->pc = 0x2DAE10u;
    {
        const bool branch_taken_0x2dae10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE10u;
        // 0x2dae14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae10) {
            ctx->pc = 0x2DAE50u;
            goto label_2dae50;
        }
    }
    ctx->pc = 0x2DAE18u;
label_2dae18:
    // 0x2dae18: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dae18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dae1c:
    // 0x2dae1c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dae1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dae20:
    // 0x2dae20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dae20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dae24:
    // 0x2dae24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dae24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dae28:
    // 0x2dae28: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dae2c:
    if (ctx->pc == 0x2DAE2Cu) {
        ctx->pc = 0x2DAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE28u;
        // 0x2dae2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE30u;
        goto label_2dae30;
    }
    ctx->pc = 0x2DAE28u;
    {
        const bool branch_taken_0x2dae28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE28u;
        // 0x2dae2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae28) {
            ctx->pc = 0x2DAE44u;
            goto label_2dae44;
        }
    }
    ctx->pc = 0x2DAE30u;
label_2dae30:
    // 0x2dae30: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dae30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dae34:
    // 0x2dae34: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dae34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dae38:
    // 0x2dae38: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dae38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dae3c:
    // 0x2dae3c: 0xa0f809  jalr        $a1
label_2dae40:
    if (ctx->pc == 0x2DAE40u) {
        ctx->pc = 0x2DAE44u;
        goto label_2dae44;
    }
    ctx->pc = 0x2DAE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAE44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAE3Cu, 0x2DAE44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAE44u;
label_2dae44:
    // 0x2dae44: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_2dae48:
    if (ctx->pc == 0x2DAE48u) {
        ctx->pc = 0x2DAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE44u;
        // 0x2dae48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE4Cu;
        goto label_2dae4c;
    }
    ctx->pc = 0x2DAE44u;
    {
        const bool branch_taken_0x2dae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE44u;
        // 0x2dae48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae44) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAE4Cu;
label_2dae4c:
    // 0x2dae4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2dae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dae50:
    // 0x2dae50: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2dae50u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dae54:
    // 0x2dae54: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2dae54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2dae58:
    // 0x2dae58: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2dae58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2dae5c:
    // 0x2dae5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dae60:
    // 0x2dae60: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2dae60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2dae64:
    // 0x2dae64: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2dae68:
    if (ctx->pc == 0x2DAE68u) {
        ctx->pc = 0x2DAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE64u;
        // 0x2dae68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE6Cu;
        goto label_2dae6c;
    }
    ctx->pc = 0x2DAE64u;
    {
        const bool branch_taken_0x2dae64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2DAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE64u;
        // 0x2dae68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae64) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE6Cu;
label_2dae6c:
    // 0x2dae6c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2dae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2dae70:
    // 0x2dae70: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2dae74:
    if (ctx->pc == 0x2DAE74u) {
        ctx->pc = 0x2DAE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE70u;
        // 0x2dae74: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE78u;
        goto label_2dae78;
    }
    ctx->pc = 0x2DAE70u;
    {
        const bool branch_taken_0x2dae70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE70u;
        // 0x2dae74: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae70) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE78u;
label_2dae78:
    // 0x2dae78: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2dae7c:
    if (ctx->pc == 0x2DAE7Cu) {
        ctx->pc = 0x2DAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE78u;
        // 0x2dae7c: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE80u;
        goto label_2dae80;
    }
    ctx->pc = 0x2DAE78u;
    {
        const bool branch_taken_0x2dae78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE78u;
        // 0x2dae7c: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae78) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE80u;
label_2dae80:
    // 0x2dae80: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2dae84:
    if (ctx->pc == 0x2DAE84u) {
        ctx->pc = 0x2DAE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE80u;
        // 0x2dae84: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE88u;
        goto label_2dae88;
    }
    ctx->pc = 0x2DAE80u;
    {
        const bool branch_taken_0x2dae80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE80u;
        // 0x2dae84: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae80) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE88u;
label_2dae88:
    // 0x2dae88: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2dae88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2dae8c:
    // 0x2dae8c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dae90:
    // 0x2dae90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2dae90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2dae94:
    // 0x2dae94: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2dae94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2dae98:
    // 0x2dae98: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2dae9c:
    if (ctx->pc == 0x2DAE9Cu) {
        ctx->pc = 0x2DAE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE98u;
        // 0x2dae9c: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEA0u;
        goto label_2daea0;
    }
    ctx->pc = 0x2DAE98u;
    {
        const bool branch_taken_0x2dae98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dae98) {
            ctx->pc = 0x2DAE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAE98u;
            // 0x2dae9c: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAED8u;
            goto label_2daed8;
        }
    }
    ctx->pc = 0x2DAEA0u;
label_2daea0:
    // 0x2daea0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2daea0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2daea4:
    // 0x2daea4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2daea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2daea8:
    // 0x2daea8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2daea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2daeac:
    // 0x2daeac: 0x14600089  bnez        $v1, . + 4 + (0x89 << 2)
label_2daeb0:
    if (ctx->pc == 0x2DAEB0u) {
        ctx->pc = 0x2DAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEACu;
        // 0x2daeb0: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEB4u;
        goto label_2daeb4;
    }
    ctx->pc = 0x2DAEACu;
    {
        const bool branch_taken_0x2daeac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEACu;
        // 0x2daeb0: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daeac) {
            ctx->pc = 0x2DB0D4u;
            goto label_2db0d4;
        }
    }
    ctx->pc = 0x2DAEB4u;
label_2daeb4:
    // 0x2daeb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2daeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2daeb8:
    // 0x2daeb8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2daeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2daebc:
    // 0x2daebc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2daebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2daec0:
    // 0x2daec0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2daec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2daec4:
    // 0x2daec4: 0xa0f809  jalr        $a1
label_2daec8:
    if (ctx->pc == 0x2DAEC8u) {
        ctx->pc = 0x2DAECCu;
        goto label_2daecc;
    }
    ctx->pc = 0x2DAEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAECCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAEC4u, 0x2DAECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAECCu;
label_2daecc:
    // 0x2daecc: 0x10000082  b           . + 4 + (0x82 << 2)
label_2daed0:
    if (ctx->pc == 0x2DAED0u) {
        ctx->pc = 0x2DAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAECCu;
        // 0x2daed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAED4u;
        goto label_2daed4;
    }
    ctx->pc = 0x2DAECCu;
    {
        const bool branch_taken_0x2daecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAECCu;
        // 0x2daed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daecc) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAED4u;
label_2daed4:
    // 0x2daed4: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2daed4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2daed8:
    // 0x2daed8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2daed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2daedc:
    // 0x2daedc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2daee0:
    if (ctx->pc == 0x2DAEE0u) {
        ctx->pc = 0x2DAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEDCu;
        // 0x2daee0: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEE4u;
        goto label_2daee4;
    }
    ctx->pc = 0x2DAEDCu;
    {
        const bool branch_taken_0x2daedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEDCu;
        // 0x2daee0: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daedc) {
            ctx->pc = 0x2DAF0Cu;
            goto label_2daf0c;
        }
    }
    ctx->pc = 0x2DAEE4u;
label_2daee4:
    // 0x2daee4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2daee8:
    if (ctx->pc == 0x2DAEE8u) {
        ctx->pc = 0x2DAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEE4u;
        // 0x2daee8: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEECu;
        goto label_2daeec;
    }
    ctx->pc = 0x2DAEE4u;
    {
        const bool branch_taken_0x2daee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEE4u;
        // 0x2daee8: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daee4) {
            ctx->pc = 0x2DAF0Cu;
            goto label_2daf0c;
        }
    }
    ctx->pc = 0x2DAEECu;
label_2daeec:
    // 0x2daeec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2daef0:
    if (ctx->pc == 0x2DAEF0u) {
        ctx->pc = 0x2DAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEECu;
        // 0x2daef0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEF4u;
        goto label_2daef4;
    }
    ctx->pc = 0x2DAEECu;
    {
        const bool branch_taken_0x2daeec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEECu;
        // 0x2daef0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daeec) {
            ctx->pc = 0x2DAF0Cu;
            goto label_2daf0c;
        }
    }
    ctx->pc = 0x2DAEF4u;
label_2daef4:
    // 0x2daef4: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2daef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2daef8:
    // 0x2daef8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2daef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2daefc:
    // 0x2daefc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2daefcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2daf00:
    // 0x2daf00: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2daf00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2daf04:
    // 0x2daf04: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2daf08:
    if (ctx->pc == 0x2DAF08u) {
        ctx->pc = 0x2DAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF04u;
        // 0x2daf08: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF0Cu;
        goto label_2daf0c;
    }
    ctx->pc = 0x2DAF04u;
    {
        const bool branch_taken_0x2daf04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daf04) {
            ctx->pc = 0x2DAF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAF04u;
            // 0x2daf08: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAF14u;
            goto label_2daf14;
        }
    }
    ctx->pc = 0x2DAF0Cu;
label_2daf0c:
    // 0x2daf0c: 0x1000000d  b           . + 4 + (0xD << 2)
label_2daf10:
    if (ctx->pc == 0x2DAF10u) {
        ctx->pc = 0x2DAF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF0Cu;
        // 0x2daf10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF14u;
        goto label_2daf14;
    }
    ctx->pc = 0x2DAF0Cu;
    {
        const bool branch_taken_0x2daf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF0Cu;
        // 0x2daf10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf0c) {
            ctx->pc = 0x2DAF44u;
            goto label_2daf44;
        }
    }
    ctx->pc = 0x2DAF14u;
label_2daf14:
    // 0x2daf14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2daf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2daf18:
    // 0x2daf18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2daf18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2daf1c:
    // 0x2daf1c: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
label_2daf20:
    if (ctx->pc == 0x2DAF20u) {
        ctx->pc = 0x2DAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF1Cu;
        // 0x2daf20: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF24u;
        goto label_2daf24;
    }
    ctx->pc = 0x2DAF1Cu;
    {
        const bool branch_taken_0x2daf1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF1Cu;
        // 0x2daf20: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf1c) {
            ctx->pc = 0x2DB0D4u;
            goto label_2db0d4;
        }
    }
    ctx->pc = 0x2DAF24u;
label_2daf24:
    // 0x2daf24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2daf24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2daf28:
    // 0x2daf28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2daf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2daf2c:
    // 0x2daf2c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2daf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2daf30:
    // 0x2daf30: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2daf30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2daf34:
    // 0x2daf34: 0xa0f809  jalr        $a1
label_2daf38:
    if (ctx->pc == 0x2DAF38u) {
        ctx->pc = 0x2DAF3Cu;
        goto label_2daf3c;
    }
    ctx->pc = 0x2DAF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAF3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAF34u, 0x2DAF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAF3Cu;
label_2daf3c:
    // 0x2daf3c: 0x10000066  b           . + 4 + (0x66 << 2)
label_2daf40:
    if (ctx->pc == 0x2DAF40u) {
        ctx->pc = 0x2DAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF3Cu;
        // 0x2daf40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF44u;
        goto label_2daf44;
    }
    ctx->pc = 0x2DAF3Cu;
    {
        const bool branch_taken_0x2daf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF3Cu;
        // 0x2daf40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf3c) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAF44u;
label_2daf44:
    // 0x2daf44: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2daf44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2daf48:
    // 0x2daf48: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2daf48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2daf4c:
    // 0x2daf4c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_2daf50:
    if (ctx->pc == 0x2DAF50u) {
        ctx->pc = 0x2DAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF4Cu;
        // 0x2daf50: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF54u;
        goto label_2daf54;
    }
    ctx->pc = 0x2DAF4Cu;
    {
        const bool branch_taken_0x2daf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF4Cu;
        // 0x2daf50: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf4c) {
            ctx->pc = 0x2DB06Cu;
            goto label_2db06c;
        }
    }
    ctx->pc = 0x2DAF54u;
label_2daf54:
    // 0x2daf54: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2daf54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_2daf58:
    // 0x2daf58: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2daf58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2daf5c:
    // 0x2daf5c: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2daf5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2daf60:
    // 0x2daf60: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2daf60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2daf64:
    // 0x2daf64: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2daf64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2daf68:
    // 0x2daf68: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2daf68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2daf6c:
    // 0x2daf6c: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2daf6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2daf70:
    // 0x2daf70: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2daf70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2daf74:
    // 0x2daf74: 0x0  nop
    ctx->pc = 0x2daf74u;
    // NOP
label_2daf78:
    // 0x2daf78: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2daf78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2daf7c:
    // 0x2daf7c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2daf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2daf80:
    // 0x2daf80: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2daf84:
    if (ctx->pc == 0x2DAF84u) {
        ctx->pc = 0x2DAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF80u;
        // 0x2daf84: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF88u;
        goto label_2daf88;
    }
    ctx->pc = 0x2DAF80u;
    {
        const bool branch_taken_0x2daf80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF80u;
        // 0x2daf84: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf80) {
            ctx->pc = 0x2DAF98u;
            goto label_2daf98;
        }
    }
    ctx->pc = 0x2DAF88u;
label_2daf88:
    // 0x2daf88: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2daf8c:
    if (ctx->pc == 0x2DAF8Cu) {
        ctx->pc = 0x2DAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF88u;
        // 0x2daf8c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF90u;
        goto label_2daf90;
    }
    ctx->pc = 0x2DAF88u;
    {
        const bool branch_taken_0x2daf88 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF88u;
        // 0x2daf8c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf88) {
            ctx->pc = 0x2DAF9Cu;
            goto label_2daf9c;
        }
    }
    ctx->pc = 0x2DAF90u;
label_2daf90:
    // 0x2daf90: 0x10000031  b           . + 4 + (0x31 << 2)
label_2daf94:
    if (ctx->pc == 0x2DAF94u) {
        ctx->pc = 0x2DAF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF90u;
        // 0x2daf94: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF98u;
        goto label_2daf98;
    }
    ctx->pc = 0x2DAF90u;
    {
        const bool branch_taken_0x2daf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF90u;
        // 0x2daf94: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf90) {
            ctx->pc = 0x2DB058u;
            goto label_2db058;
        }
    }
    ctx->pc = 0x2DAF98u;
label_2daf98:
    // 0x2daf98: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2daf98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2daf9c:
    // 0x2daf9c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2daf9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2dafa0:
    // 0x2dafa0: 0x5464001d  bnel        $v1, $a0, . + 4 + (0x1D << 2)
label_2dafa4:
    if (ctx->pc == 0x2DAFA4u) {
        ctx->pc = 0x2DAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFA0u;
        // 0x2dafa4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFA8u;
        goto label_2dafa8;
    }
    ctx->pc = 0x2DAFA0u;
    {
        const bool branch_taken_0x2dafa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2dafa0) {
            ctx->pc = 0x2DAFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFA0u;
            // 0x2dafa4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB018u;
            goto label_2db018;
        }
    }
    ctx->pc = 0x2DAFA8u;
label_2dafa8:
    // 0x2dafa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dafac:
    // 0x2dafac: 0x10e20019  beq         $a3, $v0, . + 4 + (0x19 << 2)
label_2dafb0:
    if (ctx->pc == 0x2DAFB0u) {
        ctx->pc = 0x2DAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFACu;
        // 0x2dafb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFB4u;
        goto label_2dafb4;
    }
    ctx->pc = 0x2DAFACu;
    {
        const bool branch_taken_0x2dafac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFACu;
        // 0x2dafb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dafac) {
            ctx->pc = 0x2DB014u;
            goto label_2db014;
        }
    }
    ctx->pc = 0x2DAFB4u;
label_2dafb4:
    // 0x2dafb4: 0x54e20007  bnel        $a3, $v0, . + 4 + (0x7 << 2)
label_2dafb8:
    if (ctx->pc == 0x2DAFB8u) {
        ctx->pc = 0x2DAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFB4u;
        // 0x2dafb8: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFBCu;
        goto label_2dafbc;
    }
    ctx->pc = 0x2DAFB4u;
    {
        const bool branch_taken_0x2dafb4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dafb4) {
            ctx->pc = 0x2DAFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFB4u;
            // 0x2dafb8: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAFD4u;
            goto label_2dafd4;
        }
    }
    ctx->pc = 0x2DAFBCu;
label_2dafbc:
    // 0x2dafbc: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2dafbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2dafc0:
    // 0x2dafc0: 0x504a001b  beql        $v0, $t2, . + 4 + (0x1B << 2)
label_2dafc4:
    if (ctx->pc == 0x2DAFC4u) {
        ctx->pc = 0x2DAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFC0u;
        // 0x2dafc4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFC8u;
        goto label_2dafc8;
    }
    ctx->pc = 0x2DAFC0u;
    {
        const bool branch_taken_0x2dafc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2dafc0) {
            ctx->pc = 0x2DAFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFC0u;
            // 0x2dafc4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB030u;
            goto label_2db030;
        }
    }
    ctx->pc = 0x2DAFC8u;
label_2dafc8:
    // 0x2dafc8: 0x50490019  beql        $v0, $t1, . + 4 + (0x19 << 2)
label_2dafcc:
    if (ctx->pc == 0x2DAFCCu) {
        ctx->pc = 0x2DAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFC8u;
        // 0x2dafcc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFD0u;
        goto label_2dafd0;
    }
    ctx->pc = 0x2DAFC8u;
    {
        const bool branch_taken_0x2dafc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x2dafc8) {
            ctx->pc = 0x2DAFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFC8u;
            // 0x2dafcc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB030u;
            goto label_2db030;
        }
    }
    ctx->pc = 0x2DAFD0u;
label_2dafd0:
    // 0x2dafd0: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x2dafd0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2dafd4:
    // 0x2dafd4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2dafd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2dafd8:
    // 0x2dafd8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2dafd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2dafdc:
    // 0x2dafdc: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_2dafe0:
    if (ctx->pc == 0x2DAFE0u) {
        ctx->pc = 0x2DAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFDCu;
        // 0x2dafe0: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFE4u;
        goto label_2dafe4;
    }
    ctx->pc = 0x2DAFDCu;
    {
        const bool branch_taken_0x2dafdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dafdc) {
            ctx->pc = 0x2DAFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFDCu;
            // 0x2dafe0: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB05Cu;
            goto label_2db05c;
        }
    }
    ctx->pc = 0x2DAFE4u;
label_2dafe4:
    // 0x2dafe4: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2dafe4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2dafe8:
    // 0x2dafe8: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2dafec:
    if (ctx->pc == 0x2DAFECu) {
        ctx->pc = 0x2DAFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFE8u;
        // 0x2dafec: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFF0u;
        goto label_2daff0;
    }
    ctx->pc = 0x2DAFE8u;
    {
        const bool branch_taken_0x2dafe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2dafe8) {
            ctx->pc = 0x2DAFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFE8u;
            // 0x2dafec: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB00Cu;
            goto label_2db00c;
        }
    }
    ctx->pc = 0x2DAFF0u;
label_2daff0:
    // 0x2daff0: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2daff4:
    if (ctx->pc == 0x2DAFF4u) {
        ctx->pc = 0x2DAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFF0u;
        // 0x2daff4: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFF8u;
        goto label_2daff8;
    }
    ctx->pc = 0x2DAFF0u;
    {
        const bool branch_taken_0x2daff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2DAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFF0u;
        // 0x2daff4: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daff0) {
            ctx->pc = 0x2DB008u;
            goto label_2db008;
        }
    }
    ctx->pc = 0x2DAFF8u;
label_2daff8:
    // 0x2daff8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2daff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2daffc:
    // 0x2daffc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2daffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2db000:
    // 0x2db000: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_2db004:
    if (ctx->pc == 0x2DB004u) {
        ctx->pc = 0x2DB004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB000u;
        // 0x2db004: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB008u;
        goto label_2db008;
    }
    ctx->pc = 0x2DB000u;
    {
        const bool branch_taken_0x2db000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db000) {
            ctx->pc = 0x2DB004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB000u;
            // 0x2db004: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB030u;
            goto label_2db030;
        }
    }
    ctx->pc = 0x2DB008u;
label_2db008:
    // 0x2db008: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2db008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2db00c:
    // 0x2db00c: 0x10000012  b           . + 4 + (0x12 << 2)
label_2db010:
    if (ctx->pc == 0x2DB010u) {
        ctx->pc = 0x2DB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB00Cu;
        // 0x2db010: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB014u;
        goto label_2db014;
    }
    ctx->pc = 0x2DB00Cu;
    {
        const bool branch_taken_0x2db00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB00Cu;
        // 0x2db010: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db00c) {
            ctx->pc = 0x2DB058u;
            goto label_2db058;
        }
    }
    ctx->pc = 0x2DB014u;
label_2db014:
    // 0x2db014: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2db014u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2db018:
    // 0x2db018: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2db018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2db01c:
    // 0x2db01c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2db01cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2db020:
    // 0x2db020: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2db020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2db024:
    // 0x2db024: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2db028:
    if (ctx->pc == 0x2DB028u) {
        ctx->pc = 0x2DB028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB024u;
        // 0x2db028: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB02Cu;
        goto label_2db02c;
    }
    ctx->pc = 0x2DB024u;
    {
        const bool branch_taken_0x2db024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db024) {
            ctx->pc = 0x2DB028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB024u;
            // 0x2db028: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB05Cu;
            goto label_2db05c;
        }
    }
    ctx->pc = 0x2DB02Cu;
label_2db02c:
    // 0x2db02c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2db02cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2db030:
    // 0x2db030: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db034:
    // 0x2db034: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db038:
    // 0x2db038: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2db03c:
    if (ctx->pc == 0x2DB03Cu) {
        ctx->pc = 0x2DB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB038u;
        // 0x2db03c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB040u;
        goto label_2db040;
    }
    ctx->pc = 0x2DB038u;
    {
        const bool branch_taken_0x2db038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB038u;
        // 0x2db03c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db038) {
            ctx->pc = 0x2DB050u;
            goto label_2db050;
        }
    }
    ctx->pc = 0x2DB040u;
label_2db040:
    // 0x2db040: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2db040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2db044:
    // 0x2db044: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2db044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db048:
    // 0x2db048: 0x40f809  jalr        $v0
label_2db04c:
    if (ctx->pc == 0x2DB04Cu) {
        ctx->pc = 0x2DB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB048u;
        // 0x2db04c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB050u;
        goto label_2db050;
    }
    ctx->pc = 0x2DB048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB050u);
        ctx->pc = 0x2DB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB048u;
        // 0x2db04c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB048u, 0x2DB050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB050u;
label_2db050:
    // 0x2db050: 0x10000022  b           . + 4 + (0x22 << 2)
label_2db054:
    if (ctx->pc == 0x2DB054u) {
        ctx->pc = 0x2DB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB050u;
        // 0x2db054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB058u;
        goto label_2db058;
    }
    ctx->pc = 0x2DB050u;
    {
        const bool branch_taken_0x2db050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB050u;
        // 0x2db054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db050) {
            ctx->pc = 0x2DB0DCu;
            goto label_2db0dc;
        }
    }
    ctx->pc = 0x2DB058u;
label_2db058:
    // 0x2db058: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2db058u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2db05c:
    // 0x2db05c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2db05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2db060:
    // 0x2db060: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2db060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2db064:
    // 0x2db064: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_2db068:
    if (ctx->pc == 0x2DB068u) {
        ctx->pc = 0x2DB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB064u;
        // 0x2db068: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB06Cu;
        goto label_2db06c;
    }
    ctx->pc = 0x2DB064u;
    {
        const bool branch_taken_0x2db064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB064u;
        // 0x2db068: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db064) {
            ctx->pc = 0x2DAF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2daf78;
        }
    }
    ctx->pc = 0x2DB06Cu;
label_2db06c:
    // 0x2db06c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2db06cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2db070:
    // 0x2db070: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db074:
    // 0x2db074: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db078:
    // 0x2db078: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2db07c:
    if (ctx->pc == 0x2DB07Cu) {
        ctx->pc = 0x2DB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB078u;
        // 0x2db07c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB080u;
        goto label_2db080;
    }
    ctx->pc = 0x2DB078u;
    {
        const bool branch_taken_0x2db078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB078u;
        // 0x2db07c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db078) {
            ctx->pc = 0x2DB098u;
            goto label_2db098;
        }
    }
    ctx->pc = 0x2DB080u;
label_2db080:
    // 0x2db080: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db084:
    // 0x2db084: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2db084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2db088:
    // 0x2db088: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db08c:
    // 0x2db08c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db090:
    // 0x2db090: 0xa0f809  jalr        $a1
label_2db094:
    if (ctx->pc == 0x2DB094u) {
        ctx->pc = 0x2DB098u;
        goto label_2db098;
    }
    ctx->pc = 0x2DB090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB098u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB090u, 0x2DB098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB098u;
label_2db098:
    // 0x2db098: 0x10000010  b           . + 4 + (0x10 << 2)
label_2db09c:
    if (ctx->pc == 0x2DB09Cu) {
        ctx->pc = 0x2DB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB098u;
        // 0x2db09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0A0u;
        goto label_2db0a0;
    }
    ctx->pc = 0x2DB098u;
    {
        const bool branch_taken_0x2db098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB098u;
        // 0x2db09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db098) {
            ctx->pc = 0x2DB0DCu;
            goto label_2db0dc;
        }
    }
    ctx->pc = 0x2DB0A0u;
label_2db0a0:
    // 0x2db0a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2db0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db0a4:
    // 0x2db0a4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2db0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2db0a8:
    // 0x2db0a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2db0ac:
    if (ctx->pc == 0x2DB0ACu) {
        ctx->pc = 0x2DB0B0u;
        goto label_2db0b0;
    }
    ctx->pc = 0x2DB0A8u;
    {
        const bool branch_taken_0x2db0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db0a8) {
            ctx->pc = 0x2DB0C0u;
            goto label_2db0c0;
        }
    }
    ctx->pc = 0x2DB0B0u;
label_2db0b0:
    // 0x2db0b0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2db0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2db0b4:
    // 0x2db0b4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2db0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2db0b8:
    // 0x2db0b8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2db0bc:
    if (ctx->pc == 0x2DB0BCu) {
        ctx->pc = 0x2DB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0B8u;
        // 0x2db0bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0C0u;
        goto label_2db0c0;
    }
    ctx->pc = 0x2DB0B8u;
    {
        const bool branch_taken_0x2db0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db0b8) {
            ctx->pc = 0x2DB0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB0B8u;
            // 0x2db0bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DB0C0u;
label_2db0c0:
    // 0x2db0c0: 0xc0b609c  jal         func_2D8270
label_2db0c4:
    if (ctx->pc == 0x2DB0C4u) {
        ctx->pc = 0x2DB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0C0u;
        // 0x2db0c4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0C8u;
        goto label_2db0c8;
    }
    ctx->pc = 0x2DB0C0u;
    SET_GPR_U32(ctx, 31, 0x2DB0C8u);
    ctx->pc = 0x2DB0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB0C0u;
    // 0x2db0c4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DB0C0u, 0x2DB0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB0C8u;
label_2db0c8:
    // 0x2db0c8: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2db0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2db0cc:
    // 0x2db0cc: 0x10000003  b           . + 4 + (0x3 << 2)
label_2db0d0:
    if (ctx->pc == 0x2DB0D0u) {
        ctx->pc = 0x2DB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0CCu;
        // 0x2db0d0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0D4u;
        goto label_2db0d4;
    }
    ctx->pc = 0x2DB0CCu;
    {
        const bool branch_taken_0x2db0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0CCu;
        // 0x2db0d0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db0cc) {
            ctx->pc = 0x2DB0DCu;
            goto label_2db0dc;
        }
    }
    ctx->pc = 0x2DB0D4u;
label_2db0d4:
    // 0x2db0d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2db0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2db0d8:
    // 0x2db0d8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2db0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2db0dc:
    // 0x2db0dc: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_2db0e0:
    if (ctx->pc == 0x2DB0E0u) {
        ctx->pc = 0x2DB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0DCu;
        // 0x2db0e0: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0E4u;
        goto label_2db0e4;
    }
    ctx->pc = 0x2DB0DCu;
    {
        const bool branch_taken_0x2db0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0DCu;
        // 0x2db0e0: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db0dc) {
            ctx->pc = 0x2DB174u;
            goto label_2db174;
        }
    }
    ctx->pc = 0x2DB0E4u;
label_2db0e4:
    // 0x2db0e4: 0xc0c5bba  jal         func_316EE8
label_2db0e8:
    if (ctx->pc == 0x2DB0E8u) {
        ctx->pc = 0x2DB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0E4u;
        // 0x2db0e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0ECu;
        goto label_2db0ec;
    }
    ctx->pc = 0x2DB0E4u;
    SET_GPR_U32(ctx, 31, 0x2DB0ECu);
    ctx->pc = 0x2DB0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB0E4u;
    // 0x2db0e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DB0E4u, 0x2DB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB0ECu;
label_2db0ec:
    // 0x2db0ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2db0ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2db0f0:
    // 0x2db0f0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2db0f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2db0f4:
    // 0x2db0f4: 0x0  nop
    ctx->pc = 0x2db0f4u;
    // NOP
label_2db0f8:
    // 0x2db0f8: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
label_2db0fc:
    if (ctx->pc == 0x2DB0FCu) {
        ctx->pc = 0x2DB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0F8u;
        // 0x2db0fc: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB100u;
        goto label_2db100;
    }
    ctx->pc = 0x2DB0F8u;
    {
        const bool branch_taken_0x2db0f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0F8u;
        // 0x2db0fc: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db0f8) {
            ctx->pc = 0x2DB174u;
            goto label_2db174;
        }
    }
    ctx->pc = 0x2DB100u;
label_2db100:
    // 0x2db100: 0x8e502cbc  lw          $s0, 0x2CBC($s2)
    ctx->pc = 0x2db100u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
label_2db104:
    // 0x2db104: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_2db108:
    if (ctx->pc == 0x2DB108u) {
        ctx->pc = 0x2DB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB104u;
        // 0x2db108: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB10Cu;
        goto label_2db10c;
    }
    ctx->pc = 0x2DB104u;
    {
        const bool branch_taken_0x2db104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB104u;
        // 0x2db108: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db104) {
            ctx->pc = 0x2DB148u;
            goto label_2db148;
        }
    }
    ctx->pc = 0x2DB10Cu;
label_2db10c:
    // 0x2db10c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db110:
    // 0x2db110: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db114:
    // 0x2db114: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2db114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db118:
    // 0x2db118: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db11c:
    // 0x2db11c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2db11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db120:
    // 0x2db120: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db124:
    // 0x2db124: 0xae452cbc  sw          $a1, 0x2CBC($s2)
    ctx->pc = 0x2db124u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 5));
label_2db128:
    // 0x2db128: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2db128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2db12c:
    // 0x2db12c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2db12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2db130:
    // 0x2db130: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2db130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2db134:
    // 0x2db134: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2db134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2db138:
    // 0x2db138: 0x1040feba  beqz        $v0, . + 4 + (-0x146 << 2)
label_2db13c:
    if (ctx->pc == 0x2DB13Cu) {
        ctx->pc = 0x2DB140u;
        goto label_2db140;
    }
    ctx->pc = 0x2DB138u;
    {
        const bool branch_taken_0x2db138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db138) {
            ctx->pc = 0x2DAC24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dac24;
        }
    }
    ctx->pc = 0x2DB140u;
label_2db140:
    // 0x2db140: 0x1000febd  b           . + 4 + (-0x143 << 2)
label_2db144:
    if (ctx->pc == 0x2DB144u) {
        ctx->pc = 0x2DB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB140u;
        // 0x2db144: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB148u;
        goto label_2db148;
    }
    ctx->pc = 0x2DB140u;
    {
        const bool branch_taken_0x2db140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB140u;
        // 0x2db144: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db140) {
            ctx->pc = 0x2DAC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dac38;
        }
    }
    ctx->pc = 0x2DB148u;
label_2db148:
    // 0x2db148: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db14c:
    // 0x2db14c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db150:
    // 0x2db150: 0x40f809  jalr        $v0
label_2db154:
    if (ctx->pc == 0x2DB154u) {
        ctx->pc = 0x2DB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB150u;
        // 0x2db154: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB158u;
        goto label_2db158;
    }
    ctx->pc = 0x2DB150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB158u);
        ctx->pc = 0x2DB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB150u;
        // 0x2db154: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB150u, 0x2DB158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB158u;
label_2db158:
    // 0x2db158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db15c:
    // 0x2db15c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db160:
    // 0x2db160: 0xc0ca318  jal         func_328C60
label_2db164:
    if (ctx->pc == 0x2DB164u) {
        ctx->pc = 0x2DB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB160u;
        // 0x2db164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB168u;
        goto label_2db168;
    }
    ctx->pc = 0x2DB160u;
    SET_GPR_U32(ctx, 31, 0x2DB168u);
    ctx->pc = 0x2DB164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB160u;
    // 0x2db164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB160u, 0x2DB168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB168u;
label_2db168:
    // 0x2db168: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db16c:
    // 0x2db16c: 0x10000079  b           . + 4 + (0x79 << 2)
label_2db170:
    if (ctx->pc == 0x2DB170u) {
        ctx->pc = 0x2DB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB16Cu;
        // 0x2db170: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB174u;
        goto label_2db174;
    }
    ctx->pc = 0x2DB16Cu;
    {
        const bool branch_taken_0x2db16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB16Cu;
        // 0x2db170: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db16c) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DB174u;
label_2db174:
    // 0x2db174: 0x10c0006d  beqz        $a2, . + 4 + (0x6D << 2)
label_2db178:
    if (ctx->pc == 0x2DB178u) {
        ctx->pc = 0x2DB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB174u;
        // 0x2db178: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB17Cu;
        goto label_2db17c;
    }
    ctx->pc = 0x2DB174u;
    {
        const bool branch_taken_0x2db174 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB174u;
        // 0x2db178: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db174) {
            ctx->pc = 0x2DB32Cu;
            goto label_2db32c;
        }
    }
    ctx->pc = 0x2DB17Cu;
label_2db17c:
    // 0x2db17c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2db17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2db180:
    // 0x2db180: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2db180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2db184:
    // 0x2db184: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db188:
    // 0x2db188: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2db188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db18c:
    // 0x2db18c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db190:
    // 0x2db190: 0x1000feca  b           . + 4 + (-0x136 << 2)
label_2db194:
    if (ctx->pc == 0x2DB194u) {
        ctx->pc = 0x2DB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB190u;
        // 0x2db194: 0xae452cbc  sw          $a1, 0x2CBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB198u;
        goto label_2db198;
    }
    ctx->pc = 0x2DB190u;
    {
        const bool branch_taken_0x2db190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB190u;
        // 0x2db194: 0xae452cbc  sw          $a1, 0x2CBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db190) {
            ctx->pc = 0x2DACBCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dacbc;
        }
    }
    ctx->pc = 0x2DB198u;
label_2db198:
    // 0x2db198: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2db198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db19c:
    // 0x2db19c: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2db19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2db1a0:
    // 0x2db1a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2db1a4:
    if (ctx->pc == 0x2DB1A4u) {
        ctx->pc = 0x2DB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1A0u;
        // 0x2db1a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1A8u;
        goto label_2db1a8;
    }
    ctx->pc = 0x2DB1A0u;
    {
        const bool branch_taken_0x2db1a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1A0u;
        // 0x2db1a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1a0) {
            ctx->pc = 0x2DB1B0u;
            goto label_2db1b0;
        }
    }
    ctx->pc = 0x2DB1A8u;
label_2db1a8:
    // 0x2db1a8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2db1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2db1ac:
    // 0x2db1ac: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2db1acu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2db1b0:
    // 0x2db1b0: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
label_2db1b4:
    if (ctx->pc == 0x2DB1B4u) {
        ctx->pc = 0x2DB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1B0u;
        // 0x2db1b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1B8u;
        goto label_2db1b8;
    }
    ctx->pc = 0x2DB1B0u;
    {
        const bool branch_taken_0x2db1b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1B0u;
        // 0x2db1b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1b0) {
            ctx->pc = 0x2DB210u;
            goto label_2db210;
        }
    }
    ctx->pc = 0x2DB1B8u;
label_2db1b8:
    // 0x2db1b8: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x2db1b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db1bc:
    // 0x2db1bc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2db1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2db1c0:
    // 0x2db1c0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2db1c4:
    if (ctx->pc == 0x2DB1C4u) {
        ctx->pc = 0x2DB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1C0u;
        // 0x2db1c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1C8u;
        goto label_2db1c8;
    }
    ctx->pc = 0x2DB1C0u;
    {
        const bool branch_taken_0x2db1c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1C0u;
        // 0x2db1c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1c0) {
            ctx->pc = 0x2DB1E4u;
            goto label_2db1e4;
        }
    }
    ctx->pc = 0x2DB1C8u;
label_2db1c8:
    // 0x2db1c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db1cc:
    // 0x2db1cc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2db1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db1d0:
    // 0x2db1d0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db1d4:
    // 0x2db1d4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2db1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db1d8:
    // 0x2db1d8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db1d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db1dc:
    // 0x2db1dc: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_2db1e0:
    if (ctx->pc == 0x2DB1E0u) {
        ctx->pc = 0x2DB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1DCu;
        // 0x2db1e0: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1E4u;
        goto label_2db1e4;
    }
    ctx->pc = 0x2DB1DCu;
    {
        const bool branch_taken_0x2db1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1DCu;
        // 0x2db1e0: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1dc) {
            ctx->pc = 0x2DB128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2db128;
        }
    }
    ctx->pc = 0x2DB1E4u;
label_2db1e4:
    // 0x2db1e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db1e8:
    // 0x2db1e8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db1ec:
    // 0x2db1ec: 0x40f809  jalr        $v0
label_2db1f0:
    if (ctx->pc == 0x2DB1F0u) {
        ctx->pc = 0x2DB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1ECu;
        // 0x2db1f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1F4u;
        goto label_2db1f4;
    }
    ctx->pc = 0x2DB1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB1F4u);
        ctx->pc = 0x2DB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1ECu;
        // 0x2db1f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB1ECu, 0x2DB1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB1F4u;
label_2db1f4:
    // 0x2db1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db1f8:
    // 0x2db1f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db1fc:
    // 0x2db1fc: 0xc0ca318  jal         func_328C60
label_2db200:
    if (ctx->pc == 0x2DB200u) {
        ctx->pc = 0x2DB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1FCu;
        // 0x2db200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB204u;
        goto label_2db204;
    }
    ctx->pc = 0x2DB1FCu;
    SET_GPR_U32(ctx, 31, 0x2DB204u);
    ctx->pc = 0x2DB200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB1FCu;
    // 0x2db200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB1FCu, 0x2DB204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB204u;
label_2db204:
    // 0x2db204: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db208:
    // 0x2db208: 0x10000052  b           . + 4 + (0x52 << 2)
label_2db20c:
    if (ctx->pc == 0x2DB20Cu) {
        ctx->pc = 0x2DB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB208u;
        // 0x2db20c: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB210u;
        goto label_2db210;
    }
    ctx->pc = 0x2DB208u;
    {
        const bool branch_taken_0x2db208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB208u;
        // 0x2db20c: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db208) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DB210u;
label_2db210:
    // 0x2db210: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2db210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2db214:
    // 0x2db214: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2db218:
    if (ctx->pc == 0x2DB218u) {
        ctx->pc = 0x2DB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB214u;
        // 0x2db218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB21Cu;
        goto label_2db21c;
    }
    ctx->pc = 0x2DB214u;
    {
        const bool branch_taken_0x2db214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB214u;
        // 0x2db218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db214) {
            ctx->pc = 0x2DB224u;
            goto label_2db224;
        }
    }
    ctx->pc = 0x2DB21Cu;
label_2db21c:
    // 0x2db21c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2db21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2db220:
    // 0x2db220: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2db220u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2db224:
    // 0x2db224: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_2db228:
    if (ctx->pc == 0x2DB228u) {
        ctx->pc = 0x2DB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB224u;
        // 0x2db228: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB22Cu;
        goto label_2db22c;
    }
    ctx->pc = 0x2DB224u;
    {
        const bool branch_taken_0x2db224 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB224u;
        // 0x2db228: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db224) {
            ctx->pc = 0x2DB244u;
            goto label_2db244;
        }
    }
    ctx->pc = 0x2DB22Cu;
label_2db22c:
    // 0x2db22c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2db230:
    if (ctx->pc == 0x2DB230u) {
        ctx->pc = 0x2DB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB22Cu;
        // 0x2db230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB234u;
        goto label_2db234;
    }
    ctx->pc = 0x2DB22Cu;
    {
        const bool branch_taken_0x2db22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB22Cu;
        // 0x2db230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db22c) {
            ctx->pc = 0x2DB23Cu;
            goto label_2db23c;
        }
    }
    ctx->pc = 0x2DB234u;
label_2db234:
    // 0x2db234: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2db234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2db238:
    // 0x2db238: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2db238u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2db23c:
    // 0x2db23c: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
label_2db240:
    if (ctx->pc == 0x2DB240u) {
        ctx->pc = 0x2DB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB23Cu;
        // 0x2db240: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB244u;
        goto label_2db244;
    }
    ctx->pc = 0x2DB23Cu;
    {
        const bool branch_taken_0x2db23c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB23Cu;
        // 0x2db240: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db23c) {
            ctx->pc = 0x2DB2BCu;
            goto label_2db2bc;
        }
    }
    ctx->pc = 0x2DB244u;
label_2db244:
    // 0x2db244: 0xc0c5bba  jal         func_316EE8
label_2db248:
    if (ctx->pc == 0x2DB248u) {
        ctx->pc = 0x2DB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB244u;
        // 0x2db248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB24Cu;
        goto label_2db24c;
    }
    ctx->pc = 0x2DB244u;
    SET_GPR_U32(ctx, 31, 0x2DB24Cu);
    ctx->pc = 0x2DB248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB244u;
    // 0x2db248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DB244u, 0x2DB24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB24Cu;
label_2db24c:
    // 0x2db24c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2db24cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2db250:
    // 0x2db250: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2db250u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2db254:
    // 0x2db254: 0x0  nop
    ctx->pc = 0x2db254u;
    // NOP
label_2db258:
    // 0x2db258: 0x4501fe8f  bc1t        . + 4 + (-0x171 << 2)
label_2db25c:
    if (ctx->pc == 0x2DB25Cu) {
        ctx->pc = 0x2DB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB258u;
        // 0x2db25c: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB260u;
        goto label_2db260;
    }
    ctx->pc = 0x2DB258u;
    {
        const bool branch_taken_0x2db258 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB258u;
        // 0x2db25c: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db258) {
            ctx->pc = 0x2DAC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dac98;
        }
    }
    ctx->pc = 0x2DB260u;
label_2db260:
    // 0x2db260: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2db260u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2db264:
    // 0x2db264: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2db264u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2db268:
    // 0x2db268: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_2db26c:
    if (ctx->pc == 0x2DB26Cu) {
        ctx->pc = 0x2DB26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB268u;
        // 0x2db26c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB270u;
        goto label_2db270;
    }
    ctx->pc = 0x2DB268u;
    {
        const bool branch_taken_0x2db268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB268u;
        // 0x2db26c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db268) {
            ctx->pc = 0x2DB290u;
            goto label_2db290;
        }
    }
    ctx->pc = 0x2DB270u;
label_2db270:
    // 0x2db270: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db274:
    // 0x2db274: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db278:
    // 0x2db278: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2db278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db27c:
    // 0x2db27c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db27cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db280:
    // 0x2db280: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2db280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db284:
    // 0x2db284: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db288:
    // 0x2db288: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
label_2db28c:
    if (ctx->pc == 0x2DB28Cu) {
        ctx->pc = 0x2DB28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB288u;
        // 0x2db28c: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB290u;
        goto label_2db290;
    }
    ctx->pc = 0x2DB288u;
    {
        const bool branch_taken_0x2db288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB288u;
        // 0x2db28c: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db288) {
            ctx->pc = 0x2DB128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2db128;
        }
    }
    ctx->pc = 0x2DB290u;
label_2db290:
    // 0x2db290: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db294:
    // 0x2db294: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db298:
    // 0x2db298: 0x40f809  jalr        $v0
label_2db29c:
    if (ctx->pc == 0x2DB29Cu) {
        ctx->pc = 0x2DB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB298u;
        // 0x2db29c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2A0u;
        goto label_2db2a0;
    }
    ctx->pc = 0x2DB298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB2A0u);
        ctx->pc = 0x2DB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB298u;
        // 0x2db29c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB298u, 0x2DB2A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB2A0u;
label_2db2a0:
    // 0x2db2a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db2a4:
    // 0x2db2a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db2a8:
    // 0x2db2a8: 0xc0ca318  jal         func_328C60
label_2db2ac:
    if (ctx->pc == 0x2DB2ACu) {
        ctx->pc = 0x2DB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2A8u;
        // 0x2db2ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2B0u;
        goto label_2db2b0;
    }
    ctx->pc = 0x2DB2A8u;
    SET_GPR_U32(ctx, 31, 0x2DB2B0u);
    ctx->pc = 0x2DB2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB2A8u;
    // 0x2db2ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB2A8u, 0x2DB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB2B0u;
label_2db2b0:
    // 0x2db2b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db2b4:
    // 0x2db2b4: 0x10000027  b           . + 4 + (0x27 << 2)
label_2db2b8:
    if (ctx->pc == 0x2DB2B8u) {
        ctx->pc = 0x2DB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2B4u;
        // 0x2db2b8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2BCu;
        goto label_2db2bc;
    }
    ctx->pc = 0x2DB2B4u;
    {
        const bool branch_taken_0x2db2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2B4u;
        // 0x2db2b8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db2b4) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DB2BCu;
label_2db2bc:
    // 0x2db2bc: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x2db2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_2db2c0:
    // 0x2db2c0: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2db2c4:
    if (ctx->pc == 0x2DB2C4u) {
        ctx->pc = 0x2DB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2C0u;
        // 0x2db2c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2C8u;
        goto label_2db2c8;
    }
    ctx->pc = 0x2DB2C0u;
    {
        const bool branch_taken_0x2db2c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2C0u;
        // 0x2db2c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db2c0) {
            ctx->pc = 0x2DB32Cu;
            goto label_2db32c;
        }
    }
    ctx->pc = 0x2DB2C8u;
label_2db2c8:
    // 0x2db2c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2db2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2db2cc:
    // 0x2db2cc: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2db2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2db2d0:
    // 0x2db2d0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db2d4:
    // 0x2db2d4: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2db2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db2d8:
    // 0x2db2d8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db2dc:
    // 0x2db2dc: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x2db2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_2db2e0:
    // 0x2db2e0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2db2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2db2e4:
    // 0x2db2e4: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2db2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2db2e8:
    // 0x2db2e8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2db2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2db2ec:
    // 0x2db2ec: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2db2ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2db2f0:
    // 0x2db2f0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2db2f4:
    if (ctx->pc == 0x2DB2F4u) {
        ctx->pc = 0x2DB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2F0u;
        // 0x2db2f4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2F8u;
        goto label_2db2f8;
    }
    ctx->pc = 0x2DB2F0u;
    {
        const bool branch_taken_0x2db2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db2f0) {
            ctx->pc = 0x2DB2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB2F0u;
            // 0x2db2f4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB30Cu;
            goto label_2db30c;
        }
    }
    ctx->pc = 0x2DB2F8u;
label_2db2f8:
    // 0x2db2f8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2db2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2db2fc:
    // 0x2db2fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2db2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2db300:
    // 0x2db300: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2db300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2db304:
    // 0x2db304: 0x10000006  b           . + 4 + (0x6 << 2)
label_2db308:
    if (ctx->pc == 0x2DB308u) {
        ctx->pc = 0x2DB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB304u;
        // 0x2db308: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB30Cu;
        goto label_2db30c;
    }
    ctx->pc = 0x2DB304u;
    {
        const bool branch_taken_0x2db304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB304u;
        // 0x2db308: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db304) {
            ctx->pc = 0x2DB320u;
            goto label_2db320;
        }
    }
    ctx->pc = 0x2DB30Cu;
label_2db30c:
    // 0x2db30c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2db30cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2db310:
    // 0x2db310: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2db310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2db314:
    // 0x2db314: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2db314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2db318:
    // 0x2db318: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2db318u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2db31c:
    // 0x2db31c: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2db31cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2db320:
    // 0x2db320: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2db320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2db324:
    // 0x2db324: 0x1000000e  b           . + 4 + (0xE << 2)
label_2db328:
    if (ctx->pc == 0x2DB328u) {
        ctx->pc = 0x2DB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB324u;
        // 0x2db328: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB32Cu;
        goto label_2db32c;
    }
    ctx->pc = 0x2DB324u;
    {
        const bool branch_taken_0x2db324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB324u;
        // 0x2db328: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db324) {
            ctx->pc = 0x2DB360u;
            goto label_2db360;
        }
    }
    ctx->pc = 0x2DB32Cu;
label_2db32c:
    // 0x2db32c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db330:
    // 0x2db330: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db334:
    // 0x2db334: 0x40f809  jalr        $v0
label_2db338:
    if (ctx->pc == 0x2DB338u) {
        ctx->pc = 0x2DB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB334u;
        // 0x2db338: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB33Cu;
        goto label_2db33c;
    }
    ctx->pc = 0x2DB334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB33Cu);
        ctx->pc = 0x2DB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB334u;
        // 0x2db338: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB334u, 0x2DB33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB33Cu;
label_2db33c:
    // 0x2db33c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db340:
    // 0x2db340: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db344:
    // 0x2db344: 0xc0ca318  jal         func_328C60
label_2db348:
    if (ctx->pc == 0x2DB348u) {
        ctx->pc = 0x2DB348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB344u;
        // 0x2db348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB34Cu;
        goto label_2db34c;
    }
    ctx->pc = 0x2DB344u;
    SET_GPR_U32(ctx, 31, 0x2DB34Cu);
    ctx->pc = 0x2DB348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB344u;
    // 0x2db348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB344u, 0x2DB34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB34Cu;
label_2db34c:
    // 0x2db34c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db34cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db350:
    // 0x2db350: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2db350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2db354:
    // 0x2db354: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2db354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2db358:
    // 0x2db358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2db358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db35c:
    // 0x2db35c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2db35cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2db360:
    // 0x2db360: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2db360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2db364:
    // 0x2db364: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2db364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2db368:
    // 0x2db368: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2db368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2db36c:
    // 0x2db36c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2db36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2db370:
    // 0x2db370: 0x3e00008  jr          $ra
label_2db374:
    if (ctx->pc == 0x2DB374u) {
        ctx->pc = 0x2DB374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB370u;
        // 0x2db374: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB378u;
        goto label_2db378;
    }
    ctx->pc = 0x2DB370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB370u;
        // 0x2db374: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DB378u;
label_2db378:
    // 0x2db378: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db37c:
    // 0x2db37c: 0x3e00008  jr          $ra
label_2db380:
    if (ctx->pc == 0x2DB380u) {
        ctx->pc = 0x2DB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB37Cu;
        // 0x2db380: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB384u;
        goto label_2db384;
    }
    ctx->pc = 0x2DB37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB37Cu;
        // 0x2db380: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DB384u;
label_2db384:
    // 0x2db384: 0x0  nop
    ctx->pc = 0x2db384u;
    // NOP
}
