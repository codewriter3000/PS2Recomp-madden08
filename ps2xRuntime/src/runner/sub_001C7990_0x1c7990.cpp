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

// Function: sub_001C7990
// Address: 0x1c7990 - 0x1c7ff0
void sub_001C7990_0x1c7990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7990_0x1c7990");
#endif

    switch (ctx->pc) {
        case 0x1c7990u: goto label_1c7990;
        case 0x1c7994u: goto label_1c7994;
        case 0x1c7998u: goto label_1c7998;
        case 0x1c799cu: goto label_1c799c;
        case 0x1c79a0u: goto label_1c79a0;
        case 0x1c79a4u: goto label_1c79a4;
        case 0x1c79a8u: goto label_1c79a8;
        case 0x1c79acu: goto label_1c79ac;
        case 0x1c79b0u: goto label_1c79b0;
        case 0x1c79b4u: goto label_1c79b4;
        case 0x1c79b8u: goto label_1c79b8;
        case 0x1c79bcu: goto label_1c79bc;
        case 0x1c79c0u: goto label_1c79c0;
        case 0x1c79c4u: goto label_1c79c4;
        case 0x1c79c8u: goto label_1c79c8;
        case 0x1c79ccu: goto label_1c79cc;
        case 0x1c79d0u: goto label_1c79d0;
        case 0x1c79d4u: goto label_1c79d4;
        case 0x1c79d8u: goto label_1c79d8;
        case 0x1c79dcu: goto label_1c79dc;
        case 0x1c79e0u: goto label_1c79e0;
        case 0x1c79e4u: goto label_1c79e4;
        case 0x1c79e8u: goto label_1c79e8;
        case 0x1c79ecu: goto label_1c79ec;
        case 0x1c79f0u: goto label_1c79f0;
        case 0x1c79f4u: goto label_1c79f4;
        case 0x1c79f8u: goto label_1c79f8;
        case 0x1c79fcu: goto label_1c79fc;
        case 0x1c7a00u: goto label_1c7a00;
        case 0x1c7a04u: goto label_1c7a04;
        case 0x1c7a08u: goto label_1c7a08;
        case 0x1c7a0cu: goto label_1c7a0c;
        case 0x1c7a10u: goto label_1c7a10;
        case 0x1c7a14u: goto label_1c7a14;
        case 0x1c7a18u: goto label_1c7a18;
        case 0x1c7a1cu: goto label_1c7a1c;
        case 0x1c7a20u: goto label_1c7a20;
        case 0x1c7a24u: goto label_1c7a24;
        case 0x1c7a28u: goto label_1c7a28;
        case 0x1c7a2cu: goto label_1c7a2c;
        case 0x1c7a30u: goto label_1c7a30;
        case 0x1c7a34u: goto label_1c7a34;
        case 0x1c7a38u: goto label_1c7a38;
        case 0x1c7a3cu: goto label_1c7a3c;
        case 0x1c7a40u: goto label_1c7a40;
        case 0x1c7a44u: goto label_1c7a44;
        case 0x1c7a48u: goto label_1c7a48;
        case 0x1c7a4cu: goto label_1c7a4c;
        case 0x1c7a50u: goto label_1c7a50;
        case 0x1c7a54u: goto label_1c7a54;
        case 0x1c7a58u: goto label_1c7a58;
        case 0x1c7a5cu: goto label_1c7a5c;
        case 0x1c7a60u: goto label_1c7a60;
        case 0x1c7a64u: goto label_1c7a64;
        case 0x1c7a68u: goto label_1c7a68;
        case 0x1c7a6cu: goto label_1c7a6c;
        case 0x1c7a70u: goto label_1c7a70;
        case 0x1c7a74u: goto label_1c7a74;
        case 0x1c7a78u: goto label_1c7a78;
        case 0x1c7a7cu: goto label_1c7a7c;
        case 0x1c7a80u: goto label_1c7a80;
        case 0x1c7a84u: goto label_1c7a84;
        case 0x1c7a88u: goto label_1c7a88;
        case 0x1c7a8cu: goto label_1c7a8c;
        case 0x1c7a90u: goto label_1c7a90;
        case 0x1c7a94u: goto label_1c7a94;
        case 0x1c7a98u: goto label_1c7a98;
        case 0x1c7a9cu: goto label_1c7a9c;
        case 0x1c7aa0u: goto label_1c7aa0;
        case 0x1c7aa4u: goto label_1c7aa4;
        case 0x1c7aa8u: goto label_1c7aa8;
        case 0x1c7aacu: goto label_1c7aac;
        case 0x1c7ab0u: goto label_1c7ab0;
        case 0x1c7ab4u: goto label_1c7ab4;
        case 0x1c7ab8u: goto label_1c7ab8;
        case 0x1c7abcu: goto label_1c7abc;
        case 0x1c7ac0u: goto label_1c7ac0;
        case 0x1c7ac4u: goto label_1c7ac4;
        case 0x1c7ac8u: goto label_1c7ac8;
        case 0x1c7accu: goto label_1c7acc;
        case 0x1c7ad0u: goto label_1c7ad0;
        case 0x1c7ad4u: goto label_1c7ad4;
        case 0x1c7ad8u: goto label_1c7ad8;
        case 0x1c7adcu: goto label_1c7adc;
        case 0x1c7ae0u: goto label_1c7ae0;
        case 0x1c7ae4u: goto label_1c7ae4;
        case 0x1c7ae8u: goto label_1c7ae8;
        case 0x1c7aecu: goto label_1c7aec;
        case 0x1c7af0u: goto label_1c7af0;
        case 0x1c7af4u: goto label_1c7af4;
        case 0x1c7af8u: goto label_1c7af8;
        case 0x1c7afcu: goto label_1c7afc;
        case 0x1c7b00u: goto label_1c7b00;
        case 0x1c7b04u: goto label_1c7b04;
        case 0x1c7b08u: goto label_1c7b08;
        case 0x1c7b0cu: goto label_1c7b0c;
        case 0x1c7b10u: goto label_1c7b10;
        case 0x1c7b14u: goto label_1c7b14;
        case 0x1c7b18u: goto label_1c7b18;
        case 0x1c7b1cu: goto label_1c7b1c;
        case 0x1c7b20u: goto label_1c7b20;
        case 0x1c7b24u: goto label_1c7b24;
        case 0x1c7b28u: goto label_1c7b28;
        case 0x1c7b2cu: goto label_1c7b2c;
        case 0x1c7b30u: goto label_1c7b30;
        case 0x1c7b34u: goto label_1c7b34;
        case 0x1c7b38u: goto label_1c7b38;
        case 0x1c7b3cu: goto label_1c7b3c;
        case 0x1c7b40u: goto label_1c7b40;
        case 0x1c7b44u: goto label_1c7b44;
        case 0x1c7b48u: goto label_1c7b48;
        case 0x1c7b4cu: goto label_1c7b4c;
        case 0x1c7b50u: goto label_1c7b50;
        case 0x1c7b54u: goto label_1c7b54;
        case 0x1c7b58u: goto label_1c7b58;
        case 0x1c7b5cu: goto label_1c7b5c;
        case 0x1c7b60u: goto label_1c7b60;
        case 0x1c7b64u: goto label_1c7b64;
        case 0x1c7b68u: goto label_1c7b68;
        case 0x1c7b6cu: goto label_1c7b6c;
        case 0x1c7b70u: goto label_1c7b70;
        case 0x1c7b74u: goto label_1c7b74;
        case 0x1c7b78u: goto label_1c7b78;
        case 0x1c7b7cu: goto label_1c7b7c;
        case 0x1c7b80u: goto label_1c7b80;
        case 0x1c7b84u: goto label_1c7b84;
        case 0x1c7b88u: goto label_1c7b88;
        case 0x1c7b8cu: goto label_1c7b8c;
        case 0x1c7b90u: goto label_1c7b90;
        case 0x1c7b94u: goto label_1c7b94;
        case 0x1c7b98u: goto label_1c7b98;
        case 0x1c7b9cu: goto label_1c7b9c;
        case 0x1c7ba0u: goto label_1c7ba0;
        case 0x1c7ba4u: goto label_1c7ba4;
        case 0x1c7ba8u: goto label_1c7ba8;
        case 0x1c7bacu: goto label_1c7bac;
        case 0x1c7bb0u: goto label_1c7bb0;
        case 0x1c7bb4u: goto label_1c7bb4;
        case 0x1c7bb8u: goto label_1c7bb8;
        case 0x1c7bbcu: goto label_1c7bbc;
        case 0x1c7bc0u: goto label_1c7bc0;
        case 0x1c7bc4u: goto label_1c7bc4;
        case 0x1c7bc8u: goto label_1c7bc8;
        case 0x1c7bccu: goto label_1c7bcc;
        case 0x1c7bd0u: goto label_1c7bd0;
        case 0x1c7bd4u: goto label_1c7bd4;
        case 0x1c7bd8u: goto label_1c7bd8;
        case 0x1c7bdcu: goto label_1c7bdc;
        case 0x1c7be0u: goto label_1c7be0;
        case 0x1c7be4u: goto label_1c7be4;
        case 0x1c7be8u: goto label_1c7be8;
        case 0x1c7becu: goto label_1c7bec;
        case 0x1c7bf0u: goto label_1c7bf0;
        case 0x1c7bf4u: goto label_1c7bf4;
        case 0x1c7bf8u: goto label_1c7bf8;
        case 0x1c7bfcu: goto label_1c7bfc;
        case 0x1c7c00u: goto label_1c7c00;
        case 0x1c7c04u: goto label_1c7c04;
        case 0x1c7c08u: goto label_1c7c08;
        case 0x1c7c0cu: goto label_1c7c0c;
        case 0x1c7c10u: goto label_1c7c10;
        case 0x1c7c14u: goto label_1c7c14;
        case 0x1c7c18u: goto label_1c7c18;
        case 0x1c7c1cu: goto label_1c7c1c;
        case 0x1c7c20u: goto label_1c7c20;
        case 0x1c7c24u: goto label_1c7c24;
        case 0x1c7c28u: goto label_1c7c28;
        case 0x1c7c2cu: goto label_1c7c2c;
        case 0x1c7c30u: goto label_1c7c30;
        case 0x1c7c34u: goto label_1c7c34;
        case 0x1c7c38u: goto label_1c7c38;
        case 0x1c7c3cu: goto label_1c7c3c;
        case 0x1c7c40u: goto label_1c7c40;
        case 0x1c7c44u: goto label_1c7c44;
        case 0x1c7c48u: goto label_1c7c48;
        case 0x1c7c4cu: goto label_1c7c4c;
        case 0x1c7c50u: goto label_1c7c50;
        case 0x1c7c54u: goto label_1c7c54;
        case 0x1c7c58u: goto label_1c7c58;
        case 0x1c7c5cu: goto label_1c7c5c;
        case 0x1c7c60u: goto label_1c7c60;
        case 0x1c7c64u: goto label_1c7c64;
        case 0x1c7c68u: goto label_1c7c68;
        case 0x1c7c6cu: goto label_1c7c6c;
        case 0x1c7c70u: goto label_1c7c70;
        case 0x1c7c74u: goto label_1c7c74;
        case 0x1c7c78u: goto label_1c7c78;
        case 0x1c7c7cu: goto label_1c7c7c;
        case 0x1c7c80u: goto label_1c7c80;
        case 0x1c7c84u: goto label_1c7c84;
        case 0x1c7c88u: goto label_1c7c88;
        case 0x1c7c8cu: goto label_1c7c8c;
        case 0x1c7c90u: goto label_1c7c90;
        case 0x1c7c94u: goto label_1c7c94;
        case 0x1c7c98u: goto label_1c7c98;
        case 0x1c7c9cu: goto label_1c7c9c;
        case 0x1c7ca0u: goto label_1c7ca0;
        case 0x1c7ca4u: goto label_1c7ca4;
        case 0x1c7ca8u: goto label_1c7ca8;
        case 0x1c7cacu: goto label_1c7cac;
        case 0x1c7cb0u: goto label_1c7cb0;
        case 0x1c7cb4u: goto label_1c7cb4;
        case 0x1c7cb8u: goto label_1c7cb8;
        case 0x1c7cbcu: goto label_1c7cbc;
        case 0x1c7cc0u: goto label_1c7cc0;
        case 0x1c7cc4u: goto label_1c7cc4;
        case 0x1c7cc8u: goto label_1c7cc8;
        case 0x1c7cccu: goto label_1c7ccc;
        case 0x1c7cd0u: goto label_1c7cd0;
        case 0x1c7cd4u: goto label_1c7cd4;
        case 0x1c7cd8u: goto label_1c7cd8;
        case 0x1c7cdcu: goto label_1c7cdc;
        case 0x1c7ce0u: goto label_1c7ce0;
        case 0x1c7ce4u: goto label_1c7ce4;
        case 0x1c7ce8u: goto label_1c7ce8;
        case 0x1c7cecu: goto label_1c7cec;
        case 0x1c7cf0u: goto label_1c7cf0;
        case 0x1c7cf4u: goto label_1c7cf4;
        case 0x1c7cf8u: goto label_1c7cf8;
        case 0x1c7cfcu: goto label_1c7cfc;
        case 0x1c7d00u: goto label_1c7d00;
        case 0x1c7d04u: goto label_1c7d04;
        case 0x1c7d08u: goto label_1c7d08;
        case 0x1c7d0cu: goto label_1c7d0c;
        case 0x1c7d10u: goto label_1c7d10;
        case 0x1c7d14u: goto label_1c7d14;
        case 0x1c7d18u: goto label_1c7d18;
        case 0x1c7d1cu: goto label_1c7d1c;
        case 0x1c7d20u: goto label_1c7d20;
        case 0x1c7d24u: goto label_1c7d24;
        case 0x1c7d28u: goto label_1c7d28;
        case 0x1c7d2cu: goto label_1c7d2c;
        case 0x1c7d30u: goto label_1c7d30;
        case 0x1c7d34u: goto label_1c7d34;
        case 0x1c7d38u: goto label_1c7d38;
        case 0x1c7d3cu: goto label_1c7d3c;
        case 0x1c7d40u: goto label_1c7d40;
        case 0x1c7d44u: goto label_1c7d44;
        case 0x1c7d48u: goto label_1c7d48;
        case 0x1c7d4cu: goto label_1c7d4c;
        case 0x1c7d50u: goto label_1c7d50;
        case 0x1c7d54u: goto label_1c7d54;
        case 0x1c7d58u: goto label_1c7d58;
        case 0x1c7d5cu: goto label_1c7d5c;
        case 0x1c7d60u: goto label_1c7d60;
        case 0x1c7d64u: goto label_1c7d64;
        case 0x1c7d68u: goto label_1c7d68;
        case 0x1c7d6cu: goto label_1c7d6c;
        case 0x1c7d70u: goto label_1c7d70;
        case 0x1c7d74u: goto label_1c7d74;
        case 0x1c7d78u: goto label_1c7d78;
        case 0x1c7d7cu: goto label_1c7d7c;
        case 0x1c7d80u: goto label_1c7d80;
        case 0x1c7d84u: goto label_1c7d84;
        case 0x1c7d88u: goto label_1c7d88;
        case 0x1c7d8cu: goto label_1c7d8c;
        case 0x1c7d90u: goto label_1c7d90;
        case 0x1c7d94u: goto label_1c7d94;
        case 0x1c7d98u: goto label_1c7d98;
        case 0x1c7d9cu: goto label_1c7d9c;
        case 0x1c7da0u: goto label_1c7da0;
        case 0x1c7da4u: goto label_1c7da4;
        case 0x1c7da8u: goto label_1c7da8;
        case 0x1c7dacu: goto label_1c7dac;
        case 0x1c7db0u: goto label_1c7db0;
        case 0x1c7db4u: goto label_1c7db4;
        case 0x1c7db8u: goto label_1c7db8;
        case 0x1c7dbcu: goto label_1c7dbc;
        case 0x1c7dc0u: goto label_1c7dc0;
        case 0x1c7dc4u: goto label_1c7dc4;
        case 0x1c7dc8u: goto label_1c7dc8;
        case 0x1c7dccu: goto label_1c7dcc;
        case 0x1c7dd0u: goto label_1c7dd0;
        case 0x1c7dd4u: goto label_1c7dd4;
        case 0x1c7dd8u: goto label_1c7dd8;
        case 0x1c7ddcu: goto label_1c7ddc;
        case 0x1c7de0u: goto label_1c7de0;
        case 0x1c7de4u: goto label_1c7de4;
        case 0x1c7de8u: goto label_1c7de8;
        case 0x1c7decu: goto label_1c7dec;
        case 0x1c7df0u: goto label_1c7df0;
        case 0x1c7df4u: goto label_1c7df4;
        case 0x1c7df8u: goto label_1c7df8;
        case 0x1c7dfcu: goto label_1c7dfc;
        case 0x1c7e00u: goto label_1c7e00;
        case 0x1c7e04u: goto label_1c7e04;
        case 0x1c7e08u: goto label_1c7e08;
        case 0x1c7e0cu: goto label_1c7e0c;
        case 0x1c7e10u: goto label_1c7e10;
        case 0x1c7e14u: goto label_1c7e14;
        case 0x1c7e18u: goto label_1c7e18;
        case 0x1c7e1cu: goto label_1c7e1c;
        case 0x1c7e20u: goto label_1c7e20;
        case 0x1c7e24u: goto label_1c7e24;
        case 0x1c7e28u: goto label_1c7e28;
        case 0x1c7e2cu: goto label_1c7e2c;
        case 0x1c7e30u: goto label_1c7e30;
        case 0x1c7e34u: goto label_1c7e34;
        case 0x1c7e38u: goto label_1c7e38;
        case 0x1c7e3cu: goto label_1c7e3c;
        case 0x1c7e40u: goto label_1c7e40;
        case 0x1c7e44u: goto label_1c7e44;
        case 0x1c7e48u: goto label_1c7e48;
        case 0x1c7e4cu: goto label_1c7e4c;
        case 0x1c7e50u: goto label_1c7e50;
        case 0x1c7e54u: goto label_1c7e54;
        case 0x1c7e58u: goto label_1c7e58;
        case 0x1c7e5cu: goto label_1c7e5c;
        case 0x1c7e60u: goto label_1c7e60;
        case 0x1c7e64u: goto label_1c7e64;
        case 0x1c7e68u: goto label_1c7e68;
        case 0x1c7e6cu: goto label_1c7e6c;
        case 0x1c7e70u: goto label_1c7e70;
        case 0x1c7e74u: goto label_1c7e74;
        case 0x1c7e78u: goto label_1c7e78;
        case 0x1c7e7cu: goto label_1c7e7c;
        case 0x1c7e80u: goto label_1c7e80;
        case 0x1c7e84u: goto label_1c7e84;
        case 0x1c7e88u: goto label_1c7e88;
        case 0x1c7e8cu: goto label_1c7e8c;
        case 0x1c7e90u: goto label_1c7e90;
        case 0x1c7e94u: goto label_1c7e94;
        case 0x1c7e98u: goto label_1c7e98;
        case 0x1c7e9cu: goto label_1c7e9c;
        case 0x1c7ea0u: goto label_1c7ea0;
        case 0x1c7ea4u: goto label_1c7ea4;
        case 0x1c7ea8u: goto label_1c7ea8;
        case 0x1c7eacu: goto label_1c7eac;
        case 0x1c7eb0u: goto label_1c7eb0;
        case 0x1c7eb4u: goto label_1c7eb4;
        case 0x1c7eb8u: goto label_1c7eb8;
        case 0x1c7ebcu: goto label_1c7ebc;
        case 0x1c7ec0u: goto label_1c7ec0;
        case 0x1c7ec4u: goto label_1c7ec4;
        case 0x1c7ec8u: goto label_1c7ec8;
        case 0x1c7eccu: goto label_1c7ecc;
        case 0x1c7ed0u: goto label_1c7ed0;
        case 0x1c7ed4u: goto label_1c7ed4;
        case 0x1c7ed8u: goto label_1c7ed8;
        case 0x1c7edcu: goto label_1c7edc;
        case 0x1c7ee0u: goto label_1c7ee0;
        case 0x1c7ee4u: goto label_1c7ee4;
        case 0x1c7ee8u: goto label_1c7ee8;
        case 0x1c7eecu: goto label_1c7eec;
        case 0x1c7ef0u: goto label_1c7ef0;
        case 0x1c7ef4u: goto label_1c7ef4;
        case 0x1c7ef8u: goto label_1c7ef8;
        case 0x1c7efcu: goto label_1c7efc;
        case 0x1c7f00u: goto label_1c7f00;
        case 0x1c7f04u: goto label_1c7f04;
        case 0x1c7f08u: goto label_1c7f08;
        case 0x1c7f0cu: goto label_1c7f0c;
        case 0x1c7f10u: goto label_1c7f10;
        case 0x1c7f14u: goto label_1c7f14;
        case 0x1c7f18u: goto label_1c7f18;
        case 0x1c7f1cu: goto label_1c7f1c;
        case 0x1c7f20u: goto label_1c7f20;
        case 0x1c7f24u: goto label_1c7f24;
        case 0x1c7f28u: goto label_1c7f28;
        case 0x1c7f2cu: goto label_1c7f2c;
        case 0x1c7f30u: goto label_1c7f30;
        case 0x1c7f34u: goto label_1c7f34;
        case 0x1c7f38u: goto label_1c7f38;
        case 0x1c7f3cu: goto label_1c7f3c;
        case 0x1c7f40u: goto label_1c7f40;
        case 0x1c7f44u: goto label_1c7f44;
        case 0x1c7f48u: goto label_1c7f48;
        case 0x1c7f4cu: goto label_1c7f4c;
        case 0x1c7f50u: goto label_1c7f50;
        case 0x1c7f54u: goto label_1c7f54;
        case 0x1c7f58u: goto label_1c7f58;
        case 0x1c7f5cu: goto label_1c7f5c;
        case 0x1c7f60u: goto label_1c7f60;
        case 0x1c7f64u: goto label_1c7f64;
        case 0x1c7f68u: goto label_1c7f68;
        case 0x1c7f6cu: goto label_1c7f6c;
        case 0x1c7f70u: goto label_1c7f70;
        case 0x1c7f74u: goto label_1c7f74;
        case 0x1c7f78u: goto label_1c7f78;
        case 0x1c7f7cu: goto label_1c7f7c;
        case 0x1c7f80u: goto label_1c7f80;
        case 0x1c7f84u: goto label_1c7f84;
        case 0x1c7f88u: goto label_1c7f88;
        case 0x1c7f8cu: goto label_1c7f8c;
        case 0x1c7f90u: goto label_1c7f90;
        case 0x1c7f94u: goto label_1c7f94;
        case 0x1c7f98u: goto label_1c7f98;
        case 0x1c7f9cu: goto label_1c7f9c;
        case 0x1c7fa0u: goto label_1c7fa0;
        case 0x1c7fa4u: goto label_1c7fa4;
        case 0x1c7fa8u: goto label_1c7fa8;
        case 0x1c7facu: goto label_1c7fac;
        case 0x1c7fb0u: goto label_1c7fb0;
        case 0x1c7fb4u: goto label_1c7fb4;
        case 0x1c7fb8u: goto label_1c7fb8;
        case 0x1c7fbcu: goto label_1c7fbc;
        case 0x1c7fc0u: goto label_1c7fc0;
        case 0x1c7fc4u: goto label_1c7fc4;
        case 0x1c7fc8u: goto label_1c7fc8;
        case 0x1c7fccu: goto label_1c7fcc;
        case 0x1c7fd0u: goto label_1c7fd0;
        case 0x1c7fd4u: goto label_1c7fd4;
        case 0x1c7fd8u: goto label_1c7fd8;
        case 0x1c7fdcu: goto label_1c7fdc;
        case 0x1c7fe0u: goto label_1c7fe0;
        case 0x1c7fe4u: goto label_1c7fe4;
        case 0x1c7fe8u: goto label_1c7fe8;
        case 0x1c7fecu: goto label_1c7fec;
        default: break;
    }

    ctx->pc = 0x1c7990u;

label_1c7990:
    // 0x1c7990: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1c7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_1c7994:
    // 0x1c7994: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1c7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_1c7998:
    // 0x1c7998: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1c7998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_1c799c:
    // 0x1c799c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c799cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c79a0:
    // 0x1c79a0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1c79a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_1c79a4:
    // 0x1c79a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c79a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c79a8:
    // 0x1c79a8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1c79a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_1c79ac:
    // 0x1c79ac: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1c79acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c79b0:
    // 0x1c79b0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1c79b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_1c79b4:
    // 0x1c79b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c79b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c79b8:
    // 0x1c79b8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1c79b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_1c79bc:
    // 0x1c79bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c79bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c79c0:
    // 0x1c79c0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c79c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1c79c4:
    // 0x1c79c4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1c79c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c79c8:
    // 0x1c79c8: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1c79c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_1c79cc:
    // 0x1c79cc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1c79ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1c79d0:
    // 0x1c79d0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1c79d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_1c79d4:
    // 0x1c79d4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1c79d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1c79d8:
    // 0x1c79d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c79d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_1c79dc:
    // 0x1c79dc: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1c79dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1c79e0:
    // 0x1c79e0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x1c79e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1c79e4:
    // 0x1c79e4: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1c79e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
label_1c79e8:
    // 0x1c79e8: 0xc1ff91c  jal         func_7FE470
label_1c79ec:
    if (ctx->pc == 0x1C79ECu) {
        ctx->pc = 0x1C79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C79E8u;
        // 0x1c79ec: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C79F0u;
        goto label_1c79f0;
    }
    ctx->pc = 0x1C79E8u;
    SET_GPR_U32(ctx, 31, 0x1C79F0u);
    ctx->pc = 0x1C79ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C79E8u;
    // 0x1c79ec: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C79E8u, 0x1C79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C79F0u;
label_1c79f0:
    // 0x1c79f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c79f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c79f4:
    // 0x1c79f4: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
label_1c79f8:
    if (ctx->pc == 0x1C79F8u) {
        ctx->pc = 0x1C79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C79F4u;
        // 0x1c79f8: 0xa3a00031  sb          $zero, 0x31($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C79FCu;
        goto label_1c79fc;
    }
    ctx->pc = 0x1C79F4u;
    {
        const bool branch_taken_0x1c79f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C79F4u;
        // 0x1c79f8: 0xa3a00031  sb          $zero, 0x31($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c79f4) {
            ctx->pc = 0x1C7A40u;
            goto label_1c7a40;
        }
    }
    ctx->pc = 0x1C79FCu;
label_1c79fc:
    // 0x1c79fc: 0xc071990  jal         func_1C6640
label_1c7a00:
    if (ctx->pc == 0x1C7A00u) {
        ctx->pc = 0x1C7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C79FCu;
        // 0x1c7a00: 0x27a40031  addiu       $a0, $sp, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A04u;
        goto label_1c7a04;
    }
    ctx->pc = 0x1C79FCu;
    SET_GPR_U32(ctx, 31, 0x1C7A04u);
    ctx->pc = 0x1C7A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C79FCu;
    // 0x1c7a00: 0x27a40031  addiu       $a0, $sp, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6640u, 0x1C79FCu, 0x1C7A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A04u;
label_1c7a04:
    // 0x1c7a04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a08:
    // 0x1c7a08: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
label_1c7a0c:
    if (ctx->pc == 0x1C7A0Cu) {
        ctx->pc = 0x1C7A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A08u;
        // 0x1c7a0c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A10u;
        goto label_1c7a10;
    }
    ctx->pc = 0x1C7A08u;
    {
        const bool branch_taken_0x1c7a08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A08u;
        // 0x1c7a0c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a08) {
            ctx->pc = 0x1C7A44u;
            goto label_1c7a44;
        }
    }
    ctx->pc = 0x1C7A10u;
label_1c7a10:
    // 0x1c7a10: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x1c7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_1c7a14:
    // 0x1c7a14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c7a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a18:
    // 0x1c7a18: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1c7a18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a1c:
    // 0x1c7a1c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c7a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1c7a20:
    // 0x1c7a20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c7a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a24:
    // 0x1c7a24: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c7a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a28:
    // 0x1c7a28: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c7a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a2c:
    // 0x1c7a2c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c7a2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a30:
    // 0x1c7a30: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1c7a30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a34:
    // 0x1c7a34: 0xc071c60  jal         func_1C7180
label_1c7a38:
    if (ctx->pc == 0x1C7A38u) {
        ctx->pc = 0x1C7A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A34u;
        // 0x1c7a38: 0x27ab0034  addiu       $t3, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A3Cu;
        goto label_1c7a3c;
    }
    ctx->pc = 0x1C7A34u;
    SET_GPR_U32(ctx, 31, 0x1C7A3Cu);
    ctx->pc = 0x1C7A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A34u;
    // 0x1c7a38: 0x27ab0034  addiu       $t3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7180u, 0x1C7A34u, 0x1C7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A3Cu;
label_1c7a3c:
    // 0x1c7a3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a40:
    // 0x1c7a40: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1c7a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1c7a44:
    // 0x1c7a44: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1c7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1c7a48:
    // 0x1c7a48: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1c7a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1c7a4c:
    // 0x1c7a4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1c7a50:
    if (ctx->pc == 0x1C7A50u) {
        ctx->pc = 0x1C7A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A4Cu;
        // 0x1c7a50: 0x93a20031  lbu         $v0, 0x31($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A54u;
        goto label_1c7a54;
    }
    ctx->pc = 0x1C7A4Cu;
    {
        const bool branch_taken_0x1c7a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A4Cu;
        // 0x1c7a50: 0x93a20031  lbu         $v0, 0x31($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a4c) {
            ctx->pc = 0x1C7A60u;
            goto label_1c7a60;
        }
    }
    ctx->pc = 0x1C7A54u;
label_1c7a54:
    // 0x1c7a54: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1c7a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1c7a58:
    // 0x1c7a58: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_1c7a5c:
    if (ctx->pc == 0x1C7A5Cu) {
        ctx->pc = 0x1C7A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A58u;
        // 0x1c7a5c: 0x93a20031  lbu         $v0, 0x31($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A60u;
        goto label_1c7a60;
    }
    ctx->pc = 0x1C7A58u;
    {
        const bool branch_taken_0x1c7a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A58u;
        // 0x1c7a5c: 0x93a20031  lbu         $v0, 0x31($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a58) {
            ctx->pc = 0x1C7A94u;
            goto label_1c7a94;
        }
    }
    ctx->pc = 0x1C7A60u;
label_1c7a60:
    // 0x1c7a60: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1c7a64:
    if (ctx->pc == 0x1C7A64u) {
        ctx->pc = 0x1C7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A60u;
        // 0x1c7a64: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A68u;
        goto label_1c7a68;
    }
    ctx->pc = 0x1C7A60u;
    {
        const bool branch_taken_0x1c7a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A60u;
        // 0x1c7a64: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a60) {
            ctx->pc = 0x1C7A94u;
            goto label_1c7a94;
        }
    }
    ctx->pc = 0x1C7A68u;
label_1c7a68:
    // 0x1c7a68: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1c7a6c:
    if (ctx->pc == 0x1C7A6Cu) {
        ctx->pc = 0x1C7A70u;
        goto label_1c7a70;
    }
    ctx->pc = 0x1C7A68u;
    {
        const bool branch_taken_0x1c7a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7a68) {
            ctx->pc = 0x1C7A94u;
            goto label_1c7a94;
        }
    }
    ctx->pc = 0x1C7A70u;
label_1c7a70:
    // 0x1c7a70: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_1c7a74:
    if (ctx->pc == 0x1C7A74u) {
        ctx->pc = 0x1C7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A70u;
        // 0x1c7a74: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A78u;
        goto label_1c7a78;
    }
    ctx->pc = 0x1C7A70u;
    {
        const bool branch_taken_0x1c7a70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A70u;
        // 0x1c7a74: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a70) {
            ctx->pc = 0x1C7A94u;
            goto label_1c7a94;
        }
    }
    ctx->pc = 0x1C7A78u;
label_1c7a78:
    // 0x1c7a78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c7a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a7c:
    // 0x1c7a7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c7a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a80:
    // 0x1c7a80: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1c7a80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a84:
    // 0x1c7a84: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1c7a84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a88:
    // 0x1c7a88: 0xc0852e2  jal         func_214B88
label_1c7a8c:
    if (ctx->pc == 0x1C7A8Cu) {
        ctx->pc = 0x1C7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A88u;
        // 0x1c7a8c: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A90u;
        goto label_1c7a90;
    }
    ctx->pc = 0x1C7A88u;
    SET_GPR_U32(ctx, 31, 0x1C7A90u);
    ctx->pc = 0x1C7A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A88u;
    // 0x1c7a8c: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B88u, 0x1C7A88u, 0x1C7A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A90u;
label_1c7a90:
    // 0x1c7a90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a94:
    // 0x1c7a94: 0x14800142  bnez        $a0, . + 4 + (0x142 << 2)
label_1c7a98:
    if (ctx->pc == 0x1C7A98u) {
        ctx->pc = 0x1C7A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A94u;
        // 0x1c7a98: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7A9Cu;
        goto label_1c7a9c;
    }
    ctx->pc = 0x1C7A94u;
    {
        const bool branch_taken_0x1c7a94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A94u;
        // 0x1c7a98: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a94) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7A9Cu;
label_1c7a9c:
    // 0x1c7a9c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c7aa0:
    // 0x1c7aa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7aa4:
    // 0x1c7aa4: 0x24a52b48  addiu       $a1, $a1, 0x2B48
    ctx->pc = 0x1c7aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11080));
label_1c7aa8:
    // 0x1c7aa8: 0xc1ff91c  jal         func_7FE470
label_1c7aac:
    if (ctx->pc == 0x1C7AACu) {
        ctx->pc = 0x1C7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AA8u;
        // 0x1c7aac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7AB0u;
        goto label_1c7ab0;
    }
    ctx->pc = 0x1C7AA8u;
    SET_GPR_U32(ctx, 31, 0x1C7AB0u);
    ctx->pc = 0x1C7AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7AA8u;
    // 0x1c7aac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7AA8u, 0x1C7AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7AB0u;
label_1c7ab0:
    // 0x1c7ab0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7ab4:
    // 0x1c7ab4: 0x1480013a  bnez        $a0, . + 4 + (0x13A << 2)
label_1c7ab8:
    if (ctx->pc == 0x1C7AB8u) {
        ctx->pc = 0x1C7ABCu;
        goto label_1c7abc;
    }
    ctx->pc = 0x1C7AB4u;
    {
        const bool branch_taken_0x1c7ab4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7ab4) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7ABCu;
label_1c7abc:
    // 0x1c7abc: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x1c7abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1c7ac0:
    // 0x1c7ac0: 0x38a203ff  xori        $v0, $a1, 0x3FF
    ctx->pc = 0x1c7ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1023);
label_1c7ac4:
    // 0x1c7ac4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_1c7ac8:
    if (ctx->pc == 0x1C7AC8u) {
        ctx->pc = 0x1C7AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AC4u;
        // 0x1c7ac8: 0x2182b  sltu        $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7ACCu;
        goto label_1c7acc;
    }
    ctx->pc = 0x1C7AC4u;
    {
        const bool branch_taken_0x1c7ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AC4u;
        // 0x1c7ac8: 0x2182b  sltu        $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ac4) {
            ctx->pc = 0x1C7B60u;
            goto label_1c7b60;
        }
    }
    ctx->pc = 0x1C7ACCu;
label_1c7acc:
    // 0x1c7acc: 0x93a60031  lbu         $a2, 0x31($sp)
    ctx->pc = 0x1c7accu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
label_1c7ad0:
    // 0x1c7ad0: 0x14c30023  bne         $a2, $v1, . + 4 + (0x23 << 2)
label_1c7ad4:
    if (ctx->pc == 0x1C7AD4u) {
        ctx->pc = 0x1C7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AD0u;
        // 0x1c7ad4: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7AD8u;
        goto label_1c7ad8;
    }
    ctx->pc = 0x1C7AD0u;
    {
        const bool branch_taken_0x1c7ad0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AD0u;
        // 0x1c7ad4: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ad0) {
            ctx->pc = 0x1C7B60u;
            goto label_1c7b60;
        }
    }
    ctx->pc = 0x1C7AD8u;
label_1c7ad8:
    // 0x1c7ad8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c7adc:
    // 0x1c7adc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1c7ae0:
    if (ctx->pc == 0x1C7AE0u) {
        ctx->pc = 0x1C7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7ADCu;
        // 0x1c7ae0: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7AE4u;
        goto label_1c7ae4;
    }
    ctx->pc = 0x1C7ADCu;
    {
        const bool branch_taken_0x1c7adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7ADCu;
        // 0x1c7ae0: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7adc) {
            ctx->pc = 0x1C7AECu;
            goto label_1c7aec;
        }
    }
    ctx->pc = 0x1C7AE4u;
label_1c7ae4:
    // 0x1c7ae4: 0x1446001e  bne         $v0, $a2, . + 4 + (0x1E << 2)
label_1c7ae8:
    if (ctx->pc == 0x1C7AE8u) {
        ctx->pc = 0x1C7AECu;
        goto label_1c7aec;
    }
    ctx->pc = 0x1C7AE4u;
    {
        const bool branch_taken_0x1c7ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1c7ae4) {
            ctx->pc = 0x1C7B60u;
            goto label_1c7b60;
        }
    }
    ctx->pc = 0x1C7AECu;
label_1c7aec:
    // 0x1c7aec: 0x16250007  bne         $s1, $a1, . + 4 + (0x7 << 2)
label_1c7af0:
    if (ctx->pc == 0x1C7AF0u) {
        ctx->pc = 0x1C7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AECu;
        // 0x1c7af0: 0x8f82d7b0  lw          $v0, -0x2850($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7AF4u;
        goto label_1c7af4;
    }
    ctx->pc = 0x1C7AECu;
    {
        const bool branch_taken_0x1c7aec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AECu;
        // 0x1c7af0: 0x8f82d7b0  lw          $v0, -0x2850($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7aec) {
            ctx->pc = 0x1C7B0Cu;
            goto label_1c7b0c;
        }
    }
    ctx->pc = 0x1C7AF4u;
label_1c7af4:
    // 0x1c7af4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c7af8:
    // 0x1c7af8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7afc:
    // 0x1c7afc: 0x24a51b20  addiu       $a1, $a1, 0x1B20
    ctx->pc = 0x1c7afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6944));
label_1c7b00:
    // 0x1c7b00: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c7b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b04:
    // 0x1c7b04: 0x10000013  b           . + 4 + (0x13 << 2)
label_1c7b08:
    if (ctx->pc == 0x1C7B08u) {
        ctx->pc = 0x1C7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B04u;
        // 0x1c7b08: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7B0Cu;
        goto label_1c7b0c;
    }
    ctx->pc = 0x1C7B04u;
    {
        const bool branch_taken_0x1c7b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B04u;
        // 0x1c7b08: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b04) {
            ctx->pc = 0x1C7B54u;
            goto label_1c7b54;
        }
    }
    ctx->pc = 0x1C7B0Cu;
label_1c7b0c:
    // 0x1c7b0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c7b10:
    if (ctx->pc == 0x1C7B10u) {
        ctx->pc = 0x1C7B14u;
        goto label_1c7b14;
    }
    ctx->pc = 0x1C7B0Cu;
    {
        const bool branch_taken_0x1c7b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7b0c) {
            ctx->pc = 0x1C7B24u;
            goto label_1c7b24;
        }
    }
    ctx->pc = 0x1C7B14u;
label_1c7b14:
    // 0x1c7b14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c7b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b18:
    // 0x1c7b18: 0x40f809  jalr        $v0
label_1c7b1c:
    if (ctx->pc == 0x1C7B1Cu) {
        ctx->pc = 0x1C7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B18u;
        // 0x1c7b1c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7B20u;
        goto label_1c7b20;
    }
    ctx->pc = 0x1C7B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C7B20u);
        ctx->pc = 0x1C7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B18u;
        // 0x1c7b1c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7B18u, 0x1C7B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C7B20u;
label_1c7b20:
    // 0x1c7b20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b24:
    // 0x1c7b24: 0x1480011e  bnez        $a0, . + 4 + (0x11E << 2)
label_1c7b28:
    if (ctx->pc == 0x1C7B28u) {
        ctx->pc = 0x1C7B2Cu;
        goto label_1c7b2c;
    }
    ctx->pc = 0x1C7B24u;
    {
        const bool branch_taken_0x1c7b24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7b24) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7B2Cu;
label_1c7b2c:
    // 0x1c7b2c: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x1c7b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1c7b30:
    // 0x1c7b30: 0xc070ffa  jal         func_1C3FE8
label_1c7b34:
    if (ctx->pc == 0x1C7B34u) {
        ctx->pc = 0x1C7B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B30u;
        // 0x1c7b34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7B38u;
        goto label_1c7b38;
    }
    ctx->pc = 0x1C7B30u;
    SET_GPR_U32(ctx, 31, 0x1C7B38u);
    ctx->pc = 0x1C7B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7B30u;
    // 0x1c7b34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3FE8u, 0x1C7B30u, 0x1C7B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B38u;
label_1c7b38:
    // 0x1c7b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b3c:
    // 0x1c7b3c: 0x14800118  bnez        $a0, . + 4 + (0x118 << 2)
label_1c7b40:
    if (ctx->pc == 0x1C7B40u) {
        ctx->pc = 0x1C7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B3Cu;
        // 0x1c7b40: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7B44u;
        goto label_1c7b44;
    }
    ctx->pc = 0x1C7B3Cu;
    {
        const bool branch_taken_0x1c7b3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B3Cu;
        // 0x1c7b40: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b3c) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7B44u;
label_1c7b44:
    // 0x1c7b44: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c7b48:
    // 0x1c7b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b4c:
    // 0x1c7b4c: 0x24a52b80  addiu       $a1, $a1, 0x2B80
    ctx->pc = 0x1c7b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11136));
label_1c7b50:
    // 0x1c7b50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b54:
    // 0x1c7b54: 0xc1ff91c  jal         func_7FE470
label_1c7b58:
    if (ctx->pc == 0x1C7B58u) {
        ctx->pc = 0x1C7B5Cu;
        goto label_1c7b5c;
    }
    ctx->pc = 0x1C7B54u;
    SET_GPR_U32(ctx, 31, 0x1C7B5Cu);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7B54u, 0x1C7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B5Cu;
label_1c7b5c:
    // 0x1c7b5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b60:
    // 0x1c7b60: 0x1480010f  bnez        $a0, . + 4 + (0x10F << 2)
label_1c7b64:
    if (ctx->pc == 0x1C7B64u) {
        ctx->pc = 0x1C7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B60u;
        // 0x1c7b64: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7B68u;
        goto label_1c7b68;
    }
    ctx->pc = 0x1C7B60u;
    {
        const bool branch_taken_0x1c7b60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B60u;
        // 0x1c7b64: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b60) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7B68u;
label_1c7b68:
    // 0x1c7b68: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1c7b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1c7b6c:
    // 0x1c7b6c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1c7b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1c7b70:
    // 0x1c7b70: 0x10400103  beqz        $v0, . + 4 + (0x103 << 2)
label_1c7b74:
    if (ctx->pc == 0x1C7B74u) {
        ctx->pc = 0x1C7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B70u;
        // 0x1c7b74: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7B78u;
        goto label_1c7b78;
    }
    ctx->pc = 0x1C7B70u;
    {
        const bool branch_taken_0x1c7b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B70u;
        // 0x1c7b74: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b70) {
            ctx->pc = 0x1C7F80u;
            goto label_1c7f80;
        }
    }
    ctx->pc = 0x1C7B78u;
label_1c7b78:
    // 0x1c7b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b7c:
    // 0x1c7b7c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1c7b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1c7b80:
    // 0x1c7b80: 0x24a51c28  addiu       $a1, $a1, 0x1C28
    ctx->pc = 0x1c7b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7208));
label_1c7b84:
    // 0x1c7b84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c7b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b88:
    // 0x1c7b88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c7b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b8c:
    // 0x1c7b8c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1c7b8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b90:
    // 0x1c7b90: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1c7b90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b94:
    // 0x1c7b94: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1c7b94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b98:
    // 0x1c7b98: 0xc1ff91c  jal         func_7FE470
label_1c7b9c:
    if (ctx->pc == 0x1C7B9Cu) {
        ctx->pc = 0x1C7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B98u;
        // 0x1c7b9c: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7BA0u;
        goto label_1c7ba0;
    }
    ctx->pc = 0x1C7B98u;
    SET_GPR_U32(ctx, 31, 0x1C7BA0u);
    ctx->pc = 0x1C7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7B98u;
    // 0x1c7b9c: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7B98u, 0x1C7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BA0u;
label_1c7ba0:
    // 0x1c7ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7ba4:
    // 0x1c7ba4: 0x148000fe  bnez        $a0, . + 4 + (0xFE << 2)
label_1c7ba8:
    if (ctx->pc == 0x1C7BA8u) {
        ctx->pc = 0x1C7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BA4u;
        // 0x1c7ba8: 0x93a30031  lbu         $v1, 0x31($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7BACu;
        goto label_1c7bac;
    }
    ctx->pc = 0x1C7BA4u;
    {
        const bool branch_taken_0x1c7ba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BA4u;
        // 0x1c7ba8: 0x93a30031  lbu         $v1, 0x31($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ba4) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7BACu;
label_1c7bac:
    // 0x1c7bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c7bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c7bb0:
    // 0x1c7bb0: 0x14620087  bne         $v1, $v0, . + 4 + (0x87 << 2)
label_1c7bb4:
    if (ctx->pc == 0x1C7BB4u) {
        ctx->pc = 0x1C7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BB0u;
        // 0x1c7bb4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7BB8u;
        goto label_1c7bb8;
    }
    ctx->pc = 0x1C7BB0u;
    {
        const bool branch_taken_0x1c7bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BB0u;
        // 0x1c7bb4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7bb0) {
            ctx->pc = 0x1C7DD0u;
            goto label_1c7dd0;
        }
    }
    ctx->pc = 0x1C7BB8u;
label_1c7bb8:
    // 0x1c7bb8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c7bbc:
    // 0x1c7bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7bc0:
    // 0x1c7bc0: 0x24a51ca8  addiu       $a1, $a1, 0x1CA8
    ctx->pc = 0x1c7bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7336));
label_1c7bc4:
    // 0x1c7bc4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c7bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1c7bc8:
    // 0x1c7bc8: 0xc1ff91c  jal         func_7FE470
label_1c7bcc:
    if (ctx->pc == 0x1C7BCCu) {
        ctx->pc = 0x1C7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BC8u;
        // 0x1c7bcc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7BD0u;
        goto label_1c7bd0;
    }
    ctx->pc = 0x1C7BC8u;
    SET_GPR_U32(ctx, 31, 0x1C7BD0u);
    ctx->pc = 0x1C7BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7BC8u;
    // 0x1c7bcc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7BC8u, 0x1C7BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BD0u;
label_1c7bd0:
    // 0x1c7bd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7bd4:
    // 0x1c7bd4: 0x148000f2  bnez        $a0, . + 4 + (0xF2 << 2)
label_1c7bd8:
    if (ctx->pc == 0x1C7BD8u) {
        ctx->pc = 0x1C7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BD4u;
        // 0x1c7bd8: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7BDCu;
        goto label_1c7bdc;
    }
    ctx->pc = 0x1C7BD4u;
    {
        const bool branch_taken_0x1c7bd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BD4u;
        // 0x1c7bd8: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7bd4) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7BDCu;
label_1c7bdc:
    // 0x1c7bdc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c7bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c7be0:
    // 0x1c7be0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c7be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c7be4:
    // 0x1c7be4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1c7be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c7be8:
    // 0x1c7be8: 0xc067cb8  jal         func_19F2E0
label_1c7bec:
    if (ctx->pc == 0x1C7BECu) {
        ctx->pc = 0x1C7BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BE8u;
        // 0x1c7bec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7BF0u;
        goto label_1c7bf0;
    }
    ctx->pc = 0x1C7BE8u;
    SET_GPR_U32(ctx, 31, 0x1C7BF0u);
    ctx->pc = 0x1C7BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7BE8u;
    // 0x1c7bec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1C7BE8u, 0x1C7BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BF0u;
label_1c7bf0:
    // 0x1c7bf0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1c7bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_1c7bf4:
    // 0x1c7bf4: 0xc19471a  jal         func_651C68
label_1c7bf8:
    if (ctx->pc == 0x1C7BF8u) {
        ctx->pc = 0x1C7BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BF4u;
        // 0x1c7bf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7BFCu;
        goto label_1c7bfc;
    }
    ctx->pc = 0x1C7BF4u;
    SET_GPR_U32(ctx, 31, 0x1C7BFCu);
    ctx->pc = 0x1C7BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7BF4u;
    // 0x1c7bf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7BF4u, 0x1C7BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BFCu;
label_1c7bfc:
    // 0x1c7bfc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7bfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7c00:
    // 0x1c7c00: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1c7c04:
    if (ctx->pc == 0x1C7C04u) {
        ctx->pc = 0x1C7C08u;
        goto label_1c7c08;
    }
    ctx->pc = 0x1C7C00u;
    {
        const bool branch_taken_0x1c7c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c00) {
            ctx->pc = 0x1C7C1Cu;
            goto label_1c7c1c;
        }
    }
    ctx->pc = 0x1C7C08u;
label_1c7c08:
    // 0x1c7c08: 0xc19471a  jal         func_651C68
label_1c7c0c:
    if (ctx->pc == 0x1C7C0Cu) {
        ctx->pc = 0x1C7C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C08u;
        // 0x1c7c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C10u;
        goto label_1c7c10;
    }
    ctx->pc = 0x1C7C08u;
    SET_GPR_U32(ctx, 31, 0x1C7C10u);
    ctx->pc = 0x1C7C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C08u;
    // 0x1c7c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7C08u, 0x1C7C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C10u;
label_1c7c10:
    // 0x1c7c10: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1c7c14:
    // 0x1c7c14: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c7c18:
    if (ctx->pc == 0x1C7C18u) {
        ctx->pc = 0x1C7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C14u;
        // 0x1c7c18: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C1Cu;
        goto label_1c7c1c;
    }
    ctx->pc = 0x1C7C14u;
    {
        const bool branch_taken_0x1c7c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C14u;
        // 0x1c7c18: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7c14) {
            ctx->pc = 0x1C7C54u;
            goto label_1c7c54;
        }
    }
    ctx->pc = 0x1C7C1Cu;
label_1c7c1c:
    // 0x1c7c1c: 0xc19471a  jal         func_651C68
label_1c7c20:
    if (ctx->pc == 0x1C7C20u) {
        ctx->pc = 0x1C7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C1Cu;
        // 0x1c7c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C24u;
        goto label_1c7c24;
    }
    ctx->pc = 0x1C7C1Cu;
    SET_GPR_U32(ctx, 31, 0x1C7C24u);
    ctx->pc = 0x1C7C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C1Cu;
    // 0x1c7c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7C1Cu, 0x1C7C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C24u;
label_1c7c24:
    // 0x1c7c24: 0xc19471a  jal         func_651C68
label_1c7c28:
    if (ctx->pc == 0x1C7C28u) {
        ctx->pc = 0x1C7C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C24u;
        // 0x1c7c28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C2Cu;
        goto label_1c7c2c;
    }
    ctx->pc = 0x1C7C24u;
    SET_GPR_U32(ctx, 31, 0x1C7C2Cu);
    ctx->pc = 0x1C7C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C24u;
    // 0x1c7c28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7C24u, 0x1C7C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C2Cu;
label_1c7c2c:
    // 0x1c7c2c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7c30:
    // 0x1c7c30: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1c7c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1c7c34:
    // 0x1c7c34: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c7c34u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c7c38:
    // 0x1c7c38: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1c7c38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1c7c3c:
    // 0x1c7c3c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7c40:
    if (ctx->pc == 0x1C7C40u) {
        ctx->pc = 0x1C7C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C3Cu;
        // 0x1c7c40: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C44u;
        goto label_1c7c44;
    }
    ctx->pc = 0x1C7C3Cu;
    {
        const bool branch_taken_0x1c7c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c3c) {
            ctx->pc = 0x1C7C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7C3Cu;
            // 0x1c7c40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7C44u;
            goto label_1c7c44;
        }
    }
    ctx->pc = 0x1C7C44u;
label_1c7c44:
    // 0x1c7c44: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7c48:
    // 0x1c7c48: 0x2810  mfhi        $a1
    ctx->pc = 0x1c7c48u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c7c4c:
    // 0x1c7c4c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1c7c4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1c7c50:
    // 0x1c7c50: 0x59600  sll         $s2, $a1, 24
    ctx->pc = 0x1c7c50u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_1c7c54:
    // 0x1c7c54: 0xc19471a  jal         func_651C68
label_1c7c58:
    if (ctx->pc == 0x1C7C58u) {
        ctx->pc = 0x1C7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C54u;
        // 0x1c7c58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C5Cu;
        goto label_1c7c5c;
    }
    ctx->pc = 0x1C7C54u;
    SET_GPR_U32(ctx, 31, 0x1C7C5Cu);
    ctx->pc = 0x1C7C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C54u;
    // 0x1c7c58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7C54u, 0x1C7C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C5Cu;
label_1c7c5c:
    // 0x1c7c5c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7c60:
    // 0x1c7c60: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1c7c64:
    if (ctx->pc == 0x1C7C64u) {
        ctx->pc = 0x1C7C68u;
        goto label_1c7c68;
    }
    ctx->pc = 0x1C7C60u;
    {
        const bool branch_taken_0x1c7c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c60) {
            ctx->pc = 0x1C7C98u;
            goto label_1c7c98;
        }
    }
    ctx->pc = 0x1C7C68u;
label_1c7c68:
    // 0x1c7c68: 0xc19471a  jal         func_651C68
label_1c7c6c:
    if (ctx->pc == 0x1C7C6Cu) {
        ctx->pc = 0x1C7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C68u;
        // 0x1c7c6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C70u;
        goto label_1c7c70;
    }
    ctx->pc = 0x1C7C68u;
    SET_GPR_U32(ctx, 31, 0x1C7C70u);
    ctx->pc = 0x1C7C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C68u;
    // 0x1c7c6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7C68u, 0x1C7C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C70u;
label_1c7c70:
    // 0x1c7c70: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c7c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1c7c74:
    // 0x1c7c74: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x1c7c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
label_1c7c78:
    // 0x1c7c78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c7c7c:
    // 0x1c7c7c: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x1c7c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
label_1c7c80:
    // 0x1c7c80: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c7c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1c7c84:
    // 0x1c7c84: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x1c7c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_1c7c88:
    // 0x1c7c88: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1c7c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c7c8c:
    // 0x1c7c8c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1c7c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_1c7c90:
    // 0x1c7c90: 0x10000019  b           . + 4 + (0x19 << 2)
label_1c7c94:
    if (ctx->pc == 0x1C7C94u) {
        ctx->pc = 0x1C7C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C90u;
        // 0x1c7c94: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7C98u;
        goto label_1c7c98;
    }
    ctx->pc = 0x1C7C90u;
    {
        const bool branch_taken_0x1c7c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C90u;
        // 0x1c7c94: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7c90) {
            ctx->pc = 0x1C7CF8u;
            goto label_1c7cf8;
        }
    }
    ctx->pc = 0x1C7C98u;
label_1c7c98:
    // 0x1c7c98: 0xc19471a  jal         func_651C68
label_1c7c9c:
    if (ctx->pc == 0x1C7C9Cu) {
        ctx->pc = 0x1C7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C98u;
        // 0x1c7c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7CA0u;
        goto label_1c7ca0;
    }
    ctx->pc = 0x1C7C98u;
    SET_GPR_U32(ctx, 31, 0x1C7CA0u);
    ctx->pc = 0x1C7C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C98u;
    // 0x1c7c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7C98u, 0x1C7CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7CA0u;
label_1c7ca0:
    // 0x1c7ca0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7ca4:
    // 0x1c7ca4: 0xc19471a  jal         func_651C68
label_1c7ca8:
    if (ctx->pc == 0x1C7CA8u) {
        ctx->pc = 0x1C7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7CA4u;
        // 0x1c7ca8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7CACu;
        goto label_1c7cac;
    }
    ctx->pc = 0x1C7CA4u;
    SET_GPR_U32(ctx, 31, 0x1C7CACu);
    ctx->pc = 0x1C7CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7CA4u;
    // 0x1c7ca8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7CA4u, 0x1C7CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7CACu;
label_1c7cac:
    // 0x1c7cac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7cb0:
    // 0x1c7cb0: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1c7cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1c7cb4:
    // 0x1c7cb4: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x1c7cb4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_1c7cb8:
    // 0x1c7cb8: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1c7cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1c7cbc:
    // 0x1c7cbc: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x1c7cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_1c7cc0:
    // 0x1c7cc0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7cc4:
    if (ctx->pc == 0x1C7CC4u) {
        ctx->pc = 0x1C7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7CC0u;
        // 0x1c7cc4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7CC8u;
        goto label_1c7cc8;
    }
    ctx->pc = 0x1C7CC0u;
    {
        const bool branch_taken_0x1c7cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7cc0) {
            ctx->pc = 0x1C7CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7CC0u;
            // 0x1c7cc4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7CC8u;
            goto label_1c7cc8;
        }
    }
    ctx->pc = 0x1C7CC8u;
label_1c7cc8:
    // 0x1c7cc8: 0x8012  mflo        $s0
    ctx->pc = 0x1c7cc8u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_1c7ccc:
    // 0x1c7ccc: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c7cccu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c7cd0:
    // 0x1c7cd0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1c7cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1c7cd4:
    // 0x1c7cd4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1c7cd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c7cd8:
    // 0x1c7cd8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7cdc:
    // 0x1c7cdc: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1c7cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1c7ce0:
    // 0x1c7ce0: 0x2810  mfhi        $a1
    ctx->pc = 0x1c7ce0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c7ce4:
    // 0x1c7ce4: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1c7ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1c7ce8:
    // 0x1c7ce8: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x1c7ce8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
label_1c7cec:
    // 0x1c7cec: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1c7cecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1c7cf0:
    // 0x1c7cf0: 0x2068024  and         $s0, $s0, $a2
    ctx->pc = 0x1c7cf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
label_1c7cf4:
    // 0x1c7cf4: 0x2508025  or          $s0, $s2, $s0
    ctx->pc = 0x1c7cf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 16));
label_1c7cf8:
    // 0x1c7cf8: 0xc19471a  jal         func_651C68
label_1c7cfc:
    if (ctx->pc == 0x1C7CFCu) {
        ctx->pc = 0x1C7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7CF8u;
        // 0x1c7cfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D00u;
        goto label_1c7d00;
    }
    ctx->pc = 0x1C7CF8u;
    SET_GPR_U32(ctx, 31, 0x1C7D00u);
    ctx->pc = 0x1C7CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7CF8u;
    // 0x1c7cfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7CF8u, 0x1C7D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D00u;
label_1c7d00:
    // 0x1c7d00: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7d04:
    // 0x1c7d04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c7d08:
    if (ctx->pc == 0x1C7D08u) {
        ctx->pc = 0x1C7D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D04u;
        // 0x1c7d08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D0Cu;
        goto label_1c7d0c;
    }
    ctx->pc = 0x1C7D04u;
    {
        const bool branch_taken_0x1c7d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D04u;
        // 0x1c7d08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7d04) {
            ctx->pc = 0x1C7D1Cu;
            goto label_1c7d1c;
        }
    }
    ctx->pc = 0x1C7D0Cu;
label_1c7d0c:
    // 0x1c7d0c: 0xc19471a  jal         func_651C68
label_1c7d10:
    if (ctx->pc == 0x1C7D10u) {
        ctx->pc = 0x1C7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D0Cu;
        // 0x1c7d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D14u;
        goto label_1c7d14;
    }
    ctx->pc = 0x1C7D0Cu;
    SET_GPR_U32(ctx, 31, 0x1C7D14u);
    ctx->pc = 0x1C7D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D0Cu;
    // 0x1c7d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7D0Cu, 0x1C7D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D14u;
label_1c7d14:
    // 0x1c7d14: 0x10000009  b           . + 4 + (0x9 << 2)
label_1c7d18:
    if (ctx->pc == 0x1C7D18u) {
        ctx->pc = 0x1C7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D14u;
        // 0x1c7d18: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D1Cu;
        goto label_1c7d1c;
    }
    ctx->pc = 0x1C7D14u;
    {
        const bool branch_taken_0x1c7d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D14u;
        // 0x1c7d18: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7d14) {
            ctx->pc = 0x1C7D3Cu;
            goto label_1c7d3c;
        }
    }
    ctx->pc = 0x1C7D1Cu;
label_1c7d1c:
    // 0x1c7d1c: 0xc19471a  jal         func_651C68
label_1c7d20:
    if (ctx->pc == 0x1C7D20u) {
        ctx->pc = 0x1C7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D1Cu;
        // 0x1c7d20: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D24u;
        goto label_1c7d24;
    }
    ctx->pc = 0x1C7D1Cu;
    SET_GPR_U32(ctx, 31, 0x1C7D24u);
    ctx->pc = 0x1C7D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D1Cu;
    // 0x1c7d20: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7D1Cu, 0x1C7D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D24u;
label_1c7d24:
    // 0x1c7d24: 0xc19471a  jal         func_651C68
label_1c7d28:
    if (ctx->pc == 0x1C7D28u) {
        ctx->pc = 0x1C7D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D24u;
        // 0x1c7d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D2Cu;
        goto label_1c7d2c;
    }
    ctx->pc = 0x1C7D24u;
    SET_GPR_U32(ctx, 31, 0x1C7D2Cu);
    ctx->pc = 0x1C7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D24u;
    // 0x1c7d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7D24u, 0x1C7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D2Cu;
label_1c7d2c:
    // 0x1c7d2c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7d30:
    // 0x1c7d30: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7d34:
    // 0x1c7d34: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7d38:
    if (ctx->pc == 0x1C7D38u) {
        ctx->pc = 0x1C7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D34u;
        // 0x1c7d38: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D3Cu;
        goto label_1c7d3c;
    }
    ctx->pc = 0x1C7D34u;
    {
        const bool branch_taken_0x1c7d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d34) {
            ctx->pc = 0x1C7D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7D34u;
            // 0x1c7d38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7D3Cu;
            goto label_1c7d3c;
        }
    }
    ctx->pc = 0x1C7D3Cu;
label_1c7d3c:
    // 0x1c7d3c: 0xc19471a  jal         func_651C68
label_1c7d40:
    if (ctx->pc == 0x1C7D40u) {
        ctx->pc = 0x1C7D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D3Cu;
        // 0x1c7d40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D44u;
        goto label_1c7d44;
    }
    ctx->pc = 0x1C7D3Cu;
    SET_GPR_U32(ctx, 31, 0x1C7D44u);
    ctx->pc = 0x1C7D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D3Cu;
    // 0x1c7d40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7D3Cu, 0x1C7D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D44u;
label_1c7d44:
    // 0x1c7d44: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7d44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7d48:
    // 0x1c7d48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c7d4c:
    if (ctx->pc == 0x1C7D4Cu) {
        ctx->pc = 0x1C7D50u;
        goto label_1c7d50;
    }
    ctx->pc = 0x1C7D48u;
    {
        const bool branch_taken_0x1c7d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d48) {
            ctx->pc = 0x1C7D60u;
            goto label_1c7d60;
        }
    }
    ctx->pc = 0x1C7D50u;
label_1c7d50:
    // 0x1c7d50: 0xc19471a  jal         func_651C68
label_1c7d54:
    if (ctx->pc == 0x1C7D54u) {
        ctx->pc = 0x1C7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D50u;
        // 0x1c7d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D58u;
        goto label_1c7d58;
    }
    ctx->pc = 0x1C7D50u;
    SET_GPR_U32(ctx, 31, 0x1C7D58u);
    ctx->pc = 0x1C7D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D50u;
    // 0x1c7d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7D50u, 0x1C7D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D58u;
label_1c7d58:
    // 0x1c7d58: 0x1000000a  b           . + 4 + (0xA << 2)
label_1c7d5c:
    if (ctx->pc == 0x1C7D5Cu) {
        ctx->pc = 0x1C7D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D58u;
        // 0x1c7d5c: 0x36040054  ori         $a0, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D60u;
        goto label_1c7d60;
    }
    ctx->pc = 0x1C7D58u;
    {
        const bool branch_taken_0x1c7d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D58u;
        // 0x1c7d5c: 0x36040054  ori         $a0, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7d58) {
            ctx->pc = 0x1C7D84u;
            goto label_1c7d84;
        }
    }
    ctx->pc = 0x1C7D60u;
label_1c7d60:
    // 0x1c7d60: 0xc19471a  jal         func_651C68
label_1c7d64:
    if (ctx->pc == 0x1C7D64u) {
        ctx->pc = 0x1C7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D60u;
        // 0x1c7d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D68u;
        goto label_1c7d68;
    }
    ctx->pc = 0x1C7D60u;
    SET_GPR_U32(ctx, 31, 0x1C7D68u);
    ctx->pc = 0x1C7D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D60u;
    // 0x1c7d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7D60u, 0x1C7D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D68u;
label_1c7d68:
    // 0x1c7d68: 0xc19471a  jal         func_651C68
label_1c7d6c:
    if (ctx->pc == 0x1C7D6Cu) {
        ctx->pc = 0x1C7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D68u;
        // 0x1c7d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D70u;
        goto label_1c7d70;
    }
    ctx->pc = 0x1C7D68u;
    SET_GPR_U32(ctx, 31, 0x1C7D70u);
    ctx->pc = 0x1C7D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D68u;
    // 0x1c7d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7D68u, 0x1C7D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D70u;
label_1c7d70:
    // 0x1c7d70: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7d74:
    // 0x1c7d74: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7d78:
    // 0x1c7d78: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7d7c:
    if (ctx->pc == 0x1C7D7Cu) {
        ctx->pc = 0x1C7D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D78u;
        // 0x1c7d7c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7D80u;
        goto label_1c7d80;
    }
    ctx->pc = 0x1C7D78u;
    {
        const bool branch_taken_0x1c7d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d78) {
            ctx->pc = 0x1C7D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7D78u;
            // 0x1c7d7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7D80u;
            goto label_1c7d80;
        }
    }
    ctx->pc = 0x1C7D80u;
label_1c7d80:
    // 0x1c7d80: 0x36040054  ori         $a0, $s0, 0x54
    ctx->pc = 0x1c7d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
label_1c7d84:
    // 0x1c7d84: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1c7d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1c7d88:
    // 0x1c7d88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c7d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c7d8c:
    // 0x1c7d8c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1c7d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_1c7d90:
    // 0x1c7d90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c7d94:
    // 0x1c7d94: 0x8fab0044  lw          $t3, 0x44($sp)
    ctx->pc = 0x1c7d94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1c7d98:
    // 0x1c7d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7d9c:
    // 0x1c7d9c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c7d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1c7da0:
    // 0x1c7da0: 0x24a51ce0  addiu       $a1, $a1, 0x1CE0
    ctx->pc = 0x1c7da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7392));
label_1c7da4:
    // 0x1c7da4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1c7da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_1c7da8:
    // 0x1c7da8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c7da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1c7dac:
    // 0x1c7dac: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1c7dacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c7db0:
    // 0x1c7db0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1c7db0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c7db4:
    // 0x1c7db4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1c7db4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c7db8:
    // 0x1c7db8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1c7db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1c7dbc:
    // 0x1c7dbc: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x1c7dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
label_1c7dc0:
    // 0x1c7dc0: 0xc1ff91c  jal         func_7FE470
label_1c7dc4:
    if (ctx->pc == 0x1C7DC4u) {
        ctx->pc = 0x1C7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DC0u;
        // 0x1c7dc4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7DC8u;
        goto label_1c7dc8;
    }
    ctx->pc = 0x1C7DC0u;
    SET_GPR_U32(ctx, 31, 0x1C7DC8u);
    ctx->pc = 0x1C7DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7DC0u;
    // 0x1c7dc4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7DC0u, 0x1C7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7DC8u;
label_1c7dc8:
    // 0x1c7dc8: 0x1000006d  b           . + 4 + (0x6D << 2)
label_1c7dcc:
    if (ctx->pc == 0x1C7DCCu) {
        ctx->pc = 0x1C7DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DC8u;
        // 0x1c7dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7DD0u;
        goto label_1c7dd0;
    }
    ctx->pc = 0x1C7DC8u;
    {
        const bool branch_taken_0x1c7dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DC8u;
        // 0x1c7dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7dc8) {
            ctx->pc = 0x1C7F80u;
            goto label_1c7f80;
        }
    }
    ctx->pc = 0x1C7DD0u;
label_1c7dd0:
    // 0x1c7dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c7dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c7dd4:
    // 0x1c7dd4: 0xc19471a  jal         func_651C68
label_1c7dd8:
    if (ctx->pc == 0x1C7DD8u) {
        ctx->pc = 0x1C7DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DD4u;
        // 0x1c7dd8: 0x24542bb8  addiu       $s4, $v0, 0x2BB8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 11192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7DDCu;
        goto label_1c7ddc;
    }
    ctx->pc = 0x1C7DD4u;
    SET_GPR_U32(ctx, 31, 0x1C7DDCu);
    ctx->pc = 0x1C7DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7DD4u;
    // 0x1c7dd8: 0x24542bb8  addiu       $s4, $v0, 0x2BB8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 11192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7DD4u, 0x1C7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7DDCu;
label_1c7ddc:
    // 0x1c7ddc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7de0:
    // 0x1c7de0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1c7de4:
    if (ctx->pc == 0x1C7DE4u) {
        ctx->pc = 0x1C7DE8u;
        goto label_1c7de8;
    }
    ctx->pc = 0x1C7DE0u;
    {
        const bool branch_taken_0x1c7de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7de0) {
            ctx->pc = 0x1C7DFCu;
            goto label_1c7dfc;
        }
    }
    ctx->pc = 0x1C7DE8u;
label_1c7de8:
    // 0x1c7de8: 0xc19471a  jal         func_651C68
label_1c7dec:
    if (ctx->pc == 0x1C7DECu) {
        ctx->pc = 0x1C7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DE8u;
        // 0x1c7dec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7DF0u;
        goto label_1c7df0;
    }
    ctx->pc = 0x1C7DE8u;
    SET_GPR_U32(ctx, 31, 0x1C7DF0u);
    ctx->pc = 0x1C7DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7DE8u;
    // 0x1c7dec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7DE8u, 0x1C7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7DF0u;
label_1c7df0:
    // 0x1c7df0: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1c7df4:
    // 0x1c7df4: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c7df8:
    if (ctx->pc == 0x1C7DF8u) {
        ctx->pc = 0x1C7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DF4u;
        // 0x1c7df8: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7DFCu;
        goto label_1c7dfc;
    }
    ctx->pc = 0x1C7DF4u;
    {
        const bool branch_taken_0x1c7df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DF4u;
        // 0x1c7df8: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7df4) {
            ctx->pc = 0x1C7E34u;
            goto label_1c7e34;
        }
    }
    ctx->pc = 0x1C7DFCu;
label_1c7dfc:
    // 0x1c7dfc: 0xc19471a  jal         func_651C68
label_1c7e00:
    if (ctx->pc == 0x1C7E00u) {
        ctx->pc = 0x1C7E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DFCu;
        // 0x1c7e00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E04u;
        goto label_1c7e04;
    }
    ctx->pc = 0x1C7DFCu;
    SET_GPR_U32(ctx, 31, 0x1C7E04u);
    ctx->pc = 0x1C7E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7DFCu;
    // 0x1c7e00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7DFCu, 0x1C7E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E04u;
label_1c7e04:
    // 0x1c7e04: 0xc19471a  jal         func_651C68
label_1c7e08:
    if (ctx->pc == 0x1C7E08u) {
        ctx->pc = 0x1C7E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E04u;
        // 0x1c7e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E0Cu;
        goto label_1c7e0c;
    }
    ctx->pc = 0x1C7E04u;
    SET_GPR_U32(ctx, 31, 0x1C7E0Cu);
    ctx->pc = 0x1C7E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E04u;
    // 0x1c7e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7E04u, 0x1C7E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E0Cu;
label_1c7e0c:
    // 0x1c7e0c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7e10:
    // 0x1c7e10: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1c7e10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1c7e14:
    // 0x1c7e14: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c7e14u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c7e18:
    // 0x1c7e18: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1c7e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1c7e1c:
    // 0x1c7e1c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7e20:
    if (ctx->pc == 0x1C7E20u) {
        ctx->pc = 0x1C7E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E1Cu;
        // 0x1c7e20: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E24u;
        goto label_1c7e24;
    }
    ctx->pc = 0x1C7E1Cu;
    {
        const bool branch_taken_0x1c7e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7e1c) {
            ctx->pc = 0x1C7E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7E1Cu;
            // 0x1c7e20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7E24u;
            goto label_1c7e24;
        }
    }
    ctx->pc = 0x1C7E24u;
label_1c7e24:
    // 0x1c7e24: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7e28:
    // 0x1c7e28: 0x2810  mfhi        $a1
    ctx->pc = 0x1c7e28u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c7e2c:
    // 0x1c7e2c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1c7e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1c7e30:
    // 0x1c7e30: 0x59600  sll         $s2, $a1, 24
    ctx->pc = 0x1c7e30u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_1c7e34:
    // 0x1c7e34: 0xc19471a  jal         func_651C68
label_1c7e38:
    if (ctx->pc == 0x1C7E38u) {
        ctx->pc = 0x1C7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E34u;
        // 0x1c7e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E3Cu;
        goto label_1c7e3c;
    }
    ctx->pc = 0x1C7E34u;
    SET_GPR_U32(ctx, 31, 0x1C7E3Cu);
    ctx->pc = 0x1C7E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E34u;
    // 0x1c7e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7E34u, 0x1C7E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E3Cu;
label_1c7e3c:
    // 0x1c7e3c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7e40:
    // 0x1c7e40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1c7e44:
    if (ctx->pc == 0x1C7E44u) {
        ctx->pc = 0x1C7E48u;
        goto label_1c7e48;
    }
    ctx->pc = 0x1C7E40u;
    {
        const bool branch_taken_0x1c7e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7e40) {
            ctx->pc = 0x1C7E78u;
            goto label_1c7e78;
        }
    }
    ctx->pc = 0x1C7E48u;
label_1c7e48:
    // 0x1c7e48: 0xc19471a  jal         func_651C68
label_1c7e4c:
    if (ctx->pc == 0x1C7E4Cu) {
        ctx->pc = 0x1C7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E48u;
        // 0x1c7e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E50u;
        goto label_1c7e50;
    }
    ctx->pc = 0x1C7E48u;
    SET_GPR_U32(ctx, 31, 0x1C7E50u);
    ctx->pc = 0x1C7E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E48u;
    // 0x1c7e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7E48u, 0x1C7E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E50u;
label_1c7e50:
    // 0x1c7e50: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c7e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1c7e54:
    // 0x1c7e54: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x1c7e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
label_1c7e58:
    // 0x1c7e58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c7e5c:
    // 0x1c7e5c: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x1c7e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
label_1c7e60:
    // 0x1c7e60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c7e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1c7e64:
    // 0x1c7e64: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x1c7e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_1c7e68:
    // 0x1c7e68: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1c7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c7e6c:
    // 0x1c7e6c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1c7e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_1c7e70:
    // 0x1c7e70: 0x10000019  b           . + 4 + (0x19 << 2)
label_1c7e74:
    if (ctx->pc == 0x1C7E74u) {
        ctx->pc = 0x1C7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E70u;
        // 0x1c7e74: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E78u;
        goto label_1c7e78;
    }
    ctx->pc = 0x1C7E70u;
    {
        const bool branch_taken_0x1c7e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E70u;
        // 0x1c7e74: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7e70) {
            ctx->pc = 0x1C7ED8u;
            goto label_1c7ed8;
        }
    }
    ctx->pc = 0x1C7E78u;
label_1c7e78:
    // 0x1c7e78: 0xc19471a  jal         func_651C68
label_1c7e7c:
    if (ctx->pc == 0x1C7E7Cu) {
        ctx->pc = 0x1C7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E78u;
        // 0x1c7e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E80u;
        goto label_1c7e80;
    }
    ctx->pc = 0x1C7E78u;
    SET_GPR_U32(ctx, 31, 0x1C7E80u);
    ctx->pc = 0x1C7E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E78u;
    // 0x1c7e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7E78u, 0x1C7E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E80u;
label_1c7e80:
    // 0x1c7e80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7e84:
    // 0x1c7e84: 0xc19471a  jal         func_651C68
label_1c7e88:
    if (ctx->pc == 0x1C7E88u) {
        ctx->pc = 0x1C7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E84u;
        // 0x1c7e88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7E8Cu;
        goto label_1c7e8c;
    }
    ctx->pc = 0x1C7E84u;
    SET_GPR_U32(ctx, 31, 0x1C7E8Cu);
    ctx->pc = 0x1C7E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E84u;
    // 0x1c7e88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7E84u, 0x1C7E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E8Cu;
label_1c7e8c:
    // 0x1c7e8c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7e90:
    // 0x1c7e90: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1c7e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1c7e94:
    // 0x1c7e94: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x1c7e94u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_1c7e98:
    // 0x1c7e98: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1c7e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1c7e9c:
    // 0x1c7e9c: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x1c7e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_1c7ea0:
    // 0x1c7ea0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7ea4:
    if (ctx->pc == 0x1C7EA4u) {
        ctx->pc = 0x1C7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EA0u;
        // 0x1c7ea4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7EA8u;
        goto label_1c7ea8;
    }
    ctx->pc = 0x1C7EA0u;
    {
        const bool branch_taken_0x1c7ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7ea0) {
            ctx->pc = 0x1C7EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7EA0u;
            // 0x1c7ea4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7EA8u;
            goto label_1c7ea8;
        }
    }
    ctx->pc = 0x1C7EA8u;
label_1c7ea8:
    // 0x1c7ea8: 0x8012  mflo        $s0
    ctx->pc = 0x1c7ea8u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_1c7eac:
    // 0x1c7eac: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c7eacu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c7eb0:
    // 0x1c7eb0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1c7eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1c7eb4:
    // 0x1c7eb4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1c7eb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c7eb8:
    // 0x1c7eb8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7ebc:
    // 0x1c7ebc: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1c7ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1c7ec0:
    // 0x1c7ec0: 0x2810  mfhi        $a1
    ctx->pc = 0x1c7ec0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c7ec4:
    // 0x1c7ec4: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1c7ec4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1c7ec8:
    // 0x1c7ec8: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x1c7ec8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
label_1c7ecc:
    // 0x1c7ecc: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1c7eccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1c7ed0:
    // 0x1c7ed0: 0x2068024  and         $s0, $s0, $a2
    ctx->pc = 0x1c7ed0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
label_1c7ed4:
    // 0x1c7ed4: 0x2508025  or          $s0, $s2, $s0
    ctx->pc = 0x1c7ed4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 16));
label_1c7ed8:
    // 0x1c7ed8: 0xc19471a  jal         func_651C68
label_1c7edc:
    if (ctx->pc == 0x1C7EDCu) {
        ctx->pc = 0x1C7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7ED8u;
        // 0x1c7edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7EE0u;
        goto label_1c7ee0;
    }
    ctx->pc = 0x1C7ED8u;
    SET_GPR_U32(ctx, 31, 0x1C7EE0u);
    ctx->pc = 0x1C7EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7ED8u;
    // 0x1c7edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7ED8u, 0x1C7EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7EE0u;
label_1c7ee0:
    // 0x1c7ee0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7ee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7ee4:
    // 0x1c7ee4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c7ee8:
    if (ctx->pc == 0x1C7EE8u) {
        ctx->pc = 0x1C7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EE4u;
        // 0x1c7ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7EECu;
        goto label_1c7eec;
    }
    ctx->pc = 0x1C7EE4u;
    {
        const bool branch_taken_0x1c7ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EE4u;
        // 0x1c7ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ee4) {
            ctx->pc = 0x1C7EFCu;
            goto label_1c7efc;
        }
    }
    ctx->pc = 0x1C7EECu;
label_1c7eec:
    // 0x1c7eec: 0xc19471a  jal         func_651C68
label_1c7ef0:
    if (ctx->pc == 0x1C7EF0u) {
        ctx->pc = 0x1C7EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EECu;
        // 0x1c7ef0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7EF4u;
        goto label_1c7ef4;
    }
    ctx->pc = 0x1C7EECu;
    SET_GPR_U32(ctx, 31, 0x1C7EF4u);
    ctx->pc = 0x1C7EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7EECu;
    // 0x1c7ef0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7EECu, 0x1C7EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7EF4u;
label_1c7ef4:
    // 0x1c7ef4: 0x10000009  b           . + 4 + (0x9 << 2)
label_1c7ef8:
    if (ctx->pc == 0x1C7EF8u) {
        ctx->pc = 0x1C7EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EF4u;
        // 0x1c7ef8: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7EFCu;
        goto label_1c7efc;
    }
    ctx->pc = 0x1C7EF4u;
    {
        const bool branch_taken_0x1c7ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EF4u;
        // 0x1c7ef8: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ef4) {
            ctx->pc = 0x1C7F1Cu;
            goto label_1c7f1c;
        }
    }
    ctx->pc = 0x1C7EFCu;
label_1c7efc:
    // 0x1c7efc: 0xc19471a  jal         func_651C68
label_1c7f00:
    if (ctx->pc == 0x1C7F00u) {
        ctx->pc = 0x1C7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EFCu;
        // 0x1c7f00: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F04u;
        goto label_1c7f04;
    }
    ctx->pc = 0x1C7EFCu;
    SET_GPR_U32(ctx, 31, 0x1C7F04u);
    ctx->pc = 0x1C7F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7EFCu;
    // 0x1c7f00: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7EFCu, 0x1C7F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F04u;
label_1c7f04:
    // 0x1c7f04: 0xc19471a  jal         func_651C68
label_1c7f08:
    if (ctx->pc == 0x1C7F08u) {
        ctx->pc = 0x1C7F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F04u;
        // 0x1c7f08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F0Cu;
        goto label_1c7f0c;
    }
    ctx->pc = 0x1C7F04u;
    SET_GPR_U32(ctx, 31, 0x1C7F0Cu);
    ctx->pc = 0x1C7F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F04u;
    // 0x1c7f08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7F04u, 0x1C7F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F0Cu;
label_1c7f0c:
    // 0x1c7f0c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7f10:
    // 0x1c7f10: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7f14:
    // 0x1c7f14: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7f18:
    if (ctx->pc == 0x1C7F18u) {
        ctx->pc = 0x1C7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F14u;
        // 0x1c7f18: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F1Cu;
        goto label_1c7f1c;
    }
    ctx->pc = 0x1C7F14u;
    {
        const bool branch_taken_0x1c7f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7f14) {
            ctx->pc = 0x1C7F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7F14u;
            // 0x1c7f18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7F1Cu;
            goto label_1c7f1c;
        }
    }
    ctx->pc = 0x1C7F1Cu;
label_1c7f1c:
    // 0x1c7f1c: 0xc19471a  jal         func_651C68
label_1c7f20:
    if (ctx->pc == 0x1C7F20u) {
        ctx->pc = 0x1C7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F1Cu;
        // 0x1c7f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F24u;
        goto label_1c7f24;
    }
    ctx->pc = 0x1C7F1Cu;
    SET_GPR_U32(ctx, 31, 0x1C7F24u);
    ctx->pc = 0x1C7F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F1Cu;
    // 0x1c7f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7F1Cu, 0x1C7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F24u;
label_1c7f24:
    // 0x1c7f24: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c7f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c7f28:
    // 0x1c7f28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c7f2c:
    if (ctx->pc == 0x1C7F2Cu) {
        ctx->pc = 0x1C7F30u;
        goto label_1c7f30;
    }
    ctx->pc = 0x1C7F28u;
    {
        const bool branch_taken_0x1c7f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7f28) {
            ctx->pc = 0x1C7F40u;
            goto label_1c7f40;
        }
    }
    ctx->pc = 0x1C7F30u;
label_1c7f30:
    // 0x1c7f30: 0xc19471a  jal         func_651C68
label_1c7f34:
    if (ctx->pc == 0x1C7F34u) {
        ctx->pc = 0x1C7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F30u;
        // 0x1c7f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F38u;
        goto label_1c7f38;
    }
    ctx->pc = 0x1C7F30u;
    SET_GPR_U32(ctx, 31, 0x1C7F38u);
    ctx->pc = 0x1C7F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F30u;
    // 0x1c7f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7F30u, 0x1C7F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F38u;
label_1c7f38:
    // 0x1c7f38: 0x1000000a  b           . + 4 + (0xA << 2)
label_1c7f3c:
    if (ctx->pc == 0x1C7F3Cu) {
        ctx->pc = 0x1C7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F38u;
        // 0x1c7f3c: 0x36060054  ori         $a2, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F40u;
        goto label_1c7f40;
    }
    ctx->pc = 0x1C7F38u;
    {
        const bool branch_taken_0x1c7f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F38u;
        // 0x1c7f3c: 0x36060054  ori         $a2, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7f38) {
            ctx->pc = 0x1C7F64u;
            goto label_1c7f64;
        }
    }
    ctx->pc = 0x1C7F40u;
label_1c7f40:
    // 0x1c7f40: 0xc19471a  jal         func_651C68
label_1c7f44:
    if (ctx->pc == 0x1C7F44u) {
        ctx->pc = 0x1C7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F40u;
        // 0x1c7f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F48u;
        goto label_1c7f48;
    }
    ctx->pc = 0x1C7F40u;
    SET_GPR_U32(ctx, 31, 0x1C7F48u);
    ctx->pc = 0x1C7F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F40u;
    // 0x1c7f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7F40u, 0x1C7F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F48u;
label_1c7f48:
    // 0x1c7f48: 0xc19471a  jal         func_651C68
label_1c7f4c:
    if (ctx->pc == 0x1C7F4Cu) {
        ctx->pc = 0x1C7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F48u;
        // 0x1c7f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F50u;
        goto label_1c7f50;
    }
    ctx->pc = 0x1C7F48u;
    SET_GPR_U32(ctx, 31, 0x1C7F50u);
    ctx->pc = 0x1C7F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F48u;
    // 0x1c7f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C7F48u, 0x1C7F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F50u;
label_1c7f50:
    // 0x1c7f50: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c7f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7f54:
    // 0x1c7f54: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c7f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c7f58:
    // 0x1c7f58: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c7f5c:
    if (ctx->pc == 0x1C7F5Cu) {
        ctx->pc = 0x1C7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F58u;
        // 0x1c7f5c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F60u;
        goto label_1c7f60;
    }
    ctx->pc = 0x1C7F58u;
    {
        const bool branch_taken_0x1c7f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7f58) {
            ctx->pc = 0x1C7F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7F58u;
            // 0x1c7f5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7F60u;
            goto label_1c7f60;
        }
    }
    ctx->pc = 0x1C7F60u;
label_1c7f60:
    // 0x1c7f60: 0x36060054  ori         $a2, $s0, 0x54
    ctx->pc = 0x1c7f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
label_1c7f64:
    // 0x1c7f64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7f68:
    // 0x1c7f68: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c7f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c7f6c:
    // 0x1c7f6c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c7f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c7f70:
    // 0x1c7f70: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c7f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7f74:
    // 0x1c7f74: 0xc1ff91c  jal         func_7FE470
label_1c7f78:
    if (ctx->pc == 0x1C7F78u) {
        ctx->pc = 0x1C7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F74u;
        // 0x1c7f78: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F7Cu;
        goto label_1c7f7c;
    }
    ctx->pc = 0x1C7F74u;
    SET_GPR_U32(ctx, 31, 0x1C7F7Cu);
    ctx->pc = 0x1C7F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F74u;
    // 0x1c7f78: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7F74u, 0x1C7F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F7Cu;
label_1c7f7c:
    // 0x1c7f7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7f80:
    // 0x1c7f80: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1c7f84:
    if (ctx->pc == 0x1C7F84u) {
        ctx->pc = 0x1C7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F80u;
        // 0x1c7f84: 0x8f82d7b0  lw          $v0, -0x2850($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F88u;
        goto label_1c7f88;
    }
    ctx->pc = 0x1C7F80u;
    {
        const bool branch_taken_0x1c7f80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F80u;
        // 0x1c7f84: 0x8f82d7b0  lw          $v0, -0x2850($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7f80) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7F88u;
label_1c7f88:
    // 0x1c7f88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c7f8c:
    if (ctx->pc == 0x1C7F8Cu) {
        ctx->pc = 0x1C7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F88u;
        // 0x1c7f8c: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F90u;
        goto label_1c7f90;
    }
    ctx->pc = 0x1C7F88u;
    {
        const bool branch_taken_0x1c7f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F88u;
        // 0x1c7f8c: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7f88) {
            ctx->pc = 0x1C7FA0u;
            goto label_1c7fa0;
        }
    }
    ctx->pc = 0x1C7F90u;
label_1c7f90:
    // 0x1c7f90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c7f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c7f94:
    // 0x1c7f94: 0x40f809  jalr        $v0
label_1c7f98:
    if (ctx->pc == 0x1C7F98u) {
        ctx->pc = 0x1C7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F94u;
        // 0x1c7f98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7F9Cu;
        goto label_1c7f9c;
    }
    ctx->pc = 0x1C7F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C7F9Cu);
        ctx->pc = 0x1C7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F94u;
        // 0x1c7f98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7F94u, 0x1C7F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C7F9Cu;
label_1c7f9c:
    // 0x1c7f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7fa0:
    // 0x1c7fa0: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_1c7fa4:
    if (ctx->pc == 0x1C7FA4u) {
        ctx->pc = 0x1C7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FA0u;
        // 0x1c7fa4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7FA8u;
        goto label_1c7fa8;
    }
    ctx->pc = 0x1C7FA0u;
    {
        const bool branch_taken_0x1c7fa0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FA0u;
        // 0x1c7fa4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7fa0) {
            ctx->pc = 0x1C7FBCu;
            goto label_1c7fbc;
        }
    }
    ctx->pc = 0x1C7FA8u;
label_1c7fa8:
    // 0x1c7fa8: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1c7fac:
    if (ctx->pc == 0x1C7FACu) {
        ctx->pc = 0x1C7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FA8u;
        // 0x1c7fac: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7FB0u;
        goto label_1c7fb0;
    }
    ctx->pc = 0x1C7FA8u;
    {
        const bool branch_taken_0x1c7fa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FA8u;
        // 0x1c7fac: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7fa8) {
            ctx->pc = 0x1C7FB4u;
            goto label_1c7fb4;
        }
    }
    ctx->pc = 0x1C7FB0u;
label_1c7fb0:
    // 0x1c7fb0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1c7fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1c7fb4:
    // 0x1c7fb4: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1c7fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_1c7fb8:
    // 0x1c7fb8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1c7fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1c7fbc:
    // 0x1c7fbc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c7fbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c7fc0:
    // 0x1c7fc0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1c7fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1c7fc4:
    // 0x1c7fc4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1c7fc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1c7fc8:
    // 0x1c7fc8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1c7fc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1c7fcc:
    // 0x1c7fcc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1c7fccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1c7fd0:
    // 0x1c7fd0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1c7fd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1c7fd4:
    // 0x1c7fd4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1c7fd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1c7fd8:
    // 0x1c7fd8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c7fd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1c7fdc:
    // 0x1c7fdc: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1c7fdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1c7fe0:
    // 0x1c7fe0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c7fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1c7fe4:
    // 0x1c7fe4: 0x3e00008  jr          $ra
label_1c7fe8:
    if (ctx->pc == 0x1C7FE8u) {
        ctx->pc = 0x1C7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FE4u;
        // 0x1c7fe8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C7FECu;
        goto label_1c7fec;
    }
    ctx->pc = 0x1C7FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FE4u;
        // 0x1c7fe8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7FECu;
label_1c7fec:
    // 0x1c7fec: 0x0  nop
    ctx->pc = 0x1c7fecu;
    // NOP
}
