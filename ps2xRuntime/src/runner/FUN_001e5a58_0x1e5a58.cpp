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

// Function: FUN_001e5a58
// Address: 0x1e5a58 - 0x1e6260
void FUN_001e5a58_0x1e5a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e5a58_0x1e5a58");
#endif

    switch (ctx->pc) {
        case 0x1e5a58u: goto label_1e5a58;
        case 0x1e5a5cu: goto label_1e5a5c;
        case 0x1e5a60u: goto label_1e5a60;
        case 0x1e5a64u: goto label_1e5a64;
        case 0x1e5a68u: goto label_1e5a68;
        case 0x1e5a6cu: goto label_1e5a6c;
        case 0x1e5a70u: goto label_1e5a70;
        case 0x1e5a74u: goto label_1e5a74;
        case 0x1e5a78u: goto label_1e5a78;
        case 0x1e5a7cu: goto label_1e5a7c;
        case 0x1e5a80u: goto label_1e5a80;
        case 0x1e5a84u: goto label_1e5a84;
        case 0x1e5a88u: goto label_1e5a88;
        case 0x1e5a8cu: goto label_1e5a8c;
        case 0x1e5a90u: goto label_1e5a90;
        case 0x1e5a94u: goto label_1e5a94;
        case 0x1e5a98u: goto label_1e5a98;
        case 0x1e5a9cu: goto label_1e5a9c;
        case 0x1e5aa0u: goto label_1e5aa0;
        case 0x1e5aa4u: goto label_1e5aa4;
        case 0x1e5aa8u: goto label_1e5aa8;
        case 0x1e5aacu: goto label_1e5aac;
        case 0x1e5ab0u: goto label_1e5ab0;
        case 0x1e5ab4u: goto label_1e5ab4;
        case 0x1e5ab8u: goto label_1e5ab8;
        case 0x1e5abcu: goto label_1e5abc;
        case 0x1e5ac0u: goto label_1e5ac0;
        case 0x1e5ac4u: goto label_1e5ac4;
        case 0x1e5ac8u: goto label_1e5ac8;
        case 0x1e5accu: goto label_1e5acc;
        case 0x1e5ad0u: goto label_1e5ad0;
        case 0x1e5ad4u: goto label_1e5ad4;
        case 0x1e5ad8u: goto label_1e5ad8;
        case 0x1e5adcu: goto label_1e5adc;
        case 0x1e5ae0u: goto label_1e5ae0;
        case 0x1e5ae4u: goto label_1e5ae4;
        case 0x1e5ae8u: goto label_1e5ae8;
        case 0x1e5aecu: goto label_1e5aec;
        case 0x1e5af0u: goto label_1e5af0;
        case 0x1e5af4u: goto label_1e5af4;
        case 0x1e5af8u: goto label_1e5af8;
        case 0x1e5afcu: goto label_1e5afc;
        case 0x1e5b00u: goto label_1e5b00;
        case 0x1e5b04u: goto label_1e5b04;
        case 0x1e5b08u: goto label_1e5b08;
        case 0x1e5b0cu: goto label_1e5b0c;
        case 0x1e5b10u: goto label_1e5b10;
        case 0x1e5b14u: goto label_1e5b14;
        case 0x1e5b18u: goto label_1e5b18;
        case 0x1e5b1cu: goto label_1e5b1c;
        case 0x1e5b20u: goto label_1e5b20;
        case 0x1e5b24u: goto label_1e5b24;
        case 0x1e5b28u: goto label_1e5b28;
        case 0x1e5b2cu: goto label_1e5b2c;
        case 0x1e5b30u: goto label_1e5b30;
        case 0x1e5b34u: goto label_1e5b34;
        case 0x1e5b38u: goto label_1e5b38;
        case 0x1e5b3cu: goto label_1e5b3c;
        case 0x1e5b40u: goto label_1e5b40;
        case 0x1e5b44u: goto label_1e5b44;
        case 0x1e5b48u: goto label_1e5b48;
        case 0x1e5b4cu: goto label_1e5b4c;
        case 0x1e5b50u: goto label_1e5b50;
        case 0x1e5b54u: goto label_1e5b54;
        case 0x1e5b58u: goto label_1e5b58;
        case 0x1e5b5cu: goto label_1e5b5c;
        case 0x1e5b60u: goto label_1e5b60;
        case 0x1e5b64u: goto label_1e5b64;
        case 0x1e5b68u: goto label_1e5b68;
        case 0x1e5b6cu: goto label_1e5b6c;
        case 0x1e5b70u: goto label_1e5b70;
        case 0x1e5b74u: goto label_1e5b74;
        case 0x1e5b78u: goto label_1e5b78;
        case 0x1e5b7cu: goto label_1e5b7c;
        case 0x1e5b80u: goto label_1e5b80;
        case 0x1e5b84u: goto label_1e5b84;
        case 0x1e5b88u: goto label_1e5b88;
        case 0x1e5b8cu: goto label_1e5b8c;
        case 0x1e5b90u: goto label_1e5b90;
        case 0x1e5b94u: goto label_1e5b94;
        case 0x1e5b98u: goto label_1e5b98;
        case 0x1e5b9cu: goto label_1e5b9c;
        case 0x1e5ba0u: goto label_1e5ba0;
        case 0x1e5ba4u: goto label_1e5ba4;
        case 0x1e5ba8u: goto label_1e5ba8;
        case 0x1e5bacu: goto label_1e5bac;
        case 0x1e5bb0u: goto label_1e5bb0;
        case 0x1e5bb4u: goto label_1e5bb4;
        case 0x1e5bb8u: goto label_1e5bb8;
        case 0x1e5bbcu: goto label_1e5bbc;
        case 0x1e5bc0u: goto label_1e5bc0;
        case 0x1e5bc4u: goto label_1e5bc4;
        case 0x1e5bc8u: goto label_1e5bc8;
        case 0x1e5bccu: goto label_1e5bcc;
        case 0x1e5bd0u: goto label_1e5bd0;
        case 0x1e5bd4u: goto label_1e5bd4;
        case 0x1e5bd8u: goto label_1e5bd8;
        case 0x1e5bdcu: goto label_1e5bdc;
        case 0x1e5be0u: goto label_1e5be0;
        case 0x1e5be4u: goto label_1e5be4;
        case 0x1e5be8u: goto label_1e5be8;
        case 0x1e5becu: goto label_1e5bec;
        case 0x1e5bf0u: goto label_1e5bf0;
        case 0x1e5bf4u: goto label_1e5bf4;
        case 0x1e5bf8u: goto label_1e5bf8;
        case 0x1e5bfcu: goto label_1e5bfc;
        case 0x1e5c00u: goto label_1e5c00;
        case 0x1e5c04u: goto label_1e5c04;
        case 0x1e5c08u: goto label_1e5c08;
        case 0x1e5c0cu: goto label_1e5c0c;
        case 0x1e5c10u: goto label_1e5c10;
        case 0x1e5c14u: goto label_1e5c14;
        case 0x1e5c18u: goto label_1e5c18;
        case 0x1e5c1cu: goto label_1e5c1c;
        case 0x1e5c20u: goto label_1e5c20;
        case 0x1e5c24u: goto label_1e5c24;
        case 0x1e5c28u: goto label_1e5c28;
        case 0x1e5c2cu: goto label_1e5c2c;
        case 0x1e5c30u: goto label_1e5c30;
        case 0x1e5c34u: goto label_1e5c34;
        case 0x1e5c38u: goto label_1e5c38;
        case 0x1e5c3cu: goto label_1e5c3c;
        case 0x1e5c40u: goto label_1e5c40;
        case 0x1e5c44u: goto label_1e5c44;
        case 0x1e5c48u: goto label_1e5c48;
        case 0x1e5c4cu: goto label_1e5c4c;
        case 0x1e5c50u: goto label_1e5c50;
        case 0x1e5c54u: goto label_1e5c54;
        case 0x1e5c58u: goto label_1e5c58;
        case 0x1e5c5cu: goto label_1e5c5c;
        case 0x1e5c60u: goto label_1e5c60;
        case 0x1e5c64u: goto label_1e5c64;
        case 0x1e5c68u: goto label_1e5c68;
        case 0x1e5c6cu: goto label_1e5c6c;
        case 0x1e5c70u: goto label_1e5c70;
        case 0x1e5c74u: goto label_1e5c74;
        case 0x1e5c78u: goto label_1e5c78;
        case 0x1e5c7cu: goto label_1e5c7c;
        case 0x1e5c80u: goto label_1e5c80;
        case 0x1e5c84u: goto label_1e5c84;
        case 0x1e5c88u: goto label_1e5c88;
        case 0x1e5c8cu: goto label_1e5c8c;
        case 0x1e5c90u: goto label_1e5c90;
        case 0x1e5c94u: goto label_1e5c94;
        case 0x1e5c98u: goto label_1e5c98;
        case 0x1e5c9cu: goto label_1e5c9c;
        case 0x1e5ca0u: goto label_1e5ca0;
        case 0x1e5ca4u: goto label_1e5ca4;
        case 0x1e5ca8u: goto label_1e5ca8;
        case 0x1e5cacu: goto label_1e5cac;
        case 0x1e5cb0u: goto label_1e5cb0;
        case 0x1e5cb4u: goto label_1e5cb4;
        case 0x1e5cb8u: goto label_1e5cb8;
        case 0x1e5cbcu: goto label_1e5cbc;
        case 0x1e5cc0u: goto label_1e5cc0;
        case 0x1e5cc4u: goto label_1e5cc4;
        case 0x1e5cc8u: goto label_1e5cc8;
        case 0x1e5cccu: goto label_1e5ccc;
        case 0x1e5cd0u: goto label_1e5cd0;
        case 0x1e5cd4u: goto label_1e5cd4;
        case 0x1e5cd8u: goto label_1e5cd8;
        case 0x1e5cdcu: goto label_1e5cdc;
        case 0x1e5ce0u: goto label_1e5ce0;
        case 0x1e5ce4u: goto label_1e5ce4;
        case 0x1e5ce8u: goto label_1e5ce8;
        case 0x1e5cecu: goto label_1e5cec;
        case 0x1e5cf0u: goto label_1e5cf0;
        case 0x1e5cf4u: goto label_1e5cf4;
        case 0x1e5cf8u: goto label_1e5cf8;
        case 0x1e5cfcu: goto label_1e5cfc;
        case 0x1e5d00u: goto label_1e5d00;
        case 0x1e5d04u: goto label_1e5d04;
        case 0x1e5d08u: goto label_1e5d08;
        case 0x1e5d0cu: goto label_1e5d0c;
        case 0x1e5d10u: goto label_1e5d10;
        case 0x1e5d14u: goto label_1e5d14;
        case 0x1e5d18u: goto label_1e5d18;
        case 0x1e5d1cu: goto label_1e5d1c;
        case 0x1e5d20u: goto label_1e5d20;
        case 0x1e5d24u: goto label_1e5d24;
        case 0x1e5d28u: goto label_1e5d28;
        case 0x1e5d2cu: goto label_1e5d2c;
        case 0x1e5d30u: goto label_1e5d30;
        case 0x1e5d34u: goto label_1e5d34;
        case 0x1e5d38u: goto label_1e5d38;
        case 0x1e5d3cu: goto label_1e5d3c;
        case 0x1e5d40u: goto label_1e5d40;
        case 0x1e5d44u: goto label_1e5d44;
        case 0x1e5d48u: goto label_1e5d48;
        case 0x1e5d4cu: goto label_1e5d4c;
        case 0x1e5d50u: goto label_1e5d50;
        case 0x1e5d54u: goto label_1e5d54;
        case 0x1e5d58u: goto label_1e5d58;
        case 0x1e5d5cu: goto label_1e5d5c;
        case 0x1e5d60u: goto label_1e5d60;
        case 0x1e5d64u: goto label_1e5d64;
        case 0x1e5d68u: goto label_1e5d68;
        case 0x1e5d6cu: goto label_1e5d6c;
        case 0x1e5d70u: goto label_1e5d70;
        case 0x1e5d74u: goto label_1e5d74;
        case 0x1e5d78u: goto label_1e5d78;
        case 0x1e5d7cu: goto label_1e5d7c;
        case 0x1e5d80u: goto label_1e5d80;
        case 0x1e5d84u: goto label_1e5d84;
        case 0x1e5d88u: goto label_1e5d88;
        case 0x1e5d8cu: goto label_1e5d8c;
        case 0x1e5d90u: goto label_1e5d90;
        case 0x1e5d94u: goto label_1e5d94;
        case 0x1e5d98u: goto label_1e5d98;
        case 0x1e5d9cu: goto label_1e5d9c;
        case 0x1e5da0u: goto label_1e5da0;
        case 0x1e5da4u: goto label_1e5da4;
        case 0x1e5da8u: goto label_1e5da8;
        case 0x1e5dacu: goto label_1e5dac;
        case 0x1e5db0u: goto label_1e5db0;
        case 0x1e5db4u: goto label_1e5db4;
        case 0x1e5db8u: goto label_1e5db8;
        case 0x1e5dbcu: goto label_1e5dbc;
        case 0x1e5dc0u: goto label_1e5dc0;
        case 0x1e5dc4u: goto label_1e5dc4;
        case 0x1e5dc8u: goto label_1e5dc8;
        case 0x1e5dccu: goto label_1e5dcc;
        case 0x1e5dd0u: goto label_1e5dd0;
        case 0x1e5dd4u: goto label_1e5dd4;
        case 0x1e5dd8u: goto label_1e5dd8;
        case 0x1e5ddcu: goto label_1e5ddc;
        case 0x1e5de0u: goto label_1e5de0;
        case 0x1e5de4u: goto label_1e5de4;
        case 0x1e5de8u: goto label_1e5de8;
        case 0x1e5decu: goto label_1e5dec;
        case 0x1e5df0u: goto label_1e5df0;
        case 0x1e5df4u: goto label_1e5df4;
        case 0x1e5df8u: goto label_1e5df8;
        case 0x1e5dfcu: goto label_1e5dfc;
        case 0x1e5e00u: goto label_1e5e00;
        case 0x1e5e04u: goto label_1e5e04;
        case 0x1e5e08u: goto label_1e5e08;
        case 0x1e5e0cu: goto label_1e5e0c;
        case 0x1e5e10u: goto label_1e5e10;
        case 0x1e5e14u: goto label_1e5e14;
        case 0x1e5e18u: goto label_1e5e18;
        case 0x1e5e1cu: goto label_1e5e1c;
        case 0x1e5e20u: goto label_1e5e20;
        case 0x1e5e24u: goto label_1e5e24;
        case 0x1e5e28u: goto label_1e5e28;
        case 0x1e5e2cu: goto label_1e5e2c;
        case 0x1e5e30u: goto label_1e5e30;
        case 0x1e5e34u: goto label_1e5e34;
        case 0x1e5e38u: goto label_1e5e38;
        case 0x1e5e3cu: goto label_1e5e3c;
        case 0x1e5e40u: goto label_1e5e40;
        case 0x1e5e44u: goto label_1e5e44;
        case 0x1e5e48u: goto label_1e5e48;
        case 0x1e5e4cu: goto label_1e5e4c;
        case 0x1e5e50u: goto label_1e5e50;
        case 0x1e5e54u: goto label_1e5e54;
        case 0x1e5e58u: goto label_1e5e58;
        case 0x1e5e5cu: goto label_1e5e5c;
        case 0x1e5e60u: goto label_1e5e60;
        case 0x1e5e64u: goto label_1e5e64;
        case 0x1e5e68u: goto label_1e5e68;
        case 0x1e5e6cu: goto label_1e5e6c;
        case 0x1e5e70u: goto label_1e5e70;
        case 0x1e5e74u: goto label_1e5e74;
        case 0x1e5e78u: goto label_1e5e78;
        case 0x1e5e7cu: goto label_1e5e7c;
        case 0x1e5e80u: goto label_1e5e80;
        case 0x1e5e84u: goto label_1e5e84;
        case 0x1e5e88u: goto label_1e5e88;
        case 0x1e5e8cu: goto label_1e5e8c;
        case 0x1e5e90u: goto label_1e5e90;
        case 0x1e5e94u: goto label_1e5e94;
        case 0x1e5e98u: goto label_1e5e98;
        case 0x1e5e9cu: goto label_1e5e9c;
        case 0x1e5ea0u: goto label_1e5ea0;
        case 0x1e5ea4u: goto label_1e5ea4;
        case 0x1e5ea8u: goto label_1e5ea8;
        case 0x1e5eacu: goto label_1e5eac;
        case 0x1e5eb0u: goto label_1e5eb0;
        case 0x1e5eb4u: goto label_1e5eb4;
        case 0x1e5eb8u: goto label_1e5eb8;
        case 0x1e5ebcu: goto label_1e5ebc;
        case 0x1e5ec0u: goto label_1e5ec0;
        case 0x1e5ec4u: goto label_1e5ec4;
        case 0x1e5ec8u: goto label_1e5ec8;
        case 0x1e5eccu: goto label_1e5ecc;
        case 0x1e5ed0u: goto label_1e5ed0;
        case 0x1e5ed4u: goto label_1e5ed4;
        case 0x1e5ed8u: goto label_1e5ed8;
        case 0x1e5edcu: goto label_1e5edc;
        case 0x1e5ee0u: goto label_1e5ee0;
        case 0x1e5ee4u: goto label_1e5ee4;
        case 0x1e5ee8u: goto label_1e5ee8;
        case 0x1e5eecu: goto label_1e5eec;
        case 0x1e5ef0u: goto label_1e5ef0;
        case 0x1e5ef4u: goto label_1e5ef4;
        case 0x1e5ef8u: goto label_1e5ef8;
        case 0x1e5efcu: goto label_1e5efc;
        case 0x1e5f00u: goto label_1e5f00;
        case 0x1e5f04u: goto label_1e5f04;
        case 0x1e5f08u: goto label_1e5f08;
        case 0x1e5f0cu: goto label_1e5f0c;
        case 0x1e5f10u: goto label_1e5f10;
        case 0x1e5f14u: goto label_1e5f14;
        case 0x1e5f18u: goto label_1e5f18;
        case 0x1e5f1cu: goto label_1e5f1c;
        case 0x1e5f20u: goto label_1e5f20;
        case 0x1e5f24u: goto label_1e5f24;
        case 0x1e5f28u: goto label_1e5f28;
        case 0x1e5f2cu: goto label_1e5f2c;
        case 0x1e5f30u: goto label_1e5f30;
        case 0x1e5f34u: goto label_1e5f34;
        case 0x1e5f38u: goto label_1e5f38;
        case 0x1e5f3cu: goto label_1e5f3c;
        case 0x1e5f40u: goto label_1e5f40;
        case 0x1e5f44u: goto label_1e5f44;
        case 0x1e5f48u: goto label_1e5f48;
        case 0x1e5f4cu: goto label_1e5f4c;
        case 0x1e5f50u: goto label_1e5f50;
        case 0x1e5f54u: goto label_1e5f54;
        case 0x1e5f58u: goto label_1e5f58;
        case 0x1e5f5cu: goto label_1e5f5c;
        case 0x1e5f60u: goto label_1e5f60;
        case 0x1e5f64u: goto label_1e5f64;
        case 0x1e5f68u: goto label_1e5f68;
        case 0x1e5f6cu: goto label_1e5f6c;
        case 0x1e5f70u: goto label_1e5f70;
        case 0x1e5f74u: goto label_1e5f74;
        case 0x1e5f78u: goto label_1e5f78;
        case 0x1e5f7cu: goto label_1e5f7c;
        case 0x1e5f80u: goto label_1e5f80;
        case 0x1e5f84u: goto label_1e5f84;
        case 0x1e5f88u: goto label_1e5f88;
        case 0x1e5f8cu: goto label_1e5f8c;
        case 0x1e5f90u: goto label_1e5f90;
        case 0x1e5f94u: goto label_1e5f94;
        case 0x1e5f98u: goto label_1e5f98;
        case 0x1e5f9cu: goto label_1e5f9c;
        case 0x1e5fa0u: goto label_1e5fa0;
        case 0x1e5fa4u: goto label_1e5fa4;
        case 0x1e5fa8u: goto label_1e5fa8;
        case 0x1e5facu: goto label_1e5fac;
        case 0x1e5fb0u: goto label_1e5fb0;
        case 0x1e5fb4u: goto label_1e5fb4;
        case 0x1e5fb8u: goto label_1e5fb8;
        case 0x1e5fbcu: goto label_1e5fbc;
        case 0x1e5fc0u: goto label_1e5fc0;
        case 0x1e5fc4u: goto label_1e5fc4;
        case 0x1e5fc8u: goto label_1e5fc8;
        case 0x1e5fccu: goto label_1e5fcc;
        case 0x1e5fd0u: goto label_1e5fd0;
        case 0x1e5fd4u: goto label_1e5fd4;
        case 0x1e5fd8u: goto label_1e5fd8;
        case 0x1e5fdcu: goto label_1e5fdc;
        case 0x1e5fe0u: goto label_1e5fe0;
        case 0x1e5fe4u: goto label_1e5fe4;
        case 0x1e5fe8u: goto label_1e5fe8;
        case 0x1e5fecu: goto label_1e5fec;
        case 0x1e5ff0u: goto label_1e5ff0;
        case 0x1e5ff4u: goto label_1e5ff4;
        case 0x1e5ff8u: goto label_1e5ff8;
        case 0x1e5ffcu: goto label_1e5ffc;
        case 0x1e6000u: goto label_1e6000;
        case 0x1e6004u: goto label_1e6004;
        case 0x1e6008u: goto label_1e6008;
        case 0x1e600cu: goto label_1e600c;
        case 0x1e6010u: goto label_1e6010;
        case 0x1e6014u: goto label_1e6014;
        case 0x1e6018u: goto label_1e6018;
        case 0x1e601cu: goto label_1e601c;
        case 0x1e6020u: goto label_1e6020;
        case 0x1e6024u: goto label_1e6024;
        case 0x1e6028u: goto label_1e6028;
        case 0x1e602cu: goto label_1e602c;
        case 0x1e6030u: goto label_1e6030;
        case 0x1e6034u: goto label_1e6034;
        case 0x1e6038u: goto label_1e6038;
        case 0x1e603cu: goto label_1e603c;
        case 0x1e6040u: goto label_1e6040;
        case 0x1e6044u: goto label_1e6044;
        case 0x1e6048u: goto label_1e6048;
        case 0x1e604cu: goto label_1e604c;
        case 0x1e6050u: goto label_1e6050;
        case 0x1e6054u: goto label_1e6054;
        case 0x1e6058u: goto label_1e6058;
        case 0x1e605cu: goto label_1e605c;
        case 0x1e6060u: goto label_1e6060;
        case 0x1e6064u: goto label_1e6064;
        case 0x1e6068u: goto label_1e6068;
        case 0x1e606cu: goto label_1e606c;
        case 0x1e6070u: goto label_1e6070;
        case 0x1e6074u: goto label_1e6074;
        case 0x1e6078u: goto label_1e6078;
        case 0x1e607cu: goto label_1e607c;
        case 0x1e6080u: goto label_1e6080;
        case 0x1e6084u: goto label_1e6084;
        case 0x1e6088u: goto label_1e6088;
        case 0x1e608cu: goto label_1e608c;
        case 0x1e6090u: goto label_1e6090;
        case 0x1e6094u: goto label_1e6094;
        case 0x1e6098u: goto label_1e6098;
        case 0x1e609cu: goto label_1e609c;
        case 0x1e60a0u: goto label_1e60a0;
        case 0x1e60a4u: goto label_1e60a4;
        case 0x1e60a8u: goto label_1e60a8;
        case 0x1e60acu: goto label_1e60ac;
        case 0x1e60b0u: goto label_1e60b0;
        case 0x1e60b4u: goto label_1e60b4;
        case 0x1e60b8u: goto label_1e60b8;
        case 0x1e60bcu: goto label_1e60bc;
        case 0x1e60c0u: goto label_1e60c0;
        case 0x1e60c4u: goto label_1e60c4;
        case 0x1e60c8u: goto label_1e60c8;
        case 0x1e60ccu: goto label_1e60cc;
        case 0x1e60d0u: goto label_1e60d0;
        case 0x1e60d4u: goto label_1e60d4;
        case 0x1e60d8u: goto label_1e60d8;
        case 0x1e60dcu: goto label_1e60dc;
        case 0x1e60e0u: goto label_1e60e0;
        case 0x1e60e4u: goto label_1e60e4;
        case 0x1e60e8u: goto label_1e60e8;
        case 0x1e60ecu: goto label_1e60ec;
        case 0x1e60f0u: goto label_1e60f0;
        case 0x1e60f4u: goto label_1e60f4;
        case 0x1e60f8u: goto label_1e60f8;
        case 0x1e60fcu: goto label_1e60fc;
        case 0x1e6100u: goto label_1e6100;
        case 0x1e6104u: goto label_1e6104;
        case 0x1e6108u: goto label_1e6108;
        case 0x1e610cu: goto label_1e610c;
        case 0x1e6110u: goto label_1e6110;
        case 0x1e6114u: goto label_1e6114;
        case 0x1e6118u: goto label_1e6118;
        case 0x1e611cu: goto label_1e611c;
        case 0x1e6120u: goto label_1e6120;
        case 0x1e6124u: goto label_1e6124;
        case 0x1e6128u: goto label_1e6128;
        case 0x1e612cu: goto label_1e612c;
        case 0x1e6130u: goto label_1e6130;
        case 0x1e6134u: goto label_1e6134;
        case 0x1e6138u: goto label_1e6138;
        case 0x1e613cu: goto label_1e613c;
        case 0x1e6140u: goto label_1e6140;
        case 0x1e6144u: goto label_1e6144;
        case 0x1e6148u: goto label_1e6148;
        case 0x1e614cu: goto label_1e614c;
        case 0x1e6150u: goto label_1e6150;
        case 0x1e6154u: goto label_1e6154;
        case 0x1e6158u: goto label_1e6158;
        case 0x1e615cu: goto label_1e615c;
        case 0x1e6160u: goto label_1e6160;
        case 0x1e6164u: goto label_1e6164;
        case 0x1e6168u: goto label_1e6168;
        case 0x1e616cu: goto label_1e616c;
        case 0x1e6170u: goto label_1e6170;
        case 0x1e6174u: goto label_1e6174;
        case 0x1e6178u: goto label_1e6178;
        case 0x1e617cu: goto label_1e617c;
        case 0x1e6180u: goto label_1e6180;
        case 0x1e6184u: goto label_1e6184;
        case 0x1e6188u: goto label_1e6188;
        case 0x1e618cu: goto label_1e618c;
        case 0x1e6190u: goto label_1e6190;
        case 0x1e6194u: goto label_1e6194;
        case 0x1e6198u: goto label_1e6198;
        case 0x1e619cu: goto label_1e619c;
        case 0x1e61a0u: goto label_1e61a0;
        case 0x1e61a4u: goto label_1e61a4;
        case 0x1e61a8u: goto label_1e61a8;
        case 0x1e61acu: goto label_1e61ac;
        case 0x1e61b0u: goto label_1e61b0;
        case 0x1e61b4u: goto label_1e61b4;
        case 0x1e61b8u: goto label_1e61b8;
        case 0x1e61bcu: goto label_1e61bc;
        case 0x1e61c0u: goto label_1e61c0;
        case 0x1e61c4u: goto label_1e61c4;
        case 0x1e61c8u: goto label_1e61c8;
        case 0x1e61ccu: goto label_1e61cc;
        case 0x1e61d0u: goto label_1e61d0;
        case 0x1e61d4u: goto label_1e61d4;
        case 0x1e61d8u: goto label_1e61d8;
        case 0x1e61dcu: goto label_1e61dc;
        case 0x1e61e0u: goto label_1e61e0;
        case 0x1e61e4u: goto label_1e61e4;
        case 0x1e61e8u: goto label_1e61e8;
        case 0x1e61ecu: goto label_1e61ec;
        case 0x1e61f0u: goto label_1e61f0;
        case 0x1e61f4u: goto label_1e61f4;
        case 0x1e61f8u: goto label_1e61f8;
        case 0x1e61fcu: goto label_1e61fc;
        case 0x1e6200u: goto label_1e6200;
        case 0x1e6204u: goto label_1e6204;
        case 0x1e6208u: goto label_1e6208;
        case 0x1e620cu: goto label_1e620c;
        case 0x1e6210u: goto label_1e6210;
        case 0x1e6214u: goto label_1e6214;
        case 0x1e6218u: goto label_1e6218;
        case 0x1e621cu: goto label_1e621c;
        case 0x1e6220u: goto label_1e6220;
        case 0x1e6224u: goto label_1e6224;
        case 0x1e6228u: goto label_1e6228;
        case 0x1e622cu: goto label_1e622c;
        case 0x1e6230u: goto label_1e6230;
        case 0x1e6234u: goto label_1e6234;
        case 0x1e6238u: goto label_1e6238;
        case 0x1e623cu: goto label_1e623c;
        case 0x1e6240u: goto label_1e6240;
        case 0x1e6244u: goto label_1e6244;
        case 0x1e6248u: goto label_1e6248;
        case 0x1e624cu: goto label_1e624c;
        case 0x1e6250u: goto label_1e6250;
        case 0x1e6254u: goto label_1e6254;
        case 0x1e6258u: goto label_1e6258;
        case 0x1e625cu: goto label_1e625c;
        default: break;
    }

    ctx->pc = 0x1e5a58u;

label_1e5a58:
    // 0x1e5a58: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x1e5a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
label_1e5a5c:
    // 0x1e5a5c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1e5a5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1e5a60:
    // 0x1e5a60: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x1e5a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
label_1e5a64:
    // 0x1e5a64: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x1e5a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_1e5a68:
    // 0x1e5a68: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x1e5a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
label_1e5a6c:
    // 0x1e5a6c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1e5a6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e5a70:
    // 0x1e5a70: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e5a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e5a74:
    // 0x1e5a74: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x1e5a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
label_1e5a78:
    // 0x1e5a78: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x1e5a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
label_1e5a7c:
    // 0x1e5a7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5a80:
    // 0x1e5a80: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x1e5a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
label_1e5a84:
    // 0x1e5a84: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x1e5a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
label_1e5a88:
    // 0x1e5a88: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x1e5a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
label_1e5a8c:
    // 0x1e5a8c: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x1e5a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
label_1e5a90:
    // 0x1e5a90: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x1e5a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
label_1e5a94:
    // 0x1e5a94: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x1e5a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
label_1e5a98:
    // 0x1e5a98: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x1e5a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
label_1e5a9c:
    // 0x1e5a9c: 0xc1ff91c  jal         func_7FE470
label_1e5aa0:
    if (ctx->pc == 0x1E5AA0u) {
        ctx->pc = 0x1E5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A9Cu;
        // 0x1e5aa0: 0x24a51958  addiu       $a1, $a1, 0x1958 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5AA4u;
        goto label_1e5aa4;
    }
    ctx->pc = 0x1E5A9Cu;
    SET_GPR_U32(ctx, 31, 0x1E5AA4u);
    ctx->pc = 0x1E5AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A9Cu;
    // 0x1e5aa0: 0x24a51958  addiu       $a1, $a1, 0x1958 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5A9Cu, 0x1E5AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5AA4u;
label_1e5aa4:
    // 0x1e5aa4: 0xc073b2e  jal         func_1CECB8
label_1e5aa8:
    if (ctx->pc == 0x1E5AA8u) {
        ctx->pc = 0x1E5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AA4u;
        // 0x1e5aa8: 0x27a40168  addiu       $a0, $sp, 0x168 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5AACu;
        goto label_1e5aac;
    }
    ctx->pc = 0x1E5AA4u;
    SET_GPR_U32(ctx, 31, 0x1E5AACu);
    ctx->pc = 0x1E5AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5AA4u;
    // 0x1e5aa8: 0x27a40168  addiu       $a0, $sp, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1E5AA4u, 0x1E5AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5AACu;
label_1e5aac:
    // 0x1e5aac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5ab0:
    // 0x1e5ab0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_1e5ab4:
    if (ctx->pc == 0x1E5AB4u) {
        ctx->pc = 0x1E5AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AB0u;
        // 0x1e5ab4: 0xafa0016c  sw          $zero, 0x16C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5AB8u;
        goto label_1e5ab8;
    }
    ctx->pc = 0x1E5AB0u;
    {
        const bool branch_taken_0x1e5ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AB0u;
        // 0x1e5ab4: 0xafa0016c  sw          $zero, 0x16C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ab0) {
            ctx->pc = 0x1E5AD0u;
            goto label_1e5ad0;
        }
    }
    ctx->pc = 0x1E5AB8u;
label_1e5ab8:
    // 0x1e5ab8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e5ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e5abc:
    // 0x1e5abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5ac0:
    // 0x1e5ac0: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1e5ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
label_1e5ac4:
    // 0x1e5ac4: 0xc1ff91c  jal         func_7FE470
label_1e5ac8:
    if (ctx->pc == 0x1E5AC8u) {
        ctx->pc = 0x1E5AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AC4u;
        // 0x1e5ac8: 0x27a6016c  addiu       $a2, $sp, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5ACCu;
        goto label_1e5acc;
    }
    ctx->pc = 0x1E5AC4u;
    SET_GPR_U32(ctx, 31, 0x1E5ACCu);
    ctx->pc = 0x1E5AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5AC4u;
    // 0x1e5ac8: 0x27a6016c  addiu       $a2, $sp, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5AC4u, 0x1E5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5ACCu;
label_1e5acc:
    // 0x1e5acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5ad0:
    // 0x1e5ad0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_1e5ad4:
    if (ctx->pc == 0x1E5AD4u) {
        ctx->pc = 0x1E5AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AD0u;
        // 0x1e5ad4: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5AD8u;
        goto label_1e5ad8;
    }
    ctx->pc = 0x1E5AD0u;
    {
        const bool branch_taken_0x1e5ad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AD0u;
        // 0x1e5ad4: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ad0) {
            ctx->pc = 0x1E5AF4u;
            goto label_1e5af4;
        }
    }
    ctx->pc = 0x1E5AD8u;
label_1e5ad8:
    // 0x1e5ad8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e5ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e5adc:
    // 0x1e5adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5ae0:
    // 0x1e5ae0: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1e5ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
label_1e5ae4:
    // 0x1e5ae4: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1e5ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_1e5ae8:
    // 0x1e5ae8: 0xc1ff91c  jal         func_7FE470
label_1e5aec:
    if (ctx->pc == 0x1E5AECu) {
        ctx->pc = 0x1E5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AE8u;
        // 0x1e5aec: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5AF0u;
        goto label_1e5af0;
    }
    ctx->pc = 0x1E5AE8u;
    SET_GPR_U32(ctx, 31, 0x1E5AF0u);
    ctx->pc = 0x1E5AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5AE8u;
    // 0x1e5aec: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5AE8u, 0x1E5AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5AF0u;
label_1e5af0:
    // 0x1e5af0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5af4:
    // 0x1e5af4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_1e5af8:
    if (ctx->pc == 0x1E5AF8u) {
        ctx->pc = 0x1E5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AF4u;
        // 0x1e5af8: 0xa3a00161  sb          $zero, 0x161($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 353), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5AFCu;
        goto label_1e5afc;
    }
    ctx->pc = 0x1E5AF4u;
    {
        const bool branch_taken_0x1e5af4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AF4u;
        // 0x1e5af8: 0xa3a00161  sb          $zero, 0x161($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 353), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5af4) {
            ctx->pc = 0x1E5B14u;
            goto label_1e5b14;
        }
    }
    ctx->pc = 0x1E5AFCu;
label_1e5afc:
    // 0x1e5afc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e5afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_1e5b00:
    // 0x1e5b00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b04:
    // 0x1e5b04: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1e5b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
label_1e5b08:
    // 0x1e5b08: 0xc1ff91c  jal         func_7FE470
label_1e5b0c:
    if (ctx->pc == 0x1E5B0Cu) {
        ctx->pc = 0x1E5B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B08u;
        // 0x1e5b0c: 0x27a60161  addiu       $a2, $sp, 0x161 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 353));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B10u;
        goto label_1e5b10;
    }
    ctx->pc = 0x1E5B08u;
    SET_GPR_U32(ctx, 31, 0x1E5B10u);
    ctx->pc = 0x1E5B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B08u;
    // 0x1e5b0c: 0x27a60161  addiu       $a2, $sp, 0x161 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 353));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5B08u, 0x1E5B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B10u;
label_1e5b10:
    // 0x1e5b10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b14:
    // 0x1e5b14: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_1e5b18:
    if (ctx->pc == 0x1E5B18u) {
        ctx->pc = 0x1E5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B14u;
        // 0x1e5b18: 0xa3a00162  sb          $zero, 0x162($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 354), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B1Cu;
        goto label_1e5b1c;
    }
    ctx->pc = 0x1E5B14u;
    {
        const bool branch_taken_0x1e5b14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B14u;
        // 0x1e5b18: 0xa3a00162  sb          $zero, 0x162($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 354), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b14) {
            ctx->pc = 0x1E5B28u;
            goto label_1e5b28;
        }
    }
    ctx->pc = 0x1E5B1Cu;
label_1e5b1c:
    // 0x1e5b1c: 0xc079aa4  jal         func_1E6A90
label_1e5b20:
    if (ctx->pc == 0x1E5B20u) {
        ctx->pc = 0x1E5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B1Cu;
        // 0x1e5b20: 0x27a40162  addiu       $a0, $sp, 0x162 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 354));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B24u;
        goto label_1e5b24;
    }
    ctx->pc = 0x1E5B1Cu;
    SET_GPR_U32(ctx, 31, 0x1E5B24u);
    ctx->pc = 0x1E5B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B1Cu;
    // 0x1e5b20: 0x27a40162  addiu       $a0, $sp, 0x162 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 354));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A90u, 0x1E5B1Cu, 0x1E5B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B24u;
label_1e5b24:
    // 0x1e5b24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b28:
    // 0x1e5b28: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1e5b28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_1e5b2c:
    // 0x1e5b2c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1e5b2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_1e5b30:
    // 0x1e5b30: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1e5b34:
    if (ctx->pc == 0x1E5B34u) {
        ctx->pc = 0x1E5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B30u;
        // 0x1e5b34: 0xafb10174  sw          $s1, 0x174($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B38u;
        goto label_1e5b38;
    }
    ctx->pc = 0x1E5B30u;
    {
        const bool branch_taken_0x1e5b30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B30u;
        // 0x1e5b34: 0xafb10174  sw          $s1, 0x174($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b30) {
            ctx->pc = 0x1E5B48u;
            goto label_1e5b48;
        }
    }
    ctx->pc = 0x1E5B38u;
label_1e5b38:
    // 0x1e5b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b3c:
    // 0x1e5b3c: 0xc1fe732  jal         func_7F9CC8
label_1e5b40:
    if (ctx->pc == 0x1E5B40u) {
        ctx->pc = 0x1E5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B3Cu;
        // 0x1e5b40: 0x27a50174  addiu       $a1, $sp, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B44u;
        goto label_1e5b44;
    }
    ctx->pc = 0x1E5B3Cu;
    SET_GPR_U32(ctx, 31, 0x1E5B44u);
    ctx->pc = 0x1E5B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B3Cu;
    // 0x1e5b40: 0x27a50174  addiu       $a1, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1E5B3Cu, 0x1E5B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B44u;
label_1e5b44:
    // 0x1e5b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b48:
    // 0x1e5b48: 0xafb100d8  sw          $s1, 0xD8($sp)
    ctx->pc = 0x1e5b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 17));
label_1e5b4c:
    // 0x1e5b4c: 0xafa001bc  sw          $zero, 0x1BC($sp)
    ctx->pc = 0x1e5b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 0));
label_1e5b50:
    // 0x1e5b50: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1e5b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
label_1e5b54:
    // 0x1e5b54: 0xa7a000d4  sh          $zero, 0xD4($sp)
    ctx->pc = 0x1e5b54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 212), (uint16_t)GPR_U32(ctx, 0));
label_1e5b58:
    // 0x1e5b58: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
label_1e5b5c:
    if (ctx->pc == 0x1E5B5Cu) {
        ctx->pc = 0x1E5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B58u;
        // 0x1e5b5c: 0xafa000dc  sw          $zero, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B60u;
        goto label_1e5b60;
    }
    ctx->pc = 0x1E5B58u;
    {
        const bool branch_taken_0x1e5b58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B58u;
        // 0x1e5b5c: 0xafa000dc  sw          $zero, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b58) {
            ctx->pc = 0x1E5BC4u;
            goto label_1e5bc4;
        }
    }
    ctx->pc = 0x1E5B60u;
label_1e5b60:
    // 0x1e5b60: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1e5b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1e5b64:
    // 0x1e5b64: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e5b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e5b68:
    // 0x1e5b68: 0x8fa70174  lw          $a3, 0x174($sp)
    ctx->pc = 0x1e5b68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_1e5b6c:
    // 0x1e5b6c: 0x24a53928  addiu       $a1, $a1, 0x3928
    ctx->pc = 0x1e5b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14632));
label_1e5b70:
    // 0x1e5b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b74:
    // 0x1e5b74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e5b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b78:
    // 0x1e5b78: 0xc1ff91c  jal         func_7FE470
label_1e5b7c:
    if (ctx->pc == 0x1E5B7Cu) {
        ctx->pc = 0x1E5B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B78u;
        // 0x1e5b7c: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B80u;
        goto label_1e5b80;
    }
    ctx->pc = 0x1E5B78u;
    SET_GPR_U32(ctx, 31, 0x1E5B80u);
    ctx->pc = 0x1E5B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B78u;
    // 0x1e5b7c: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5B78u, 0x1E5B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B80u;
label_1e5b80:
    // 0x1e5b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5b84:
    // 0x1e5b84: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e5b88:
    if (ctx->pc == 0x1E5B88u) {
        ctx->pc = 0x1E5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B84u;
        // 0x1e5b88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B8Cu;
        goto label_1e5b8c;
    }
    ctx->pc = 0x1E5B84u;
    {
        const bool branch_taken_0x1e5b84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B84u;
        // 0x1e5b88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b84) {
            ctx->pc = 0x1E5BA8u;
            goto label_1e5ba8;
        }
    }
    ctx->pc = 0x1E5B8Cu;
label_1e5b8c:
    // 0x1e5b8c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e5b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e5b90:
    // 0x1e5b90: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e5b94:
    if (ctx->pc == 0x1E5B94u) {
        ctx->pc = 0x1E5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B90u;
        // 0x1e5b94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5B98u;
        goto label_1e5b98;
    }
    ctx->pc = 0x1E5B90u;
    {
        const bool branch_taken_0x1e5b90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B90u;
        // 0x1e5b94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b90) {
            ctx->pc = 0x1E5BA8u;
            goto label_1e5ba8;
        }
    }
    ctx->pc = 0x1E5B98u;
label_1e5b98:
    // 0x1e5b98: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e5b9c:
    if (ctx->pc == 0x1E5B9Cu) {
        ctx->pc = 0x1E5B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B98u;
        // 0x1e5b9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BA0u;
        goto label_1e5ba0;
    }
    ctx->pc = 0x1E5B98u;
    {
        const bool branch_taken_0x1e5b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E5B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B98u;
        // 0x1e5b9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b98) {
            ctx->pc = 0x1E5BA8u;
            goto label_1e5ba8;
        }
    }
    ctx->pc = 0x1E5BA0u;
label_1e5ba0:
    // 0x1e5ba0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_1e5ba4:
    if (ctx->pc == 0x1E5BA4u) {
        ctx->pc = 0x1E5BA8u;
        goto label_1e5ba8;
    }
    ctx->pc = 0x1E5BA0u;
    {
        const bool branch_taken_0x1e5ba0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e5ba0) {
            ctx->pc = 0x1E5BACu;
            goto label_1e5bac;
        }
    }
    ctx->pc = 0x1E5BA8u;
label_1e5ba8:
    // 0x1e5ba8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5bac:
    // 0x1e5bac: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1e5bb0:
    if (ctx->pc == 0x1E5BB0u) {
        ctx->pc = 0x1E5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BACu;
        // 0x1e5bb0: 0xafa301bc  sw          $v1, 0x1BC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BB4u;
        goto label_1e5bb4;
    }
    ctx->pc = 0x1E5BACu;
    {
        const bool branch_taken_0x1e5bac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BACu;
        // 0x1e5bb0: 0xafa301bc  sw          $v1, 0x1BC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5bac) {
            ctx->pc = 0x1E5BC4u;
            goto label_1e5bc4;
        }
    }
    ctx->pc = 0x1E5BB4u;
label_1e5bb4:
    // 0x1e5bb4: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x1e5bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_1e5bb8:
    // 0x1e5bb8: 0xc18e34a  jal         func_638D28
label_1e5bbc:
    if (ctx->pc == 0x1E5BBCu) {
        ctx->pc = 0x1E5BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BB8u;
        // 0x1e5bbc: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BC0u;
        goto label_1e5bc0;
    }
    ctx->pc = 0x1E5BB8u;
    SET_GPR_U32(ctx, 31, 0x1E5BC0u);
    ctx->pc = 0x1E5BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5BB8u;
    // 0x1e5bbc: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x638D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x638D28u, 0x1E5BB8u, 0x1E5BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5BC0u;
label_1e5bc0:
    // 0x1e5bc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5bc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5bc4:
    // 0x1e5bc4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e5bc8:
    if (ctx->pc == 0x1E5BC8u) {
        ctx->pc = 0x1E5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BC4u;
        // 0x1e5bc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BCCu;
        goto label_1e5bcc;
    }
    ctx->pc = 0x1E5BC4u;
    {
        const bool branch_taken_0x1e5bc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BC4u;
        // 0x1e5bc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5bc4) {
            ctx->pc = 0x1E5BE8u;
            goto label_1e5be8;
        }
    }
    ctx->pc = 0x1E5BCCu;
label_1e5bcc:
    // 0x1e5bcc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e5bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e5bd0:
    // 0x1e5bd0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e5bd4:
    if (ctx->pc == 0x1E5BD4u) {
        ctx->pc = 0x1E5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BD0u;
        // 0x1e5bd4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BD8u;
        goto label_1e5bd8;
    }
    ctx->pc = 0x1E5BD0u;
    {
        const bool branch_taken_0x1e5bd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BD0u;
        // 0x1e5bd4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5bd0) {
            ctx->pc = 0x1E5BE8u;
            goto label_1e5be8;
        }
    }
    ctx->pc = 0x1E5BD8u;
label_1e5bd8:
    // 0x1e5bd8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e5bdc:
    if (ctx->pc == 0x1E5BDCu) {
        ctx->pc = 0x1E5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BD8u;
        // 0x1e5bdc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BE0u;
        goto label_1e5be0;
    }
    ctx->pc = 0x1E5BD8u;
    {
        const bool branch_taken_0x1e5bd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BD8u;
        // 0x1e5bdc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5bd8) {
            ctx->pc = 0x1E5BE8u;
            goto label_1e5be8;
        }
    }
    ctx->pc = 0x1E5BE0u;
label_1e5be0:
    // 0x1e5be0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1e5be4:
    if (ctx->pc == 0x1E5BE4u) {
        ctx->pc = 0x1E5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BE0u;
        // 0x1e5be4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BE8u;
        goto label_1e5be8;
    }
    ctx->pc = 0x1E5BE0u;
    {
        const bool branch_taken_0x1e5be0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BE0u;
        // 0x1e5be4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5be0) {
            ctx->pc = 0x1E5BF0u;
            goto label_1e5bf0;
        }
    }
    ctx->pc = 0x1E5BE8u;
label_1e5be8:
    // 0x1e5be8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5bec:
    // 0x1e5bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5bf0:
    // 0x1e5bf0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1e5bf4:
    if (ctx->pc == 0x1E5BF4u) {
        ctx->pc = 0x1E5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BF0u;
        // 0x1e5bf4: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5BF8u;
        goto label_1e5bf8;
    }
    ctx->pc = 0x1E5BF0u;
    {
        const bool branch_taken_0x1e5bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BF0u;
        // 0x1e5bf4: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5bf0) {
            ctx->pc = 0x1E5C10u;
            goto label_1e5c10;
        }
    }
    ctx->pc = 0x1E5BF8u;
label_1e5bf8:
    // 0x1e5bf8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1e5bfc:
    if (ctx->pc == 0x1E5BFCu) {
        ctx->pc = 0x1E5BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BF8u;
        // 0x1e5bfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5C00u;
        goto label_1e5c00;
    }
    ctx->pc = 0x1E5BF8u;
    {
        const bool branch_taken_0x1e5bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BF8u;
        // 0x1e5bfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5bf8) {
            ctx->pc = 0x1E5C20u;
            goto label_1e5c20;
        }
    }
    ctx->pc = 0x1E5C00u;
label_1e5c00:
    // 0x1e5c00: 0xc1ff972  jal         func_7FE5C8
label_1e5c04:
    if (ctx->pc == 0x1E5C04u) {
        ctx->pc = 0x1E5C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C00u;
        // 0x1e5c04: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5C08u;
        goto label_1e5c08;
    }
    ctx->pc = 0x1E5C00u;
    SET_GPR_U32(ctx, 31, 0x1E5C08u);
    ctx->pc = 0x1E5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5C00u;
    // 0x1e5c04: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E5C00u, 0x1E5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5C08u;
label_1e5c08:
    // 0x1e5c08: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e5c0c:
    if (ctx->pc == 0x1E5C0Cu) {
        ctx->pc = 0x1E5C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C08u;
        // 0x1e5c0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5C10u;
        goto label_1e5c10;
    }
    ctx->pc = 0x1E5C08u;
    {
        const bool branch_taken_0x1e5c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C08u;
        // 0x1e5c0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c08) {
            ctx->pc = 0x1E5C20u;
            goto label_1e5c20;
        }
    }
    ctx->pc = 0x1E5C10u;
label_1e5c10:
    // 0x1e5c10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1e5c14:
    if (ctx->pc == 0x1E5C14u) {
        ctx->pc = 0x1E5C18u;
        goto label_1e5c18;
    }
    ctx->pc = 0x1E5C10u;
    {
        const bool branch_taken_0x1e5c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5c10) {
            ctx->pc = 0x1E5C20u;
            goto label_1e5c20;
        }
    }
    ctx->pc = 0x1E5C18u;
label_1e5c18:
    // 0x1e5c18: 0xc1ff972  jal         func_7FE5C8
label_1e5c1c:
    if (ctx->pc == 0x1E5C1Cu) {
        ctx->pc = 0x1E5C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C18u;
        // 0x1e5c1c: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5C20u;
        goto label_1e5c20;
    }
    ctx->pc = 0x1E5C18u;
    SET_GPR_U32(ctx, 31, 0x1E5C20u);
    ctx->pc = 0x1E5C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5C18u;
    // 0x1e5c1c: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E5C18u, 0x1E5C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5C20u;
label_1e5c20:
    // 0x1e5c20: 0x1600016c  bnez        $s0, . + 4 + (0x16C << 2)
label_1e5c24:
    if (ctx->pc == 0x1E5C24u) {
        ctx->pc = 0x1E5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C20u;
        // 0x1e5c24: 0x8fa401bc  lw          $a0, 0x1BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5C28u;
        goto label_1e5c28;
    }
    ctx->pc = 0x1E5C20u;
    {
        const bool branch_taken_0x1e5c20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C20u;
        // 0x1e5c24: 0x8fa401bc  lw          $a0, 0x1BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c20) {
            ctx->pc = 0x1E61D4u;
            goto label_1e61d4;
        }
    }
    ctx->pc = 0x1E5C28u;
label_1e5c28:
    // 0x1e5c28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e5c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1e5c2c:
    // 0x1e5c2c: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x1e5c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1e5c30:
    // 0x1e5c30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e5c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e5c34:
    // 0x1e5c34: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e5c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e5c38:
    // 0x1e5c38: 0x8fa70174  lw          $a3, 0x174($sp)
    ctx->pc = 0x1e5c38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_1e5c3c:
    // 0x1e5c3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e5c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e5c40:
    // 0x1e5c40: 0x24a5b158  addiu       $a1, $a1, -0x4EA8
    ctx->pc = 0x1e5c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947160));
label_1e5c44:
    // 0x1e5c44: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x1e5c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
label_1e5c48:
    // 0x1e5c48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5c4c:
    // 0x1e5c4c: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1e5c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
label_1e5c50:
    // 0x1e5c50: 0xa7a000d4  sh          $zero, 0xD4($sp)
    ctx->pc = 0x1e5c50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 212), (uint16_t)GPR_U32(ctx, 0));
label_1e5c54:
    // 0x1e5c54: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e5c54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5c58:
    // 0x1e5c58: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1e5c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
label_1e5c5c:
    // 0x1e5c5c: 0xc1ff91c  jal         func_7FE470
label_1e5c60:
    if (ctx->pc == 0x1E5C60u) {
        ctx->pc = 0x1E5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C5Cu;
        // 0x1e5c60: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5C64u;
        goto label_1e5c64;
    }
    ctx->pc = 0x1E5C5Cu;
    SET_GPR_U32(ctx, 31, 0x1E5C64u);
    ctx->pc = 0x1E5C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5C5Cu;
    // 0x1e5c60: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5C5Cu, 0x1E5C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5C64u;
label_1e5c64:
    // 0x1e5c64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5c68:
    // 0x1e5c68: 0x16000142  bnez        $s0, . + 4 + (0x142 << 2)
label_1e5c6c:
    if (ctx->pc == 0x1E5C6Cu) {
        ctx->pc = 0x1E5C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C68u;
        // 0x1e5c6c: 0x27a20120  addiu       $v0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5C70u;
        goto label_1e5c70;
    }
    ctx->pc = 0x1E5C68u;
    {
        const bool branch_taken_0x1e5c68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C68u;
        // 0x1e5c6c: 0x27a20120  addiu       $v0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c68) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E5C70u;
label_1e5c70:
    // 0x1e5c70: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1e5c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1e5c74:
    // 0x1e5c74: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x1e5c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
label_1e5c78:
    // 0x1e5c78: 0xafa301c4  sw          $v1, 0x1C4($sp)
    ctx->pc = 0x1e5c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 3));
label_1e5c7c:
    // 0x1e5c7c: 0x27a2018c  addiu       $v0, $sp, 0x18C
    ctx->pc = 0x1e5c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
label_1e5c80:
    // 0x1e5c80: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x1e5c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_1e5c84:
    // 0x1e5c84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e5c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1e5c88:
    // 0x1e5c88: 0x27a60194  addiu       $a2, $sp, 0x194
    ctx->pc = 0x1e5c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
label_1e5c8c:
    // 0x1e5c8c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e5c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_1e5c90:
    // 0x1e5c90: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e5c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1e5c94:
    // 0x1e5c94: 0x2445b1d8  addiu       $a1, $v0, -0x4E28
    ctx->pc = 0x1e5c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947288));
label_1e5c98:
    // 0x1e5c98: 0x27a70163  addiu       $a3, $sp, 0x163
    ctx->pc = 0x1e5c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 355));
label_1e5c9c:
    // 0x1e5c9c: 0x27a80198  addiu       $t0, $sp, 0x198
    ctx->pc = 0x1e5c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
label_1e5ca0:
    // 0x1e5ca0: 0x27a9019c  addiu       $t1, $sp, 0x19C
    ctx->pc = 0x1e5ca0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
label_1e5ca4:
    // 0x1e5ca4: 0x27aa01a0  addiu       $t2, $sp, 0x1A0
    ctx->pc = 0x1e5ca4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_1e5ca8:
    // 0x1e5ca8: 0x27ab01a4  addiu       $t3, $sp, 0x1A4
    ctx->pc = 0x1e5ca8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
label_1e5cac:
    // 0x1e5cac: 0x8fa301c0  lw          $v1, 0x1C0($sp)
    ctx->pc = 0x1e5cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
label_1e5cb0:
    // 0x1e5cb0: 0x27b00134  addiu       $s0, $sp, 0x134
    ctx->pc = 0x1e5cb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
label_1e5cb4:
    // 0x1e5cb4: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x1e5cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_1e5cb8:
    // 0x1e5cb8: 0x27ac0124  addiu       $t4, $sp, 0x124
    ctx->pc = 0x1e5cb8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_1e5cbc:
    // 0x1e5cbc: 0x27ad0128  addiu       $t5, $sp, 0x128
    ctx->pc = 0x1e5cbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
label_1e5cc0:
    // 0x1e5cc0: 0x27ae012c  addiu       $t6, $sp, 0x12C
    ctx->pc = 0x1e5cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
label_1e5cc4:
    // 0x1e5cc4: 0x27af0130  addiu       $t7, $sp, 0x130
    ctx->pc = 0x1e5cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1e5cc8:
    // 0x1e5cc8: 0x27b10138  addiu       $s1, $sp, 0x138
    ctx->pc = 0x1e5cc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
label_1e5ccc:
    // 0x1e5ccc: 0x27b20144  addiu       $s2, $sp, 0x144
    ctx->pc = 0x1e5cccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
label_1e5cd0:
    // 0x1e5cd0: 0x27b30148  addiu       $s3, $sp, 0x148
    ctx->pc = 0x1e5cd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
label_1e5cd4:
    // 0x1e5cd4: 0x27b4014c  addiu       $s4, $sp, 0x14C
    ctx->pc = 0x1e5cd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
label_1e5cd8:
    // 0x1e5cd8: 0x27b50150  addiu       $s5, $sp, 0x150
    ctx->pc = 0x1e5cd8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_1e5cdc:
    // 0x1e5cdc: 0x27b60154  addiu       $s6, $sp, 0x154
    ctx->pc = 0x1e5cdcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
label_1e5ce0:
    // 0x1e5ce0: 0x27b70158  addiu       $s7, $sp, 0x158
    ctx->pc = 0x1e5ce0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
label_1e5ce4:
    // 0x1e5ce4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1e5ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_1e5ce8:
    // 0x1e5ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5cec:
    // 0x1e5cec: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1e5cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
label_1e5cf0:
    // 0x1e5cf0: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1e5cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1e5cf4:
    // 0x1e5cf4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1e5cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
label_1e5cf8:
    // 0x1e5cf8: 0x27a70178  addiu       $a3, $sp, 0x178
    ctx->pc = 0x1e5cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
label_1e5cfc:
    // 0x1e5cfc: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1e5cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
label_1e5d00:
    // 0x1e5d00: 0x27a8017c  addiu       $t0, $sp, 0x17C
    ctx->pc = 0x1e5d00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
label_1e5d04:
    // 0x1e5d04: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1e5d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
label_1e5d08:
    // 0x1e5d08: 0x27a90180  addiu       $t1, $sp, 0x180
    ctx->pc = 0x1e5d08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_1e5d0c:
    // 0x1e5d0c: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1e5d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
label_1e5d10:
    // 0x1e5d10: 0x27aa0184  addiu       $t2, $sp, 0x184
    ctx->pc = 0x1e5d10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
label_1e5d14:
    // 0x1e5d14: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1e5d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
label_1e5d18:
    // 0x1e5d18: 0x27ab0188  addiu       $t3, $sp, 0x188
    ctx->pc = 0x1e5d18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
label_1e5d1c:
    // 0x1e5d1c: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1e5d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
label_1e5d20:
    // 0x1e5d20: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1e5d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
label_1e5d24:
    // 0x1e5d24: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x1e5d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
label_1e5d28:
    // 0x1e5d28: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1e5d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_1e5d2c:
    // 0x1e5d2c: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x1e5d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
label_1e5d30:
    // 0x1e5d30: 0xafb20080  sw          $s2, 0x80($sp)
    ctx->pc = 0x1e5d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 18));
label_1e5d34:
    // 0x1e5d34: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x1e5d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
label_1e5d38:
    // 0x1e5d38: 0xafb40090  sw          $s4, 0x90($sp)
    ctx->pc = 0x1e5d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 20));
label_1e5d3c:
    // 0x1e5d3c: 0xafb50098  sw          $s5, 0x98($sp)
    ctx->pc = 0x1e5d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 21));
label_1e5d40:
    // 0x1e5d40: 0xafb600a0  sw          $s6, 0xA0($sp)
    ctx->pc = 0x1e5d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 22));
label_1e5d44:
    // 0x1e5d44: 0xafb700a8  sw          $s7, 0xA8($sp)
    ctx->pc = 0x1e5d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 23));
label_1e5d48:
    // 0x1e5d48: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x1e5d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_1e5d4c:
    // 0x1e5d4c: 0xc1ff91c  jal         func_7FE470
label_1e5d50:
    if (ctx->pc == 0x1E5D50u) {
        ctx->pc = 0x1E5D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D4Cu;
        // 0x1e5d50: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5D54u;
        goto label_1e5d54;
    }
    ctx->pc = 0x1E5D4Cu;
    SET_GPR_U32(ctx, 31, 0x1E5D54u);
    ctx->pc = 0x1E5D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5D4Cu;
    // 0x1e5d50: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5D4Cu, 0x1E5D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D54u;
label_1e5d54:
    // 0x1e5d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5d58:
    // 0x1e5d58: 0x16000106  bnez        $s0, . + 4 + (0x106 << 2)
label_1e5d5c:
    if (ctx->pc == 0x1E5D5Cu) {
        ctx->pc = 0x1E5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D58u;
        // 0x1e5d5c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5D60u;
        goto label_1e5d60;
    }
    ctx->pc = 0x1E5D58u;
    {
        const bool branch_taken_0x1e5d58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D58u;
        // 0x1e5d5c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d58) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E5D60u;
label_1e5d60:
    // 0x1e5d60: 0x8fa70178  lw          $a3, 0x178($sp)
    ctx->pc = 0x1e5d60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_1e5d64:
    // 0x1e5d64: 0x24a58c60  addiu       $a1, $a1, -0x73A0
    ctx->pc = 0x1e5d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937696));
label_1e5d68:
    // 0x1e5d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5d6c:
    // 0x1e5d6c: 0x27a601a8  addiu       $a2, $sp, 0x1A8
    ctx->pc = 0x1e5d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
label_1e5d70:
    // 0x1e5d70: 0xc1ff91c  jal         func_7FE470
label_1e5d74:
    if (ctx->pc == 0x1E5D74u) {
        ctx->pc = 0x1E5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D70u;
        // 0x1e5d74: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5D78u;
        goto label_1e5d78;
    }
    ctx->pc = 0x1E5D70u;
    SET_GPR_U32(ctx, 31, 0x1E5D78u);
    ctx->pc = 0x1E5D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5D70u;
    // 0x1e5d74: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5D70u, 0x1E5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D78u;
label_1e5d78:
    // 0x1e5d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5d7c:
    // 0x1e5d7c: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
label_1e5d80:
    if (ctx->pc == 0x1E5D80u) {
        ctx->pc = 0x1E5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D7Cu;
        // 0x1e5d80: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5D84u;
        goto label_1e5d84;
    }
    ctx->pc = 0x1E5D7Cu;
    {
        const bool branch_taken_0x1e5d7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D7Cu;
        // 0x1e5d80: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d7c) {
            ctx->pc = 0x1E5E38u;
            goto label_1e5e38;
        }
    }
    ctx->pc = 0x1E5D84u;
label_1e5d84:
    // 0x1e5d84: 0x8fa301b8  lw          $v1, 0x1B8($sp)
    ctx->pc = 0x1e5d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
label_1e5d88:
    // 0x1e5d88: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1e5d8c:
    if (ctx->pc == 0x1E5D8Cu) {
        ctx->pc = 0x1E5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D88u;
        // 0x1e5d8c: 0x8fa20184  lw          $v0, 0x184($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5D90u;
        goto label_1e5d90;
    }
    ctx->pc = 0x1E5D88u;
    {
        const bool branch_taken_0x1e5d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D88u;
        // 0x1e5d8c: 0x8fa20184  lw          $v0, 0x184($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d88) {
            ctx->pc = 0x1E5DD8u;
            goto label_1e5dd8;
        }
    }
    ctx->pc = 0x1E5D90u;
label_1e5d90:
    // 0x1e5d90: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1e5d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1e5d94:
    // 0x1e5d94: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_1e5d98:
    if (ctx->pc == 0x1E5D98u) {
        ctx->pc = 0x1E5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D94u;
        // 0x1e5d98: 0x8fa2018c  lw          $v0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5D9Cu;
        goto label_1e5d9c;
    }
    ctx->pc = 0x1E5D94u;
    {
        const bool branch_taken_0x1e5d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D94u;
        // 0x1e5d98: 0x8fa2018c  lw          $v0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d94) {
            ctx->pc = 0x1E5DD8u;
            goto label_1e5dd8;
        }
    }
    ctx->pc = 0x1E5D9Cu;
label_1e5d9c:
    // 0x1e5d9c: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1e5d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
label_1e5da0:
    // 0x1e5da0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1e5da4:
    if (ctx->pc == 0x1E5DA4u) {
        ctx->pc = 0x1E5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DA0u;
        // 0x1e5da4: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5DA8u;
        goto label_1e5da8;
    }
    ctx->pc = 0x1E5DA0u;
    {
        const bool branch_taken_0x1e5da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DA0u;
        // 0x1e5da4: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5da0) {
            ctx->pc = 0x1E5DD8u;
            goto label_1e5dd8;
        }
    }
    ctx->pc = 0x1E5DA8u;
label_1e5da8:
    // 0x1e5da8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_1e5dac:
    if (ctx->pc == 0x1E5DACu) {
        ctx->pc = 0x1E5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DA8u;
        // 0x1e5dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5DB0u;
        goto label_1e5db0;
    }
    ctx->pc = 0x1E5DA8u;
    {
        const bool branch_taken_0x1e5da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DA8u;
        // 0x1e5dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5da8) {
            ctx->pc = 0x1E5DD8u;
            goto label_1e5dd8;
        }
    }
    ctx->pc = 0x1E5DB0u;
label_1e5db0:
    // 0x1e5db0: 0xc19b6d2  jal         func_66DB48
label_1e5db4:
    if (ctx->pc == 0x1E5DB4u) {
        ctx->pc = 0x1E5DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DB0u;
        // 0x1e5db4: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5DB8u;
        goto label_1e5db8;
    }
    ctx->pc = 0x1E5DB0u;
    SET_GPR_U32(ctx, 31, 0x1E5DB8u);
    ctx->pc = 0x1E5DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5DB0u;
    // 0x1e5db4: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1E5DB0u, 0x1E5DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5DB8u;
label_1e5db8:
    // 0x1e5db8: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x1e5db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_1e5dbc:
    // 0x1e5dbc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1e5dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_1e5dc0:
    // 0x1e5dc0: 0x24843e20  addiu       $a0, $a0, 0x3E20
    ctx->pc = 0x1e5dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15904));
label_1e5dc4:
    // 0x1e5dc4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e5dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1e5dc8:
    // 0x1e5dc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e5dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e5dcc:
    // 0x1e5dcc: 0x80640003  lb          $a0, 0x3($v1)
    ctx->pc = 0x1e5dccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_1e5dd0:
    // 0x1e5dd0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1e5dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1e5dd4:
    // 0x1e5dd4: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x1e5dd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1e5dd8:
    // 0x1e5dd8: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_1e5ddc:
    if (ctx->pc == 0x1E5DDCu) {
        ctx->pc = 0x1E5DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DD8u;
        // 0x1e5ddc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5DE0u;
        goto label_1e5de0;
    }
    ctx->pc = 0x1E5DD8u;
    {
        const bool branch_taken_0x1e5dd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DD8u;
        // 0x1e5ddc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5dd8) {
            ctx->pc = 0x1E5E38u;
            goto label_1e5e38;
        }
    }
    ctx->pc = 0x1E5DE0u;
label_1e5de0:
    // 0x1e5de0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5de4:
    // 0x1e5de4: 0x16420014  bne         $s2, $v0, . + 4 + (0x14 << 2)
label_1e5de8:
    if (ctx->pc == 0x1E5DE8u) {
        ctx->pc = 0x1E5DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DE4u;
        // 0x1e5de8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5DECu;
        goto label_1e5dec;
    }
    ctx->pc = 0x1E5DE4u;
    {
        const bool branch_taken_0x1e5de4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DE4u;
        // 0x1e5de8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5de4) {
            ctx->pc = 0x1E5E38u;
            goto label_1e5e38;
        }
    }
    ctx->pc = 0x1E5DECu;
label_1e5dec:
    // 0x1e5dec: 0x93a20162  lbu         $v0, 0x162($sp)
    ctx->pc = 0x1e5decu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 354)));
label_1e5df0:
    // 0x1e5df0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5df4:
    // 0x1e5df4: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_1e5df8:
    if (ctx->pc == 0x1E5DF8u) {
        ctx->pc = 0x1E5DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DF4u;
        // 0x1e5df8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5DFCu;
        goto label_1e5dfc;
    }
    ctx->pc = 0x1E5DF4u;
    {
        const bool branch_taken_0x1e5df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E5DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DF4u;
        // 0x1e5df8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5df4) {
            ctx->pc = 0x1E5E38u;
            goto label_1e5e38;
        }
    }
    ctx->pc = 0x1E5DFCu;
label_1e5dfc:
    // 0x1e5dfc: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x1e5dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_1e5e00:
    // 0x1e5e00: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1e5e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_1e5e04:
    // 0x1e5e04: 0x24863e20  addiu       $a2, $a0, 0x3E20
    ctx->pc = 0x1e5e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 15904));
label_1e5e08:
    // 0x1e5e08: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1e5e08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1e5e0c:
    // 0x1e5e0c: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x1e5e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_1e5e10:
    // 0x1e5e10: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x1e5e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1e5e14:
    // 0x1e5e14: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x1e5e14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1e5e18:
    // 0x1e5e18: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x1e5e18u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1e5e1c:
    // 0x1e5e1c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_1e5e20:
    if (ctx->pc == 0x1E5E20u) {
        ctx->pc = 0x1E5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E1Cu;
        // 0x1e5e20: 0x8fa301a8  lw          $v1, 0x1A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5E24u;
        goto label_1e5e24;
    }
    ctx->pc = 0x1E5E1Cu;
    {
        const bool branch_taken_0x1e5e1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E1Cu;
        // 0x1e5e20: 0x8fa301a8  lw          $v1, 0x1A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e1c) {
            ctx->pc = 0x1E5E34u;
            goto label_1e5e34;
        }
    }
    ctx->pc = 0x1E5E24u;
label_1e5e24:
    // 0x1e5e24: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1e5e24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5e28:
    // 0x1e5e28: 0x94440006  lhu         $a0, 0x6($v0)
    ctx->pc = 0x1e5e28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_1e5e2c:
    // 0x1e5e2c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1e5e2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1e5e30:
    // 0x1e5e30: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1e5e30u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1e5e34:
    // 0x1e5e34: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e5e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e5e38:
    // 0x1e5e38: 0xafa001ac  sw          $zero, 0x1AC($sp)
    ctx->pc = 0x1e5e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 0));
label_1e5e3c:
    // 0x1e5e3c: 0xafa201b4  sw          $v0, 0x1B4($sp)
    ctx->pc = 0x1e5e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 2));
label_1e5e40:
    // 0x1e5e40: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_1e5e44:
    if (ctx->pc == 0x1E5E44u) {
        ctx->pc = 0x1E5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E40u;
        // 0x1e5e44: 0xafa001b0  sw          $zero, 0x1B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5E48u;
        goto label_1e5e48;
    }
    ctx->pc = 0x1E5E40u;
    {
        const bool branch_taken_0x1e5e40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E40u;
        // 0x1e5e44: 0xafa001b0  sw          $zero, 0x1B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e40) {
            ctx->pc = 0x1E5E78u;
            goto label_1e5e78;
        }
    }
    ctx->pc = 0x1E5E48u;
label_1e5e48:
    // 0x1e5e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5e4c:
    // 0x1e5e4c: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
label_1e5e50:
    if (ctx->pc == 0x1E5E50u) {
        ctx->pc = 0x1E5E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E4Cu;
        // 0x1e5e50: 0x8fa40178  lw          $a0, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5E54u;
        goto label_1e5e54;
    }
    ctx->pc = 0x1E5E4Cu;
    {
        const bool branch_taken_0x1e5e4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E4Cu;
        // 0x1e5e50: 0x8fa40178  lw          $a0, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e4c) {
            ctx->pc = 0x1E5E7Cu;
            goto label_1e5e7c;
        }
    }
    ctx->pc = 0x1E5E54u;
label_1e5e54:
    // 0x1e5e54: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1e5e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1e5e58:
    // 0x1e5e58: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x1e5e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
label_1e5e5c:
    // 0x1e5e5c: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x1e5e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e5e60:
    // 0x1e5e60: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e5e60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5e64:
    // 0x1e5e64: 0x27a901ac  addiu       $t1, $sp, 0x1AC
    ctx->pc = 0x1e5e64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
label_1e5e68:
    // 0x1e5e68: 0x27aa01b0  addiu       $t2, $sp, 0x1B0
    ctx->pc = 0x1e5e68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
label_1e5e6c:
    // 0x1e5e6c: 0xc079ab8  jal         func_1E6AE0
label_1e5e70:
    if (ctx->pc == 0x1E5E70u) {
        ctx->pc = 0x1E5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E6Cu;
        // 0x1e5e70: 0x27ab01b4  addiu       $t3, $sp, 0x1B4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5E74u;
        goto label_1e5e74;
    }
    ctx->pc = 0x1E5E6Cu;
    SET_GPR_U32(ctx, 31, 0x1E5E74u);
    ctx->pc = 0x1E5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5E6Cu;
    // 0x1e5e70: 0x27ab01b4  addiu       $t3, $sp, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x1E5E6Cu, 0x1E5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5E74u;
label_1e5e74:
    // 0x1e5e74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5e78:
    // 0x1e5e78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5e7c:
    // 0x1e5e7c: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
label_1e5e80:
    if (ctx->pc == 0x1E5E80u) {
        ctx->pc = 0x1E5E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E7Cu;
        // 0x1e5e80: 0xa3a20164  sb          $v0, 0x164($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 356), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5E84u;
        goto label_1e5e84;
    }
    ctx->pc = 0x1E5E7Cu;
    {
        const bool branch_taken_0x1e5e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E7Cu;
        // 0x1e5e80: 0xa3a20164  sb          $v0, 0x164($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 356), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e7c) {
            ctx->pc = 0x1E5EC8u;
            goto label_1e5ec8;
        }
    }
    ctx->pc = 0x1E5E84u;
label_1e5e84:
    // 0x1e5e84: 0x16420010  bne         $s2, $v0, . + 4 + (0x10 << 2)
label_1e5e88:
    if (ctx->pc == 0x1E5E88u) {
        ctx->pc = 0x1E5E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E84u;
        // 0x1e5e88: 0x93a20160  lbu         $v0, 0x160($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5E8Cu;
        goto label_1e5e8c;
    }
    ctx->pc = 0x1E5E84u;
    {
        const bool branch_taken_0x1e5e84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E84u;
        // 0x1e5e88: 0x93a20160  lbu         $v0, 0x160($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e84) {
            ctx->pc = 0x1E5EC8u;
            goto label_1e5ec8;
        }
    }
    ctx->pc = 0x1E5E8Cu;
label_1e5e8c:
    // 0x1e5e8c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1e5e90:
    if (ctx->pc == 0x1E5E90u) {
        ctx->pc = 0x1E5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E8Cu;
        // 0x1e5e90: 0x27a20164  addiu       $v0, $sp, 0x164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5E94u;
        goto label_1e5e94;
    }
    ctx->pc = 0x1E5E8Cu;
    {
        const bool branch_taken_0x1e5e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E8Cu;
        // 0x1e5e90: 0x27a20164  addiu       $v0, $sp, 0x164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e8c) {
            ctx->pc = 0x1E5EC8u;
            goto label_1e5ec8;
        }
    }
    ctx->pc = 0x1E5E94u;
label_1e5e94:
    // 0x1e5e94: 0x27a30165  addiu       $v1, $sp, 0x165
    ctx->pc = 0x1e5e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 357));
label_1e5e98:
    // 0x1e5e98: 0x8fa40178  lw          $a0, 0x178($sp)
    ctx->pc = 0x1e5e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_1e5e9c:
    // 0x1e5e9c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1e5e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1e5ea0:
    // 0x1e5ea0: 0x8fa60194  lw          $a2, 0x194($sp)
    ctx->pc = 0x1e5ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_1e5ea4:
    // 0x1e5ea4: 0x8fa701a8  lw          $a3, 0x1A8($sp)
    ctx->pc = 0x1e5ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_1e5ea8:
    // 0x1e5ea8: 0x8fa80188  lw          $t0, 0x188($sp)
    ctx->pc = 0x1e5ea8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_1e5eac:
    // 0x1e5eac: 0x8fa901ac  lw          $t1, 0x1AC($sp)
    ctx->pc = 0x1e5eacu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_1e5eb0:
    // 0x1e5eb0: 0x8faa01b0  lw          $t2, 0x1B0($sp)
    ctx->pc = 0x1e5eb0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_1e5eb4:
    // 0x1e5eb4: 0x8fab01b4  lw          $t3, 0x1B4($sp)
    ctx->pc = 0x1e5eb4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_1e5eb8:
    // 0x1e5eb8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e5eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1e5ebc:
    // 0x1e5ebc: 0xc07942a  jal         func_1E50A8
label_1e5ec0:
    if (ctx->pc == 0x1E5EC0u) {
        ctx->pc = 0x1E5EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EBCu;
        // 0x1e5ec0: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5EC4u;
        goto label_1e5ec4;
    }
    ctx->pc = 0x1E5EBCu;
    SET_GPR_U32(ctx, 31, 0x1E5EC4u);
    ctx->pc = 0x1E5EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5EBCu;
    // 0x1e5ec0: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A8u, 0x1E5EBCu, 0x1E5EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5EC4u;
label_1e5ec4:
    // 0x1e5ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5ec8:
    // 0x1e5ec8: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
label_1e5ecc:
    if (ctx->pc == 0x1E5ECCu) {
        ctx->pc = 0x1E5ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EC8u;
        // 0x1e5ecc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5ED0u;
        goto label_1e5ed0;
    }
    ctx->pc = 0x1E5EC8u;
    {
        const bool branch_taken_0x1e5ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EC8u;
        // 0x1e5ecc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ec8) {
            ctx->pc = 0x1E5F70u;
            goto label_1e5f70;
        }
    }
    ctx->pc = 0x1E5ED0u;
label_1e5ed0:
    // 0x1e5ed0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5ed4:
    // 0x1e5ed4: 0x16430026  bne         $s2, $v1, . + 4 + (0x26 << 2)
label_1e5ed8:
    if (ctx->pc == 0x1E5ED8u) {
        ctx->pc = 0x1E5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5ED4u;
        // 0x1e5ed8: 0x93a20164  lbu         $v0, 0x164($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5EDCu;
        goto label_1e5edc;
    }
    ctx->pc = 0x1E5ED4u;
    {
        const bool branch_taken_0x1e5ed4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5ED4u;
        // 0x1e5ed8: 0x93a20164  lbu         $v0, 0x164($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ed4) {
            ctx->pc = 0x1E5F70u;
            goto label_1e5f70;
        }
    }
    ctx->pc = 0x1E5EDCu;
label_1e5edc:
    // 0x1e5edc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_1e5ee0:
    if (ctx->pc == 0x1E5EE0u) {
        ctx->pc = 0x1E5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EDCu;
        // 0x1e5ee0: 0x93a20165  lbu         $v0, 0x165($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 357)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5EE4u;
        goto label_1e5ee4;
    }
    ctx->pc = 0x1E5EDCu;
    {
        const bool branch_taken_0x1e5edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EDCu;
        // 0x1e5ee0: 0x93a20165  lbu         $v0, 0x165($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 357)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5edc) {
            ctx->pc = 0x1E5F70u;
            goto label_1e5f70;
        }
    }
    ctx->pc = 0x1E5EE4u;
label_1e5ee4:
    // 0x1e5ee4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_1e5ee8:
    if (ctx->pc == 0x1E5EE8u) {
        ctx->pc = 0x1E5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EE4u;
        // 0x1e5ee8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5EECu;
        goto label_1e5eec;
    }
    ctx->pc = 0x1E5EE4u;
    {
        const bool branch_taken_0x1e5ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EE4u;
        // 0x1e5ee8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ee4) {
            ctx->pc = 0x1E5F70u;
            goto label_1e5f70;
        }
    }
    ctx->pc = 0x1E5EECu;
label_1e5eec:
    // 0x1e5eec: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x1e5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_1e5ef0:
    // 0x1e5ef0: 0x2c420058  sltiu       $v0, $v0, 0x58
    ctx->pc = 0x1e5ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
label_1e5ef4:
    // 0x1e5ef4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_1e5ef8:
    if (ctx->pc == 0x1E5EF8u) {
        ctx->pc = 0x1E5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EF4u;
        // 0x1e5ef8: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5EFCu;
        goto label_1e5efc;
    }
    ctx->pc = 0x1E5EF4u;
    {
        const bool branch_taken_0x1e5ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EF4u;
        // 0x1e5ef8: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ef4) {
            ctx->pc = 0x1E5F70u;
            goto label_1e5f70;
        }
    }
    ctx->pc = 0x1E5EFCu;
label_1e5efc:
    // 0x1e5efc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_1e5f00:
    if (ctx->pc == 0x1E5F00u) {
        ctx->pc = 0x1E5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EFCu;
        // 0x1e5f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5F04u;
        goto label_1e5f04;
    }
    ctx->pc = 0x1E5EFCu;
    {
        const bool branch_taken_0x1e5efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EFCu;
        // 0x1e5f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5efc) {
            ctx->pc = 0x1E5F70u;
            goto label_1e5f70;
        }
    }
    ctx->pc = 0x1E5F04u;
label_1e5f04:
    // 0x1e5f04: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e5f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e5f08:
    // 0x1e5f08: 0x24a5b3c8  addiu       $a1, $a1, -0x4C38
    ctx->pc = 0x1e5f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947784));
label_1e5f0c:
    // 0x1e5f0c: 0x27a60166  addiu       $a2, $sp, 0x166
    ctx->pc = 0x1e5f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 358));
label_1e5f10:
    // 0x1e5f10: 0xc1ff91c  jal         func_7FE470
label_1e5f14:
    if (ctx->pc == 0x1E5F14u) {
        ctx->pc = 0x1E5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F10u;
        // 0x1e5f14: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5F18u;
        goto label_1e5f18;
    }
    ctx->pc = 0x1E5F10u;
    SET_GPR_U32(ctx, 31, 0x1E5F18u);
    ctx->pc = 0x1E5F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F10u;
    // 0x1e5f14: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5F10u, 0x1E5F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F18u;
label_1e5f18:
    // 0x1e5f18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5f1c:
    // 0x1e5f1c: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
label_1e5f20:
    if (ctx->pc == 0x1E5F20u) {
        ctx->pc = 0x1E5F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F1Cu;
        // 0x1e5f20: 0x8fb10170  lw          $s1, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5F24u;
        goto label_1e5f24;
    }
    ctx->pc = 0x1E5F1Cu;
    {
        const bool branch_taken_0x1e5f1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F1Cu;
        // 0x1e5f20: 0x8fb10170  lw          $s1, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f1c) {
            ctx->pc = 0x1E60A8u;
            goto label_1e60a8;
        }
    }
    ctx->pc = 0x1E5F24u;
label_1e5f24:
    // 0x1e5f24: 0x97a20166  lhu         $v0, 0x166($sp)
    ctx->pc = 0x1e5f24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 358)));
label_1e5f28:
    // 0x1e5f28: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_1e5f2c:
    if (ctx->pc == 0x1E5F2Cu) {
        ctx->pc = 0x1E5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F28u;
        // 0x1e5f2c: 0x8fa2019c  lw          $v0, 0x19C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5F30u;
        goto label_1e5f30;
    }
    ctx->pc = 0x1E5F28u;
    {
        const bool branch_taken_0x1e5f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F28u;
        // 0x1e5f2c: 0x8fa2019c  lw          $v0, 0x19C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f28) {
            ctx->pc = 0x1E5F70u;
            goto label_1e5f70;
        }
    }
    ctx->pc = 0x1E5F30u;
label_1e5f30:
    // 0x1e5f30: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e5f30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5f34:
    // 0x1e5f34: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x1e5f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_1e5f38:
    // 0x1e5f38: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1e5f38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5f3c:
    // 0x1e5f3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e5f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e5f40:
    // 0x1e5f40: 0xafb301b4  sw          $s3, 0x1B4($sp)
    ctx->pc = 0x1e5f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 19));
label_1e5f44:
    // 0x1e5f44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1e5f48:
    // 0x1e5f48: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x1e5f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
label_1e5f4c:
    // 0x1e5f4c: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1e5f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1e5f50:
    // 0x1e5f50: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x1e5f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_1e5f54:
    // 0x1e5f54: 0x8fa301c0  lw          $v1, 0x1C0($sp)
    ctx->pc = 0x1e5f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
label_1e5f58:
    // 0x1e5f58: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1e5f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1e5f5c:
    // 0x1e5f5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e5f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1e5f60:
    // 0x1e5f60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e5f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e5f64:
    // 0x1e5f64: 0xc079a2e  jal         func_1E68B8
label_1e5f68:
    if (ctx->pc == 0x1E5F68u) {
        ctx->pc = 0x1E5F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F64u;
        // 0x1e5f68: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5F6Cu;
        goto label_1e5f6c;
    }
    ctx->pc = 0x1E5F64u;
    SET_GPR_U32(ctx, 31, 0x1E5F6Cu);
    ctx->pc = 0x1E5F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F64u;
    // 0x1e5f68: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E68B8u, 0x1E5F64u, 0x1E5F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F6Cu;
label_1e5f6c:
    // 0x1e5f6c: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x1e5f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
label_1e5f70:
    // 0x1e5f70: 0x1600004d  bnez        $s0, . + 4 + (0x4D << 2)
label_1e5f74:
    if (ctx->pc == 0x1E5F74u) {
        ctx->pc = 0x1E5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F70u;
        // 0x1e5f74: 0x8fb10170  lw          $s1, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5F78u;
        goto label_1e5f78;
    }
    ctx->pc = 0x1E5F70u;
    {
        const bool branch_taken_0x1e5f70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F70u;
        // 0x1e5f74: 0x8fb10170  lw          $s1, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f70) {
            ctx->pc = 0x1E60A8u;
            goto label_1e60a8;
        }
    }
    ctx->pc = 0x1E5F78u;
label_1e5f78:
    // 0x1e5f78: 0x8fa2016c  lw          $v0, 0x16C($sp)
    ctx->pc = 0x1e5f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_1e5f7c:
    // 0x1e5f7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e5f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5f80:
    // 0x1e5f80: 0x1444002f  bne         $v0, $a0, . + 4 + (0x2F << 2)
label_1e5f84:
    if (ctx->pc == 0x1E5F84u) {
        ctx->pc = 0x1E5F88u;
        goto label_1e5f88;
    }
    ctx->pc = 0x1E5F80u;
    {
        const bool branch_taken_0x1e5f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e5f80) {
            ctx->pc = 0x1E6040u;
            goto label_1e6040;
        }
    }
    ctx->pc = 0x1E5F88u;
label_1e5f88:
    // 0x1e5f88: 0x1644002d  bne         $s2, $a0, . + 4 + (0x2D << 2)
label_1e5f8c:
    if (ctx->pc == 0x1E5F8Cu) {
        ctx->pc = 0x1E5F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F88u;
        // 0x1e5f8c: 0x8fa3019c  lw          $v1, 0x19C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5F90u;
        goto label_1e5f90;
    }
    ctx->pc = 0x1E5F88u;
    {
        const bool branch_taken_0x1e5f88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x1E5F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F88u;
        // 0x1e5f8c: 0x8fa3019c  lw          $v1, 0x19C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f88) {
            ctx->pc = 0x1E6040u;
            goto label_1e6040;
        }
    }
    ctx->pc = 0x1E5F90u;
label_1e5f90:
    // 0x1e5f90: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1e5f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_1e5f94:
    // 0x1e5f94: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x1e5f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_1e5f98:
    // 0x1e5f98: 0x8fa401ac  lw          $a0, 0x1AC($sp)
    ctx->pc = 0x1e5f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_1e5f9c:
    // 0x1e5f9c: 0x8fa501b0  lw          $a1, 0x1B0($sp)
    ctx->pc = 0x1e5f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_1e5fa0:
    // 0x1e5fa0: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x1e5fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1e5fa4:
    // 0x1e5fa4: 0x8fa601b4  lw          $a2, 0x1B4($sp)
    ctx->pc = 0x1e5fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_1e5fa8:
    // 0x1e5fa8: 0xc067f64  jal         func_19FD90
label_1e5fac:
    if (ctx->pc == 0x1E5FACu) {
        ctx->pc = 0x1E5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5FA8u;
        // 0x1e5fac: 0x8fa70184  lw          $a3, 0x184($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5FB0u;
        goto label_1e5fb0;
    }
    ctx->pc = 0x1E5FA8u;
    SET_GPR_U32(ctx, 31, 0x1E5FB0u);
    ctx->pc = 0x1E5FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5FA8u;
    // 0x1e5fac: 0x8fa70184  lw          $a3, 0x184($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1E5FA8u, 0x1E5FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FB0u;
label_1e5fb0:
    // 0x1e5fb0: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x1e5fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_1e5fb4:
    // 0x1e5fb4: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1e5fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1e5fb8:
    // 0x1e5fb8: 0xc067ff8  jal         func_19FFE0
label_1e5fbc:
    if (ctx->pc == 0x1E5FBCu) {
        ctx->pc = 0x1E5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5FB8u;
        // 0x1e5fbc: 0x8fa501b4  lw          $a1, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5FC0u;
        goto label_1e5fc0;
    }
    ctx->pc = 0x1E5FB8u;
    SET_GPR_U32(ctx, 31, 0x1E5FC0u);
    ctx->pc = 0x1E5FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5FB8u;
    // 0x1e5fbc: 0x8fa501b4  lw          $a1, 0x1B4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1E5FB8u, 0x1E5FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FC0u;
label_1e5fc0:
    // 0x1e5fc0: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x1e5fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_1e5fc4:
    // 0x1e5fc4: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1e5fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_1e5fc8:
    // 0x1e5fc8: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x1e5fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_1e5fcc:
    // 0x1e5fcc: 0x8fa801b4  lw          $t0, 0x1B4($sp)
    ctx->pc = 0x1e5fccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_1e5fd0:
    // 0x1e5fd0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_1e5fd4:
    if (ctx->pc == 0x1E5FD4u) {
        ctx->pc = 0x1E5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5FD0u;
        // 0x1e5fd4: 0x824821  addu        $t1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5FD8u;
        goto label_1e5fd8;
    }
    ctx->pc = 0x1E5FD0u;
    {
        const bool branch_taken_0x1e5fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5FD0u;
        // 0x1e5fd4: 0x824821  addu        $t1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5fd0) {
            ctx->pc = 0x1E6024u;
            goto label_1e6024;
        }
    }
    ctx->pc = 0x1E5FD8u;
label_1e5fd8:
    // 0x1e5fd8: 0x8faa019c  lw          $t2, 0x19C($sp)
    ctx->pc = 0x1e5fd8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_1e5fdc:
    // 0x1e5fdc: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x1e5fdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_1e5fe0:
    // 0x1e5fe0: 0xaa102b  sltu        $v0, $a1, $t2
    ctx->pc = 0x1e5fe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_1e5fe4:
    // 0x1e5fe4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1e5fe8:
    if (ctx->pc == 0x1E5FE8u) {
        ctx->pc = 0x1E5FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5FE4u;
        // 0x1e5fe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5FECu;
        goto label_1e5fec;
    }
    ctx->pc = 0x1E5FE4u;
    {
        const bool branch_taken_0x1e5fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5FE4u;
        // 0x1e5fe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5fe4) {
            ctx->pc = 0x1E6010u;
            goto label_1e6010;
        }
    }
    ctx->pc = 0x1E5FECu;
label_1e5fec:
    // 0x1e5fec: 0x8fa701c4  lw          $a3, 0x1C4($sp)
    ctx->pc = 0x1e5fecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_1e5ff0:
    // 0x1e5ff0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1e5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1e5ff4:
    // 0x1e5ff4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1e5ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e5ff8:
    // 0x1e5ff8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1e5ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1e5ffc:
    // 0x1e5ffc: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1e5ffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1e6000:
    // 0x1e6000: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e6000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e6004:
    // 0x1e6004: 0xaa182b  sltu        $v1, $a1, $t2
    ctx->pc = 0x1e6004u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_1e6008:
    // 0x1e6008: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
label_1e600c:
    if (ctx->pc == 0x1E600Cu) {
        ctx->pc = 0x1E600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6008u;
        // 0x1e600c: 0xc43021  addu        $a2, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6010u;
        goto label_1e6010;
    }
    ctx->pc = 0x1E6008u;
    {
        const bool branch_taken_0x1e6008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6008u;
        // 0x1e600c: 0xc43021  addu        $a2, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6008) {
            ctx->pc = 0x1E5FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e5ff0;
        }
    }
    ctx->pc = 0x1E6010u;
label_1e6010:
    // 0x1e6010: 0xc8001b  divu        $zero, $a2, $t0
    ctx->pc = 0x1e6010u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
label_1e6014:
    // 0x1e6014: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
label_1e6018:
    if (ctx->pc == 0x1E6018u) {
        ctx->pc = 0x1E6018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6014u;
        // 0x1e6018: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E601Cu;
        goto label_1e601c;
    }
    ctx->pc = 0x1E6014u;
    {
        const bool branch_taken_0x1e6014 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6014) {
            ctx->pc = 0x1E6018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6014u;
            // 0x1e6018: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E601Cu;
            goto label_1e601c;
        }
    }
    ctx->pc = 0x1E601Cu;
label_1e601c:
    // 0x1e601c: 0x1012  mflo        $v0
    ctx->pc = 0x1e601cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_1e6020:
    // 0x1e6020: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x1e6020u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_1e6024:
    // 0x1e6024: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x1e6024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_1e6028:
    // 0x1e6028: 0x8fa401a4  lw          $a0, 0x1A4($sp)
    ctx->pc = 0x1e6028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_1e602c:
    // 0x1e602c: 0x8fa30168  lw          $v1, 0x168($sp)
    ctx->pc = 0x1e602cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_1e6030:
    // 0x1e6030: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1e6030u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1e6034:
    // 0x1e6034: 0x498821  addu        $s1, $v0, $t1
    ctx->pc = 0x1e6034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1e6038:
    // 0x1e6038: 0x71182b  sltu        $v1, $v1, $s1
    ctx->pc = 0x1e6038u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_1e603c:
    // 0x1e603c: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1e603cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1e6040:
    // 0x1e6040: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
label_1e6044:
    if (ctx->pc == 0x1E6044u) {
        ctx->pc = 0x1E6044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6040u;
        // 0x1e6044: 0x8fa40178  lw          $a0, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6048u;
        goto label_1e6048;
    }
    ctx->pc = 0x1E6040u;
    {
        const bool branch_taken_0x1e6040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6040u;
        // 0x1e6044: 0x8fa40178  lw          $a0, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6040) {
            ctx->pc = 0x1E60ACu;
            goto label_1e60ac;
        }
    }
    ctx->pc = 0x1E6048u;
label_1e6048:
    // 0x1e6048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e604c:
    // 0x1e604c: 0x16420017  bne         $s2, $v0, . + 4 + (0x17 << 2)
label_1e6050:
    if (ctx->pc == 0x1E6050u) {
        ctx->pc = 0x1E6054u;
        goto label_1e6054;
    }
    ctx->pc = 0x1E604Cu;
    {
        const bool branch_taken_0x1e604c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e604c) {
            ctx->pc = 0x1E60ACu;
            goto label_1e60ac;
        }
    }
    ctx->pc = 0x1E6054u;
label_1e6054:
    // 0x1e6054: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
label_1e6058:
    if (ctx->pc == 0x1E6058u) {
        ctx->pc = 0x1E6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6054u;
        // 0x1e6058: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E605Cu;
        goto label_1e605c;
    }
    ctx->pc = 0x1E6054u;
    {
        const bool branch_taken_0x1e6054 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6054u;
        // 0x1e6058: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6054) {
            ctx->pc = 0x1E6070u;
            goto label_1e6070;
        }
    }
    ctx->pc = 0x1E605Cu;
label_1e605c:
    // 0x1e605c: 0x8fa40178  lw          $a0, 0x178($sp)
    ctx->pc = 0x1e605cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_1e6060:
    // 0x1e6060: 0xc079e88  jal         func_1E7A20
label_1e6064:
    if (ctx->pc == 0x1E6064u) {
        ctx->pc = 0x1E6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6060u;
        // 0x1e6064: 0x8fa601ac  lw          $a2, 0x1AC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6068u;
        goto label_1e6068;
    }
    ctx->pc = 0x1E6060u;
    SET_GPR_U32(ctx, 31, 0x1E6068u);
    ctx->pc = 0x1E6064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6060u;
    // 0x1e6064: 0x8fa601ac  lw          $a2, 0x1AC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A20u, 0x1E6060u, 0x1E6068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6068u;
label_1e6068:
    // 0x1e6068: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e606c:
    if (ctx->pc == 0x1E606Cu) {
        ctx->pc = 0x1E606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6068u;
        // 0x1e606c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6070u;
        goto label_1e6070;
    }
    ctx->pc = 0x1E6068u;
    {
        const bool branch_taken_0x1e6068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6068u;
        // 0x1e606c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6068) {
            ctx->pc = 0x1E6084u;
            goto label_1e6084;
        }
    }
    ctx->pc = 0x1E6070u;
label_1e6070:
    // 0x1e6070: 0x8fa601ac  lw          $a2, 0x1AC($sp)
    ctx->pc = 0x1e6070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_1e6074:
    // 0x1e6074: 0x8fa701b0  lw          $a3, 0x1B0($sp)
    ctx->pc = 0x1e6074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_1e6078:
    // 0x1e6078: 0xc079e80  jal         func_1E7A00
label_1e607c:
    if (ctx->pc == 0x1E607Cu) {
        ctx->pc = 0x1E607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6078u;
        // 0x1e607c: 0x8fa801b4  lw          $t0, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6080u;
        goto label_1e6080;
    }
    ctx->pc = 0x1E6078u;
    SET_GPR_U32(ctx, 31, 0x1E6080u);
    ctx->pc = 0x1E607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6078u;
    // 0x1e607c: 0x8fa801b4  lw          $t0, 0x1B4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A00u, 0x1E6078u, 0x1E6080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6080u;
label_1e6080:
    // 0x1e6080: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6084:
    // 0x1e6084: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
label_1e6088:
    if (ctx->pc == 0x1E6088u) {
        ctx->pc = 0x1E6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6084u;
        // 0x1e6088: 0xafb10170  sw          $s1, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E608Cu;
        goto label_1e608c;
    }
    ctx->pc = 0x1E6084u;
    {
        const bool branch_taken_0x1e6084 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6084u;
        // 0x1e6088: 0xafb10170  sw          $s1, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6084) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E608Cu;
label_1e608c:
    // 0x1e608c: 0x8f82d84c  lw          $v0, -0x27B4($gp)
    ctx->pc = 0x1e608cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
label_1e6090:
    // 0x1e6090: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_1e6094:
    if (ctx->pc == 0x1E6094u) {
        ctx->pc = 0x1E6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6090u;
        // 0x1e6094: 0x8fa50178  lw          $a1, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6098u;
        goto label_1e6098;
    }
    ctx->pc = 0x1E6090u;
    {
        const bool branch_taken_0x1e6090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6090u;
        // 0x1e6094: 0x8fa50178  lw          $a1, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6090) {
            ctx->pc = 0x1E6158u;
            goto label_1e6158;
        }
    }
    ctx->pc = 0x1E6098u;
label_1e6098:
    // 0x1e6098: 0x40f809  jalr        $v0
label_1e609c:
    if (ctx->pc == 0x1E609Cu) {
        ctx->pc = 0x1E609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6098u;
        // 0x1e609c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60A0u;
        goto label_1e60a0;
    }
    ctx->pc = 0x1E6098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E60A0u);
        ctx->pc = 0x1E609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6098u;
        // 0x1e609c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6098u, 0x1E60A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E60A0u;
label_1e60a0:
    // 0x1e60a0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1e60a4:
    if (ctx->pc == 0x1E60A4u) {
        ctx->pc = 0x1E60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60A0u;
        // 0x1e60a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60A8u;
        goto label_1e60a8;
    }
    ctx->pc = 0x1E60A0u;
    {
        const bool branch_taken_0x1e60a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60A0u;
        // 0x1e60a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60a0) {
            ctx->pc = 0x1E6158u;
            goto label_1e6158;
        }
    }
    ctx->pc = 0x1E60A8u;
label_1e60a8:
    // 0x1e60a8: 0x8fa40178  lw          $a0, 0x178($sp)
    ctx->pc = 0x1e60a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_1e60ac:
    // 0x1e60ac: 0xc074f6e  jal         func_1D3DB8
label_1e60b0:
    if (ctx->pc == 0x1E60B0u) {
        ctx->pc = 0x1E60B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60ACu;
        // 0x1e60b0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60B4u;
        goto label_1e60b4;
    }
    ctx->pc = 0x1E60ACu;
    SET_GPR_U32(ctx, 31, 0x1E60B4u);
    ctx->pc = 0x1E60B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E60ACu;
    // 0x1e60b0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x1E60ACu, 0x1E60B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E60B4u;
label_1e60b4:
    // 0x1e60b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e60b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e60b8:
    // 0x1e60b8: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
label_1e60bc:
    if (ctx->pc == 0x1E60BCu) {
        ctx->pc = 0x1E60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60B8u;
        // 0x1e60bc: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60C0u;
        goto label_1e60c0;
    }
    ctx->pc = 0x1E60B8u;
    {
        const bool branch_taken_0x1e60b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60B8u;
        // 0x1e60bc: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60b8) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E60C0u;
label_1e60c0:
    // 0x1e60c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e60c4:
    if (ctx->pc == 0x1E60C4u) {
        ctx->pc = 0x1E60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60C0u;
        // 0x1e60c4: 0x8fa50178  lw          $a1, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60C8u;
        goto label_1e60c8;
    }
    ctx->pc = 0x1E60C0u;
    {
        const bool branch_taken_0x1e60c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60C0u;
        // 0x1e60c4: 0x8fa50178  lw          $a1, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60c0) {
            ctx->pc = 0x1E60D4u;
            goto label_1e60d4;
        }
    }
    ctx->pc = 0x1E60C8u;
label_1e60c8:
    // 0x1e60c8: 0x40f809  jalr        $v0
label_1e60cc:
    if (ctx->pc == 0x1E60CCu) {
        ctx->pc = 0x1E60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60C8u;
        // 0x1e60cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60D0u;
        goto label_1e60d0;
    }
    ctx->pc = 0x1E60C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E60D0u);
        ctx->pc = 0x1E60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60C8u;
        // 0x1e60cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E60C8u, 0x1E60D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E60D0u;
label_1e60d0:
    // 0x1e60d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e60d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e60d4:
    // 0x1e60d4: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
label_1e60d8:
    if (ctx->pc == 0x1E60D8u) {
        ctx->pc = 0x1E60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60D4u;
        // 0x1e60d8: 0x8fa301a0  lw          $v1, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60DCu;
        goto label_1e60dc;
    }
    ctx->pc = 0x1E60D4u;
    {
        const bool branch_taken_0x1e60d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60D4u;
        // 0x1e60d8: 0x8fa301a0  lw          $v1, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60d4) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E60DCu;
label_1e60dc:
    // 0x1e60dc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_1e60e0:
    if (ctx->pc == 0x1E60E0u) {
        ctx->pc = 0x1E60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60DCu;
        // 0x1e60e0: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60E4u;
        goto label_1e60e4;
    }
    ctx->pc = 0x1E60DCu;
    {
        const bool branch_taken_0x1e60dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60DCu;
        // 0x1e60e0: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60dc) {
            ctx->pc = 0x1E610Cu;
            goto label_1e610c;
        }
    }
    ctx->pc = 0x1E60E4u;
label_1e60e4:
    // 0x1e60e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1e60e8:
    if (ctx->pc == 0x1E60E8u) {
        ctx->pc = 0x1E60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60E4u;
        // 0x1e60e8: 0x8fa2019c  lw          $v0, 0x19C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60ECu;
        goto label_1e60ec;
    }
    ctx->pc = 0x1E60E4u;
    {
        const bool branch_taken_0x1e60e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60E4u;
        // 0x1e60e8: 0x8fa2019c  lw          $v0, 0x19C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60e4) {
            ctx->pc = 0x1E610Cu;
            goto label_1e610c;
        }
    }
    ctx->pc = 0x1E60ECu;
label_1e60ec:
    // 0x1e60ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1e60ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1e60f0:
    // 0x1e60f0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1e60f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1e60f4:
    // 0x1e60f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1e60f8:
    if (ctx->pc == 0x1E60F8u) {
        ctx->pc = 0x1E60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60F4u;
        // 0x1e60f8: 0x8fa40178  lw          $a0, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E60FCu;
        goto label_1e60fc;
    }
    ctx->pc = 0x1E60F4u;
    {
        const bool branch_taken_0x1e60f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60F4u;
        // 0x1e60f8: 0x8fa40178  lw          $a0, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60f4) {
            ctx->pc = 0x1E610Cu;
            goto label_1e610c;
        }
    }
    ctx->pc = 0x1E60FCu;
label_1e60fc:
    // 0x1e60fc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1e60fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1e6100:
    // 0x1e6100: 0xc083be2  jal         func_20EF88
label_1e6104:
    if (ctx->pc == 0x1E6104u) {
        ctx->pc = 0x1E6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6100u;
        // 0x1e6104: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6108u;
        goto label_1e6108;
    }
    ctx->pc = 0x1E6100u;
    SET_GPR_U32(ctx, 31, 0x1E6108u);
    ctx->pc = 0x1E6104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6100u;
    // 0x1e6104: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1E6100u, 0x1E6108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6108u;
label_1e6108:
    // 0x1e6108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e610c:
    // 0x1e610c: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
label_1e6110:
    if (ctx->pc == 0x1E6110u) {
        ctx->pc = 0x1E6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E610Cu;
        // 0x1e6110: 0x8fa201a0  lw          $v0, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6114u;
        goto label_1e6114;
    }
    ctx->pc = 0x1E610Cu;
    {
        const bool branch_taken_0x1e610c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E610Cu;
        // 0x1e6110: 0x8fa201a0  lw          $v0, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e610c) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E6114u;
label_1e6114:
    // 0x1e6114: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_1e6118:
    if (ctx->pc == 0x1E6118u) {
        ctx->pc = 0x1E6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6114u;
        // 0x1e6118: 0x93a20161  lbu         $v0, 0x161($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 353)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E611Cu;
        goto label_1e611c;
    }
    ctx->pc = 0x1E6114u;
    {
        const bool branch_taken_0x1e6114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6114u;
        // 0x1e6118: 0x93a20161  lbu         $v0, 0x161($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 353)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6114) {
            ctx->pc = 0x1E6158u;
            goto label_1e6158;
        }
    }
    ctx->pc = 0x1E611Cu;
label_1e611c:
    // 0x1e611c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e611cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6120:
    // 0x1e6120: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_1e6124:
    if (ctx->pc == 0x1E6124u) {
        ctx->pc = 0x1E6124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6120u;
        // 0x1e6124: 0x8fa70178  lw          $a3, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6128u;
        goto label_1e6128;
    }
    ctx->pc = 0x1E6120u;
    {
        const bool branch_taken_0x1e6120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E6124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6120u;
        // 0x1e6124: 0x8fa70178  lw          $a3, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6120) {
            ctx->pc = 0x1E6158u;
            goto label_1e6158;
        }
    }
    ctx->pc = 0x1E6128u;
label_1e6128:
    // 0x1e6128: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1e6128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1e612c:
    // 0x1e612c: 0x8fa6017c  lw          $a2, 0x17C($sp)
    ctx->pc = 0x1e612cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_1e6130:
    // 0x1e6130: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1e6130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1e6134:
    // 0x1e6134: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x1e6134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_1e6138:
    // 0x1e6138: 0x93a30163  lbu         $v1, 0x163($sp)
    ctx->pc = 0x1e6138u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 355)));
label_1e613c:
    // 0x1e613c: 0xafa700b4  sw          $a3, 0xB4($sp)
    ctx->pc = 0x1e613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 7));
label_1e6140:
    // 0x1e6140: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x1e6140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
label_1e6144:
    // 0x1e6144: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x1e6144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
label_1e6148:
    // 0x1e6148: 0xa3a300c4  sb          $v1, 0xC4($sp)
    ctx->pc = 0x1e6148u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 196), (uint8_t)GPR_U32(ctx, 3));
label_1e614c:
    // 0x1e614c: 0xc197a10  jal         func_65E840
label_1e6150:
    if (ctx->pc == 0x1E6150u) {
        ctx->pc = 0x1E6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E614Cu;
        // 0x1e6150: 0xafbe00b0  sw          $fp, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6154u;
        goto label_1e6154;
    }
    ctx->pc = 0x1E614Cu;
    SET_GPR_U32(ctx, 31, 0x1E6154u);
    ctx->pc = 0x1E6150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E614Cu;
    // 0x1e6150: 0xafbe00b0  sw          $fp, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1E614Cu, 0x1E6154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6154u;
label_1e6154:
    // 0x1e6154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6158:
    // 0x1e6158: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_1e615c:
    if (ctx->pc == 0x1E615Cu) {
        ctx->pc = 0x1E6160u;
        goto label_1e6160;
    }
    ctx->pc = 0x1E6158u;
    {
        const bool branch_taken_0x1e6158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6158) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E6160u;
label_1e6160:
    // 0x1e6160: 0xc19b5a0  jal         func_66D680
label_1e6164:
    if (ctx->pc == 0x1E6164u) {
        ctx->pc = 0x1E6168u;
        goto label_1e6168;
    }
    ctx->pc = 0x1E6160u;
    SET_GPR_U32(ctx, 31, 0x1E6168u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E6160u, 0x1E6168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6168u;
label_1e6168:
    // 0x1e6168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e616c:
    // 0x1e616c: 0x1200fec4  beqz        $s0, . + 4 + (-0x13C << 2)
label_1e6170:
    if (ctx->pc == 0x1E6170u) {
        ctx->pc = 0x1E6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E616Cu;
        // 0x1e6170: 0x27a2018c  addiu       $v0, $sp, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6174u;
        goto label_1e6174;
    }
    ctx->pc = 0x1E616Cu;
    {
        const bool branch_taken_0x1e616c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E616Cu;
        // 0x1e6170: 0x27a2018c  addiu       $v0, $sp, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e616c) {
            ctx->pc = 0x1E5C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e5c80;
        }
    }
    ctx->pc = 0x1E6174u;
label_1e6174:
    // 0x1e6174: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e6178:
    if (ctx->pc == 0x1E6178u) {
        ctx->pc = 0x1E6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6174u;
        // 0x1e6178: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E617Cu;
        goto label_1e617c;
    }
    ctx->pc = 0x1E6174u;
    {
        const bool branch_taken_0x1e6174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6174u;
        // 0x1e6178: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6174) {
            ctx->pc = 0x1E6198u;
            goto label_1e6198;
        }
    }
    ctx->pc = 0x1E617Cu;
label_1e617c:
    // 0x1e617c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e6180:
    // 0x1e6180: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e6184:
    if (ctx->pc == 0x1E6184u) {
        ctx->pc = 0x1E6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6180u;
        // 0x1e6184: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6188u;
        goto label_1e6188;
    }
    ctx->pc = 0x1E6180u;
    {
        const bool branch_taken_0x1e6180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6180u;
        // 0x1e6184: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6180) {
            ctx->pc = 0x1E6198u;
            goto label_1e6198;
        }
    }
    ctx->pc = 0x1E6188u;
label_1e6188:
    // 0x1e6188: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e618c:
    if (ctx->pc == 0x1E618Cu) {
        ctx->pc = 0x1E618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6188u;
        // 0x1e618c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6190u;
        goto label_1e6190;
    }
    ctx->pc = 0x1E6188u;
    {
        const bool branch_taken_0x1e6188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6188u;
        // 0x1e618c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6188) {
            ctx->pc = 0x1E6198u;
            goto label_1e6198;
        }
    }
    ctx->pc = 0x1E6190u;
label_1e6190:
    // 0x1e6190: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1e6194:
    if (ctx->pc == 0x1E6194u) {
        ctx->pc = 0x1E6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6190u;
        // 0x1e6194: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6198u;
        goto label_1e6198;
    }
    ctx->pc = 0x1E6190u;
    {
        const bool branch_taken_0x1e6190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6190u;
        // 0x1e6194: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6190) {
            ctx->pc = 0x1E61A0u;
            goto label_1e61a0;
        }
    }
    ctx->pc = 0x1E6198u;
label_1e6198:
    // 0x1e6198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e619c:
    // 0x1e619c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e619cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e61a0:
    // 0x1e61a0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1e61a4:
    if (ctx->pc == 0x1E61A4u) {
        ctx->pc = 0x1E61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61A0u;
        // 0x1e61a4: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61A8u;
        goto label_1e61a8;
    }
    ctx->pc = 0x1E61A0u;
    {
        const bool branch_taken_0x1e61a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61A0u;
        // 0x1e61a4: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61a0) {
            ctx->pc = 0x1E61C0u;
            goto label_1e61c0;
        }
    }
    ctx->pc = 0x1E61A8u;
label_1e61a8:
    // 0x1e61a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1e61ac:
    if (ctx->pc == 0x1E61ACu) {
        ctx->pc = 0x1E61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61A8u;
        // 0x1e61ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61B0u;
        goto label_1e61b0;
    }
    ctx->pc = 0x1E61A8u;
    {
        const bool branch_taken_0x1e61a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61A8u;
        // 0x1e61ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61a8) {
            ctx->pc = 0x1E61D0u;
            goto label_1e61d0;
        }
    }
    ctx->pc = 0x1E61B0u;
label_1e61b0:
    // 0x1e61b0: 0xc1ff972  jal         func_7FE5C8
label_1e61b4:
    if (ctx->pc == 0x1E61B4u) {
        ctx->pc = 0x1E61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61B0u;
        // 0x1e61b4: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61B8u;
        goto label_1e61b8;
    }
    ctx->pc = 0x1E61B0u;
    SET_GPR_U32(ctx, 31, 0x1E61B8u);
    ctx->pc = 0x1E61B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E61B0u;
    // 0x1e61b4: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E61B0u, 0x1E61B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E61B8u;
label_1e61b8:
    // 0x1e61b8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e61bc:
    if (ctx->pc == 0x1E61BCu) {
        ctx->pc = 0x1E61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61B8u;
        // 0x1e61bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61C0u;
        goto label_1e61c0;
    }
    ctx->pc = 0x1E61B8u;
    {
        const bool branch_taken_0x1e61b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61B8u;
        // 0x1e61bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61b8) {
            ctx->pc = 0x1E61D0u;
            goto label_1e61d0;
        }
    }
    ctx->pc = 0x1E61C0u;
label_1e61c0:
    // 0x1e61c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e61c4:
    if (ctx->pc == 0x1E61C4u) {
        ctx->pc = 0x1E61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61C0u;
        // 0x1e61c4: 0x8fa401bc  lw          $a0, 0x1BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61C8u;
        goto label_1e61c8;
    }
    ctx->pc = 0x1E61C0u;
    {
        const bool branch_taken_0x1e61c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61C0u;
        // 0x1e61c4: 0x8fa401bc  lw          $a0, 0x1BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61c0) {
            ctx->pc = 0x1E61D4u;
            goto label_1e61d4;
        }
    }
    ctx->pc = 0x1E61C8u;
label_1e61c8:
    // 0x1e61c8: 0xc1ff972  jal         func_7FE5C8
label_1e61cc:
    if (ctx->pc == 0x1E61CCu) {
        ctx->pc = 0x1E61CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61C8u;
        // 0x1e61cc: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61D0u;
        goto label_1e61d0;
    }
    ctx->pc = 0x1E61C8u;
    SET_GPR_U32(ctx, 31, 0x1E61D0u);
    ctx->pc = 0x1E61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E61C8u;
    // 0x1e61cc: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E61C8u, 0x1E61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E61D0u;
label_1e61d0:
    // 0x1e61d0: 0x8fa401bc  lw          $a0, 0x1BC($sp)
    ctx->pc = 0x1e61d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
label_1e61d4:
    // 0x1e61d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e61d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e61d8:
    // 0x1e61d8: 0x14820015  bne         $a0, $v0, . + 4 + (0x15 << 2)
label_1e61dc:
    if (ctx->pc == 0x1E61DCu) {
        ctx->pc = 0x1E61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61D8u;
        // 0x1e61dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61E0u;
        goto label_1e61e0;
    }
    ctx->pc = 0x1E61D8u;
    {
        const bool branch_taken_0x1e61d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61D8u;
        // 0x1e61dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61d8) {
            ctx->pc = 0x1E6230u;
            goto label_1e6230;
        }
    }
    ctx->pc = 0x1E61E0u;
label_1e61e0:
    // 0x1e61e0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e61e4:
    if (ctx->pc == 0x1E61E4u) {
        ctx->pc = 0x1E61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61E0u;
        // 0x1e61e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61E8u;
        goto label_1e61e8;
    }
    ctx->pc = 0x1E61E0u;
    {
        const bool branch_taken_0x1e61e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61E0u;
        // 0x1e61e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61e0) {
            ctx->pc = 0x1E6204u;
            goto label_1e6204;
        }
    }
    ctx->pc = 0x1E61E8u;
label_1e61e8:
    // 0x1e61e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e61e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e61ec:
    // 0x1e61ec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e61f0:
    if (ctx->pc == 0x1E61F0u) {
        ctx->pc = 0x1E61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61ECu;
        // 0x1e61f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61F4u;
        goto label_1e61f4;
    }
    ctx->pc = 0x1E61ECu;
    {
        const bool branch_taken_0x1e61ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61ECu;
        // 0x1e61f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61ec) {
            ctx->pc = 0x1E6204u;
            goto label_1e6204;
        }
    }
    ctx->pc = 0x1E61F4u;
label_1e61f4:
    // 0x1e61f4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e61f8:
    if (ctx->pc == 0x1E61F8u) {
        ctx->pc = 0x1E61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61F4u;
        // 0x1e61f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E61FCu;
        goto label_1e61fc;
    }
    ctx->pc = 0x1E61F4u;
    {
        const bool branch_taken_0x1e61f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61F4u;
        // 0x1e61f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61f4) {
            ctx->pc = 0x1E6204u;
            goto label_1e6204;
        }
    }
    ctx->pc = 0x1E61FCu;
label_1e61fc:
    // 0x1e61fc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1e6200:
    if (ctx->pc == 0x1E6200u) {
        ctx->pc = 0x1E6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61FCu;
        // 0x1e6200: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6204u;
        goto label_1e6204;
    }
    ctx->pc = 0x1E61FCu;
    {
        const bool branch_taken_0x1e61fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61FCu;
        // 0x1e6200: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e61fc) {
            ctx->pc = 0x1E620Cu;
            goto label_1e620c;
        }
    }
    ctx->pc = 0x1E6204u;
label_1e6204:
    // 0x1e6204: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6208:
    // 0x1e6208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e620c:
    // 0x1e620c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_1e6210:
    if (ctx->pc == 0x1E6210u) {
        ctx->pc = 0x1E6210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E620Cu;
        // 0x1e6210: 0x8fa50174  lw          $a1, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6214u;
        goto label_1e6214;
    }
    ctx->pc = 0x1E620Cu;
    {
        const bool branch_taken_0x1e620c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E620Cu;
        // 0x1e6210: 0x8fa50174  lw          $a1, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e620c) {
            ctx->pc = 0x1E6224u;
            goto label_1e6224;
        }
    }
    ctx->pc = 0x1E6214u;
label_1e6214:
    // 0x1e6214: 0xc1fe57c  jal         func_7F95F0
label_1e6218:
    if (ctx->pc == 0x1E6218u) {
        ctx->pc = 0x1E6218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6214u;
        // 0x1e6218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E621Cu;
        goto label_1e621c;
    }
    ctx->pc = 0x1E6214u;
    SET_GPR_U32(ctx, 31, 0x1E621Cu);
    ctx->pc = 0x1E6218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6214u;
    // 0x1e6218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1E6214u, 0x1E621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E621Cu;
label_1e621c:
    // 0x1e621c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1e6220:
    if (ctx->pc == 0x1E6220u) {
        ctx->pc = 0x1E6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E621Cu;
        // 0x1e6220: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6224u;
        goto label_1e6224;
    }
    ctx->pc = 0x1E621Cu;
    {
        const bool branch_taken_0x1e621c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E621Cu;
        // 0x1e6220: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e621c) {
            ctx->pc = 0x1E622Cu;
            goto label_1e622c;
        }
    }
    ctx->pc = 0x1E6224u;
label_1e6224:
    // 0x1e6224: 0xc1fe57c  jal         func_7F95F0
label_1e6228:
    if (ctx->pc == 0x1E6228u) {
        ctx->pc = 0x1E6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6224u;
        // 0x1e6228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E622Cu;
        goto label_1e622c;
    }
    ctx->pc = 0x1E6224u;
    SET_GPR_U32(ctx, 31, 0x1E622Cu);
    ctx->pc = 0x1E6228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6224u;
    // 0x1e6228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1E6224u, 0x1E622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E622Cu;
label_1e622c:
    // 0x1e622c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e622cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e6230:
    // 0x1e6230: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x1e6230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_1e6234:
    // 0x1e6234: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x1e6234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_1e6238:
    // 0x1e6238: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x1e6238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_1e623c:
    // 0x1e623c: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x1e623cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_1e6240:
    // 0x1e6240: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x1e6240u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_1e6244:
    // 0x1e6244: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x1e6244u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_1e6248:
    // 0x1e6248: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x1e6248u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_1e624c:
    // 0x1e624c: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x1e624cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_1e6250:
    // 0x1e6250: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x1e6250u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_1e6254:
    // 0x1e6254: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x1e6254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
label_1e6258:
    // 0x1e6258: 0x3e00008  jr          $ra
label_1e625c:
    if (ctx->pc == 0x1E625Cu) {
        ctx->pc = 0x1E625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6258u;
        // 0x1e625c: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6260u;
        goto label_fallthrough_0x1e6258;
    }
    ctx->pc = 0x1E6258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6258u;
        // 0x1e625c: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e6258:
    ctx->pc = 0x1E6260u;
}
