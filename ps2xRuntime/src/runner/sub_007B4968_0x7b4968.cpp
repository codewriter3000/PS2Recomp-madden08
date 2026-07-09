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

// Function: sub_007B4968
// Address: 0x7b4968 - 0x7b5060
void sub_007B4968_0x7b4968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B4968_0x7b4968");
#endif

    switch (ctx->pc) {
        case 0x7b4968u: goto label_7b4968;
        case 0x7b496cu: goto label_7b496c;
        case 0x7b4970u: goto label_7b4970;
        case 0x7b4974u: goto label_7b4974;
        case 0x7b4978u: goto label_7b4978;
        case 0x7b497cu: goto label_7b497c;
        case 0x7b4980u: goto label_7b4980;
        case 0x7b4984u: goto label_7b4984;
        case 0x7b4988u: goto label_7b4988;
        case 0x7b498cu: goto label_7b498c;
        case 0x7b4990u: goto label_7b4990;
        case 0x7b4994u: goto label_7b4994;
        case 0x7b4998u: goto label_7b4998;
        case 0x7b499cu: goto label_7b499c;
        case 0x7b49a0u: goto label_7b49a0;
        case 0x7b49a4u: goto label_7b49a4;
        case 0x7b49a8u: goto label_7b49a8;
        case 0x7b49acu: goto label_7b49ac;
        case 0x7b49b0u: goto label_7b49b0;
        case 0x7b49b4u: goto label_7b49b4;
        case 0x7b49b8u: goto label_7b49b8;
        case 0x7b49bcu: goto label_7b49bc;
        case 0x7b49c0u: goto label_7b49c0;
        case 0x7b49c4u: goto label_7b49c4;
        case 0x7b49c8u: goto label_7b49c8;
        case 0x7b49ccu: goto label_7b49cc;
        case 0x7b49d0u: goto label_7b49d0;
        case 0x7b49d4u: goto label_7b49d4;
        case 0x7b49d8u: goto label_7b49d8;
        case 0x7b49dcu: goto label_7b49dc;
        case 0x7b49e0u: goto label_7b49e0;
        case 0x7b49e4u: goto label_7b49e4;
        case 0x7b49e8u: goto label_7b49e8;
        case 0x7b49ecu: goto label_7b49ec;
        case 0x7b49f0u: goto label_7b49f0;
        case 0x7b49f4u: goto label_7b49f4;
        case 0x7b49f8u: goto label_7b49f8;
        case 0x7b49fcu: goto label_7b49fc;
        case 0x7b4a00u: goto label_7b4a00;
        case 0x7b4a04u: goto label_7b4a04;
        case 0x7b4a08u: goto label_7b4a08;
        case 0x7b4a0cu: goto label_7b4a0c;
        case 0x7b4a10u: goto label_7b4a10;
        case 0x7b4a14u: goto label_7b4a14;
        case 0x7b4a18u: goto label_7b4a18;
        case 0x7b4a1cu: goto label_7b4a1c;
        case 0x7b4a20u: goto label_7b4a20;
        case 0x7b4a24u: goto label_7b4a24;
        case 0x7b4a28u: goto label_7b4a28;
        case 0x7b4a2cu: goto label_7b4a2c;
        case 0x7b4a30u: goto label_7b4a30;
        case 0x7b4a34u: goto label_7b4a34;
        case 0x7b4a38u: goto label_7b4a38;
        case 0x7b4a3cu: goto label_7b4a3c;
        case 0x7b4a40u: goto label_7b4a40;
        case 0x7b4a44u: goto label_7b4a44;
        case 0x7b4a48u: goto label_7b4a48;
        case 0x7b4a4cu: goto label_7b4a4c;
        case 0x7b4a50u: goto label_7b4a50;
        case 0x7b4a54u: goto label_7b4a54;
        case 0x7b4a58u: goto label_7b4a58;
        case 0x7b4a5cu: goto label_7b4a5c;
        case 0x7b4a60u: goto label_7b4a60;
        case 0x7b4a64u: goto label_7b4a64;
        case 0x7b4a68u: goto label_7b4a68;
        case 0x7b4a6cu: goto label_7b4a6c;
        case 0x7b4a70u: goto label_7b4a70;
        case 0x7b4a74u: goto label_7b4a74;
        case 0x7b4a78u: goto label_7b4a78;
        case 0x7b4a7cu: goto label_7b4a7c;
        case 0x7b4a80u: goto label_7b4a80;
        case 0x7b4a84u: goto label_7b4a84;
        case 0x7b4a88u: goto label_7b4a88;
        case 0x7b4a8cu: goto label_7b4a8c;
        case 0x7b4a90u: goto label_7b4a90;
        case 0x7b4a94u: goto label_7b4a94;
        case 0x7b4a98u: goto label_7b4a98;
        case 0x7b4a9cu: goto label_7b4a9c;
        case 0x7b4aa0u: goto label_7b4aa0;
        case 0x7b4aa4u: goto label_7b4aa4;
        case 0x7b4aa8u: goto label_7b4aa8;
        case 0x7b4aacu: goto label_7b4aac;
        case 0x7b4ab0u: goto label_7b4ab0;
        case 0x7b4ab4u: goto label_7b4ab4;
        case 0x7b4ab8u: goto label_7b4ab8;
        case 0x7b4abcu: goto label_7b4abc;
        case 0x7b4ac0u: goto label_7b4ac0;
        case 0x7b4ac4u: goto label_7b4ac4;
        case 0x7b4ac8u: goto label_7b4ac8;
        case 0x7b4accu: goto label_7b4acc;
        case 0x7b4ad0u: goto label_7b4ad0;
        case 0x7b4ad4u: goto label_7b4ad4;
        case 0x7b4ad8u: goto label_7b4ad8;
        case 0x7b4adcu: goto label_7b4adc;
        case 0x7b4ae0u: goto label_7b4ae0;
        case 0x7b4ae4u: goto label_7b4ae4;
        case 0x7b4ae8u: goto label_7b4ae8;
        case 0x7b4aecu: goto label_7b4aec;
        case 0x7b4af0u: goto label_7b4af0;
        case 0x7b4af4u: goto label_7b4af4;
        case 0x7b4af8u: goto label_7b4af8;
        case 0x7b4afcu: goto label_7b4afc;
        case 0x7b4b00u: goto label_7b4b00;
        case 0x7b4b04u: goto label_7b4b04;
        case 0x7b4b08u: goto label_7b4b08;
        case 0x7b4b0cu: goto label_7b4b0c;
        case 0x7b4b10u: goto label_7b4b10;
        case 0x7b4b14u: goto label_7b4b14;
        case 0x7b4b18u: goto label_7b4b18;
        case 0x7b4b1cu: goto label_7b4b1c;
        case 0x7b4b20u: goto label_7b4b20;
        case 0x7b4b24u: goto label_7b4b24;
        case 0x7b4b28u: goto label_7b4b28;
        case 0x7b4b2cu: goto label_7b4b2c;
        case 0x7b4b30u: goto label_7b4b30;
        case 0x7b4b34u: goto label_7b4b34;
        case 0x7b4b38u: goto label_7b4b38;
        case 0x7b4b3cu: goto label_7b4b3c;
        case 0x7b4b40u: goto label_7b4b40;
        case 0x7b4b44u: goto label_7b4b44;
        case 0x7b4b48u: goto label_7b4b48;
        case 0x7b4b4cu: goto label_7b4b4c;
        case 0x7b4b50u: goto label_7b4b50;
        case 0x7b4b54u: goto label_7b4b54;
        case 0x7b4b58u: goto label_7b4b58;
        case 0x7b4b5cu: goto label_7b4b5c;
        case 0x7b4b60u: goto label_7b4b60;
        case 0x7b4b64u: goto label_7b4b64;
        case 0x7b4b68u: goto label_7b4b68;
        case 0x7b4b6cu: goto label_7b4b6c;
        case 0x7b4b70u: goto label_7b4b70;
        case 0x7b4b74u: goto label_7b4b74;
        case 0x7b4b78u: goto label_7b4b78;
        case 0x7b4b7cu: goto label_7b4b7c;
        case 0x7b4b80u: goto label_7b4b80;
        case 0x7b4b84u: goto label_7b4b84;
        case 0x7b4b88u: goto label_7b4b88;
        case 0x7b4b8cu: goto label_7b4b8c;
        case 0x7b4b90u: goto label_7b4b90;
        case 0x7b4b94u: goto label_7b4b94;
        case 0x7b4b98u: goto label_7b4b98;
        case 0x7b4b9cu: goto label_7b4b9c;
        case 0x7b4ba0u: goto label_7b4ba0;
        case 0x7b4ba4u: goto label_7b4ba4;
        case 0x7b4ba8u: goto label_7b4ba8;
        case 0x7b4bacu: goto label_7b4bac;
        case 0x7b4bb0u: goto label_7b4bb0;
        case 0x7b4bb4u: goto label_7b4bb4;
        case 0x7b4bb8u: goto label_7b4bb8;
        case 0x7b4bbcu: goto label_7b4bbc;
        case 0x7b4bc0u: goto label_7b4bc0;
        case 0x7b4bc4u: goto label_7b4bc4;
        case 0x7b4bc8u: goto label_7b4bc8;
        case 0x7b4bccu: goto label_7b4bcc;
        case 0x7b4bd0u: goto label_7b4bd0;
        case 0x7b4bd4u: goto label_7b4bd4;
        case 0x7b4bd8u: goto label_7b4bd8;
        case 0x7b4bdcu: goto label_7b4bdc;
        case 0x7b4be0u: goto label_7b4be0;
        case 0x7b4be4u: goto label_7b4be4;
        case 0x7b4be8u: goto label_7b4be8;
        case 0x7b4becu: goto label_7b4bec;
        case 0x7b4bf0u: goto label_7b4bf0;
        case 0x7b4bf4u: goto label_7b4bf4;
        case 0x7b4bf8u: goto label_7b4bf8;
        case 0x7b4bfcu: goto label_7b4bfc;
        case 0x7b4c00u: goto label_7b4c00;
        case 0x7b4c04u: goto label_7b4c04;
        case 0x7b4c08u: goto label_7b4c08;
        case 0x7b4c0cu: goto label_7b4c0c;
        case 0x7b4c10u: goto label_7b4c10;
        case 0x7b4c14u: goto label_7b4c14;
        case 0x7b4c18u: goto label_7b4c18;
        case 0x7b4c1cu: goto label_7b4c1c;
        case 0x7b4c20u: goto label_7b4c20;
        case 0x7b4c24u: goto label_7b4c24;
        case 0x7b4c28u: goto label_7b4c28;
        case 0x7b4c2cu: goto label_7b4c2c;
        case 0x7b4c30u: goto label_7b4c30;
        case 0x7b4c34u: goto label_7b4c34;
        case 0x7b4c38u: goto label_7b4c38;
        case 0x7b4c3cu: goto label_7b4c3c;
        case 0x7b4c40u: goto label_7b4c40;
        case 0x7b4c44u: goto label_7b4c44;
        case 0x7b4c48u: goto label_7b4c48;
        case 0x7b4c4cu: goto label_7b4c4c;
        case 0x7b4c50u: goto label_7b4c50;
        case 0x7b4c54u: goto label_7b4c54;
        case 0x7b4c58u: goto label_7b4c58;
        case 0x7b4c5cu: goto label_7b4c5c;
        case 0x7b4c60u: goto label_7b4c60;
        case 0x7b4c64u: goto label_7b4c64;
        case 0x7b4c68u: goto label_7b4c68;
        case 0x7b4c6cu: goto label_7b4c6c;
        case 0x7b4c70u: goto label_7b4c70;
        case 0x7b4c74u: goto label_7b4c74;
        case 0x7b4c78u: goto label_7b4c78;
        case 0x7b4c7cu: goto label_7b4c7c;
        case 0x7b4c80u: goto label_7b4c80;
        case 0x7b4c84u: goto label_7b4c84;
        case 0x7b4c88u: goto label_7b4c88;
        case 0x7b4c8cu: goto label_7b4c8c;
        case 0x7b4c90u: goto label_7b4c90;
        case 0x7b4c94u: goto label_7b4c94;
        case 0x7b4c98u: goto label_7b4c98;
        case 0x7b4c9cu: goto label_7b4c9c;
        case 0x7b4ca0u: goto label_7b4ca0;
        case 0x7b4ca4u: goto label_7b4ca4;
        case 0x7b4ca8u: goto label_7b4ca8;
        case 0x7b4cacu: goto label_7b4cac;
        case 0x7b4cb0u: goto label_7b4cb0;
        case 0x7b4cb4u: goto label_7b4cb4;
        case 0x7b4cb8u: goto label_7b4cb8;
        case 0x7b4cbcu: goto label_7b4cbc;
        case 0x7b4cc0u: goto label_7b4cc0;
        case 0x7b4cc4u: goto label_7b4cc4;
        case 0x7b4cc8u: goto label_7b4cc8;
        case 0x7b4cccu: goto label_7b4ccc;
        case 0x7b4cd0u: goto label_7b4cd0;
        case 0x7b4cd4u: goto label_7b4cd4;
        case 0x7b4cd8u: goto label_7b4cd8;
        case 0x7b4cdcu: goto label_7b4cdc;
        case 0x7b4ce0u: goto label_7b4ce0;
        case 0x7b4ce4u: goto label_7b4ce4;
        case 0x7b4ce8u: goto label_7b4ce8;
        case 0x7b4cecu: goto label_7b4cec;
        case 0x7b4cf0u: goto label_7b4cf0;
        case 0x7b4cf4u: goto label_7b4cf4;
        case 0x7b4cf8u: goto label_7b4cf8;
        case 0x7b4cfcu: goto label_7b4cfc;
        case 0x7b4d00u: goto label_7b4d00;
        case 0x7b4d04u: goto label_7b4d04;
        case 0x7b4d08u: goto label_7b4d08;
        case 0x7b4d0cu: goto label_7b4d0c;
        case 0x7b4d10u: goto label_7b4d10;
        case 0x7b4d14u: goto label_7b4d14;
        case 0x7b4d18u: goto label_7b4d18;
        case 0x7b4d1cu: goto label_7b4d1c;
        case 0x7b4d20u: goto label_7b4d20;
        case 0x7b4d24u: goto label_7b4d24;
        case 0x7b4d28u: goto label_7b4d28;
        case 0x7b4d2cu: goto label_7b4d2c;
        case 0x7b4d30u: goto label_7b4d30;
        case 0x7b4d34u: goto label_7b4d34;
        case 0x7b4d38u: goto label_7b4d38;
        case 0x7b4d3cu: goto label_7b4d3c;
        case 0x7b4d40u: goto label_7b4d40;
        case 0x7b4d44u: goto label_7b4d44;
        case 0x7b4d48u: goto label_7b4d48;
        case 0x7b4d4cu: goto label_7b4d4c;
        case 0x7b4d50u: goto label_7b4d50;
        case 0x7b4d54u: goto label_7b4d54;
        case 0x7b4d58u: goto label_7b4d58;
        case 0x7b4d5cu: goto label_7b4d5c;
        case 0x7b4d60u: goto label_7b4d60;
        case 0x7b4d64u: goto label_7b4d64;
        case 0x7b4d68u: goto label_7b4d68;
        case 0x7b4d6cu: goto label_7b4d6c;
        case 0x7b4d70u: goto label_7b4d70;
        case 0x7b4d74u: goto label_7b4d74;
        case 0x7b4d78u: goto label_7b4d78;
        case 0x7b4d7cu: goto label_7b4d7c;
        case 0x7b4d80u: goto label_7b4d80;
        case 0x7b4d84u: goto label_7b4d84;
        case 0x7b4d88u: goto label_7b4d88;
        case 0x7b4d8cu: goto label_7b4d8c;
        case 0x7b4d90u: goto label_7b4d90;
        case 0x7b4d94u: goto label_7b4d94;
        case 0x7b4d98u: goto label_7b4d98;
        case 0x7b4d9cu: goto label_7b4d9c;
        case 0x7b4da0u: goto label_7b4da0;
        case 0x7b4da4u: goto label_7b4da4;
        case 0x7b4da8u: goto label_7b4da8;
        case 0x7b4dacu: goto label_7b4dac;
        case 0x7b4db0u: goto label_7b4db0;
        case 0x7b4db4u: goto label_7b4db4;
        case 0x7b4db8u: goto label_7b4db8;
        case 0x7b4dbcu: goto label_7b4dbc;
        case 0x7b4dc0u: goto label_7b4dc0;
        case 0x7b4dc4u: goto label_7b4dc4;
        case 0x7b4dc8u: goto label_7b4dc8;
        case 0x7b4dccu: goto label_7b4dcc;
        case 0x7b4dd0u: goto label_7b4dd0;
        case 0x7b4dd4u: goto label_7b4dd4;
        case 0x7b4dd8u: goto label_7b4dd8;
        case 0x7b4ddcu: goto label_7b4ddc;
        case 0x7b4de0u: goto label_7b4de0;
        case 0x7b4de4u: goto label_7b4de4;
        case 0x7b4de8u: goto label_7b4de8;
        case 0x7b4decu: goto label_7b4dec;
        case 0x7b4df0u: goto label_7b4df0;
        case 0x7b4df4u: goto label_7b4df4;
        case 0x7b4df8u: goto label_7b4df8;
        case 0x7b4dfcu: goto label_7b4dfc;
        case 0x7b4e00u: goto label_7b4e00;
        case 0x7b4e04u: goto label_7b4e04;
        case 0x7b4e08u: goto label_7b4e08;
        case 0x7b4e0cu: goto label_7b4e0c;
        case 0x7b4e10u: goto label_7b4e10;
        case 0x7b4e14u: goto label_7b4e14;
        case 0x7b4e18u: goto label_7b4e18;
        case 0x7b4e1cu: goto label_7b4e1c;
        case 0x7b4e20u: goto label_7b4e20;
        case 0x7b4e24u: goto label_7b4e24;
        case 0x7b4e28u: goto label_7b4e28;
        case 0x7b4e2cu: goto label_7b4e2c;
        case 0x7b4e30u: goto label_7b4e30;
        case 0x7b4e34u: goto label_7b4e34;
        case 0x7b4e38u: goto label_7b4e38;
        case 0x7b4e3cu: goto label_7b4e3c;
        case 0x7b4e40u: goto label_7b4e40;
        case 0x7b4e44u: goto label_7b4e44;
        case 0x7b4e48u: goto label_7b4e48;
        case 0x7b4e4cu: goto label_7b4e4c;
        case 0x7b4e50u: goto label_7b4e50;
        case 0x7b4e54u: goto label_7b4e54;
        case 0x7b4e58u: goto label_7b4e58;
        case 0x7b4e5cu: goto label_7b4e5c;
        case 0x7b4e60u: goto label_7b4e60;
        case 0x7b4e64u: goto label_7b4e64;
        case 0x7b4e68u: goto label_7b4e68;
        case 0x7b4e6cu: goto label_7b4e6c;
        case 0x7b4e70u: goto label_7b4e70;
        case 0x7b4e74u: goto label_7b4e74;
        case 0x7b4e78u: goto label_7b4e78;
        case 0x7b4e7cu: goto label_7b4e7c;
        case 0x7b4e80u: goto label_7b4e80;
        case 0x7b4e84u: goto label_7b4e84;
        case 0x7b4e88u: goto label_7b4e88;
        case 0x7b4e8cu: goto label_7b4e8c;
        case 0x7b4e90u: goto label_7b4e90;
        case 0x7b4e94u: goto label_7b4e94;
        case 0x7b4e98u: goto label_7b4e98;
        case 0x7b4e9cu: goto label_7b4e9c;
        case 0x7b4ea0u: goto label_7b4ea0;
        case 0x7b4ea4u: goto label_7b4ea4;
        case 0x7b4ea8u: goto label_7b4ea8;
        case 0x7b4eacu: goto label_7b4eac;
        case 0x7b4eb0u: goto label_7b4eb0;
        case 0x7b4eb4u: goto label_7b4eb4;
        case 0x7b4eb8u: goto label_7b4eb8;
        case 0x7b4ebcu: goto label_7b4ebc;
        case 0x7b4ec0u: goto label_7b4ec0;
        case 0x7b4ec4u: goto label_7b4ec4;
        case 0x7b4ec8u: goto label_7b4ec8;
        case 0x7b4eccu: goto label_7b4ecc;
        case 0x7b4ed0u: goto label_7b4ed0;
        case 0x7b4ed4u: goto label_7b4ed4;
        case 0x7b4ed8u: goto label_7b4ed8;
        case 0x7b4edcu: goto label_7b4edc;
        case 0x7b4ee0u: goto label_7b4ee0;
        case 0x7b4ee4u: goto label_7b4ee4;
        case 0x7b4ee8u: goto label_7b4ee8;
        case 0x7b4eecu: goto label_7b4eec;
        case 0x7b4ef0u: goto label_7b4ef0;
        case 0x7b4ef4u: goto label_7b4ef4;
        case 0x7b4ef8u: goto label_7b4ef8;
        case 0x7b4efcu: goto label_7b4efc;
        case 0x7b4f00u: goto label_7b4f00;
        case 0x7b4f04u: goto label_7b4f04;
        case 0x7b4f08u: goto label_7b4f08;
        case 0x7b4f0cu: goto label_7b4f0c;
        case 0x7b4f10u: goto label_7b4f10;
        case 0x7b4f14u: goto label_7b4f14;
        case 0x7b4f18u: goto label_7b4f18;
        case 0x7b4f1cu: goto label_7b4f1c;
        case 0x7b4f20u: goto label_7b4f20;
        case 0x7b4f24u: goto label_7b4f24;
        case 0x7b4f28u: goto label_7b4f28;
        case 0x7b4f2cu: goto label_7b4f2c;
        case 0x7b4f30u: goto label_7b4f30;
        case 0x7b4f34u: goto label_7b4f34;
        case 0x7b4f38u: goto label_7b4f38;
        case 0x7b4f3cu: goto label_7b4f3c;
        case 0x7b4f40u: goto label_7b4f40;
        case 0x7b4f44u: goto label_7b4f44;
        case 0x7b4f48u: goto label_7b4f48;
        case 0x7b4f4cu: goto label_7b4f4c;
        case 0x7b4f50u: goto label_7b4f50;
        case 0x7b4f54u: goto label_7b4f54;
        case 0x7b4f58u: goto label_7b4f58;
        case 0x7b4f5cu: goto label_7b4f5c;
        case 0x7b4f60u: goto label_7b4f60;
        case 0x7b4f64u: goto label_7b4f64;
        case 0x7b4f68u: goto label_7b4f68;
        case 0x7b4f6cu: goto label_7b4f6c;
        case 0x7b4f70u: goto label_7b4f70;
        case 0x7b4f74u: goto label_7b4f74;
        case 0x7b4f78u: goto label_7b4f78;
        case 0x7b4f7cu: goto label_7b4f7c;
        case 0x7b4f80u: goto label_7b4f80;
        case 0x7b4f84u: goto label_7b4f84;
        case 0x7b4f88u: goto label_7b4f88;
        case 0x7b4f8cu: goto label_7b4f8c;
        case 0x7b4f90u: goto label_7b4f90;
        case 0x7b4f94u: goto label_7b4f94;
        case 0x7b4f98u: goto label_7b4f98;
        case 0x7b4f9cu: goto label_7b4f9c;
        case 0x7b4fa0u: goto label_7b4fa0;
        case 0x7b4fa4u: goto label_7b4fa4;
        case 0x7b4fa8u: goto label_7b4fa8;
        case 0x7b4facu: goto label_7b4fac;
        case 0x7b4fb0u: goto label_7b4fb0;
        case 0x7b4fb4u: goto label_7b4fb4;
        case 0x7b4fb8u: goto label_7b4fb8;
        case 0x7b4fbcu: goto label_7b4fbc;
        case 0x7b4fc0u: goto label_7b4fc0;
        case 0x7b4fc4u: goto label_7b4fc4;
        case 0x7b4fc8u: goto label_7b4fc8;
        case 0x7b4fccu: goto label_7b4fcc;
        case 0x7b4fd0u: goto label_7b4fd0;
        case 0x7b4fd4u: goto label_7b4fd4;
        case 0x7b4fd8u: goto label_7b4fd8;
        case 0x7b4fdcu: goto label_7b4fdc;
        case 0x7b4fe0u: goto label_7b4fe0;
        case 0x7b4fe4u: goto label_7b4fe4;
        case 0x7b4fe8u: goto label_7b4fe8;
        case 0x7b4fecu: goto label_7b4fec;
        case 0x7b4ff0u: goto label_7b4ff0;
        case 0x7b4ff4u: goto label_7b4ff4;
        case 0x7b4ff8u: goto label_7b4ff8;
        case 0x7b4ffcu: goto label_7b4ffc;
        case 0x7b5000u: goto label_7b5000;
        case 0x7b5004u: goto label_7b5004;
        case 0x7b5008u: goto label_7b5008;
        case 0x7b500cu: goto label_7b500c;
        case 0x7b5010u: goto label_7b5010;
        case 0x7b5014u: goto label_7b5014;
        case 0x7b5018u: goto label_7b5018;
        case 0x7b501cu: goto label_7b501c;
        case 0x7b5020u: goto label_7b5020;
        case 0x7b5024u: goto label_7b5024;
        case 0x7b5028u: goto label_7b5028;
        case 0x7b502cu: goto label_7b502c;
        case 0x7b5030u: goto label_7b5030;
        case 0x7b5034u: goto label_7b5034;
        case 0x7b5038u: goto label_7b5038;
        case 0x7b503cu: goto label_7b503c;
        case 0x7b5040u: goto label_7b5040;
        case 0x7b5044u: goto label_7b5044;
        case 0x7b5048u: goto label_7b5048;
        case 0x7b504cu: goto label_7b504c;
        case 0x7b5050u: goto label_7b5050;
        case 0x7b5054u: goto label_7b5054;
        case 0x7b5058u: goto label_7b5058;
        case 0x7b505cu: goto label_7b505c;
        default: break;
    }

    ctx->pc = 0x7b4968u;

label_7b4968:
    // 0x7b4968: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b4968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7b496c:
    // 0x7b496c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b496cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7b4970:
    // 0x7b4970: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b4970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7b4974:
    // 0x7b4974: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7b4974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b4978:
    // 0x7b4978: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b4978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7b497c:
    // 0x7b497c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x7b497cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7b4980:
    // 0x7b4980: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b4980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7b4984:
    // 0x7b4984: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x7b4984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7b4988:
    // 0x7b4988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b4988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b498c:
    // 0x7b498c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x7b498cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4990:
    // 0x7b4990: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7b4990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7b4994:
    // 0x7b4994: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7b4998:
    if (ctx->pc == 0x7B4998u) {
        ctx->pc = 0x7B4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4994u;
        // 0x7b4998: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B499Cu;
        goto label_7b499c;
    }
    ctx->pc = 0x7B4994u;
    {
        const bool branch_taken_0x7b4994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4994u;
        // 0x7b4998: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4994) {
            ctx->pc = 0x7B49ACu;
            goto label_7b49ac;
        }
    }
    ctx->pc = 0x7B499Cu;
label_7b499c:
    // 0x7b499c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b499cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b49a0:
    // 0x7b49a0: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b49a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b49a4:
    // 0x7b49a4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b49a8:
    if (ctx->pc == 0x7B49A8u) {
        ctx->pc = 0x7B49A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49A4u;
        // 0x7b49a8: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B49ACu;
        goto label_7b49ac;
    }
    ctx->pc = 0x7B49A4u;
    {
        const bool branch_taken_0x7b49a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B49A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49A4u;
        // 0x7b49a8: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b49a4) {
            ctx->pc = 0x7B49B0u;
            goto label_7b49b0;
        }
    }
    ctx->pc = 0x7B49ACu;
label_7b49ac:
    // 0x7b49ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b49acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b49b0:
    // 0x7b49b0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b49b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b49b4:
    // 0x7b49b4: 0x14800043  bnez        $a0, . + 4 + (0x43 << 2)
label_7b49b8:
    if (ctx->pc == 0x7B49B8u) {
        ctx->pc = 0x7B49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49B4u;
        // 0x7b49b8: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B49BCu;
        goto label_7b49bc;
    }
    ctx->pc = 0x7B49B4u;
    {
        const bool branch_taken_0x7b49b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49B4u;
        // 0x7b49b8: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b49b4) {
            ctx->pc = 0x7B4AC4u;
            goto label_7b4ac4;
        }
    }
    ctx->pc = 0x7B49BCu;
label_7b49bc:
    // 0x7b49bc: 0x10000045  b           . + 4 + (0x45 << 2)
label_7b49c0:
    if (ctx->pc == 0x7B49C0u) {
        ctx->pc = 0x7B49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49BCu;
        // 0x7b49c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B49C4u;
        goto label_7b49c4;
    }
    ctx->pc = 0x7B49BCu;
    {
        const bool branch_taken_0x7b49bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49BCu;
        // 0x7b49c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b49bc) {
            ctx->pc = 0x7B4AD4u;
            goto label_7b4ad4;
        }
    }
    ctx->pc = 0x7B49C4u;
label_7b49c4:
    // 0x7b49c4: 0x0  nop
    ctx->pc = 0x7b49c4u;
    // NOP
label_7b49c8:
    // 0x7b49c8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7b49cc:
    if (ctx->pc == 0x7B49CCu) {
        ctx->pc = 0x7B49CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49C8u;
        // 0x7b49cc: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B49D0u;
        goto label_7b49d0;
    }
    ctx->pc = 0x7B49C8u;
    {
        const bool branch_taken_0x7b49c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B49CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49C8u;
        // 0x7b49cc: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b49c8) {
            ctx->pc = 0x7B49DCu;
            goto label_7b49dc;
        }
    }
    ctx->pc = 0x7B49D0u;
label_7b49d0:
    // 0x7b49d0: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b49d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b49d4:
    // 0x7b49d4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b49d8:
    if (ctx->pc == 0x7B49D8u) {
        ctx->pc = 0x7B49D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49D4u;
        // 0x7b49d8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B49DCu;
        goto label_7b49dc;
    }
    ctx->pc = 0x7B49D4u;
    {
        const bool branch_taken_0x7b49d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B49D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49D4u;
        // 0x7b49d8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b49d4) {
            ctx->pc = 0x7B49E0u;
            goto label_7b49e0;
        }
    }
    ctx->pc = 0x7B49DCu;
label_7b49dc:
    // 0x7b49dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b49dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b49e0:
    // 0x7b49e0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b49e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b49e4:
    // 0x7b49e4: 0x40f809  jalr        $v0
label_7b49e8:
    if (ctx->pc == 0x7B49E8u) {
        ctx->pc = 0x7B49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49E4u;
        // 0x7b49e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B49ECu;
        goto label_7b49ec;
    }
    ctx->pc = 0x7B49E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B49ECu);
        ctx->pc = 0x7B49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49E4u;
        // 0x7b49e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B49E4u, 0x7B49ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B49ECu;
label_7b49ec:
    // 0x7b49ec: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b49ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b49f0:
    // 0x7b49f0: 0x4430009  bgezl       $v0, . + 4 + (0x9 << 2)
label_7b49f4:
    if (ctx->pc == 0x7B49F4u) {
        ctx->pc = 0x7B49F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B49F0u;
        // 0x7b49f4: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B49F8u;
        goto label_7b49f8;
    }
    ctx->pc = 0x7B49F0u;
    {
        const bool branch_taken_0x7b49f0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b49f0) {
            ctx->pc = 0x7B49F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B49F0u;
            // 0x7b49f4: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4A18u;
            goto label_7b4a18;
        }
    }
    ctx->pc = 0x7B49F8u;
label_7b49f8:
    // 0x7b49f8: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x7b49f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b49fc:
    // 0x7b49fc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x7b49fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7b4a00:
    // 0x7b4a00: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7b4a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7b4a04:
    // 0x7b4a04: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x7b4a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_7b4a08:
    // 0x7b4a08: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4a0c:
    // 0x7b4a0c: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x7b4a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
label_7b4a10:
    // 0x7b4a10: 0xae050034  sw          $a1, 0x34($s0)
    ctx->pc = 0x7b4a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 5));
label_7b4a14:
    // 0x7b4a14: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4a18:
    // 0x7b4a18: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x7b4a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4a1c:
    // 0x7b4a1c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7b4a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7b4a20:
    // 0x7b4a20: 0x50430039  beql        $v0, $v1, . + 4 + (0x39 << 2)
label_7b4a24:
    if (ctx->pc == 0x7B4A24u) {
        ctx->pc = 0x7B4A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A20u;
        // 0x7b4a24: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4A28u;
        goto label_7b4a28;
    }
    ctx->pc = 0x7B4A20u;
    {
        const bool branch_taken_0x7b4a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b4a20) {
            ctx->pc = 0x7B4A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4A20u;
            // 0x7b4a24: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4B08u;
            goto label_7b4b08;
        }
    }
    ctx->pc = 0x7B4A28u;
label_7b4a28:
    // 0x7b4a28: 0xae640008  sw          $a0, 0x8($s3)
    ctx->pc = 0x7b4a28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
label_7b4a2c:
    // 0x7b4a2c: 0x8e130034  lw          $s3, 0x34($s0)
    ctx->pc = 0x7b4a2cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4a30:
    // 0x7b4a30: 0x10000020  b           . + 4 + (0x20 << 2)
label_7b4a34:
    if (ctx->pc == 0x7B4A34u) {
        ctx->pc = 0x7B4A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A30u;
        // 0x7b4a34: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4A38u;
        goto label_7b4a38;
    }
    ctx->pc = 0x7B4A30u;
    {
        const bool branch_taken_0x7b4a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A30u;
        // 0x7b4a34: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4a30) {
            ctx->pc = 0x7B4AB4u;
            goto label_7b4ab4;
        }
    }
    ctx->pc = 0x7B4A38u;
label_7b4a38:
    // 0x7b4a38: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x7b4a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4a3c:
    // 0x7b4a3c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7b4a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7b4a40:
    // 0x7b4a40: 0x50830032  beql        $a0, $v1, . + 4 + (0x32 << 2)
label_7b4a44:
    if (ctx->pc == 0x7B4A44u) {
        ctx->pc = 0x7B4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A40u;
        // 0x7b4a44: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4A48u;
        goto label_7b4a48;
    }
    ctx->pc = 0x7B4A40u;
    {
        const bool branch_taken_0x7b4a40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b4a40) {
            ctx->pc = 0x7B4A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4A40u;
            // 0x7b4a44: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4B0Cu;
            goto label_7b4b0c;
        }
    }
    ctx->pc = 0x7B4A48u;
label_7b4a48:
    // 0x7b4a48: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7b4a4c:
    if (ctx->pc == 0x7B4A4Cu) {
        ctx->pc = 0x7B4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A48u;
        // 0x7b4a4c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4A50u;
        goto label_7b4a50;
    }
    ctx->pc = 0x7B4A48u;
    {
        const bool branch_taken_0x7b4a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A48u;
        // 0x7b4a4c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4a48) {
            ctx->pc = 0x7B4A5Cu;
            goto label_7b4a5c;
        }
    }
    ctx->pc = 0x7B4A50u;
label_7b4a50:
    // 0x7b4a50: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4a54:
    // 0x7b4a54: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4a58:
    if (ctx->pc == 0x7B4A58u) {
        ctx->pc = 0x7B4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A54u;
        // 0x7b4a58: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4A5Cu;
        goto label_7b4a5c;
    }
    ctx->pc = 0x7B4A54u;
    {
        const bool branch_taken_0x7b4a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A54u;
        // 0x7b4a58: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4a54) {
            ctx->pc = 0x7B4A60u;
            goto label_7b4a60;
        }
    }
    ctx->pc = 0x7B4A5Cu;
label_7b4a5c:
    // 0x7b4a5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4a60:
    // 0x7b4a60: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b4a64:
    // 0x7b4a64: 0x40f809  jalr        $v0
label_7b4a68:
    if (ctx->pc == 0x7B4A68u) {
        ctx->pc = 0x7B4A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A64u;
        // 0x7b4a68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4A6Cu;
        goto label_7b4a6c;
    }
    ctx->pc = 0x7B4A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B4A6Cu);
        ctx->pc = 0x7B4A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A64u;
        // 0x7b4a68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4A64u, 0x7B4A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4A6Cu;
label_7b4a6c:
    // 0x7b4a6c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b4a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b4a70:
    // 0x7b4a70: 0x58400009  blezl       $v0, . + 4 + (0x9 << 2)
label_7b4a74:
    if (ctx->pc == 0x7B4A74u) {
        ctx->pc = 0x7B4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4A70u;
        // 0x7b4a74: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4A78u;
        goto label_7b4a78;
    }
    ctx->pc = 0x7B4A70u;
    {
        const bool branch_taken_0x7b4a70 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7b4a70) {
            ctx->pc = 0x7B4A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4A70u;
            // 0x7b4a74: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4A98u;
            goto label_7b4a98;
        }
    }
    ctx->pc = 0x7B4A78u;
label_7b4a78:
    // 0x7b4a78: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x7b4a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4a7c:
    // 0x7b4a7c: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x7b4a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7b4a80:
    // 0x7b4a80: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7b4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7b4a84:
    // 0x7b4a84: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x7b4a84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_7b4a88:
    // 0x7b4a88: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4a8c:
    // 0x7b4a8c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x7b4a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
label_7b4a90:
    // 0x7b4a90: 0xae050034  sw          $a1, 0x34($s0)
    ctx->pc = 0x7b4a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 5));
label_7b4a94:
    // 0x7b4a94: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4a98:
    // 0x7b4a98: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x7b4a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4a9c:
    // 0x7b4a9c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7b4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7b4aa0:
    // 0x7b4aa0: 0x50430019  beql        $v0, $v1, . + 4 + (0x19 << 2)
label_7b4aa4:
    if (ctx->pc == 0x7B4AA4u) {
        ctx->pc = 0x7B4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AA0u;
        // 0x7b4aa4: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4AA8u;
        goto label_7b4aa8;
    }
    ctx->pc = 0x7B4AA0u;
    {
        const bool branch_taken_0x7b4aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b4aa0) {
            ctx->pc = 0x7B4AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4AA0u;
            // 0x7b4aa4: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4B08u;
            goto label_7b4b08;
        }
    }
    ctx->pc = 0x7B4AA8u;
label_7b4aa8:
    // 0x7b4aa8: 0xae44000c  sw          $a0, 0xC($s2)
    ctx->pc = 0x7b4aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
label_7b4aac:
    // 0x7b4aac: 0x8e120034  lw          $s2, 0x34($s0)
    ctx->pc = 0x7b4aacu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4ab0:
    // 0x7b4ab0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x7b4ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_7b4ab4:
    // 0x7b4ab4: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x7b4ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_7b4ab8:
    // 0x7b4ab8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4abc:
    // 0x7b4abc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7b4ac0:
    if (ctx->pc == 0x7B4AC0u) {
        ctx->pc = 0x7B4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4ABCu;
        // 0x7b4ac0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4AC4u;
        goto label_7b4ac4;
    }
    ctx->pc = 0x7B4ABCu;
    {
        const bool branch_taken_0x7b4abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4ABCu;
        // 0x7b4ac0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4abc) {
            ctx->pc = 0x7B4AD0u;
            goto label_7b4ad0;
        }
    }
    ctx->pc = 0x7B4AC4u;
label_7b4ac4:
    // 0x7b4ac4: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4ac8:
    // 0x7b4ac8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4acc:
    if (ctx->pc == 0x7B4ACCu) {
        ctx->pc = 0x7B4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AC8u;
        // 0x7b4acc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4AD0u;
        goto label_7b4ad0;
    }
    ctx->pc = 0x7B4AC8u;
    {
        const bool branch_taken_0x7b4ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AC8u;
        // 0x7b4acc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ac8) {
            ctx->pc = 0x7B4AD4u;
            goto label_7b4ad4;
        }
    }
    ctx->pc = 0x7B4AD0u;
label_7b4ad0:
    // 0x7b4ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4ad4:
    // 0x7b4ad4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b4ad8:
    // 0x7b4ad8: 0x40f809  jalr        $v0
label_7b4adc:
    if (ctx->pc == 0x7B4ADCu) {
        ctx->pc = 0x7B4ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AD8u;
        // 0x7b4adc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4AE0u;
        goto label_7b4ae0;
    }
    ctx->pc = 0x7B4AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B4AE0u);
        ctx->pc = 0x7B4ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AD8u;
        // 0x7b4adc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4AD8u, 0x7B4AE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4AE0u;
label_7b4ae0:
    // 0x7b4ae0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b4ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b4ae4:
    // 0x7b4ae4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_7b4ae8:
    if (ctx->pc == 0x7B4AE8u) {
        ctx->pc = 0x7B4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AE4u;
        // 0x7b4ae8: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4AECu;
        goto label_7b4aec;
    }
    ctx->pc = 0x7B4AE4u;
    {
        const bool branch_taken_0x7b4ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b4ae4) {
            ctx->pc = 0x7B4AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4AE4u;
            // 0x7b4ae8: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4B08u;
            goto label_7b4b08;
        }
    }
    ctx->pc = 0x7B4AECu;
label_7b4aec:
    // 0x7b4aec: 0x441ffd2  bgez        $v0, . + 4 + (-0x2E << 2)
label_7b4af0:
    if (ctx->pc == 0x7B4AF0u) {
        ctx->pc = 0x7B4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AECu;
        // 0x7b4af0: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4AF4u;
        goto label_7b4af4;
    }
    ctx->pc = 0x7B4AECu;
    {
        const bool branch_taken_0x7b4aec = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7B4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AECu;
        // 0x7b4af0: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4aec) {
            ctx->pc = 0x7B4A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4a38;
        }
    }
    ctx->pc = 0x7B4AF4u;
label_7b4af4:
    // 0x7b4af4: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x7b4af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4af8:
    // 0x7b4af8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7b4af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7b4afc:
    // 0x7b4afc: 0x5464ffb2  bnel        $v1, $a0, . + 4 + (-0x4E << 2)
label_7b4b00:
    if (ctx->pc == 0x7B4B00u) {
        ctx->pc = 0x7B4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4AFCu;
        // 0x7b4b00: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4B04u;
        goto label_7b4b04;
    }
    ctx->pc = 0x7B4AFCu;
    {
        const bool branch_taken_0x7b4afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7b4afc) {
            ctx->pc = 0x7B4B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4AFCu;
            // 0x7b4b00: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B49C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b49c8;
        }
    }
    ctx->pc = 0x7B4B04u;
label_7b4b04:
    // 0x7b4b04: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x7b4b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4b08:
    // 0x7b4b08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b4b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b4b0c:
    // 0x7b4b0c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7b4b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7b4b10:
    // 0x7b4b10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b4b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4b14:
    // 0x7b4b14: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x7b4b14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
label_7b4b18:
    // 0x7b4b18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b4b18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4b1c:
    // 0x7b4b1c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x7b4b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4b20:
    // 0x7b4b20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x7b4b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7b4b24:
    // 0x7b4b24: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x7b4b24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_7b4b28:
    // 0x7b4b28: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b4b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b4b2c:
    // 0x7b4b2c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4b30:
    // 0x7b4b30: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x7b4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7b4b34:
    // 0x7b4b34: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7b4b34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7b4b38:
    // 0x7b4b38: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x7b4b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4b3c:
    // 0x7b4b3c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7b4b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7b4b40:
    // 0x7b4b40: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x7b4b40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_7b4b44:
    // 0x7b4b44: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x7b4b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4b48:
    // 0x7b4b48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b4b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4b4c:
    // 0x7b4b4c: 0x3e00008  jr          $ra
label_7b4b50:
    if (ctx->pc == 0x7B4B50u) {
        ctx->pc = 0x7B4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4B4Cu;
        // 0x7b4b50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4B54u;
        goto label_7b4b54;
    }
    ctx->pc = 0x7B4B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4B4Cu;
        // 0x7b4b50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4B54u;
label_7b4b54:
    // 0x7b4b54: 0x0  nop
    ctx->pc = 0x7b4b54u;
    // NOP
label_7b4b58:
    // 0x7b4b58: 0x24820018  addiu       $v0, $a0, 0x18
    ctx->pc = 0x7b4b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_7b4b5c:
    // 0x7b4b5c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7b4b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_7b4b60:
    // 0x7b4b60: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x7b4b60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
label_7b4b64:
    // 0x7b4b64: 0xac420008  sw          $v0, 0x8($v0)
    ctx->pc = 0x7b4b64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 2));
label_7b4b68:
    // 0x7b4b68: 0xac42000c  sw          $v0, 0xC($v0)
    ctx->pc = 0x7b4b68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 2));
label_7b4b6c:
    // 0x7b4b6c: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x7b4b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_7b4b70:
    // 0x7b4b70: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x7b4b70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
label_7b4b74:
    // 0x7b4b74: 0xac830034  sw          $v1, 0x34($a0)
    ctx->pc = 0x7b4b74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 3));
label_7b4b78:
    // 0x7b4b78: 0x3e00008  jr          $ra
label_7b4b7c:
    if (ctx->pc == 0x7B4B7Cu) {
        ctx->pc = 0x7B4B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4B78u;
        // 0x7b4b7c: 0xac83002c  sw          $v1, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4B80u;
        goto label_7b4b80;
    }
    ctx->pc = 0x7B4B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4B78u;
        // 0x7b4b7c: 0xac83002c  sw          $v1, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4B80u;
label_7b4b80:
    // 0x7b4b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b4b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b4b84:
    // 0x7b4b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4b88:
    // 0x7b4b88: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7b4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7b4b8c:
    // 0x7b4b8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7b4b90:
    if (ctx->pc == 0x7B4B90u) {
        ctx->pc = 0x7B4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4B8Cu;
        // 0x7b4b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4B94u;
        goto label_7b4b94;
    }
    ctx->pc = 0x7B4B8Cu;
    {
        const bool branch_taken_0x7b4b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4B8Cu;
        // 0x7b4b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4b8c) {
            ctx->pc = 0x7B4BA0u;
            goto label_7b4ba0;
        }
    }
    ctx->pc = 0x7B4B94u;
label_7b4b94:
    // 0x7b4b94: 0xc1f1cd8  jal         func_7C7360
label_7b4b98:
    if (ctx->pc == 0x7B4B98u) {
        ctx->pc = 0x7B4B9Cu;
        goto label_7b4b9c;
    }
    ctx->pc = 0x7B4B94u;
    SET_GPR_U32(ctx, 31, 0x7B4B9Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B4B94u, 0x7B4B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4B9Cu;
label_7b4b9c:
    // 0x7b4b9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b4b9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4ba0:
    // 0x7b4ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4ba4:
    // 0x7b4ba4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7b4ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7b4ba8:
    // 0x7b4ba8: 0x3e00008  jr          $ra
label_7b4bac:
    if (ctx->pc == 0x7B4BACu) {
        ctx->pc = 0x7B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BA8u;
        // 0x7b4bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4BB0u;
        goto label_7b4bb0;
    }
    ctx->pc = 0x7B4BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BA8u;
        // 0x7b4bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4BB0u;
label_7b4bb0:
    // 0x7b4bb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b4bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b4bb4:
    // 0x7b4bb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b4bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b4bb8:
    // 0x7b4bb8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b4bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b4bbc:
    // 0x7b4bbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b4bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bc0:
    // 0x7b4bc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b4bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b4bc4:
    // 0x7b4bc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b4bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bc8:
    // 0x7b4bc8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b4bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7b4bcc:
    // 0x7b4bcc: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x7b4bccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bd0:
    // 0x7b4bd0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b4bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b4bd4:
    // 0x7b4bd4: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x7b4bd4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7b4bd8:
    // 0x7b4bd8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b4bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b4bdc:
    // 0x7b4bdc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b4bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b4be0:
    // 0x7b4be0: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7b4be4:
    if (ctx->pc == 0x7B4BE4u) {
        ctx->pc = 0x7B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BE0u;
        // 0x7b4be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4BE8u;
        goto label_7b4be8;
    }
    ctx->pc = 0x7B4BE0u;
    {
        const bool branch_taken_0x7b4be0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BE0u;
        // 0x7b4be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4be0) {
            ctx->pc = 0x7B4BF8u;
            goto label_7b4bf8;
        }
    }
    ctx->pc = 0x7B4BE8u;
label_7b4be8:
    // 0x7b4be8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4bec:
    // 0x7b4bec: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4bf0:
    // 0x7b4bf0: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4bf4:
    if (ctx->pc == 0x7B4BF4u) {
        ctx->pc = 0x7B4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BF0u;
        // 0x7b4bf4: 0x2839821  addu        $s3, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4BF8u;
        goto label_7b4bf8;
    }
    ctx->pc = 0x7B4BF0u;
    {
        const bool branch_taken_0x7b4bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BF0u;
        // 0x7b4bf4: 0x2839821  addu        $s3, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4bf0) {
            ctx->pc = 0x7B4BFCu;
            goto label_7b4bfc;
        }
    }
    ctx->pc = 0x7B4BF8u;
label_7b4bf8:
    // 0x7b4bf8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b4bf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bfc:
    // 0x7b4bfc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b4c00:
    // 0x7b4c00: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_7b4c04:
    if (ctx->pc == 0x7B4C04u) {
        ctx->pc = 0x7B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C00u;
        // 0x7b4c04: 0x8e300034  lw          $s0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C08u;
        goto label_7b4c08;
    }
    ctx->pc = 0x7B4C00u;
    {
        const bool branch_taken_0x7b4c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C00u;
        // 0x7b4c04: 0x8e300034  lw          $s0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c00) {
            ctx->pc = 0x7B4D5Cu;
            goto label_7b4d5c;
        }
    }
    ctx->pc = 0x7B4C08u;
label_7b4c08:
    // 0x7b4c08: 0x12000054  beqz        $s0, . + 4 + (0x54 << 2)
label_7b4c0c:
    if (ctx->pc == 0x7B4C0Cu) {
        ctx->pc = 0x7B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C08u;
        // 0x7b4c0c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C10u;
        goto label_7b4c10;
    }
    ctx->pc = 0x7B4C08u;
    {
        const bool branch_taken_0x7b4c08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C08u;
        // 0x7b4c0c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c08) {
            ctx->pc = 0x7B4D5Cu;
            goto label_7b4d5c;
        }
    }
    ctx->pc = 0x7B4C10u;
label_7b4c10:
    // 0x7b4c10: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x7b4c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4c14:
    // 0x7b4c14: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
label_7b4c18:
    if (ctx->pc == 0x7B4C18u) {
        ctx->pc = 0x7B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C14u;
        // 0x7b4c18: 0x24552ae8  addiu       $s5, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C1Cu;
        goto label_7b4c1c;
    }
    ctx->pc = 0x7B4C14u;
    {
        const bool branch_taken_0x7b4c14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C14u;
        // 0x7b4c18: 0x24552ae8  addiu       $s5, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c14) {
            ctx->pc = 0x7B4C34u;
            goto label_7b4c34;
        }
    }
    ctx->pc = 0x7B4C1Cu;
label_7b4c1c:
    // 0x7b4c1c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x7b4c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_7b4c20:
    // 0x7b4c20: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x7b4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_7b4c24:
    // 0x7b4c24: 0xae320028  sw          $s2, 0x28($s1)
    ctx->pc = 0x7b4c24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 18));
label_7b4c28:
    // 0x7b4c28: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x7b4c28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_7b4c2c:
    // 0x7b4c2c: 0x10000048  b           . + 4 + (0x48 << 2)
label_7b4c30:
    if (ctx->pc == 0x7B4C30u) {
        ctx->pc = 0x7B4C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C2Cu;
        // 0x7b4c30: 0xae32002c  sw          $s2, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C34u;
        goto label_7b4c34;
    }
    ctx->pc = 0x7B4C2Cu;
    {
        const bool branch_taken_0x7b4c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C2Cu;
        // 0x7b4c30: 0xae32002c  sw          $s2, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c2c) {
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4C34u;
label_7b4c34:
    // 0x7b4c34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c38:
    // 0x7b4c38: 0xc1ed25a  jal         func_7B4968
label_7b4c3c:
    if (ctx->pc == 0x7B4C3Cu) {
        ctx->pc = 0x7B4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C38u;
        // 0x7b4c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C40u;
        goto label_7b4c40;
    }
    ctx->pc = 0x7B4C38u;
    SET_GPR_U32(ctx, 31, 0x7B4C40u);
    ctx->pc = 0x7B4C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4C38u;
    // 0x7b4c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4968u;
    goto label_7b4968;
    ctx->pc = 0x7B4C40u;
label_7b4c40:
    // 0x7b4c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b4c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c44:
    // 0x7b4c44: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7b4c48:
    if (ctx->pc == 0x7B4C48u) {
        ctx->pc = 0x7B4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C44u;
        // 0x7b4c48: 0xae240034  sw          $a0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C4Cu;
        goto label_7b4c4c;
    }
    ctx->pc = 0x7B4C44u;
    {
        const bool branch_taken_0x7b4c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C44u;
        // 0x7b4c48: 0xae240034  sw          $a0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c44) {
            ctx->pc = 0x7B4C58u;
            goto label_7b4c58;
        }
    }
    ctx->pc = 0x7B4C4Cu;
label_7b4c4c:
    // 0x7b4c4c: 0x8ea20088  lw          $v0, 0x88($s5)
    ctx->pc = 0x7b4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 136)));
label_7b4c50:
    // 0x7b4c50: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4c54:
    if (ctx->pc == 0x7B4C54u) {
        ctx->pc = 0x7B4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C50u;
        // 0x7b4c54: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C58u;
        goto label_7b4c58;
    }
    ctx->pc = 0x7B4C50u;
    {
        const bool branch_taken_0x7b4c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C50u;
        // 0x7b4c54: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c50) {
            ctx->pc = 0x7B4C5Cu;
            goto label_7b4c5c;
        }
    }
    ctx->pc = 0x7B4C58u;
label_7b4c58:
    // 0x7b4c58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c5c:
    // 0x7b4c5c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b4c60:
    // 0x7b4c60: 0x40f809  jalr        $v0
label_7b4c64:
    if (ctx->pc == 0x7B4C64u) {
        ctx->pc = 0x7B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C60u;
        // 0x7b4c64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C68u;
        goto label_7b4c68;
    }
    ctx->pc = 0x7B4C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B4C68u);
        ctx->pc = 0x7B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C60u;
        // 0x7b4c64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4C60u, 0x7B4C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4C68u;
label_7b4c68:
    // 0x7b4c68: 0x21823  negu        $v1, $v0
    ctx->pc = 0x7b4c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b4c6c:
    // 0x7b4c6c: 0x4610019  bgez        $v1, . + 4 + (0x19 << 2)
label_7b4c70:
    if (ctx->pc == 0x7B4C70u) {
        ctx->pc = 0x7B4C74u;
        goto label_7b4c74;
    }
    ctx->pc = 0x7B4C6Cu;
    {
        const bool branch_taken_0x7b4c6c = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7b4c6c) {
            ctx->pc = 0x7B4CD4u;
            goto label_7b4cd4;
        }
    }
    ctx->pc = 0x7B4C74u;
label_7b4c74:
    // 0x7b4c74: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4c78:
    // 0x7b4c78: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7b4c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c7c:
    // 0x7b4c7c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7b4c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7b4c80:
    // 0x7b4c80: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7b4c80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_7b4c84:
    // 0x7b4c84: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4c88:
    // 0x7b4c88: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x7b4c88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
label_7b4c8c:
    // 0x7b4c8c: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x7b4c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4c90:
    // 0x7b4c90: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7b4c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4c94:
    // 0x7b4c94: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7b4c94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7b4c98:
    // 0x7b4c98: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x7b4c98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_7b4c9c:
    // 0x7b4c9c: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x7b4c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4ca0:
    // 0x7b4ca0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7b4ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b4ca4:
    // 0x7b4ca4: 0x5043002a  beql        $v0, $v1, . + 4 + (0x2A << 2)
label_7b4ca8:
    if (ctx->pc == 0x7B4CA8u) {
        ctx->pc = 0x7B4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CA4u;
        // 0x7b4ca8: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CACu;
        goto label_7b4cac;
    }
    ctx->pc = 0x7B4CA4u;
    {
        const bool branch_taken_0x7b4ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b4ca4) {
            ctx->pc = 0x7B4CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CA4u;
            // 0x7b4ca8: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4CACu;
label_7b4cac:
    // 0x7b4cac: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x7b4cacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b4cb0:
    // 0x7b4cb0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7b4cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b4cb4:
    // 0x7b4cb4: 0x0  nop
    ctx->pc = 0x7b4cb4u;
    // NOP
label_7b4cb8:
    // 0x7b4cb8: 0x0  nop
    ctx->pc = 0x7b4cb8u;
    // NOP
label_7b4cbc:
    // 0x7b4cbc: 0x0  nop
    ctx->pc = 0x7b4cbcu;
    // NOP
label_7b4cc0:
    // 0x7b4cc0: 0x0  nop
    ctx->pc = 0x7b4cc0u;
    // NOP
label_7b4cc4:
    // 0x7b4cc4: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
label_7b4cc8:
    if (ctx->pc == 0x7B4CC8u) {
        ctx->pc = 0x7B4CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CC4u;
        // 0x7b4cc8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CCCu;
        goto label_7b4ccc;
    }
    ctx->pc = 0x7B4CC4u;
    {
        const bool branch_taken_0x7b4cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b4cc4) {
            ctx->pc = 0x7B4CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CC4u;
            // 0x7b4cc8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4CB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4cb0;
        }
    }
    ctx->pc = 0x7B4CCCu;
label_7b4ccc:
    // 0x7b4ccc: 0x10000020  b           . + 4 + (0x20 << 2)
label_7b4cd0:
    if (ctx->pc == 0x7B4CD0u) {
        ctx->pc = 0x7B4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CCCu;
        // 0x7b4cd0: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CD4u;
        goto label_7b4cd4;
    }
    ctx->pc = 0x7B4CCCu;
    {
        const bool branch_taken_0x7b4ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CCCu;
        // 0x7b4cd0: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ccc) {
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4CD4u;
label_7b4cd4:
    // 0x7b4cd4: 0x5c600007  bgtzl       $v1, . + 4 + (0x7 << 2)
label_7b4cd8:
    if (ctx->pc == 0x7B4CD8u) {
        ctx->pc = 0x7B4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CD4u;
        // 0x7b4cd8: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CDCu;
        goto label_7b4cdc;
    }
    ctx->pc = 0x7B4CD4u;
    {
        const bool branch_taken_0x7b4cd4 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x7b4cd4) {
            ctx->pc = 0x7B4CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CD4u;
            // 0x7b4cd8: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4CF4u;
            goto label_7b4cf4;
        }
    }
    ctx->pc = 0x7B4CDCu;
label_7b4cdc:
    // 0x7b4cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b4cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b4ce0:
    // 0x7b4ce0: 0x56c20004  bnel        $s6, $v0, . + 4 + (0x4 << 2)
label_7b4ce4:
    if (ctx->pc == 0x7B4CE4u) {
        ctx->pc = 0x7B4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CE0u;
        // 0x7b4ce4: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CE8u;
        goto label_7b4ce8;
    }
    ctx->pc = 0x7B4CE0u;
    {
        const bool branch_taken_0x7b4ce0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b4ce0) {
            ctx->pc = 0x7B4CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CE0u;
            // 0x7b4ce4: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4CF4u;
            goto label_7b4cf4;
        }
    }
    ctx->pc = 0x7B4CE8u;
label_7b4ce8:
    // 0x7b4ce8: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
label_7b4cec:
    if (ctx->pc == 0x7B4CECu) {
        ctx->pc = 0x7B4CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CE8u;
        // 0x7b4cec: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CF0u;
        goto label_7b4cf0;
    }
    ctx->pc = 0x7B4CE8u;
    {
        const bool branch_taken_0x7b4ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b4ce8) {
            ctx->pc = 0x7B4CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CE8u;
            // 0x7b4cec: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4CF0u;
label_7b4cf0:
    // 0x7b4cf0: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4cf4:
    // 0x7b4cf4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7b4cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4cf8:
    // 0x7b4cf8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7b4cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7b4cfc:
    // 0x7b4cfc: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x7b4cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_7b4d00:
    // 0x7b4d00: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4d04:
    // 0x7b4d04: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x7b4d04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_7b4d08:
    // 0x7b4d08: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x7b4d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4d0c:
    // 0x7b4d0c: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7b4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4d10:
    // 0x7b4d10: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7b4d10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_7b4d14:
    // 0x7b4d14: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x7b4d14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_7b4d18:
    // 0x7b4d18: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x7b4d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4d1c:
    // 0x7b4d1c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b4d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b4d20:
    // 0x7b4d20: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
label_7b4d24:
    if (ctx->pc == 0x7B4D24u) {
        ctx->pc = 0x7B4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D20u;
        // 0x7b4d24: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4D28u;
        goto label_7b4d28;
    }
    ctx->pc = 0x7B4D20u;
    {
        const bool branch_taken_0x7b4d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b4d20) {
            ctx->pc = 0x7B4D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4D20u;
            // 0x7b4d24: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4D28u;
label_7b4d28:
    // 0x7b4d28: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x7b4d28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b4d2c:
    // 0x7b4d2c: 0x0  nop
    ctx->pc = 0x7b4d2cu;
    // NOP
label_7b4d30:
    // 0x7b4d30: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b4d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b4d34:
    // 0x7b4d34: 0x0  nop
    ctx->pc = 0x7b4d34u;
    // NOP
label_7b4d38:
    // 0x7b4d38: 0x0  nop
    ctx->pc = 0x7b4d38u;
    // NOP
label_7b4d3c:
    // 0x7b4d3c: 0x0  nop
    ctx->pc = 0x7b4d3cu;
    // NOP
label_7b4d40:
    // 0x7b4d40: 0x0  nop
    ctx->pc = 0x7b4d40u;
    // NOP
label_7b4d44:
    // 0x7b4d44: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
label_7b4d48:
    if (ctx->pc == 0x7B4D48u) {
        ctx->pc = 0x7B4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D44u;
        // 0x7b4d48: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4D4Cu;
        goto label_7b4d4c;
    }
    ctx->pc = 0x7B4D44u;
    {
        const bool branch_taken_0x7b4d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b4d44) {
            ctx->pc = 0x7B4D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4D44u;
            // 0x7b4d48: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4d30;
        }
    }
    ctx->pc = 0x7B4D4Cu;
label_7b4d4c:
    // 0x7b4d4c: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x7b4d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_7b4d50:
    // 0x7b4d50: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7b4d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7b4d54:
    // 0x7b4d54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7b4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7b4d58:
    // 0x7b4d58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7b4d58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_7b4d5c:
    // 0x7b4d5c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b4d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b4d60:
    // 0x7b4d60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b4d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b4d64:
    // 0x7b4d64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b4d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b4d68:
    // 0x7b4d68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b4d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4d6c:
    // 0x7b4d6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b4d6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b4d70:
    // 0x7b4d70: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b4d70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4d74:
    // 0x7b4d74: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b4d74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b4d78:
    // 0x7b4d78: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b4d78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4d7c:
    // 0x7b4d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4d80:
    // 0x7b4d80: 0x3e00008  jr          $ra
label_7b4d84:
    if (ctx->pc == 0x7B4D84u) {
        ctx->pc = 0x7B4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D80u;
        // 0x7b4d84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4D88u;
        goto label_7b4d88;
    }
    ctx->pc = 0x7B4D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D80u;
        // 0x7b4d84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4D88u;
label_7b4d88:
    // 0x7b4d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b4d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b4d8c:
    // 0x7b4d8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b4d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b4d90:
    // 0x7b4d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4d94:
    // 0x7b4d94: 0xc1eb53a  jal         func_7AD4E8
label_7b4d98:
    if (ctx->pc == 0x7B4D98u) {
        ctx->pc = 0x7B4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D94u;
        // 0x7b4d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4D9Cu;
        goto label_7b4d9c;
    }
    ctx->pc = 0x7B4D94u;
    SET_GPR_U32(ctx, 31, 0x7B4D9Cu);
    ctx->pc = 0x7B4D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4D94u;
    // 0x7b4d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B4D94u, 0x7B4D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4D9Cu;
label_7b4d9c:
    // 0x7b4d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4da0:
    // 0x7b4da0: 0x3e00008  jr          $ra
label_7b4da4:
    if (ctx->pc == 0x7B4DA4u) {
        ctx->pc = 0x7B4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DA0u;
        // 0x7b4da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4DA8u;
        goto label_7b4da8;
    }
    ctx->pc = 0x7B4DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DA0u;
        // 0x7b4da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4DA8u;
label_7b4da8:
    // 0x7b4da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b4da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7b4dac:
    // 0x7b4dac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b4dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7b4db0:
    // 0x7b4db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4db4:
    // 0x7b4db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b4db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4db8:
    // 0x7b4db8: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x7b4db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4dbc:
    // 0x7b4dbc: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x7b4dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4dc0:
    // 0x7b4dc0: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
label_7b4dc4:
    if (ctx->pc == 0x7B4DC4u) {
        ctx->pc = 0x7B4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DC0u;
        // 0x7b4dc4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4DC8u;
        goto label_7b4dc8;
    }
    ctx->pc = 0x7B4DC0u;
    {
        const bool branch_taken_0x7b4dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DC0u;
        // 0x7b4dc4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dc0) {
            ctx->pc = 0x7B4E40u;
            goto label_7b4e40;
        }
    }
    ctx->pc = 0x7B4DC8u;
label_7b4dc8:
    // 0x7b4dc8: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x7b4dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_7b4dcc:
    // 0x7b4dcc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_7b4dd0:
    if (ctx->pc == 0x7B4DD0u) {
        ctx->pc = 0x7B4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DCCu;
        // 0x7b4dd0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4DD4u;
        goto label_7b4dd4;
    }
    ctx->pc = 0x7B4DCCu;
    {
        const bool branch_taken_0x7b4dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DCCu;
        // 0x7b4dd0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dcc) {
            ctx->pc = 0x7B4E24u;
            goto label_7b4e24;
        }
    }
    ctx->pc = 0x7B4DD4u;
label_7b4dd4:
    // 0x7b4dd4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7b4dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7b4dd8:
    // 0x7b4dd8: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x7b4dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
label_7b4ddc:
    // 0x7b4ddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b4ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7b4de0:
    // 0x7b4de0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b4de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7b4de4:
    // 0x7b4de4: 0x800008  jr          $a0
label_7b4de8:
    if (ctx->pc == 0x7B4DE8u) {
        ctx->pc = 0x7B4DECu;
        goto label_7b4dec;
    }
    ctx->pc = 0x7B4DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B4DECu: goto label_7b4dec;
            case 0x7B4DF4u: goto label_7b4df4;
            case 0x7B4DFCu: goto label_7b4dfc;
            case 0x7B4E04u: goto label_7b4e04;
            case 0x7B4E14u: goto label_7b4e14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4DE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B4DECu;
label_7b4dec:
    // 0x7b4dec: 0x10000015  b           . + 4 + (0x15 << 2)
label_7b4df0:
    if (ctx->pc == 0x7B4DF0u) {
        ctx->pc = 0x7B4DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DECu;
        // 0x7b4df0: 0x8e070034  lw          $a3, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4DF4u;
        goto label_7b4df4;
    }
    ctx->pc = 0x7B4DECu;
    {
        const bool branch_taken_0x7b4dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DECu;
        // 0x7b4df0: 0x8e070034  lw          $a3, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dec) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4DF4u;
label_7b4df4:
    // 0x7b4df4: 0x10000013  b           . + 4 + (0x13 << 2)
label_7b4df8:
    if (ctx->pc == 0x7B4DF8u) {
        ctx->pc = 0x7B4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DF4u;
        // 0x7b4df8: 0x8e070028  lw          $a3, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4DFCu;
        goto label_7b4dfc;
    }
    ctx->pc = 0x7B4DF4u;
    {
        const bool branch_taken_0x7b4df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DF4u;
        // 0x7b4df8: 0x8e070028  lw          $a3, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4df4) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4DFCu;
label_7b4dfc:
    // 0x7b4dfc: 0x10000011  b           . + 4 + (0x11 << 2)
label_7b4e00:
    if (ctx->pc == 0x7B4E00u) {
        ctx->pc = 0x7B4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DFCu;
        // 0x7b4e00: 0x8e07002c  lw          $a3, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E04u;
        goto label_7b4e04;
    }
    ctx->pc = 0x7B4DFCu;
    {
        const bool branch_taken_0x7b4dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DFCu;
        // 0x7b4e00: 0x8e07002c  lw          $a3, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dfc) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4E04u;
label_7b4e04:
    // 0x7b4e04: 0xc1ed236  jal         func_7B48D8
label_7b4e08:
    if (ctx->pc == 0x7B4E08u) {
        ctx->pc = 0x7B4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E04u;
        // 0x7b4e08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E0Cu;
        goto label_7b4e0c;
    }
    ctx->pc = 0x7B4E04u;
    SET_GPR_U32(ctx, 31, 0x7B4E0Cu);
    ctx->pc = 0x7B4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4E04u;
    // 0x7b4e08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B48D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B48D8u, 0x7B4E04u, 0x7B4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4E0Cu;
label_7b4e0c:
    // 0x7b4e0c: 0x1000000d  b           . + 4 + (0xD << 2)
label_7b4e10:
    if (ctx->pc == 0x7B4E10u) {
        ctx->pc = 0x7B4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E0Cu;
        // 0x7b4e10: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E14u;
        goto label_7b4e14;
    }
    ctx->pc = 0x7B4E0Cu;
    {
        const bool branch_taken_0x7b4e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E0Cu;
        // 0x7b4e10: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e0c) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4E14u;
label_7b4e14:
    // 0x7b4e14: 0xc1ed248  jal         func_7B4920
label_7b4e18:
    if (ctx->pc == 0x7B4E18u) {
        ctx->pc = 0x7B4E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E14u;
        // 0x7b4e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E1Cu;
        goto label_7b4e1c;
    }
    ctx->pc = 0x7B4E14u;
    SET_GPR_U32(ctx, 31, 0x7B4E1Cu);
    ctx->pc = 0x7B4E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4E14u;
    // 0x7b4e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4920u, 0x7B4E14u, 0x7B4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4E1Cu;
label_7b4e1c:
    // 0x7b4e1c: 0x10000009  b           . + 4 + (0x9 << 2)
label_7b4e20:
    if (ctx->pc == 0x7B4E20u) {
        ctx->pc = 0x7B4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E1Cu;
        // 0x7b4e20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E24u;
        goto label_7b4e24;
    }
    ctx->pc = 0x7B4E1Cu;
    {
        const bool branch_taken_0x7b4e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E1Cu;
        // 0x7b4e20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e1c) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4E24u;
label_7b4e24:
    // 0x7b4e24: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
label_7b4e28:
    if (ctx->pc == 0x7B4E28u) {
        ctx->pc = 0x7B4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E24u;
        // 0x7b4e28: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E2Cu;
        goto label_7b4e2c;
    }
    ctx->pc = 0x7B4E24u;
    {
        const bool branch_taken_0x7b4e24 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E24u;
        // 0x7b4e28: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e24) {
            ctx->pc = 0x7B4E38u;
            goto label_7b4e38;
        }
    }
    ctx->pc = 0x7B4E2Cu;
label_7b4e2c:
    // 0x7b4e2c: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4e30:
    // 0x7b4e30: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_7b4e34:
    if (ctx->pc == 0x7B4E34u) {
        ctx->pc = 0x7B4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E30u;
        // 0x7b4e34: 0xe31023  subu        $v0, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E38u;
        goto label_7b4e38;
    }
    ctx->pc = 0x7B4E30u;
    {
        const bool branch_taken_0x7b4e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E30u;
        // 0x7b4e34: 0xe31023  subu        $v0, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e30) {
            ctx->pc = 0x7B4E0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4e0c;
        }
    }
    ctx->pc = 0x7B4E38u;
label_7b4e38:
    // 0x7b4e38: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_7b4e3c:
    if (ctx->pc == 0x7B4E3Cu) {
        ctx->pc = 0x7B4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E38u;
        // 0x7b4e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E40u;
        goto label_7b4e40;
    }
    ctx->pc = 0x7B4E38u;
    {
        const bool branch_taken_0x7b4e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E38u;
        // 0x7b4e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e38) {
            ctx->pc = 0x7B4E0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4e0c;
        }
    }
    ctx->pc = 0x7B4E40u;
label_7b4e40:
    // 0x7b4e40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b4e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4e44:
    // 0x7b4e44: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x7b4e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4e48:
    // 0x7b4e48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b4e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4e4c:
    // 0x7b4e4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b4e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4e50:
    // 0x7b4e50: 0xe31826  xor         $v1, $a3, $v1
    ctx->pc = 0x7b4e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 3));
label_7b4e54:
    // 0x7b4e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4e58:
    // 0x7b4e58: 0xe3100b  movn        $v0, $a3, $v1
    ctx->pc = 0x7b4e58u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
label_7b4e5c:
    // 0x7b4e5c: 0x3e00008  jr          $ra
label_7b4e60:
    if (ctx->pc == 0x7B4E60u) {
        ctx->pc = 0x7B4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E5Cu;
        // 0x7b4e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E64u;
        goto label_7b4e64;
    }
    ctx->pc = 0x7B4E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E5Cu;
        // 0x7b4e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4E64u;
label_7b4e64:
    // 0x7b4e64: 0x0  nop
    ctx->pc = 0x7b4e64u;
    // NOP
label_7b4e68:
    // 0x7b4e68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b4e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b4e6c:
    // 0x7b4e6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b4e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b4e70:
    // 0x7b4e70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b4e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b4e74:
    // 0x7b4e74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b4e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4e78:
    // 0x7b4e78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b4e7c:
    // 0x7b4e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4e80:
    // 0x7b4e80: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x7b4e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4e84:
    // 0x7b4e84: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x7b4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4e88:
    // 0x7b4e88: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
label_7b4e8c:
    if (ctx->pc == 0x7B4E8Cu) {
        ctx->pc = 0x7B4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E88u;
        // 0x7b4e8c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E90u;
        goto label_7b4e90;
    }
    ctx->pc = 0x7B4E88u;
    {
        const bool branch_taken_0x7b4e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E88u;
        // 0x7b4e8c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e88) {
            ctx->pc = 0x7B4F2Cu;
            goto label_7b4f2c;
        }
    }
    ctx->pc = 0x7B4E90u;
label_7b4e90:
    // 0x7b4e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4e94:
    // 0x7b4e94: 0xc1ed25a  jal         func_7B4968
label_7b4e98:
    if (ctx->pc == 0x7B4E98u) {
        ctx->pc = 0x7B4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E94u;
        // 0x7b4e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E9Cu;
        goto label_7b4e9c;
    }
    ctx->pc = 0x7B4E94u;
    SET_GPR_U32(ctx, 31, 0x7B4E9Cu);
    ctx->pc = 0x7B4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4E94u;
    // 0x7b4e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4968u;
    goto label_7b4968;
    ctx->pc = 0x7B4E9Cu;
label_7b4e9c:
    // 0x7b4e9c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_7b4ea0:
    if (ctx->pc == 0x7B4EA0u) {
        ctx->pc = 0x7B4EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E9Cu;
        // 0x7b4ea0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EA4u;
        goto label_7b4ea4;
    }
    ctx->pc = 0x7B4E9Cu;
    {
        const bool branch_taken_0x7b4e9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E9Cu;
        // 0x7b4ea0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e9c) {
            ctx->pc = 0x7B4EB4u;
            goto label_7b4eb4;
        }
    }
    ctx->pc = 0x7B4EA4u;
label_7b4ea4:
    // 0x7b4ea4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4ea8:
    // 0x7b4ea8: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4eac:
    // 0x7b4eac: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4eb0:
    if (ctx->pc == 0x7B4EB0u) {
        ctx->pc = 0x7B4EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EACu;
        // 0x7b4eb0: 0x2432821  addu        $a1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EB4u;
        goto label_7b4eb4;
    }
    ctx->pc = 0x7B4EACu;
    {
        const bool branch_taken_0x7b4eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EACu;
        // 0x7b4eb0: 0x2432821  addu        $a1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4eac) {
            ctx->pc = 0x7B4EB8u;
            goto label_7b4eb8;
        }
    }
    ctx->pc = 0x7B4EB4u;
label_7b4eb4:
    // 0x7b4eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b4eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4eb8:
    // 0x7b4eb8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4ebc:
    // 0x7b4ebc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7b4ec0:
    if (ctx->pc == 0x7B4EC0u) {
        ctx->pc = 0x7B4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EBCu;
        // 0x7b4ec0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EC4u;
        goto label_7b4ec4;
    }
    ctx->pc = 0x7B4EBCu;
    {
        const bool branch_taken_0x7b4ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EBCu;
        // 0x7b4ec0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ebc) {
            ctx->pc = 0x7B4ED0u;
            goto label_7b4ed0;
        }
    }
    ctx->pc = 0x7B4EC4u;
label_7b4ec4:
    // 0x7b4ec4: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4ec8:
    // 0x7b4ec8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4ecc:
    if (ctx->pc == 0x7B4ECCu) {
        ctx->pc = 0x7B4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EC8u;
        // 0x7b4ecc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4ED0u;
        goto label_7b4ed0;
    }
    ctx->pc = 0x7B4EC8u;
    {
        const bool branch_taken_0x7b4ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EC8u;
        // 0x7b4ecc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ec8) {
            ctx->pc = 0x7B4ED4u;
            goto label_7b4ed4;
        }
    }
    ctx->pc = 0x7B4ED0u;
label_7b4ed0:
    // 0x7b4ed0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4ed4:
    // 0x7b4ed4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b4ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b4ed8:
    // 0x7b4ed8: 0x40f809  jalr        $v0
label_7b4edc:
    if (ctx->pc == 0x7B4EDCu) {
        ctx->pc = 0x7B4EE0u;
        goto label_7b4ee0;
    }
    ctx->pc = 0x7B4ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B4EE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4ED8u, 0x7B4EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4EE0u;
label_7b4ee0:
    // 0x7b4ee0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_7b4ee4:
    if (ctx->pc == 0x7B4EE4u) {
        ctx->pc = 0x7B4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EE0u;
        // 0x7b4ee4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EE8u;
        goto label_7b4ee8;
    }
    ctx->pc = 0x7B4EE0u;
    {
        const bool branch_taken_0x7b4ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b4ee0) {
            ctx->pc = 0x7B4EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4EE0u;
            // 0x7b4ee4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4F30u;
            goto label_7b4f30;
        }
    }
    ctx->pc = 0x7B4EE8u;
label_7b4ee8:
    // 0x7b4ee8: 0x8e110034  lw          $s1, 0x34($s0)
    ctx->pc = 0x7b4ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4eec:
    // 0x7b4eec: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x7b4eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4ef0:
    // 0x7b4ef0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7b4ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7b4ef4:
    // 0x7b4ef4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_7b4ef8:
    if (ctx->pc == 0x7B4EF8u) {
        ctx->pc = 0x7B4EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EF4u;
        // 0x7b4ef8: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EFCu;
        goto label_7b4efc;
    }
    ctx->pc = 0x7B4EF4u;
    {
        const bool branch_taken_0x7b4ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b4ef4) {
            ctx->pc = 0x7B4EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4EF4u;
            // 0x7b4ef8: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4F08u;
            goto label_7b4f08;
        }
    }
    ctx->pc = 0x7B4EFCu;
label_7b4efc:
    // 0x7b4efc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7b4efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b4f00:
    // 0x7b4f00: 0x10000007  b           . + 4 + (0x7 << 2)
label_7b4f04:
    if (ctx->pc == 0x7B4F04u) {
        ctx->pc = 0x7B4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F00u;
        // 0x7b4f04: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F08u;
        goto label_7b4f08;
    }
    ctx->pc = 0x7B4F00u;
    {
        const bool branch_taken_0x7b4f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F00u;
        // 0x7b4f04: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4f00) {
            ctx->pc = 0x7B4F20u;
            goto label_7b4f20;
        }
    }
    ctx->pc = 0x7B4F08u;
label_7b4f08:
    // 0x7b4f08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4f0c:
    // 0x7b4f0c: 0xc1ed25a  jal         func_7B4968
label_7b4f10:
    if (ctx->pc == 0x7B4F10u) {
        ctx->pc = 0x7B4F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F0Cu;
        // 0x7b4f10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F14u;
        goto label_7b4f14;
    }
    ctx->pc = 0x7B4F0Cu;
    SET_GPR_U32(ctx, 31, 0x7B4F14u);
    ctx->pc = 0x7B4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4F0Cu;
    // 0x7b4f10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4968u;
    goto label_7b4968;
    ctx->pc = 0x7B4F14u;
label_7b4f14:
    // 0x7b4f14: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x7b4f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_7b4f18:
    // 0x7b4f18: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7b4f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b4f1c:
    // 0x7b4f1c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x7b4f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_7b4f20:
    // 0x7b4f20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7b4f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7b4f24:
    // 0x7b4f24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7b4f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7b4f28:
    // 0x7b4f28: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7b4f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7b4f2c:
    // 0x7b4f2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b4f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4f30:
    // 0x7b4f30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b4f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b4f34:
    // 0x7b4f34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b4f34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4f38:
    // 0x7b4f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4f3c:
    // 0x7b4f3c: 0x3e00008  jr          $ra
label_7b4f40:
    if (ctx->pc == 0x7B4F40u) {
        ctx->pc = 0x7B4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F3Cu;
        // 0x7b4f40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F44u;
        goto label_7b4f44;
    }
    ctx->pc = 0x7B4F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F3Cu;
        // 0x7b4f40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4F44u;
label_7b4f44:
    // 0x7b4f44: 0x0  nop
    ctx->pc = 0x7b4f44u;
    // NOP
label_7b4f48:
    // 0x7b4f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b4f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b4f4c:
    // 0x7b4f4c: 0x5210005  bgez        $t1, . + 4 + (0x5 << 2)
label_7b4f50:
    if (ctx->pc == 0x7B4F50u) {
        ctx->pc = 0x7B4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F4Cu;
        // 0x7b4f50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F54u;
        goto label_7b4f54;
    }
    ctx->pc = 0x7B4F4Cu;
    {
        const bool branch_taken_0x7b4f4c = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x7B4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F4Cu;
        // 0x7b4f50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4f4c) {
            ctx->pc = 0x7B4F64u;
            goto label_7b4f64;
        }
    }
    ctx->pc = 0x7B4F54u;
label_7b4f54:
    // 0x7b4f54: 0xc1ed202  jal         func_7B4808
label_7b4f58:
    if (ctx->pc == 0x7B4F58u) {
        ctx->pc = 0x7B4F5Cu;
        goto label_7b4f5c;
    }
    ctx->pc = 0x7B4F54u;
    SET_GPR_U32(ctx, 31, 0x7B4F5Cu);
    ctx->pc = 0x7B4808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4808u, 0x7B4F54u, 0x7B4F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4F5Cu;
label_7b4f5c:
    // 0x7b4f5c: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b4f60:
    if (ctx->pc == 0x7B4F60u) {
        ctx->pc = 0x7B4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F5Cu;
        // 0x7b4f60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F64u;
        goto label_7b4f64;
    }
    ctx->pc = 0x7B4F5Cu;
    {
        const bool branch_taken_0x7b4f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F5Cu;
        // 0x7b4f60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4f5c) {
            ctx->pc = 0x7B4F70u;
            goto label_7b4f70;
        }
    }
    ctx->pc = 0x7B4F64u;
label_7b4f64:
    // 0x7b4f64: 0xc1ed1ce  jal         func_7B4738
label_7b4f68:
    if (ctx->pc == 0x7B4F68u) {
        ctx->pc = 0x7B4F6Cu;
        goto label_7b4f6c;
    }
    ctx->pc = 0x7B4F64u;
    SET_GPR_U32(ctx, 31, 0x7B4F6Cu);
    ctx->pc = 0x7B4738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4738u, 0x7B4F64u, 0x7B4F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4F6Cu;
label_7b4f6c:
    // 0x7b4f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4f70:
    // 0x7b4f70: 0x3e00008  jr          $ra
label_7b4f74:
    if (ctx->pc == 0x7B4F74u) {
        ctx->pc = 0x7B4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F70u;
        // 0x7b4f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F78u;
        goto label_7b4f78;
    }
    ctx->pc = 0x7B4F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F70u;
        // 0x7b4f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4F78u;
label_7b4f78:
    // 0x7b4f78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7b4f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7b4f7c:
    // 0x7b4f7c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4f80:
    // 0x7b4f80: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7b4f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7b4f84:
    // 0x7b4f84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7b4f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7b4f88:
    // 0x7b4f88: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x7b4f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b4f8c:
    // 0x7b4f8c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7b4f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7b4f90:
    // 0x7b4f90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b4f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4f94:
    // 0x7b4f94: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7b4f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7b4f98:
    // 0x7b4f98: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x7b4f98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b4f9c:
    // 0x7b4f9c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7b4f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7b4fa0:
    // 0x7b4fa0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7b4fa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fa4:
    // 0x7b4fa4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7b4fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7b4fa8:
    // 0x7b4fa8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7b4fa8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fac:
    // 0x7b4fac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7b4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7b4fb0:
    // 0x7b4fb0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7b4fb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fb4:
    // 0x7b4fb4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7b4fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7b4fb8:
    // 0x7b4fb8: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x7b4fb8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b4fbc:
    // 0x7b4fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4fc0:
    // 0x7b4fc0: 0x245e2ae8  addiu       $fp, $v0, 0x2AE8
    ctx->pc = 0x7b4fc0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b4fc4:
    // 0x7b4fc4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7b4fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7b4fc8:
    // 0x7b4fc8: 0x8e500034  lw          $s0, 0x34($s2)
    ctx->pc = 0x7b4fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_7b4fcc:
    // 0x7b4fcc: 0x0  nop
    ctx->pc = 0x7b4fccu;
    // NOP
label_7b4fd0:
    // 0x7b4fd0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_7b4fd4:
    if (ctx->pc == 0x7B4FD4u) {
        ctx->pc = 0x7B4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FD0u;
        // 0x7b4fd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4FD8u;
        goto label_7b4fd8;
    }
    ctx->pc = 0x7B4FD0u;
    {
        const bool branch_taken_0x7b4fd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FD0u;
        // 0x7b4fd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4fd0) {
            ctx->pc = 0x7B4FE0u;
            goto label_7b4fe0;
        }
    }
    ctx->pc = 0x7B4FD8u;
label_7b4fd8:
    // 0x7b4fd8: 0x8fc20088  lw          $v0, 0x88($fp)
    ctx->pc = 0x7b4fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 136)));
label_7b4fdc:
    // 0x7b4fdc: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7b4fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7b4fe0:
    // 0x7b4fe0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7b4fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fe4:
    // 0x7b4fe4: 0x280f809  jalr        $s4
label_7b4fe8:
    if (ctx->pc == 0x7B4FE8u) {
        ctx->pc = 0x7B4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FE4u;
        // 0x7b4fe8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4FECu;
        goto label_7b4fec;
    }
    ctx->pc = 0x7B4FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7B4FECu);
        ctx->pc = 0x7B4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FE4u;
        // 0x7b4fe8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4FE4u, 0x7B4FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4FECu;
label_7b4fec:
    // 0x7b4fec: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b4fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b4ff0:
    // 0x7b4ff0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_7b4ff4:
    if (ctx->pc == 0x7B4FF4u) {
        ctx->pc = 0x7B4FF8u;
        goto label_7b4ff8;
    }
    ctx->pc = 0x7B4FF0u;
    {
        const bool branch_taken_0x7b4ff0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b4ff0) {
            ctx->pc = 0x7B5000u;
            goto label_7b5000;
        }
    }
    ctx->pc = 0x7B4FF8u;
label_7b4ff8:
    // 0x7b4ff8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b4ffc:
    if (ctx->pc == 0x7B4FFCu) {
        ctx->pc = 0x7B4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FF8u;
        // 0x7b4ffc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5000u;
        goto label_7b5000;
    }
    ctx->pc = 0x7B4FF8u;
    {
        const bool branch_taken_0x7b4ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FF8u;
        // 0x7b4ffc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ff8) {
            ctx->pc = 0x7B500Cu;
            goto label_7b500c;
        }
    }
    ctx->pc = 0x7B5000u;
label_7b5000:
    // 0x7b5000: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
label_7b5004:
    if (ctx->pc == 0x7B5004u) {
        ctx->pc = 0x7B5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5000u;
        // 0x7b5004: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5008u;
        goto label_7b5008;
    }
    ctx->pc = 0x7B5000u;
    {
        const bool branch_taken_0x7b5000 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7b5000) {
            ctx->pc = 0x7B5004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5000u;
            // 0x7b5004: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B501Cu;
            goto label_7b501c;
        }
    }
    ctx->pc = 0x7B5008u;
label_7b5008:
    // 0x7b5008: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b5008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b500c:
    // 0x7b500c: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x7b500cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_7b5010:
    // 0x7b5010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b5010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b5014:
    // 0x7b5014: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7b5014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_7b5018:
    // 0x7b5018: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x7b5018u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_7b501c:
    // 0x7b501c: 0x1237ffec  beq         $s1, $s7, . + 4 + (-0x14 << 2)
label_7b5020:
    if (ctx->pc == 0x7B5020u) {
        ctx->pc = 0x7B5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B501Cu;
        // 0x7b5020: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5024u;
        goto label_7b5024;
    }
    ctx->pc = 0x7B501Cu;
    {
        const bool branch_taken_0x7b501c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x7B5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B501Cu;
        // 0x7b5020: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b501c) {
            ctx->pc = 0x7B4FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4fd0;
        }
    }
    ctx->pc = 0x7B5024u;
label_7b5024:
    // 0x7b5024: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7b5024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7b5028:
    // 0x7b5028: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7b5028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b502c:
    // 0x7b502c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7b502cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b5030:
    // 0x7b5030: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7b5030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b5034:
    // 0x7b5034: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7b5034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b5038:
    // 0x7b5038: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7b5038u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b503c:
    // 0x7b503c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7b503cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b5040:
    // 0x7b5040: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7b5040u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b5044:
    // 0x7b5044: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7b5044u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b5048:
    // 0x7b5048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b504c:
    // 0x7b504c: 0x3e00008  jr          $ra
label_7b5050:
    if (ctx->pc == 0x7B5050u) {
        ctx->pc = 0x7B5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B504Cu;
        // 0x7b5050: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5054u;
        goto label_7b5054;
    }
    ctx->pc = 0x7B504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B504Cu;
        // 0x7b5050: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5054u;
label_7b5054:
    // 0x7b5054: 0x0  nop
    ctx->pc = 0x7b5054u;
    // NOP
label_7b5058:
    // 0x7b5058: 0x3e00008  jr          $ra
label_7b505c:
    if (ctx->pc == 0x7B505Cu) {
        ctx->pc = 0x7B505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5058u;
        // 0x7b505c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5060u;
        goto label_fallthrough_0x7b5058;
    }
    ctx->pc = 0x7B5058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5058u;
        // 0x7b505c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b5058:
    ctx->pc = 0x7B5060u;
}
