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

// Function: FUN_002e4950
// Address: 0x2e4950 - 0x2e5bc8
void FUN_002e4950_0x2e4950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e4950_0x2e4950");
#endif

    switch (ctx->pc) {
        case 0x2e4950u: goto label_2e4950;
        case 0x2e4954u: goto label_2e4954;
        case 0x2e4958u: goto label_2e4958;
        case 0x2e495cu: goto label_2e495c;
        case 0x2e4960u: goto label_2e4960;
        case 0x2e4964u: goto label_2e4964;
        case 0x2e4968u: goto label_2e4968;
        case 0x2e496cu: goto label_2e496c;
        case 0x2e4970u: goto label_2e4970;
        case 0x2e4974u: goto label_2e4974;
        case 0x2e4978u: goto label_2e4978;
        case 0x2e497cu: goto label_2e497c;
        case 0x2e4980u: goto label_2e4980;
        case 0x2e4984u: goto label_2e4984;
        case 0x2e4988u: goto label_2e4988;
        case 0x2e498cu: goto label_2e498c;
        case 0x2e4990u: goto label_2e4990;
        case 0x2e4994u: goto label_2e4994;
        case 0x2e4998u: goto label_2e4998;
        case 0x2e499cu: goto label_2e499c;
        case 0x2e49a0u: goto label_2e49a0;
        case 0x2e49a4u: goto label_2e49a4;
        case 0x2e49a8u: goto label_2e49a8;
        case 0x2e49acu: goto label_2e49ac;
        case 0x2e49b0u: goto label_2e49b0;
        case 0x2e49b4u: goto label_2e49b4;
        case 0x2e49b8u: goto label_2e49b8;
        case 0x2e49bcu: goto label_2e49bc;
        case 0x2e49c0u: goto label_2e49c0;
        case 0x2e49c4u: goto label_2e49c4;
        case 0x2e49c8u: goto label_2e49c8;
        case 0x2e49ccu: goto label_2e49cc;
        case 0x2e49d0u: goto label_2e49d0;
        case 0x2e49d4u: goto label_2e49d4;
        case 0x2e49d8u: goto label_2e49d8;
        case 0x2e49dcu: goto label_2e49dc;
        case 0x2e49e0u: goto label_2e49e0;
        case 0x2e49e4u: goto label_2e49e4;
        case 0x2e49e8u: goto label_2e49e8;
        case 0x2e49ecu: goto label_2e49ec;
        case 0x2e49f0u: goto label_2e49f0;
        case 0x2e49f4u: goto label_2e49f4;
        case 0x2e49f8u: goto label_2e49f8;
        case 0x2e49fcu: goto label_2e49fc;
        case 0x2e4a00u: goto label_2e4a00;
        case 0x2e4a04u: goto label_2e4a04;
        case 0x2e4a08u: goto label_2e4a08;
        case 0x2e4a0cu: goto label_2e4a0c;
        case 0x2e4a10u: goto label_2e4a10;
        case 0x2e4a14u: goto label_2e4a14;
        case 0x2e4a18u: goto label_2e4a18;
        case 0x2e4a1cu: goto label_2e4a1c;
        case 0x2e4a20u: goto label_2e4a20;
        case 0x2e4a24u: goto label_2e4a24;
        case 0x2e4a28u: goto label_2e4a28;
        case 0x2e4a2cu: goto label_2e4a2c;
        case 0x2e4a30u: goto label_2e4a30;
        case 0x2e4a34u: goto label_2e4a34;
        case 0x2e4a38u: goto label_2e4a38;
        case 0x2e4a3cu: goto label_2e4a3c;
        case 0x2e4a40u: goto label_2e4a40;
        case 0x2e4a44u: goto label_2e4a44;
        case 0x2e4a48u: goto label_2e4a48;
        case 0x2e4a4cu: goto label_2e4a4c;
        case 0x2e4a50u: goto label_2e4a50;
        case 0x2e4a54u: goto label_2e4a54;
        case 0x2e4a58u: goto label_2e4a58;
        case 0x2e4a5cu: goto label_2e4a5c;
        case 0x2e4a60u: goto label_2e4a60;
        case 0x2e4a64u: goto label_2e4a64;
        case 0x2e4a68u: goto label_2e4a68;
        case 0x2e4a6cu: goto label_2e4a6c;
        case 0x2e4a70u: goto label_2e4a70;
        case 0x2e4a74u: goto label_2e4a74;
        case 0x2e4a78u: goto label_2e4a78;
        case 0x2e4a7cu: goto label_2e4a7c;
        case 0x2e4a80u: goto label_2e4a80;
        case 0x2e4a84u: goto label_2e4a84;
        case 0x2e4a88u: goto label_2e4a88;
        case 0x2e4a8cu: goto label_2e4a8c;
        case 0x2e4a90u: goto label_2e4a90;
        case 0x2e4a94u: goto label_2e4a94;
        case 0x2e4a98u: goto label_2e4a98;
        case 0x2e4a9cu: goto label_2e4a9c;
        case 0x2e4aa0u: goto label_2e4aa0;
        case 0x2e4aa4u: goto label_2e4aa4;
        case 0x2e4aa8u: goto label_2e4aa8;
        case 0x2e4aacu: goto label_2e4aac;
        case 0x2e4ab0u: goto label_2e4ab0;
        case 0x2e4ab4u: goto label_2e4ab4;
        case 0x2e4ab8u: goto label_2e4ab8;
        case 0x2e4abcu: goto label_2e4abc;
        case 0x2e4ac0u: goto label_2e4ac0;
        case 0x2e4ac4u: goto label_2e4ac4;
        case 0x2e4ac8u: goto label_2e4ac8;
        case 0x2e4accu: goto label_2e4acc;
        case 0x2e4ad0u: goto label_2e4ad0;
        case 0x2e4ad4u: goto label_2e4ad4;
        case 0x2e4ad8u: goto label_2e4ad8;
        case 0x2e4adcu: goto label_2e4adc;
        case 0x2e4ae0u: goto label_2e4ae0;
        case 0x2e4ae4u: goto label_2e4ae4;
        case 0x2e4ae8u: goto label_2e4ae8;
        case 0x2e4aecu: goto label_2e4aec;
        case 0x2e4af0u: goto label_2e4af0;
        case 0x2e4af4u: goto label_2e4af4;
        case 0x2e4af8u: goto label_2e4af8;
        case 0x2e4afcu: goto label_2e4afc;
        case 0x2e4b00u: goto label_2e4b00;
        case 0x2e4b04u: goto label_2e4b04;
        case 0x2e4b08u: goto label_2e4b08;
        case 0x2e4b0cu: goto label_2e4b0c;
        case 0x2e4b10u: goto label_2e4b10;
        case 0x2e4b14u: goto label_2e4b14;
        case 0x2e4b18u: goto label_2e4b18;
        case 0x2e4b1cu: goto label_2e4b1c;
        case 0x2e4b20u: goto label_2e4b20;
        case 0x2e4b24u: goto label_2e4b24;
        case 0x2e4b28u: goto label_2e4b28;
        case 0x2e4b2cu: goto label_2e4b2c;
        case 0x2e4b30u: goto label_2e4b30;
        case 0x2e4b34u: goto label_2e4b34;
        case 0x2e4b38u: goto label_2e4b38;
        case 0x2e4b3cu: goto label_2e4b3c;
        case 0x2e4b40u: goto label_2e4b40;
        case 0x2e4b44u: goto label_2e4b44;
        case 0x2e4b48u: goto label_2e4b48;
        case 0x2e4b4cu: goto label_2e4b4c;
        case 0x2e4b50u: goto label_2e4b50;
        case 0x2e4b54u: goto label_2e4b54;
        case 0x2e4b58u: goto label_2e4b58;
        case 0x2e4b5cu: goto label_2e4b5c;
        case 0x2e4b60u: goto label_2e4b60;
        case 0x2e4b64u: goto label_2e4b64;
        case 0x2e4b68u: goto label_2e4b68;
        case 0x2e4b6cu: goto label_2e4b6c;
        case 0x2e4b70u: goto label_2e4b70;
        case 0x2e4b74u: goto label_2e4b74;
        case 0x2e4b78u: goto label_2e4b78;
        case 0x2e4b7cu: goto label_2e4b7c;
        case 0x2e4b80u: goto label_2e4b80;
        case 0x2e4b84u: goto label_2e4b84;
        case 0x2e4b88u: goto label_2e4b88;
        case 0x2e4b8cu: goto label_2e4b8c;
        case 0x2e4b90u: goto label_2e4b90;
        case 0x2e4b94u: goto label_2e4b94;
        case 0x2e4b98u: goto label_2e4b98;
        case 0x2e4b9cu: goto label_2e4b9c;
        case 0x2e4ba0u: goto label_2e4ba0;
        case 0x2e4ba4u: goto label_2e4ba4;
        case 0x2e4ba8u: goto label_2e4ba8;
        case 0x2e4bacu: goto label_2e4bac;
        case 0x2e4bb0u: goto label_2e4bb0;
        case 0x2e4bb4u: goto label_2e4bb4;
        case 0x2e4bb8u: goto label_2e4bb8;
        case 0x2e4bbcu: goto label_2e4bbc;
        case 0x2e4bc0u: goto label_2e4bc0;
        case 0x2e4bc4u: goto label_2e4bc4;
        case 0x2e4bc8u: goto label_2e4bc8;
        case 0x2e4bccu: goto label_2e4bcc;
        case 0x2e4bd0u: goto label_2e4bd0;
        case 0x2e4bd4u: goto label_2e4bd4;
        case 0x2e4bd8u: goto label_2e4bd8;
        case 0x2e4bdcu: goto label_2e4bdc;
        case 0x2e4be0u: goto label_2e4be0;
        case 0x2e4be4u: goto label_2e4be4;
        case 0x2e4be8u: goto label_2e4be8;
        case 0x2e4becu: goto label_2e4bec;
        case 0x2e4bf0u: goto label_2e4bf0;
        case 0x2e4bf4u: goto label_2e4bf4;
        case 0x2e4bf8u: goto label_2e4bf8;
        case 0x2e4bfcu: goto label_2e4bfc;
        case 0x2e4c00u: goto label_2e4c00;
        case 0x2e4c04u: goto label_2e4c04;
        case 0x2e4c08u: goto label_2e4c08;
        case 0x2e4c0cu: goto label_2e4c0c;
        case 0x2e4c10u: goto label_2e4c10;
        case 0x2e4c14u: goto label_2e4c14;
        case 0x2e4c18u: goto label_2e4c18;
        case 0x2e4c1cu: goto label_2e4c1c;
        case 0x2e4c20u: goto label_2e4c20;
        case 0x2e4c24u: goto label_2e4c24;
        case 0x2e4c28u: goto label_2e4c28;
        case 0x2e4c2cu: goto label_2e4c2c;
        case 0x2e4c30u: goto label_2e4c30;
        case 0x2e4c34u: goto label_2e4c34;
        case 0x2e4c38u: goto label_2e4c38;
        case 0x2e4c3cu: goto label_2e4c3c;
        case 0x2e4c40u: goto label_2e4c40;
        case 0x2e4c44u: goto label_2e4c44;
        case 0x2e4c48u: goto label_2e4c48;
        case 0x2e4c4cu: goto label_2e4c4c;
        case 0x2e4c50u: goto label_2e4c50;
        case 0x2e4c54u: goto label_2e4c54;
        case 0x2e4c58u: goto label_2e4c58;
        case 0x2e4c5cu: goto label_2e4c5c;
        case 0x2e4c60u: goto label_2e4c60;
        case 0x2e4c64u: goto label_2e4c64;
        case 0x2e4c68u: goto label_2e4c68;
        case 0x2e4c6cu: goto label_2e4c6c;
        case 0x2e4c70u: goto label_2e4c70;
        case 0x2e4c74u: goto label_2e4c74;
        case 0x2e4c78u: goto label_2e4c78;
        case 0x2e4c7cu: goto label_2e4c7c;
        case 0x2e4c80u: goto label_2e4c80;
        case 0x2e4c84u: goto label_2e4c84;
        case 0x2e4c88u: goto label_2e4c88;
        case 0x2e4c8cu: goto label_2e4c8c;
        case 0x2e4c90u: goto label_2e4c90;
        case 0x2e4c94u: goto label_2e4c94;
        case 0x2e4c98u: goto label_2e4c98;
        case 0x2e4c9cu: goto label_2e4c9c;
        case 0x2e4ca0u: goto label_2e4ca0;
        case 0x2e4ca4u: goto label_2e4ca4;
        case 0x2e4ca8u: goto label_2e4ca8;
        case 0x2e4cacu: goto label_2e4cac;
        case 0x2e4cb0u: goto label_2e4cb0;
        case 0x2e4cb4u: goto label_2e4cb4;
        case 0x2e4cb8u: goto label_2e4cb8;
        case 0x2e4cbcu: goto label_2e4cbc;
        case 0x2e4cc0u: goto label_2e4cc0;
        case 0x2e4cc4u: goto label_2e4cc4;
        case 0x2e4cc8u: goto label_2e4cc8;
        case 0x2e4cccu: goto label_2e4ccc;
        case 0x2e4cd0u: goto label_2e4cd0;
        case 0x2e4cd4u: goto label_2e4cd4;
        case 0x2e4cd8u: goto label_2e4cd8;
        case 0x2e4cdcu: goto label_2e4cdc;
        case 0x2e4ce0u: goto label_2e4ce0;
        case 0x2e4ce4u: goto label_2e4ce4;
        case 0x2e4ce8u: goto label_2e4ce8;
        case 0x2e4cecu: goto label_2e4cec;
        case 0x2e4cf0u: goto label_2e4cf0;
        case 0x2e4cf4u: goto label_2e4cf4;
        case 0x2e4cf8u: goto label_2e4cf8;
        case 0x2e4cfcu: goto label_2e4cfc;
        case 0x2e4d00u: goto label_2e4d00;
        case 0x2e4d04u: goto label_2e4d04;
        case 0x2e4d08u: goto label_2e4d08;
        case 0x2e4d0cu: goto label_2e4d0c;
        case 0x2e4d10u: goto label_2e4d10;
        case 0x2e4d14u: goto label_2e4d14;
        case 0x2e4d18u: goto label_2e4d18;
        case 0x2e4d1cu: goto label_2e4d1c;
        case 0x2e4d20u: goto label_2e4d20;
        case 0x2e4d24u: goto label_2e4d24;
        case 0x2e4d28u: goto label_2e4d28;
        case 0x2e4d2cu: goto label_2e4d2c;
        case 0x2e4d30u: goto label_2e4d30;
        case 0x2e4d34u: goto label_2e4d34;
        case 0x2e4d38u: goto label_2e4d38;
        case 0x2e4d3cu: goto label_2e4d3c;
        case 0x2e4d40u: goto label_2e4d40;
        case 0x2e4d44u: goto label_2e4d44;
        case 0x2e4d48u: goto label_2e4d48;
        case 0x2e4d4cu: goto label_2e4d4c;
        case 0x2e4d50u: goto label_2e4d50;
        case 0x2e4d54u: goto label_2e4d54;
        case 0x2e4d58u: goto label_2e4d58;
        case 0x2e4d5cu: goto label_2e4d5c;
        case 0x2e4d60u: goto label_2e4d60;
        case 0x2e4d64u: goto label_2e4d64;
        case 0x2e4d68u: goto label_2e4d68;
        case 0x2e4d6cu: goto label_2e4d6c;
        case 0x2e4d70u: goto label_2e4d70;
        case 0x2e4d74u: goto label_2e4d74;
        case 0x2e4d78u: goto label_2e4d78;
        case 0x2e4d7cu: goto label_2e4d7c;
        case 0x2e4d80u: goto label_2e4d80;
        case 0x2e4d84u: goto label_2e4d84;
        case 0x2e4d88u: goto label_2e4d88;
        case 0x2e4d8cu: goto label_2e4d8c;
        case 0x2e4d90u: goto label_2e4d90;
        case 0x2e4d94u: goto label_2e4d94;
        case 0x2e4d98u: goto label_2e4d98;
        case 0x2e4d9cu: goto label_2e4d9c;
        case 0x2e4da0u: goto label_2e4da0;
        case 0x2e4da4u: goto label_2e4da4;
        case 0x2e4da8u: goto label_2e4da8;
        case 0x2e4dacu: goto label_2e4dac;
        case 0x2e4db0u: goto label_2e4db0;
        case 0x2e4db4u: goto label_2e4db4;
        case 0x2e4db8u: goto label_2e4db8;
        case 0x2e4dbcu: goto label_2e4dbc;
        case 0x2e4dc0u: goto label_2e4dc0;
        case 0x2e4dc4u: goto label_2e4dc4;
        case 0x2e4dc8u: goto label_2e4dc8;
        case 0x2e4dccu: goto label_2e4dcc;
        case 0x2e4dd0u: goto label_2e4dd0;
        case 0x2e4dd4u: goto label_2e4dd4;
        case 0x2e4dd8u: goto label_2e4dd8;
        case 0x2e4ddcu: goto label_2e4ddc;
        case 0x2e4de0u: goto label_2e4de0;
        case 0x2e4de4u: goto label_2e4de4;
        case 0x2e4de8u: goto label_2e4de8;
        case 0x2e4decu: goto label_2e4dec;
        case 0x2e4df0u: goto label_2e4df0;
        case 0x2e4df4u: goto label_2e4df4;
        case 0x2e4df8u: goto label_2e4df8;
        case 0x2e4dfcu: goto label_2e4dfc;
        case 0x2e4e00u: goto label_2e4e00;
        case 0x2e4e04u: goto label_2e4e04;
        case 0x2e4e08u: goto label_2e4e08;
        case 0x2e4e0cu: goto label_2e4e0c;
        case 0x2e4e10u: goto label_2e4e10;
        case 0x2e4e14u: goto label_2e4e14;
        case 0x2e4e18u: goto label_2e4e18;
        case 0x2e4e1cu: goto label_2e4e1c;
        case 0x2e4e20u: goto label_2e4e20;
        case 0x2e4e24u: goto label_2e4e24;
        case 0x2e4e28u: goto label_2e4e28;
        case 0x2e4e2cu: goto label_2e4e2c;
        case 0x2e4e30u: goto label_2e4e30;
        case 0x2e4e34u: goto label_2e4e34;
        case 0x2e4e38u: goto label_2e4e38;
        case 0x2e4e3cu: goto label_2e4e3c;
        case 0x2e4e40u: goto label_2e4e40;
        case 0x2e4e44u: goto label_2e4e44;
        case 0x2e4e48u: goto label_2e4e48;
        case 0x2e4e4cu: goto label_2e4e4c;
        case 0x2e4e50u: goto label_2e4e50;
        case 0x2e4e54u: goto label_2e4e54;
        case 0x2e4e58u: goto label_2e4e58;
        case 0x2e4e5cu: goto label_2e4e5c;
        case 0x2e4e60u: goto label_2e4e60;
        case 0x2e4e64u: goto label_2e4e64;
        case 0x2e4e68u: goto label_2e4e68;
        case 0x2e4e6cu: goto label_2e4e6c;
        case 0x2e4e70u: goto label_2e4e70;
        case 0x2e4e74u: goto label_2e4e74;
        case 0x2e4e78u: goto label_2e4e78;
        case 0x2e4e7cu: goto label_2e4e7c;
        case 0x2e4e80u: goto label_2e4e80;
        case 0x2e4e84u: goto label_2e4e84;
        case 0x2e4e88u: goto label_2e4e88;
        case 0x2e4e8cu: goto label_2e4e8c;
        case 0x2e4e90u: goto label_2e4e90;
        case 0x2e4e94u: goto label_2e4e94;
        case 0x2e4e98u: goto label_2e4e98;
        case 0x2e4e9cu: goto label_2e4e9c;
        case 0x2e4ea0u: goto label_2e4ea0;
        case 0x2e4ea4u: goto label_2e4ea4;
        case 0x2e4ea8u: goto label_2e4ea8;
        case 0x2e4eacu: goto label_2e4eac;
        case 0x2e4eb0u: goto label_2e4eb0;
        case 0x2e4eb4u: goto label_2e4eb4;
        case 0x2e4eb8u: goto label_2e4eb8;
        case 0x2e4ebcu: goto label_2e4ebc;
        case 0x2e4ec0u: goto label_2e4ec0;
        case 0x2e4ec4u: goto label_2e4ec4;
        case 0x2e4ec8u: goto label_2e4ec8;
        case 0x2e4eccu: goto label_2e4ecc;
        case 0x2e4ed0u: goto label_2e4ed0;
        case 0x2e4ed4u: goto label_2e4ed4;
        case 0x2e4ed8u: goto label_2e4ed8;
        case 0x2e4edcu: goto label_2e4edc;
        case 0x2e4ee0u: goto label_2e4ee0;
        case 0x2e4ee4u: goto label_2e4ee4;
        case 0x2e4ee8u: goto label_2e4ee8;
        case 0x2e4eecu: goto label_2e4eec;
        case 0x2e4ef0u: goto label_2e4ef0;
        case 0x2e4ef4u: goto label_2e4ef4;
        case 0x2e4ef8u: goto label_2e4ef8;
        case 0x2e4efcu: goto label_2e4efc;
        case 0x2e4f00u: goto label_2e4f00;
        case 0x2e4f04u: goto label_2e4f04;
        case 0x2e4f08u: goto label_2e4f08;
        case 0x2e4f0cu: goto label_2e4f0c;
        case 0x2e4f10u: goto label_2e4f10;
        case 0x2e4f14u: goto label_2e4f14;
        case 0x2e4f18u: goto label_2e4f18;
        case 0x2e4f1cu: goto label_2e4f1c;
        case 0x2e4f20u: goto label_2e4f20;
        case 0x2e4f24u: goto label_2e4f24;
        case 0x2e4f28u: goto label_2e4f28;
        case 0x2e4f2cu: goto label_2e4f2c;
        case 0x2e4f30u: goto label_2e4f30;
        case 0x2e4f34u: goto label_2e4f34;
        case 0x2e4f38u: goto label_2e4f38;
        case 0x2e4f3cu: goto label_2e4f3c;
        case 0x2e4f40u: goto label_2e4f40;
        case 0x2e4f44u: goto label_2e4f44;
        case 0x2e4f48u: goto label_2e4f48;
        case 0x2e4f4cu: goto label_2e4f4c;
        case 0x2e4f50u: goto label_2e4f50;
        case 0x2e4f54u: goto label_2e4f54;
        case 0x2e4f58u: goto label_2e4f58;
        case 0x2e4f5cu: goto label_2e4f5c;
        case 0x2e4f60u: goto label_2e4f60;
        case 0x2e4f64u: goto label_2e4f64;
        case 0x2e4f68u: goto label_2e4f68;
        case 0x2e4f6cu: goto label_2e4f6c;
        case 0x2e4f70u: goto label_2e4f70;
        case 0x2e4f74u: goto label_2e4f74;
        case 0x2e4f78u: goto label_2e4f78;
        case 0x2e4f7cu: goto label_2e4f7c;
        case 0x2e4f80u: goto label_2e4f80;
        case 0x2e4f84u: goto label_2e4f84;
        case 0x2e4f88u: goto label_2e4f88;
        case 0x2e4f8cu: goto label_2e4f8c;
        case 0x2e4f90u: goto label_2e4f90;
        case 0x2e4f94u: goto label_2e4f94;
        case 0x2e4f98u: goto label_2e4f98;
        case 0x2e4f9cu: goto label_2e4f9c;
        case 0x2e4fa0u: goto label_2e4fa0;
        case 0x2e4fa4u: goto label_2e4fa4;
        case 0x2e4fa8u: goto label_2e4fa8;
        case 0x2e4facu: goto label_2e4fac;
        case 0x2e4fb0u: goto label_2e4fb0;
        case 0x2e4fb4u: goto label_2e4fb4;
        case 0x2e4fb8u: goto label_2e4fb8;
        case 0x2e4fbcu: goto label_2e4fbc;
        case 0x2e4fc0u: goto label_2e4fc0;
        case 0x2e4fc4u: goto label_2e4fc4;
        case 0x2e4fc8u: goto label_2e4fc8;
        case 0x2e4fccu: goto label_2e4fcc;
        case 0x2e4fd0u: goto label_2e4fd0;
        case 0x2e4fd4u: goto label_2e4fd4;
        case 0x2e4fd8u: goto label_2e4fd8;
        case 0x2e4fdcu: goto label_2e4fdc;
        case 0x2e4fe0u: goto label_2e4fe0;
        case 0x2e4fe4u: goto label_2e4fe4;
        case 0x2e4fe8u: goto label_2e4fe8;
        case 0x2e4fecu: goto label_2e4fec;
        case 0x2e4ff0u: goto label_2e4ff0;
        case 0x2e4ff4u: goto label_2e4ff4;
        case 0x2e4ff8u: goto label_2e4ff8;
        case 0x2e4ffcu: goto label_2e4ffc;
        case 0x2e5000u: goto label_2e5000;
        case 0x2e5004u: goto label_2e5004;
        case 0x2e5008u: goto label_2e5008;
        case 0x2e500cu: goto label_2e500c;
        case 0x2e5010u: goto label_2e5010;
        case 0x2e5014u: goto label_2e5014;
        case 0x2e5018u: goto label_2e5018;
        case 0x2e501cu: goto label_2e501c;
        case 0x2e5020u: goto label_2e5020;
        case 0x2e5024u: goto label_2e5024;
        case 0x2e5028u: goto label_2e5028;
        case 0x2e502cu: goto label_2e502c;
        case 0x2e5030u: goto label_2e5030;
        case 0x2e5034u: goto label_2e5034;
        case 0x2e5038u: goto label_2e5038;
        case 0x2e503cu: goto label_2e503c;
        case 0x2e5040u: goto label_2e5040;
        case 0x2e5044u: goto label_2e5044;
        case 0x2e5048u: goto label_2e5048;
        case 0x2e504cu: goto label_2e504c;
        case 0x2e5050u: goto label_2e5050;
        case 0x2e5054u: goto label_2e5054;
        case 0x2e5058u: goto label_2e5058;
        case 0x2e505cu: goto label_2e505c;
        case 0x2e5060u: goto label_2e5060;
        case 0x2e5064u: goto label_2e5064;
        case 0x2e5068u: goto label_2e5068;
        case 0x2e506cu: goto label_2e506c;
        case 0x2e5070u: goto label_2e5070;
        case 0x2e5074u: goto label_2e5074;
        case 0x2e5078u: goto label_2e5078;
        case 0x2e507cu: goto label_2e507c;
        case 0x2e5080u: goto label_2e5080;
        case 0x2e5084u: goto label_2e5084;
        case 0x2e5088u: goto label_2e5088;
        case 0x2e508cu: goto label_2e508c;
        case 0x2e5090u: goto label_2e5090;
        case 0x2e5094u: goto label_2e5094;
        case 0x2e5098u: goto label_2e5098;
        case 0x2e509cu: goto label_2e509c;
        case 0x2e50a0u: goto label_2e50a0;
        case 0x2e50a4u: goto label_2e50a4;
        case 0x2e50a8u: goto label_2e50a8;
        case 0x2e50acu: goto label_2e50ac;
        case 0x2e50b0u: goto label_2e50b0;
        case 0x2e50b4u: goto label_2e50b4;
        case 0x2e50b8u: goto label_2e50b8;
        case 0x2e50bcu: goto label_2e50bc;
        case 0x2e50c0u: goto label_2e50c0;
        case 0x2e50c4u: goto label_2e50c4;
        case 0x2e50c8u: goto label_2e50c8;
        case 0x2e50ccu: goto label_2e50cc;
        case 0x2e50d0u: goto label_2e50d0;
        case 0x2e50d4u: goto label_2e50d4;
        case 0x2e50d8u: goto label_2e50d8;
        case 0x2e50dcu: goto label_2e50dc;
        case 0x2e50e0u: goto label_2e50e0;
        case 0x2e50e4u: goto label_2e50e4;
        case 0x2e50e8u: goto label_2e50e8;
        case 0x2e50ecu: goto label_2e50ec;
        case 0x2e50f0u: goto label_2e50f0;
        case 0x2e50f4u: goto label_2e50f4;
        case 0x2e50f8u: goto label_2e50f8;
        case 0x2e50fcu: goto label_2e50fc;
        case 0x2e5100u: goto label_2e5100;
        case 0x2e5104u: goto label_2e5104;
        case 0x2e5108u: goto label_2e5108;
        case 0x2e510cu: goto label_2e510c;
        case 0x2e5110u: goto label_2e5110;
        case 0x2e5114u: goto label_2e5114;
        case 0x2e5118u: goto label_2e5118;
        case 0x2e511cu: goto label_2e511c;
        case 0x2e5120u: goto label_2e5120;
        case 0x2e5124u: goto label_2e5124;
        case 0x2e5128u: goto label_2e5128;
        case 0x2e512cu: goto label_2e512c;
        case 0x2e5130u: goto label_2e5130;
        case 0x2e5134u: goto label_2e5134;
        case 0x2e5138u: goto label_2e5138;
        case 0x2e513cu: goto label_2e513c;
        case 0x2e5140u: goto label_2e5140;
        case 0x2e5144u: goto label_2e5144;
        case 0x2e5148u: goto label_2e5148;
        case 0x2e514cu: goto label_2e514c;
        case 0x2e5150u: goto label_2e5150;
        case 0x2e5154u: goto label_2e5154;
        case 0x2e5158u: goto label_2e5158;
        case 0x2e515cu: goto label_2e515c;
        case 0x2e5160u: goto label_2e5160;
        case 0x2e5164u: goto label_2e5164;
        case 0x2e5168u: goto label_2e5168;
        case 0x2e516cu: goto label_2e516c;
        case 0x2e5170u: goto label_2e5170;
        case 0x2e5174u: goto label_2e5174;
        case 0x2e5178u: goto label_2e5178;
        case 0x2e517cu: goto label_2e517c;
        case 0x2e5180u: goto label_2e5180;
        case 0x2e5184u: goto label_2e5184;
        case 0x2e5188u: goto label_2e5188;
        case 0x2e518cu: goto label_2e518c;
        case 0x2e5190u: goto label_2e5190;
        case 0x2e5194u: goto label_2e5194;
        case 0x2e5198u: goto label_2e5198;
        case 0x2e519cu: goto label_2e519c;
        case 0x2e51a0u: goto label_2e51a0;
        case 0x2e51a4u: goto label_2e51a4;
        case 0x2e51a8u: goto label_2e51a8;
        case 0x2e51acu: goto label_2e51ac;
        case 0x2e51b0u: goto label_2e51b0;
        case 0x2e51b4u: goto label_2e51b4;
        case 0x2e51b8u: goto label_2e51b8;
        case 0x2e51bcu: goto label_2e51bc;
        case 0x2e51c0u: goto label_2e51c0;
        case 0x2e51c4u: goto label_2e51c4;
        case 0x2e51c8u: goto label_2e51c8;
        case 0x2e51ccu: goto label_2e51cc;
        case 0x2e51d0u: goto label_2e51d0;
        case 0x2e51d4u: goto label_2e51d4;
        case 0x2e51d8u: goto label_2e51d8;
        case 0x2e51dcu: goto label_2e51dc;
        case 0x2e51e0u: goto label_2e51e0;
        case 0x2e51e4u: goto label_2e51e4;
        case 0x2e51e8u: goto label_2e51e8;
        case 0x2e51ecu: goto label_2e51ec;
        case 0x2e51f0u: goto label_2e51f0;
        case 0x2e51f4u: goto label_2e51f4;
        case 0x2e51f8u: goto label_2e51f8;
        case 0x2e51fcu: goto label_2e51fc;
        case 0x2e5200u: goto label_2e5200;
        case 0x2e5204u: goto label_2e5204;
        case 0x2e5208u: goto label_2e5208;
        case 0x2e520cu: goto label_2e520c;
        case 0x2e5210u: goto label_2e5210;
        case 0x2e5214u: goto label_2e5214;
        case 0x2e5218u: goto label_2e5218;
        case 0x2e521cu: goto label_2e521c;
        case 0x2e5220u: goto label_2e5220;
        case 0x2e5224u: goto label_2e5224;
        case 0x2e5228u: goto label_2e5228;
        case 0x2e522cu: goto label_2e522c;
        case 0x2e5230u: goto label_2e5230;
        case 0x2e5234u: goto label_2e5234;
        case 0x2e5238u: goto label_2e5238;
        case 0x2e523cu: goto label_2e523c;
        case 0x2e5240u: goto label_2e5240;
        case 0x2e5244u: goto label_2e5244;
        case 0x2e5248u: goto label_2e5248;
        case 0x2e524cu: goto label_2e524c;
        case 0x2e5250u: goto label_2e5250;
        case 0x2e5254u: goto label_2e5254;
        case 0x2e5258u: goto label_2e5258;
        case 0x2e525cu: goto label_2e525c;
        case 0x2e5260u: goto label_2e5260;
        case 0x2e5264u: goto label_2e5264;
        case 0x2e5268u: goto label_2e5268;
        case 0x2e526cu: goto label_2e526c;
        case 0x2e5270u: goto label_2e5270;
        case 0x2e5274u: goto label_2e5274;
        case 0x2e5278u: goto label_2e5278;
        case 0x2e527cu: goto label_2e527c;
        case 0x2e5280u: goto label_2e5280;
        case 0x2e5284u: goto label_2e5284;
        case 0x2e5288u: goto label_2e5288;
        case 0x2e528cu: goto label_2e528c;
        case 0x2e5290u: goto label_2e5290;
        case 0x2e5294u: goto label_2e5294;
        case 0x2e5298u: goto label_2e5298;
        case 0x2e529cu: goto label_2e529c;
        case 0x2e52a0u: goto label_2e52a0;
        case 0x2e52a4u: goto label_2e52a4;
        case 0x2e52a8u: goto label_2e52a8;
        case 0x2e52acu: goto label_2e52ac;
        case 0x2e52b0u: goto label_2e52b0;
        case 0x2e52b4u: goto label_2e52b4;
        case 0x2e52b8u: goto label_2e52b8;
        case 0x2e52bcu: goto label_2e52bc;
        case 0x2e52c0u: goto label_2e52c0;
        case 0x2e52c4u: goto label_2e52c4;
        case 0x2e52c8u: goto label_2e52c8;
        case 0x2e52ccu: goto label_2e52cc;
        case 0x2e52d0u: goto label_2e52d0;
        case 0x2e52d4u: goto label_2e52d4;
        case 0x2e52d8u: goto label_2e52d8;
        case 0x2e52dcu: goto label_2e52dc;
        case 0x2e52e0u: goto label_2e52e0;
        case 0x2e52e4u: goto label_2e52e4;
        case 0x2e52e8u: goto label_2e52e8;
        case 0x2e52ecu: goto label_2e52ec;
        case 0x2e52f0u: goto label_2e52f0;
        case 0x2e52f4u: goto label_2e52f4;
        case 0x2e52f8u: goto label_2e52f8;
        case 0x2e52fcu: goto label_2e52fc;
        case 0x2e5300u: goto label_2e5300;
        case 0x2e5304u: goto label_2e5304;
        case 0x2e5308u: goto label_2e5308;
        case 0x2e530cu: goto label_2e530c;
        case 0x2e5310u: goto label_2e5310;
        case 0x2e5314u: goto label_2e5314;
        case 0x2e5318u: goto label_2e5318;
        case 0x2e531cu: goto label_2e531c;
        case 0x2e5320u: goto label_2e5320;
        case 0x2e5324u: goto label_2e5324;
        case 0x2e5328u: goto label_2e5328;
        case 0x2e532cu: goto label_2e532c;
        case 0x2e5330u: goto label_2e5330;
        case 0x2e5334u: goto label_2e5334;
        case 0x2e5338u: goto label_2e5338;
        case 0x2e533cu: goto label_2e533c;
        case 0x2e5340u: goto label_2e5340;
        case 0x2e5344u: goto label_2e5344;
        case 0x2e5348u: goto label_2e5348;
        case 0x2e534cu: goto label_2e534c;
        case 0x2e5350u: goto label_2e5350;
        case 0x2e5354u: goto label_2e5354;
        case 0x2e5358u: goto label_2e5358;
        case 0x2e535cu: goto label_2e535c;
        case 0x2e5360u: goto label_2e5360;
        case 0x2e5364u: goto label_2e5364;
        case 0x2e5368u: goto label_2e5368;
        case 0x2e536cu: goto label_2e536c;
        case 0x2e5370u: goto label_2e5370;
        case 0x2e5374u: goto label_2e5374;
        case 0x2e5378u: goto label_2e5378;
        case 0x2e537cu: goto label_2e537c;
        case 0x2e5380u: goto label_2e5380;
        case 0x2e5384u: goto label_2e5384;
        case 0x2e5388u: goto label_2e5388;
        case 0x2e538cu: goto label_2e538c;
        case 0x2e5390u: goto label_2e5390;
        case 0x2e5394u: goto label_2e5394;
        case 0x2e5398u: goto label_2e5398;
        case 0x2e539cu: goto label_2e539c;
        case 0x2e53a0u: goto label_2e53a0;
        case 0x2e53a4u: goto label_2e53a4;
        case 0x2e53a8u: goto label_2e53a8;
        case 0x2e53acu: goto label_2e53ac;
        case 0x2e53b0u: goto label_2e53b0;
        case 0x2e53b4u: goto label_2e53b4;
        case 0x2e53b8u: goto label_2e53b8;
        case 0x2e53bcu: goto label_2e53bc;
        case 0x2e53c0u: goto label_2e53c0;
        case 0x2e53c4u: goto label_2e53c4;
        case 0x2e53c8u: goto label_2e53c8;
        case 0x2e53ccu: goto label_2e53cc;
        case 0x2e53d0u: goto label_2e53d0;
        case 0x2e53d4u: goto label_2e53d4;
        case 0x2e53d8u: goto label_2e53d8;
        case 0x2e53dcu: goto label_2e53dc;
        case 0x2e53e0u: goto label_2e53e0;
        case 0x2e53e4u: goto label_2e53e4;
        case 0x2e53e8u: goto label_2e53e8;
        case 0x2e53ecu: goto label_2e53ec;
        case 0x2e53f0u: goto label_2e53f0;
        case 0x2e53f4u: goto label_2e53f4;
        case 0x2e53f8u: goto label_2e53f8;
        case 0x2e53fcu: goto label_2e53fc;
        case 0x2e5400u: goto label_2e5400;
        case 0x2e5404u: goto label_2e5404;
        case 0x2e5408u: goto label_2e5408;
        case 0x2e540cu: goto label_2e540c;
        case 0x2e5410u: goto label_2e5410;
        case 0x2e5414u: goto label_2e5414;
        case 0x2e5418u: goto label_2e5418;
        case 0x2e541cu: goto label_2e541c;
        case 0x2e5420u: goto label_2e5420;
        case 0x2e5424u: goto label_2e5424;
        case 0x2e5428u: goto label_2e5428;
        case 0x2e542cu: goto label_2e542c;
        case 0x2e5430u: goto label_2e5430;
        case 0x2e5434u: goto label_2e5434;
        case 0x2e5438u: goto label_2e5438;
        case 0x2e543cu: goto label_2e543c;
        case 0x2e5440u: goto label_2e5440;
        case 0x2e5444u: goto label_2e5444;
        case 0x2e5448u: goto label_2e5448;
        case 0x2e544cu: goto label_2e544c;
        case 0x2e5450u: goto label_2e5450;
        case 0x2e5454u: goto label_2e5454;
        case 0x2e5458u: goto label_2e5458;
        case 0x2e545cu: goto label_2e545c;
        case 0x2e5460u: goto label_2e5460;
        case 0x2e5464u: goto label_2e5464;
        case 0x2e5468u: goto label_2e5468;
        case 0x2e546cu: goto label_2e546c;
        case 0x2e5470u: goto label_2e5470;
        case 0x2e5474u: goto label_2e5474;
        case 0x2e5478u: goto label_2e5478;
        case 0x2e547cu: goto label_2e547c;
        case 0x2e5480u: goto label_2e5480;
        case 0x2e5484u: goto label_2e5484;
        case 0x2e5488u: goto label_2e5488;
        case 0x2e548cu: goto label_2e548c;
        case 0x2e5490u: goto label_2e5490;
        case 0x2e5494u: goto label_2e5494;
        case 0x2e5498u: goto label_2e5498;
        case 0x2e549cu: goto label_2e549c;
        case 0x2e54a0u: goto label_2e54a0;
        case 0x2e54a4u: goto label_2e54a4;
        case 0x2e54a8u: goto label_2e54a8;
        case 0x2e54acu: goto label_2e54ac;
        case 0x2e54b0u: goto label_2e54b0;
        case 0x2e54b4u: goto label_2e54b4;
        case 0x2e54b8u: goto label_2e54b8;
        case 0x2e54bcu: goto label_2e54bc;
        case 0x2e54c0u: goto label_2e54c0;
        case 0x2e54c4u: goto label_2e54c4;
        case 0x2e54c8u: goto label_2e54c8;
        case 0x2e54ccu: goto label_2e54cc;
        case 0x2e54d0u: goto label_2e54d0;
        case 0x2e54d4u: goto label_2e54d4;
        case 0x2e54d8u: goto label_2e54d8;
        case 0x2e54dcu: goto label_2e54dc;
        case 0x2e54e0u: goto label_2e54e0;
        case 0x2e54e4u: goto label_2e54e4;
        case 0x2e54e8u: goto label_2e54e8;
        case 0x2e54ecu: goto label_2e54ec;
        case 0x2e54f0u: goto label_2e54f0;
        case 0x2e54f4u: goto label_2e54f4;
        case 0x2e54f8u: goto label_2e54f8;
        case 0x2e54fcu: goto label_2e54fc;
        case 0x2e5500u: goto label_2e5500;
        case 0x2e5504u: goto label_2e5504;
        case 0x2e5508u: goto label_2e5508;
        case 0x2e550cu: goto label_2e550c;
        case 0x2e5510u: goto label_2e5510;
        case 0x2e5514u: goto label_2e5514;
        case 0x2e5518u: goto label_2e5518;
        case 0x2e551cu: goto label_2e551c;
        case 0x2e5520u: goto label_2e5520;
        case 0x2e5524u: goto label_2e5524;
        case 0x2e5528u: goto label_2e5528;
        case 0x2e552cu: goto label_2e552c;
        case 0x2e5530u: goto label_2e5530;
        case 0x2e5534u: goto label_2e5534;
        case 0x2e5538u: goto label_2e5538;
        case 0x2e553cu: goto label_2e553c;
        case 0x2e5540u: goto label_2e5540;
        case 0x2e5544u: goto label_2e5544;
        case 0x2e5548u: goto label_2e5548;
        case 0x2e554cu: goto label_2e554c;
        case 0x2e5550u: goto label_2e5550;
        case 0x2e5554u: goto label_2e5554;
        case 0x2e5558u: goto label_2e5558;
        case 0x2e555cu: goto label_2e555c;
        case 0x2e5560u: goto label_2e5560;
        case 0x2e5564u: goto label_2e5564;
        case 0x2e5568u: goto label_2e5568;
        case 0x2e556cu: goto label_2e556c;
        case 0x2e5570u: goto label_2e5570;
        case 0x2e5574u: goto label_2e5574;
        case 0x2e5578u: goto label_2e5578;
        case 0x2e557cu: goto label_2e557c;
        case 0x2e5580u: goto label_2e5580;
        case 0x2e5584u: goto label_2e5584;
        case 0x2e5588u: goto label_2e5588;
        case 0x2e558cu: goto label_2e558c;
        case 0x2e5590u: goto label_2e5590;
        case 0x2e5594u: goto label_2e5594;
        case 0x2e5598u: goto label_2e5598;
        case 0x2e559cu: goto label_2e559c;
        case 0x2e55a0u: goto label_2e55a0;
        case 0x2e55a4u: goto label_2e55a4;
        case 0x2e55a8u: goto label_2e55a8;
        case 0x2e55acu: goto label_2e55ac;
        case 0x2e55b0u: goto label_2e55b0;
        case 0x2e55b4u: goto label_2e55b4;
        case 0x2e55b8u: goto label_2e55b8;
        case 0x2e55bcu: goto label_2e55bc;
        case 0x2e55c0u: goto label_2e55c0;
        case 0x2e55c4u: goto label_2e55c4;
        case 0x2e55c8u: goto label_2e55c8;
        case 0x2e55ccu: goto label_2e55cc;
        case 0x2e55d0u: goto label_2e55d0;
        case 0x2e55d4u: goto label_2e55d4;
        case 0x2e55d8u: goto label_2e55d8;
        case 0x2e55dcu: goto label_2e55dc;
        case 0x2e55e0u: goto label_2e55e0;
        case 0x2e55e4u: goto label_2e55e4;
        case 0x2e55e8u: goto label_2e55e8;
        case 0x2e55ecu: goto label_2e55ec;
        case 0x2e55f0u: goto label_2e55f0;
        case 0x2e55f4u: goto label_2e55f4;
        case 0x2e55f8u: goto label_2e55f8;
        case 0x2e55fcu: goto label_2e55fc;
        case 0x2e5600u: goto label_2e5600;
        case 0x2e5604u: goto label_2e5604;
        case 0x2e5608u: goto label_2e5608;
        case 0x2e560cu: goto label_2e560c;
        case 0x2e5610u: goto label_2e5610;
        case 0x2e5614u: goto label_2e5614;
        case 0x2e5618u: goto label_2e5618;
        case 0x2e561cu: goto label_2e561c;
        case 0x2e5620u: goto label_2e5620;
        case 0x2e5624u: goto label_2e5624;
        case 0x2e5628u: goto label_2e5628;
        case 0x2e562cu: goto label_2e562c;
        case 0x2e5630u: goto label_2e5630;
        case 0x2e5634u: goto label_2e5634;
        case 0x2e5638u: goto label_2e5638;
        case 0x2e563cu: goto label_2e563c;
        case 0x2e5640u: goto label_2e5640;
        case 0x2e5644u: goto label_2e5644;
        case 0x2e5648u: goto label_2e5648;
        case 0x2e564cu: goto label_2e564c;
        case 0x2e5650u: goto label_2e5650;
        case 0x2e5654u: goto label_2e5654;
        case 0x2e5658u: goto label_2e5658;
        case 0x2e565cu: goto label_2e565c;
        case 0x2e5660u: goto label_2e5660;
        case 0x2e5664u: goto label_2e5664;
        case 0x2e5668u: goto label_2e5668;
        case 0x2e566cu: goto label_2e566c;
        case 0x2e5670u: goto label_2e5670;
        case 0x2e5674u: goto label_2e5674;
        case 0x2e5678u: goto label_2e5678;
        case 0x2e567cu: goto label_2e567c;
        case 0x2e5680u: goto label_2e5680;
        case 0x2e5684u: goto label_2e5684;
        case 0x2e5688u: goto label_2e5688;
        case 0x2e568cu: goto label_2e568c;
        case 0x2e5690u: goto label_2e5690;
        case 0x2e5694u: goto label_2e5694;
        case 0x2e5698u: goto label_2e5698;
        case 0x2e569cu: goto label_2e569c;
        case 0x2e56a0u: goto label_2e56a0;
        case 0x2e56a4u: goto label_2e56a4;
        case 0x2e56a8u: goto label_2e56a8;
        case 0x2e56acu: goto label_2e56ac;
        case 0x2e56b0u: goto label_2e56b0;
        case 0x2e56b4u: goto label_2e56b4;
        case 0x2e56b8u: goto label_2e56b8;
        case 0x2e56bcu: goto label_2e56bc;
        case 0x2e56c0u: goto label_2e56c0;
        case 0x2e56c4u: goto label_2e56c4;
        case 0x2e56c8u: goto label_2e56c8;
        case 0x2e56ccu: goto label_2e56cc;
        case 0x2e56d0u: goto label_2e56d0;
        case 0x2e56d4u: goto label_2e56d4;
        case 0x2e56d8u: goto label_2e56d8;
        case 0x2e56dcu: goto label_2e56dc;
        case 0x2e56e0u: goto label_2e56e0;
        case 0x2e56e4u: goto label_2e56e4;
        case 0x2e56e8u: goto label_2e56e8;
        case 0x2e56ecu: goto label_2e56ec;
        case 0x2e56f0u: goto label_2e56f0;
        case 0x2e56f4u: goto label_2e56f4;
        case 0x2e56f8u: goto label_2e56f8;
        case 0x2e56fcu: goto label_2e56fc;
        case 0x2e5700u: goto label_2e5700;
        case 0x2e5704u: goto label_2e5704;
        case 0x2e5708u: goto label_2e5708;
        case 0x2e570cu: goto label_2e570c;
        case 0x2e5710u: goto label_2e5710;
        case 0x2e5714u: goto label_2e5714;
        case 0x2e5718u: goto label_2e5718;
        case 0x2e571cu: goto label_2e571c;
        case 0x2e5720u: goto label_2e5720;
        case 0x2e5724u: goto label_2e5724;
        case 0x2e5728u: goto label_2e5728;
        case 0x2e572cu: goto label_2e572c;
        case 0x2e5730u: goto label_2e5730;
        case 0x2e5734u: goto label_2e5734;
        case 0x2e5738u: goto label_2e5738;
        case 0x2e573cu: goto label_2e573c;
        case 0x2e5740u: goto label_2e5740;
        case 0x2e5744u: goto label_2e5744;
        case 0x2e5748u: goto label_2e5748;
        case 0x2e574cu: goto label_2e574c;
        case 0x2e5750u: goto label_2e5750;
        case 0x2e5754u: goto label_2e5754;
        case 0x2e5758u: goto label_2e5758;
        case 0x2e575cu: goto label_2e575c;
        case 0x2e5760u: goto label_2e5760;
        case 0x2e5764u: goto label_2e5764;
        case 0x2e5768u: goto label_2e5768;
        case 0x2e576cu: goto label_2e576c;
        case 0x2e5770u: goto label_2e5770;
        case 0x2e5774u: goto label_2e5774;
        case 0x2e5778u: goto label_2e5778;
        case 0x2e577cu: goto label_2e577c;
        case 0x2e5780u: goto label_2e5780;
        case 0x2e5784u: goto label_2e5784;
        case 0x2e5788u: goto label_2e5788;
        case 0x2e578cu: goto label_2e578c;
        case 0x2e5790u: goto label_2e5790;
        case 0x2e5794u: goto label_2e5794;
        case 0x2e5798u: goto label_2e5798;
        case 0x2e579cu: goto label_2e579c;
        case 0x2e57a0u: goto label_2e57a0;
        case 0x2e57a4u: goto label_2e57a4;
        case 0x2e57a8u: goto label_2e57a8;
        case 0x2e57acu: goto label_2e57ac;
        case 0x2e57b0u: goto label_2e57b0;
        case 0x2e57b4u: goto label_2e57b4;
        case 0x2e57b8u: goto label_2e57b8;
        case 0x2e57bcu: goto label_2e57bc;
        case 0x2e57c0u: goto label_2e57c0;
        case 0x2e57c4u: goto label_2e57c4;
        case 0x2e57c8u: goto label_2e57c8;
        case 0x2e57ccu: goto label_2e57cc;
        case 0x2e57d0u: goto label_2e57d0;
        case 0x2e57d4u: goto label_2e57d4;
        case 0x2e57d8u: goto label_2e57d8;
        case 0x2e57dcu: goto label_2e57dc;
        case 0x2e57e0u: goto label_2e57e0;
        case 0x2e57e4u: goto label_2e57e4;
        case 0x2e57e8u: goto label_2e57e8;
        case 0x2e57ecu: goto label_2e57ec;
        case 0x2e57f0u: goto label_2e57f0;
        case 0x2e57f4u: goto label_2e57f4;
        case 0x2e57f8u: goto label_2e57f8;
        case 0x2e57fcu: goto label_2e57fc;
        case 0x2e5800u: goto label_2e5800;
        case 0x2e5804u: goto label_2e5804;
        case 0x2e5808u: goto label_2e5808;
        case 0x2e580cu: goto label_2e580c;
        case 0x2e5810u: goto label_2e5810;
        case 0x2e5814u: goto label_2e5814;
        case 0x2e5818u: goto label_2e5818;
        case 0x2e581cu: goto label_2e581c;
        case 0x2e5820u: goto label_2e5820;
        case 0x2e5824u: goto label_2e5824;
        case 0x2e5828u: goto label_2e5828;
        case 0x2e582cu: goto label_2e582c;
        case 0x2e5830u: goto label_2e5830;
        case 0x2e5834u: goto label_2e5834;
        case 0x2e5838u: goto label_2e5838;
        case 0x2e583cu: goto label_2e583c;
        case 0x2e5840u: goto label_2e5840;
        case 0x2e5844u: goto label_2e5844;
        case 0x2e5848u: goto label_2e5848;
        case 0x2e584cu: goto label_2e584c;
        case 0x2e5850u: goto label_2e5850;
        case 0x2e5854u: goto label_2e5854;
        case 0x2e5858u: goto label_2e5858;
        case 0x2e585cu: goto label_2e585c;
        case 0x2e5860u: goto label_2e5860;
        case 0x2e5864u: goto label_2e5864;
        case 0x2e5868u: goto label_2e5868;
        case 0x2e586cu: goto label_2e586c;
        case 0x2e5870u: goto label_2e5870;
        case 0x2e5874u: goto label_2e5874;
        case 0x2e5878u: goto label_2e5878;
        case 0x2e587cu: goto label_2e587c;
        case 0x2e5880u: goto label_2e5880;
        case 0x2e5884u: goto label_2e5884;
        case 0x2e5888u: goto label_2e5888;
        case 0x2e588cu: goto label_2e588c;
        case 0x2e5890u: goto label_2e5890;
        case 0x2e5894u: goto label_2e5894;
        case 0x2e5898u: goto label_2e5898;
        case 0x2e589cu: goto label_2e589c;
        case 0x2e58a0u: goto label_2e58a0;
        case 0x2e58a4u: goto label_2e58a4;
        case 0x2e58a8u: goto label_2e58a8;
        case 0x2e58acu: goto label_2e58ac;
        case 0x2e58b0u: goto label_2e58b0;
        case 0x2e58b4u: goto label_2e58b4;
        case 0x2e58b8u: goto label_2e58b8;
        case 0x2e58bcu: goto label_2e58bc;
        case 0x2e58c0u: goto label_2e58c0;
        case 0x2e58c4u: goto label_2e58c4;
        case 0x2e58c8u: goto label_2e58c8;
        case 0x2e58ccu: goto label_2e58cc;
        case 0x2e58d0u: goto label_2e58d0;
        case 0x2e58d4u: goto label_2e58d4;
        case 0x2e58d8u: goto label_2e58d8;
        case 0x2e58dcu: goto label_2e58dc;
        case 0x2e58e0u: goto label_2e58e0;
        case 0x2e58e4u: goto label_2e58e4;
        case 0x2e58e8u: goto label_2e58e8;
        case 0x2e58ecu: goto label_2e58ec;
        case 0x2e58f0u: goto label_2e58f0;
        case 0x2e58f4u: goto label_2e58f4;
        case 0x2e58f8u: goto label_2e58f8;
        case 0x2e58fcu: goto label_2e58fc;
        case 0x2e5900u: goto label_2e5900;
        case 0x2e5904u: goto label_2e5904;
        case 0x2e5908u: goto label_2e5908;
        case 0x2e590cu: goto label_2e590c;
        case 0x2e5910u: goto label_2e5910;
        case 0x2e5914u: goto label_2e5914;
        case 0x2e5918u: goto label_2e5918;
        case 0x2e591cu: goto label_2e591c;
        case 0x2e5920u: goto label_2e5920;
        case 0x2e5924u: goto label_2e5924;
        case 0x2e5928u: goto label_2e5928;
        case 0x2e592cu: goto label_2e592c;
        case 0x2e5930u: goto label_2e5930;
        case 0x2e5934u: goto label_2e5934;
        case 0x2e5938u: goto label_2e5938;
        case 0x2e593cu: goto label_2e593c;
        case 0x2e5940u: goto label_2e5940;
        case 0x2e5944u: goto label_2e5944;
        case 0x2e5948u: goto label_2e5948;
        case 0x2e594cu: goto label_2e594c;
        case 0x2e5950u: goto label_2e5950;
        case 0x2e5954u: goto label_2e5954;
        case 0x2e5958u: goto label_2e5958;
        case 0x2e595cu: goto label_2e595c;
        case 0x2e5960u: goto label_2e5960;
        case 0x2e5964u: goto label_2e5964;
        case 0x2e5968u: goto label_2e5968;
        case 0x2e596cu: goto label_2e596c;
        case 0x2e5970u: goto label_2e5970;
        case 0x2e5974u: goto label_2e5974;
        case 0x2e5978u: goto label_2e5978;
        case 0x2e597cu: goto label_2e597c;
        case 0x2e5980u: goto label_2e5980;
        case 0x2e5984u: goto label_2e5984;
        case 0x2e5988u: goto label_2e5988;
        case 0x2e598cu: goto label_2e598c;
        case 0x2e5990u: goto label_2e5990;
        case 0x2e5994u: goto label_2e5994;
        case 0x2e5998u: goto label_2e5998;
        case 0x2e599cu: goto label_2e599c;
        case 0x2e59a0u: goto label_2e59a0;
        case 0x2e59a4u: goto label_2e59a4;
        case 0x2e59a8u: goto label_2e59a8;
        case 0x2e59acu: goto label_2e59ac;
        case 0x2e59b0u: goto label_2e59b0;
        case 0x2e59b4u: goto label_2e59b4;
        case 0x2e59b8u: goto label_2e59b8;
        case 0x2e59bcu: goto label_2e59bc;
        case 0x2e59c0u: goto label_2e59c0;
        case 0x2e59c4u: goto label_2e59c4;
        case 0x2e59c8u: goto label_2e59c8;
        case 0x2e59ccu: goto label_2e59cc;
        case 0x2e59d0u: goto label_2e59d0;
        case 0x2e59d4u: goto label_2e59d4;
        case 0x2e59d8u: goto label_2e59d8;
        case 0x2e59dcu: goto label_2e59dc;
        case 0x2e59e0u: goto label_2e59e0;
        case 0x2e59e4u: goto label_2e59e4;
        case 0x2e59e8u: goto label_2e59e8;
        case 0x2e59ecu: goto label_2e59ec;
        case 0x2e59f0u: goto label_2e59f0;
        case 0x2e59f4u: goto label_2e59f4;
        case 0x2e59f8u: goto label_2e59f8;
        case 0x2e59fcu: goto label_2e59fc;
        case 0x2e5a00u: goto label_2e5a00;
        case 0x2e5a04u: goto label_2e5a04;
        case 0x2e5a08u: goto label_2e5a08;
        case 0x2e5a0cu: goto label_2e5a0c;
        case 0x2e5a10u: goto label_2e5a10;
        case 0x2e5a14u: goto label_2e5a14;
        case 0x2e5a18u: goto label_2e5a18;
        case 0x2e5a1cu: goto label_2e5a1c;
        case 0x2e5a20u: goto label_2e5a20;
        case 0x2e5a24u: goto label_2e5a24;
        case 0x2e5a28u: goto label_2e5a28;
        case 0x2e5a2cu: goto label_2e5a2c;
        case 0x2e5a30u: goto label_2e5a30;
        case 0x2e5a34u: goto label_2e5a34;
        case 0x2e5a38u: goto label_2e5a38;
        case 0x2e5a3cu: goto label_2e5a3c;
        case 0x2e5a40u: goto label_2e5a40;
        case 0x2e5a44u: goto label_2e5a44;
        case 0x2e5a48u: goto label_2e5a48;
        case 0x2e5a4cu: goto label_2e5a4c;
        case 0x2e5a50u: goto label_2e5a50;
        case 0x2e5a54u: goto label_2e5a54;
        case 0x2e5a58u: goto label_2e5a58;
        case 0x2e5a5cu: goto label_2e5a5c;
        case 0x2e5a60u: goto label_2e5a60;
        case 0x2e5a64u: goto label_2e5a64;
        case 0x2e5a68u: goto label_2e5a68;
        case 0x2e5a6cu: goto label_2e5a6c;
        case 0x2e5a70u: goto label_2e5a70;
        case 0x2e5a74u: goto label_2e5a74;
        case 0x2e5a78u: goto label_2e5a78;
        case 0x2e5a7cu: goto label_2e5a7c;
        case 0x2e5a80u: goto label_2e5a80;
        case 0x2e5a84u: goto label_2e5a84;
        case 0x2e5a88u: goto label_2e5a88;
        case 0x2e5a8cu: goto label_2e5a8c;
        case 0x2e5a90u: goto label_2e5a90;
        case 0x2e5a94u: goto label_2e5a94;
        case 0x2e5a98u: goto label_2e5a98;
        case 0x2e5a9cu: goto label_2e5a9c;
        case 0x2e5aa0u: goto label_2e5aa0;
        case 0x2e5aa4u: goto label_2e5aa4;
        case 0x2e5aa8u: goto label_2e5aa8;
        case 0x2e5aacu: goto label_2e5aac;
        case 0x2e5ab0u: goto label_2e5ab0;
        case 0x2e5ab4u: goto label_2e5ab4;
        case 0x2e5ab8u: goto label_2e5ab8;
        case 0x2e5abcu: goto label_2e5abc;
        case 0x2e5ac0u: goto label_2e5ac0;
        case 0x2e5ac4u: goto label_2e5ac4;
        case 0x2e5ac8u: goto label_2e5ac8;
        case 0x2e5accu: goto label_2e5acc;
        case 0x2e5ad0u: goto label_2e5ad0;
        case 0x2e5ad4u: goto label_2e5ad4;
        case 0x2e5ad8u: goto label_2e5ad8;
        case 0x2e5adcu: goto label_2e5adc;
        case 0x2e5ae0u: goto label_2e5ae0;
        case 0x2e5ae4u: goto label_2e5ae4;
        case 0x2e5ae8u: goto label_2e5ae8;
        case 0x2e5aecu: goto label_2e5aec;
        case 0x2e5af0u: goto label_2e5af0;
        case 0x2e5af4u: goto label_2e5af4;
        case 0x2e5af8u: goto label_2e5af8;
        case 0x2e5afcu: goto label_2e5afc;
        case 0x2e5b00u: goto label_2e5b00;
        case 0x2e5b04u: goto label_2e5b04;
        case 0x2e5b08u: goto label_2e5b08;
        case 0x2e5b0cu: goto label_2e5b0c;
        case 0x2e5b10u: goto label_2e5b10;
        case 0x2e5b14u: goto label_2e5b14;
        case 0x2e5b18u: goto label_2e5b18;
        case 0x2e5b1cu: goto label_2e5b1c;
        case 0x2e5b20u: goto label_2e5b20;
        case 0x2e5b24u: goto label_2e5b24;
        case 0x2e5b28u: goto label_2e5b28;
        case 0x2e5b2cu: goto label_2e5b2c;
        case 0x2e5b30u: goto label_2e5b30;
        case 0x2e5b34u: goto label_2e5b34;
        case 0x2e5b38u: goto label_2e5b38;
        case 0x2e5b3cu: goto label_2e5b3c;
        case 0x2e5b40u: goto label_2e5b40;
        case 0x2e5b44u: goto label_2e5b44;
        case 0x2e5b48u: goto label_2e5b48;
        case 0x2e5b4cu: goto label_2e5b4c;
        case 0x2e5b50u: goto label_2e5b50;
        case 0x2e5b54u: goto label_2e5b54;
        case 0x2e5b58u: goto label_2e5b58;
        case 0x2e5b5cu: goto label_2e5b5c;
        case 0x2e5b60u: goto label_2e5b60;
        case 0x2e5b64u: goto label_2e5b64;
        case 0x2e5b68u: goto label_2e5b68;
        case 0x2e5b6cu: goto label_2e5b6c;
        case 0x2e5b70u: goto label_2e5b70;
        case 0x2e5b74u: goto label_2e5b74;
        case 0x2e5b78u: goto label_2e5b78;
        case 0x2e5b7cu: goto label_2e5b7c;
        case 0x2e5b80u: goto label_2e5b80;
        case 0x2e5b84u: goto label_2e5b84;
        case 0x2e5b88u: goto label_2e5b88;
        case 0x2e5b8cu: goto label_2e5b8c;
        case 0x2e5b90u: goto label_2e5b90;
        case 0x2e5b94u: goto label_2e5b94;
        case 0x2e5b98u: goto label_2e5b98;
        case 0x2e5b9cu: goto label_2e5b9c;
        case 0x2e5ba0u: goto label_2e5ba0;
        case 0x2e5ba4u: goto label_2e5ba4;
        case 0x2e5ba8u: goto label_2e5ba8;
        case 0x2e5bacu: goto label_2e5bac;
        case 0x2e5bb0u: goto label_2e5bb0;
        case 0x2e5bb4u: goto label_2e5bb4;
        case 0x2e5bb8u: goto label_2e5bb8;
        case 0x2e5bbcu: goto label_2e5bbc;
        case 0x2e5bc0u: goto label_2e5bc0;
        case 0x2e5bc4u: goto label_2e5bc4;
        default: break;
    }

    ctx->pc = 0x2e4950u;

label_2e4950:
    // 0x2e4950: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2e4950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2e4954:
    // 0x2e4954: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2e4954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2e4958:
    // 0x2e4958: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2e4958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2e495c:
    // 0x2e495c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2e495cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2e4960:
    // 0x2e4960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e4960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4964:
    // 0x2e4964: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2e4964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2e4968:
    // 0x2e4968: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2e4968u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e496c:
    // 0x2e496c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2e496cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2e4970:
    // 0x2e4970: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2e4970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2e4974:
    // 0x2e4974: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e4974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e4978:
    // 0x2e4978: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2e4978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2e497c:
    // 0x2e497c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e497cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2e4980:
    // 0x2e4980: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x2e4980u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_2e4984:
    // 0x2e4984: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2e4984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e4988:
    // 0x2e4988: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2e4988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e498c:
    // 0x2e498c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e498cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e4990:
    // 0x2e4990: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e4990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e4994:
    // 0x2e4994: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e4994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e4998:
    // 0x2e4998: 0x8c53fffc  lw          $s3, -0x4($v0)
    ctx->pc = 0x2e4998u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e499c:
    // 0x2e499c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e499cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e49a0:
    // 0x2e49a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e49a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e49a4:
    // 0x2e49a4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e49a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e49a8:
    // 0x2e49a8: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e49a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e49ac:
    // 0x2e49ac: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2e49b0:
    if (ctx->pc == 0x2E49B0u) {
        ctx->pc = 0x2E49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49ACu;
        // 0x2e49b0: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E49B4u;
        goto label_2e49b4;
    }
    ctx->pc = 0x2E49ACu;
    {
        const bool branch_taken_0x2e49ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49ACu;
        // 0x2e49b0: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e49ac) {
            ctx->pc = 0x2E49BCu;
            goto label_2e49bc;
        }
    }
    ctx->pc = 0x2E49B4u;
label_2e49b4:
    // 0x2e49b4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e49b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e49b8:
    // 0x2e49b8: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2e49b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e49bc:
    // 0x2e49bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e49bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e49c0:
    // 0x2e49c0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e49c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e49c4:
    // 0x2e49c4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_2e49c8:
    if (ctx->pc == 0x2E49C8u) {
        ctx->pc = 0x2E49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49C4u;
        // 0x2e49c8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E49CCu;
        goto label_2e49cc;
    }
    ctx->pc = 0x2E49C4u;
    {
        const bool branch_taken_0x2e49c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49C4u;
        // 0x2e49c8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e49c4) {
            ctx->pc = 0x2E49D0u;
            goto label_2e49d0;
        }
    }
    ctx->pc = 0x2E49CCu;
label_2e49cc:
    // 0x2e49cc: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e49ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e49d0:
    // 0x2e49d0: 0xc0b609c  jal         func_2D8270
label_2e49d4:
    if (ctx->pc == 0x2E49D4u) {
        ctx->pc = 0x2E49D8u;
        goto label_2e49d8;
    }
    ctx->pc = 0x2E49D0u;
    SET_GPR_U32(ctx, 31, 0x2E49D8u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E49D0u, 0x2E49D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E49D8u;
label_2e49d8:
    // 0x2e49d8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e49d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e49dc:
    // 0x2e49dc: 0x1443005a  bne         $v0, $v1, . + 4 + (0x5A << 2)
label_2e49e0:
    if (ctx->pc == 0x2E49E0u) {
        ctx->pc = 0x2E49E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49DCu;
        // 0x2e49e0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E49E4u;
        goto label_2e49e4;
    }
    ctx->pc = 0x2E49DCu;
    {
        const bool branch_taken_0x2e49dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E49E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49DCu;
        // 0x2e49e0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e49dc) {
            ctx->pc = 0x2E4B48u;
            goto label_2e4b48;
        }
    }
    ctx->pc = 0x2E49E4u;
label_2e49e4:
    // 0x2e49e4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e49e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e49e8:
    // 0x2e49e8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e49e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e49ec:
    // 0x2e49ec: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2e49ecu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e49f0:
    // 0x2e49f0: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e49f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e49f4:
    // 0x2e49f4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2e49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e49f8:
    // 0x2e49f8: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x2e49f8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_2e49fc:
    // 0x2e49fc: 0x5a200052  blezl       $s1, . + 4 + (0x52 << 2)
label_2e4a00:
    if (ctx->pc == 0x2E4A00u) {
        ctx->pc = 0x2E4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49FCu;
        // 0x2e4a00: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A04u;
        goto label_2e4a04;
    }
    ctx->pc = 0x2E49FCu;
    {
        const bool branch_taken_0x2e49fc = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x2e49fc) {
            ctx->pc = 0x2E4A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E49FCu;
            // 0x2e4a00: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4B48u;
            goto label_2e4b48;
        }
    }
    ctx->pc = 0x2E4A04u;
label_2e4a04:
    // 0x2e4a04: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e4a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e4a08:
    // 0x2e4a08: 0x3a310002  xori        $s1, $s1, 0x2
    ctx->pc = 0x2e4a08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
label_2e4a0c:
    // 0x2e4a0c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2e4a0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e4a10:
    // 0x2e4a10: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e4a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e4a14:
    // 0x2e4a14: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e4a18:
    if (ctx->pc == 0x2E4A18u) {
        ctx->pc = 0x2E4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A14u;
        // 0x2e4a18: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A1Cu;
        goto label_2e4a1c;
    }
    ctx->pc = 0x2E4A14u;
    {
        const bool branch_taken_0x2e4a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A14u;
        // 0x2e4a18: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4a14) {
            ctx->pc = 0x2E4A68u;
            goto label_2e4a68;
        }
    }
    ctx->pc = 0x2E4A1Cu;
label_2e4a1c:
    // 0x2e4a1c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e4a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4a20:
    // 0x2e4a20: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e4a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e4a24:
    // 0x2e4a24: 0x0  nop
    ctx->pc = 0x2e4a24u;
    // NOP
label_2e4a28:
    // 0x2e4a28: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2e4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e4a2c:
    // 0x2e4a2c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e4a30:
    // 0x2e4a30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e4a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e4a34:
    // 0x2e4a34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e4a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e4a38:
    // 0x2e4a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e4a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e4a3c:
    // 0x2e4a3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e4a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e4a40:
    // 0x2e4a40: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e4a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e4a44:
    // 0x2e4a44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e4a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e4a48:
    // 0x2e4a48: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e4a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e4a4c:
    // 0x2e4a4c: 0xa0f809  jalr        $a1
label_2e4a50:
    if (ctx->pc == 0x2E4A50u) {
        ctx->pc = 0x2E4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A4Cu;
        // 0x2e4a50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A54u;
        goto label_2e4a54;
    }
    ctx->pc = 0x2E4A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4A54u);
        ctx->pc = 0x2E4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A4Cu;
        // 0x2e4a50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4A4Cu, 0x2E4A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4A54u;
label_2e4a54:
    // 0x2e4a54: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e4a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e4a58:
    // 0x2e4a58: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e4a5c:
    if (ctx->pc == 0x2E4A5Cu) {
        ctx->pc = 0x2E4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A58u;
        // 0x2e4a5c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A60u;
        goto label_2e4a60;
    }
    ctx->pc = 0x2E4A58u;
    {
        const bool branch_taken_0x2e4a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A58u;
        // 0x2e4a5c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4a58) {
            ctx->pc = 0x2E4A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e4a28;
        }
    }
    ctx->pc = 0x2E4A60u;
label_2e4a60:
    // 0x2e4a60: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e4a64:
    // 0x2e4a64: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2e4a64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2e4a68:
    // 0x2e4a68: 0x8ed02cbc  lw          $s0, 0x2CBC($s6)
    ctx->pc = 0x2e4a68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 11452)));
label_2e4a6c:
    // 0x2e4a6c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e4a70:
    if (ctx->pc == 0x2E4A70u) {
        ctx->pc = 0x2E4A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A6Cu;
        // 0x2e4a70: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A74u;
        goto label_2e4a74;
    }
    ctx->pc = 0x2E4A6Cu;
    {
        const bool branch_taken_0x2e4a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A6Cu;
        // 0x2e4a70: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4a6c) {
            ctx->pc = 0x2E4ADCu;
            goto label_2e4adc;
        }
    }
    ctx->pc = 0x2E4A74u;
label_2e4a74:
    // 0x2e4a74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e4a78:
    // 0x2e4a78: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e4a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4a7c:
    // 0x2e4a7c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e4a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e4a80:
    // 0x2e4a80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e4a84:
    // 0x2e4a84: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e4a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e4a88:
    // 0x2e4a88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e4a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e4a8c:
    // 0x2e4a8c: 0xaec52cbc  sw          $a1, 0x2CBC($s6)
    ctx->pc = 0x2e4a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 11452), GPR_U32(ctx, 5));
label_2e4a90:
    // 0x2e4a90: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e4a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e4a94:
    // 0x2e4a94: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e4a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e4a98:
    // 0x2e4a98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e4a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e4a9c:
    // 0x2e4a9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e4a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e4aa0:
    // 0x2e4aa0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e4aa4:
    if (ctx->pc == 0x2E4AA4u) {
        ctx->pc = 0x2E4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AA0u;
        // 0x2e4aa4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4AA8u;
        goto label_2e4aa8;
    }
    ctx->pc = 0x2E4AA0u;
    {
        const bool branch_taken_0x2e4aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4aa0) {
            ctx->pc = 0x2E4AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4AA0u;
            // 0x2e4aa4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4ABCu;
            goto label_2e4abc;
        }
    }
    ctx->pc = 0x2E4AA8u;
label_2e4aa8:
    // 0x2e4aa8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e4aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e4aac:
    // 0x2e4aac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e4aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e4ab0:
    // 0x2e4ab0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e4ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e4ab4:
    // 0x2e4ab4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e4ab8:
    if (ctx->pc == 0x2E4AB8u) {
        ctx->pc = 0x2E4AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AB4u;
        // 0x2e4ab8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4ABCu;
        goto label_2e4abc;
    }
    ctx->pc = 0x2E4AB4u;
    {
        const bool branch_taken_0x2e4ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AB4u;
        // 0x2e4ab8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ab4) {
            ctx->pc = 0x2E4AD0u;
            goto label_2e4ad0;
        }
    }
    ctx->pc = 0x2E4ABCu;
label_2e4abc:
    // 0x2e4abc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e4abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e4ac0:
    // 0x2e4ac0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e4ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e4ac4:
    // 0x2e4ac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e4ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e4ac8:
    // 0x2e4ac8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e4ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e4acc:
    // 0x2e4acc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e4accu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e4ad0:
    // 0x2e4ad0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2e4ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2e4ad4:
    // 0x2e4ad4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e4ad8:
    if (ctx->pc == 0x2E4AD8u) {
        ctx->pc = 0x2E4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AD4u;
        // 0x2e4ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4ADCu;
        goto label_2e4adc;
    }
    ctx->pc = 0x2E4AD4u;
    {
        const bool branch_taken_0x2e4ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AD4u;
        // 0x2e4ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ad4) {
            ctx->pc = 0x2E4B10u;
            goto label_2e4b10;
        }
    }
    ctx->pc = 0x2E4ADCu;
label_2e4adc:
    // 0x2e4adc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e4adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e4ae0:
    // 0x2e4ae0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e4ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e4ae4:
    // 0x2e4ae4: 0x40f809  jalr        $v0
label_2e4ae8:
    if (ctx->pc == 0x2E4AE8u) {
        ctx->pc = 0x2E4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AE4u;
        // 0x2e4ae8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4AECu;
        goto label_2e4aec;
    }
    ctx->pc = 0x2E4AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E4AECu);
        ctx->pc = 0x2E4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AE4u;
        // 0x2e4ae8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4AE4u, 0x2E4AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4AECu;
label_2e4aec:
    // 0x2e4aec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e4aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e4af0:
    // 0x2e4af0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e4af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e4af4:
    // 0x2e4af4: 0xc0ca318  jal         func_328C60
label_2e4af8:
    if (ctx->pc == 0x2E4AF8u) {
        ctx->pc = 0x2E4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AF4u;
        // 0x2e4af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4AFCu;
        goto label_2e4afc;
    }
    ctx->pc = 0x2E4AF4u;
    SET_GPR_U32(ctx, 31, 0x2E4AFCu);
    ctx->pc = 0x2E4AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4AF4u;
    // 0x2e4af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E4AF4u, 0x2E4AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4AFCu;
label_2e4afc:
    // 0x2e4afc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e4afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e4b00:
    // 0x2e4b00: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2e4b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2e4b04:
    // 0x2e4b04: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e4b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e4b08:
    // 0x2e4b08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e4b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b0c:
    // 0x2e4b0c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e4b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e4b10:
    // 0x2e4b10: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2e4b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e4b14:
    // 0x2e4b14: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2e4b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e4b18:
    // 0x2e4b18: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e4b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e4b1c:
    // 0x2e4b1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e4b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e4b20:
    // 0x2e4b20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e4b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e4b24:
    // 0x2e4b24: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e4b24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e4b28:
    // 0x2e4b28: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x2e4b28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_2e4b2c:
    // 0x2e4b2c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e4b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e4b30:
    // 0x2e4b30: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e4b30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e4b34:
    // 0x2e4b34: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e4b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e4b38:
    // 0x2e4b38: 0x60f809  jalr        $v1
label_2e4b3c:
    if (ctx->pc == 0x2E4B3Cu) {
        ctx->pc = 0x2E4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B38u;
        // 0x2e4b3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B40u;
        goto label_2e4b40;
    }
    ctx->pc = 0x2E4B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E4B40u);
        ctx->pc = 0x2E4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B38u;
        // 0x2e4b3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4B38u, 0x2E4B40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4B40u;
label_2e4b40:
    // 0x2e4b40: 0x10000417  b           . + 4 + (0x417 << 2)
label_2e4b44:
    if (ctx->pc == 0x2E4B44u) {
        ctx->pc = 0x2E4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B40u;
        // 0x2e4b44: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B48u;
        goto label_2e4b48;
    }
    ctx->pc = 0x2E4B40u;
    {
        const bool branch_taken_0x2e4b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B40u;
        // 0x2e4b44: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4b40) {
            ctx->pc = 0x2E5BA0u;
            goto label_2e5ba0;
        }
    }
    ctx->pc = 0x2E4B48u;
label_2e4b48:
    // 0x2e4b48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e4b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4b4c:
    // 0x2e4b4c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e4b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e4b50:
    // 0x2e4b50: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2e4b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e4b54:
    // 0x2e4b54: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_2e4b58:
    if (ctx->pc == 0x2E4B58u) {
        ctx->pc = 0x2E4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B54u;
        // 0x2e4b58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B5Cu;
        goto label_2e4b5c;
    }
    ctx->pc = 0x2E4B54u;
    {
        const bool branch_taken_0x2e4b54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B54u;
        // 0x2e4b58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4b54) {
            ctx->pc = 0x2E4B64u;
            goto label_2e4b64;
        }
    }
    ctx->pc = 0x2E4B5Cu;
label_2e4b5c:
    // 0x2e4b5c: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4b60:
    // 0x2e4b60: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e4b60u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4b64:
    // 0x2e4b64: 0x54c0001b  bnel        $a2, $zero, . + 4 + (0x1B << 2)
label_2e4b68:
    if (ctx->pc == 0x2E4B68u) {
        ctx->pc = 0x2E4B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B64u;
        // 0x2e4b68: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B6Cu;
        goto label_2e4b6c;
    }
    ctx->pc = 0x2E4B64u;
    {
        const bool branch_taken_0x2e4b64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4b64) {
            ctx->pc = 0x2E4B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4B64u;
            // 0x2e4b68: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4BD4u;
            goto label_2e4bd4;
        }
    }
    ctx->pc = 0x2E4B6Cu;
label_2e4b6c:
    // 0x2e4b6c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e4b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e4b70:
    // 0x2e4b70: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e4b74:
    if (ctx->pc == 0x2E4B74u) {
        ctx->pc = 0x2E4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B70u;
        // 0x2e4b74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B78u;
        goto label_2e4b78;
    }
    ctx->pc = 0x2E4B70u;
    {
        const bool branch_taken_0x2e4b70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B70u;
        // 0x2e4b74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4b70) {
            ctx->pc = 0x2E4B80u;
            goto label_2e4b80;
        }
    }
    ctx->pc = 0x2E4B78u;
label_2e4b78:
    // 0x2e4b78: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4b7c:
    // 0x2e4b7c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4b7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4b80:
    // 0x2e4b80: 0x54600014  bnel        $v1, $zero, . + 4 + (0x14 << 2)
label_2e4b84:
    if (ctx->pc == 0x2E4B84u) {
        ctx->pc = 0x2E4B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B80u;
        // 0x2e4b84: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B88u;
        goto label_2e4b88;
    }
    ctx->pc = 0x2E4B80u;
    {
        const bool branch_taken_0x2e4b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4b80) {
            ctx->pc = 0x2E4B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4B80u;
            // 0x2e4b84: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4BD4u;
            goto label_2e4bd4;
        }
    }
    ctx->pc = 0x2E4B88u;
label_2e4b88:
    // 0x2e4b88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e4b8c:
    // 0x2e4b8c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e4b90:
    if (ctx->pc == 0x2E4B90u) {
        ctx->pc = 0x2E4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B8Cu;
        // 0x2e4b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B94u;
        goto label_2e4b94;
    }
    ctx->pc = 0x2E4B8Cu;
    {
        const bool branch_taken_0x2e4b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B8Cu;
        // 0x2e4b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4b8c) {
            ctx->pc = 0x2E4B9Cu;
            goto label_2e4b9c;
        }
    }
    ctx->pc = 0x2E4B94u;
label_2e4b94:
    // 0x2e4b94: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4b98:
    // 0x2e4b98: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4b98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4b9c:
    // 0x2e4b9c: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2e4ba0:
    if (ctx->pc == 0x2E4BA0u) {
        ctx->pc = 0x2E4BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B9Cu;
        // 0x2e4ba0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BA4u;
        goto label_2e4ba4;
    }
    ctx->pc = 0x2E4B9Cu;
    {
        const bool branch_taken_0x2e4b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4b9c) {
            ctx->pc = 0x2E4BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4B9Cu;
            // 0x2e4ba0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4BD4u;
            goto label_2e4bd4;
        }
    }
    ctx->pc = 0x2E4BA4u;
label_2e4ba4:
    // 0x2e4ba4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e4ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4ba8:
    // 0x2e4ba8: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
label_2e4bac:
    if (ctx->pc == 0x2E4BACu) {
        ctx->pc = 0x2E4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BA8u;
        // 0x2e4bac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BB0u;
        goto label_2e4bb0;
    }
    ctx->pc = 0x2E4BA8u;
    {
        const bool branch_taken_0x2e4ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BA8u;
        // 0x2e4bac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ba8) {
            ctx->pc = 0x2E4BBCu;
            goto label_2e4bbc;
        }
    }
    ctx->pc = 0x2E4BB0u;
label_2e4bb0:
    // 0x2e4bb0: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e4bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e4bb4:
    // 0x2e4bb4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2e4bb8:
    if (ctx->pc == 0x2E4BB8u) {
        ctx->pc = 0x2E4BBCu;
        goto label_2e4bbc;
    }
    ctx->pc = 0x2E4BB4u;
    {
        const bool branch_taken_0x2e4bb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4bb4) {
            ctx->pc = 0x2E4BC8u;
            goto label_2e4bc8;
        }
    }
    ctx->pc = 0x2E4BBCu;
label_2e4bbc:
    // 0x2e4bbc: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4bc0:
    // 0x2e4bc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e4bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4bc4:
    // 0x2e4bc4: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x2e4bc4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_2e4bc8:
    // 0x2e4bc8: 0x10c00024  beqz        $a2, . + 4 + (0x24 << 2)
label_2e4bcc:
    if (ctx->pc == 0x2E4BCCu) {
        ctx->pc = 0x2E4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BC8u;
        // 0x2e4bcc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BD0u;
        goto label_2e4bd0;
    }
    ctx->pc = 0x2E4BC8u;
    {
        const bool branch_taken_0x2e4bc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BC8u;
        // 0x2e4bcc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4bc8) {
            ctx->pc = 0x2E4C5Cu;
            goto label_2e4c5c;
        }
    }
    ctx->pc = 0x2E4BD0u;
label_2e4bd0:
    // 0x2e4bd0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e4bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e4bd4:
    // 0x2e4bd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e4bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4bd8:
    // 0x2e4bd8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e4bdc:
    // 0x2e4bdc: 0x3046003f  andi        $a2, $v0, 0x3F
    ctx->pc = 0x2e4bdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e4be0:
    // 0x2e4be0: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
label_2e4be4:
    if (ctx->pc == 0x2E4BE4u) {
        ctx->pc = 0x2E4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BE0u;
        // 0x2e4be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BE8u;
        goto label_2e4be8;
    }
    ctx->pc = 0x2E4BE0u;
    {
        const bool branch_taken_0x2e4be0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BE0u;
        // 0x2e4be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4be0) {
            ctx->pc = 0x2E4BF0u;
            goto label_2e4bf0;
        }
    }
    ctx->pc = 0x2E4BE8u;
label_2e4be8:
    // 0x2e4be8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4bec:
    // 0x2e4bec: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2e4becu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4bf0:
    // 0x2e4bf0: 0x14e0001e  bnez        $a3, . + 4 + (0x1E << 2)
label_2e4bf4:
    if (ctx->pc == 0x2E4BF4u) {
        ctx->pc = 0x2E4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BF0u;
        // 0x2e4bf4: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4BF8u;
        goto label_2e4bf8;
    }
    ctx->pc = 0x2E4BF0u;
    {
        const bool branch_taken_0x2e4bf0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BF0u;
        // 0x2e4bf4: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4bf0) {
            ctx->pc = 0x2E4C6Cu;
            goto label_2e4c6c;
        }
    }
    ctx->pc = 0x2E4BF8u;
label_2e4bf8:
    // 0x2e4bf8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e4bfc:
    // 0x2e4bfc: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
label_2e4c00:
    if (ctx->pc == 0x2E4C00u) {
        ctx->pc = 0x2E4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BFCu;
        // 0x2e4c00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C04u;
        goto label_2e4c04;
    }
    ctx->pc = 0x2E4BFCu;
    {
        const bool branch_taken_0x2e4bfc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4BFCu;
        // 0x2e4c00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4bfc) {
            ctx->pc = 0x2E4C0Cu;
            goto label_2e4c0c;
        }
    }
    ctx->pc = 0x2E4C04u;
label_2e4c04:
    // 0x2e4c04: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4c08:
    // 0x2e4c08: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4c08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4c0c:
    // 0x2e4c0c: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
label_2e4c10:
    if (ctx->pc == 0x2E4C10u) {
        ctx->pc = 0x2E4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C0Cu;
        // 0x2e4c10: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C14u;
        goto label_2e4c14;
    }
    ctx->pc = 0x2E4C0Cu;
    {
        const bool branch_taken_0x2e4c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C0Cu;
        // 0x2e4c10: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c0c) {
            ctx->pc = 0x2E4C6Cu;
            goto label_2e4c6c;
        }
    }
    ctx->pc = 0x2E4C14u;
label_2e4c14:
    // 0x2e4c14: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e4c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e4c18:
    // 0x2e4c18: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
label_2e4c1c:
    if (ctx->pc == 0x2E4C1Cu) {
        ctx->pc = 0x2E4C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C18u;
        // 0x2e4c1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C20u;
        goto label_2e4c20;
    }
    ctx->pc = 0x2E4C18u;
    {
        const bool branch_taken_0x2e4c18 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C18u;
        // 0x2e4c1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c18) {
            ctx->pc = 0x2E4C28u;
            goto label_2e4c28;
        }
    }
    ctx->pc = 0x2E4C20u;
label_2e4c20:
    // 0x2e4c20: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4c24:
    // 0x2e4c24: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4c24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4c28:
    // 0x2e4c28: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
label_2e4c2c:
    if (ctx->pc == 0x2E4C2Cu) {
        ctx->pc = 0x2E4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C28u;
        // 0x2e4c2c: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C30u;
        goto label_2e4c30;
    }
    ctx->pc = 0x2E4C28u;
    {
        const bool branch_taken_0x2e4c28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C28u;
        // 0x2e4c2c: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c28) {
            ctx->pc = 0x2E4C6Cu;
            goto label_2e4c6c;
        }
    }
    ctx->pc = 0x2E4C30u;
label_2e4c30:
    // 0x2e4c30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e4c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4c34:
    // 0x2e4c34: 0x10c30004  beq         $a2, $v1, . + 4 + (0x4 << 2)
label_2e4c38:
    if (ctx->pc == 0x2E4C38u) {
        ctx->pc = 0x2E4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C34u;
        // 0x2e4c38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C3Cu;
        goto label_2e4c3c;
    }
    ctx->pc = 0x2E4C34u;
    {
        const bool branch_taken_0x2e4c34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C34u;
        // 0x2e4c38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c34) {
            ctx->pc = 0x2E4C48u;
            goto label_2e4c48;
        }
    }
    ctx->pc = 0x2E4C3Cu;
label_2e4c3c:
    // 0x2e4c3c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e4c40:
    // 0x2e4c40: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
label_2e4c44:
    if (ctx->pc == 0x2E4C44u) {
        ctx->pc = 0x2E4C48u;
        goto label_2e4c48;
    }
    ctx->pc = 0x2E4C40u;
    {
        const bool branch_taken_0x2e4c40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4c40) {
            ctx->pc = 0x2E4C54u;
            goto label_2e4c54;
        }
    }
    ctx->pc = 0x2E4C48u;
label_2e4c48:
    // 0x2e4c48: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4c4c:
    // 0x2e4c4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e4c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4c50:
    // 0x2e4c50: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x2e4c50u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_2e4c54:
    // 0x2e4c54: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
label_2e4c58:
    if (ctx->pc == 0x2E4C58u) {
        ctx->pc = 0x2E4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C54u;
        // 0x2e4c58: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C5Cu;
        goto label_2e4c5c;
    }
    ctx->pc = 0x2E4C54u;
    {
        const bool branch_taken_0x2e4c54 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C54u;
        // 0x2e4c58: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c54) {
            ctx->pc = 0x2E4C6Cu;
            goto label_2e4c6c;
        }
    }
    ctx->pc = 0x2E4C5Cu;
label_2e4c5c:
    // 0x2e4c5c: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e4c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e4c60:
    // 0x2e4c60: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e4c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e4c64:
    // 0x2e4c64: 0x1462037b  bne         $v1, $v0, . + 4 + (0x37B << 2)
label_2e4c68:
    if (ctx->pc == 0x2E4C68u) {
        ctx->pc = 0x2E4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C64u;
        // 0x2e4c68: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C6Cu;
        goto label_2e4c6c;
    }
    ctx->pc = 0x2E4C64u;
    {
        const bool branch_taken_0x2e4c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C64u;
        // 0x2e4c68: 0x30a28000  andi        $v0, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c64) {
            ctx->pc = 0x2E5A54u;
            goto label_2e5a54;
        }
    }
    ctx->pc = 0x2E4C6Cu;
label_2e4c6c:
    // 0x2e4c6c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2e4c70:
    if (ctx->pc == 0x2E4C70u) {
        ctx->pc = 0x2E4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C6Cu;
        // 0x2e4c70: 0x30a2003f  andi        $v0, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C74u;
        goto label_2e4c74;
    }
    ctx->pc = 0x2E4C6Cu;
    {
        const bool branch_taken_0x2e4c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C6Cu;
        // 0x2e4c70: 0x30a2003f  andi        $v0, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c6c) {
            ctx->pc = 0x2E4C80u;
            goto label_2e4c80;
        }
    }
    ctx->pc = 0x2E4C74u;
label_2e4c74:
    // 0x2e4c74: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e4c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4c78:
    // 0x2e4c78: 0x1000037b  b           . + 4 + (0x37B << 2)
label_2e4c7c:
    if (ctx->pc == 0x2E4C7Cu) {
        ctx->pc = 0x2E4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C78u;
        // 0x2e4c7c: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C80u;
        goto label_2e4c80;
    }
    ctx->pc = 0x2E4C78u;
    {
        const bool branch_taken_0x2e4c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C78u;
        // 0x2e4c7c: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c78) {
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E4C80u;
label_2e4c80:
    // 0x2e4c80: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x2e4c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e4c84:
    // 0x2e4c84: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2e4c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2e4c88:
    // 0x2e4c88: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2e4c8c:
    if (ctx->pc == 0x2E4C8Cu) {
        ctx->pc = 0x2E4C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C88u;
        // 0x2e4c8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C90u;
        goto label_2e4c90;
    }
    ctx->pc = 0x2E4C88u;
    {
        const bool branch_taken_0x2e4c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C88u;
        // 0x2e4c8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c88) {
            ctx->pc = 0x2E4CB4u;
            goto label_2e4cb4;
        }
    }
    ctx->pc = 0x2E4C90u;
label_2e4c90:
    // 0x2e4c90: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e4c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e4c94:
    // 0x2e4c94: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
label_2e4c98:
    if (ctx->pc == 0x2E4C98u) {
        ctx->pc = 0x2E4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C94u;
        // 0x2e4c98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4C9Cu;
        goto label_2e4c9c;
    }
    ctx->pc = 0x2E4C94u;
    {
        const bool branch_taken_0x2e4c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2E4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4C94u;
        // 0x2e4c98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4c94) {
            ctx->pc = 0x2E4CA4u;
            goto label_2e4ca4;
        }
    }
    ctx->pc = 0x2E4C9Cu;
label_2e4c9c:
    // 0x2e4c9c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4ca0:
    // 0x2e4ca0: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x2e4ca0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_2e4ca4:
    // 0x2e4ca4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2e4ca8:
    if (ctx->pc == 0x2E4CA8u) {
        ctx->pc = 0x2E4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CA4u;
        // 0x2e4ca8: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4CACu;
        goto label_2e4cac;
    }
    ctx->pc = 0x2E4CA4u;
    {
        const bool branch_taken_0x2e4ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CA4u;
        // 0x2e4ca8: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ca4) {
            ctx->pc = 0x2E4CB4u;
            goto label_2e4cb4;
        }
    }
    ctx->pc = 0x2E4CACu;
label_2e4cac:
    // 0x2e4cac: 0x1000035e  b           . + 4 + (0x35E << 2)
label_2e4cb0:
    if (ctx->pc == 0x2E4CB0u) {
        ctx->pc = 0x2E4CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CACu;
        // 0x2e4cb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4CB4u;
        goto label_2e4cb4;
    }
    ctx->pc = 0x2E4CACu;
    {
        const bool branch_taken_0x2e4cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CACu;
        // 0x2e4cb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4cac) {
            ctx->pc = 0x2E5A28u;
            goto label_2e5a28;
        }
    }
    ctx->pc = 0x2E4CB4u;
label_2e4cb4:
    // 0x2e4cb4: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x2e4cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e4cb8:
    // 0x2e4cb8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2e4cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e4cbc:
    // 0x2e4cbc: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e4cc0:
    if (ctx->pc == 0x2E4CC0u) {
        ctx->pc = 0x2E4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CBCu;
        // 0x2e4cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4CC4u;
        goto label_2e4cc4;
    }
    ctx->pc = 0x2E4CBCu;
    {
        const bool branch_taken_0x2e4cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CBCu;
        // 0x2e4cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4cbc) {
            ctx->pc = 0x2E4CCCu;
            goto label_2e4ccc;
        }
    }
    ctx->pc = 0x2E4CC4u;
label_2e4cc4:
    // 0x2e4cc4: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4cc8:
    // 0x2e4cc8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4cc8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4ccc:
    // 0x2e4ccc: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_2e4cd0:
    if (ctx->pc == 0x2E4CD0u) {
        ctx->pc = 0x2E4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CCCu;
        // 0x2e4cd0: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4CD4u;
        goto label_2e4cd4;
    }
    ctx->pc = 0x2E4CCCu;
    {
        const bool branch_taken_0x2e4ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CCCu;
        // 0x2e4cd0: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ccc) {
            ctx->pc = 0x2E4D14u;
            goto label_2e4d14;
        }
    }
    ctx->pc = 0x2E4CD4u;
label_2e4cd4:
    // 0x2e4cd4: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e4cd8:
    if (ctx->pc == 0x2E4CD8u) {
        ctx->pc = 0x2E4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CD4u;
        // 0x2e4cd8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4CDCu;
        goto label_2e4cdc;
    }
    ctx->pc = 0x2E4CD4u;
    {
        const bool branch_taken_0x2e4cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CD4u;
        // 0x2e4cd8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4cd4) {
            ctx->pc = 0x2E4CE4u;
            goto label_2e4ce4;
        }
    }
    ctx->pc = 0x2E4CDCu;
label_2e4cdc:
    // 0x2e4cdc: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4ce0:
    // 0x2e4ce0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4ce0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4ce4:
    // 0x2e4ce4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_2e4ce8:
    if (ctx->pc == 0x2E4CE8u) {
        ctx->pc = 0x2E4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CE4u;
        // 0x2e4ce8: 0x30a3003f  andi        $v1, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4CECu;
        goto label_2e4cec;
    }
    ctx->pc = 0x2E4CE4u;
    {
        const bool branch_taken_0x2e4ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CE4u;
        // 0x2e4ce8: 0x30a3003f  andi        $v1, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ce4) {
            ctx->pc = 0x2E4D18u;
            goto label_2e4d18;
        }
    }
    ctx->pc = 0x2E4CECu;
label_2e4cec:
    // 0x2e4cec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e4cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e4cf0:
    // 0x2e4cf0: 0xc0c5bba  jal         func_316EE8
label_2e4cf4:
    if (ctx->pc == 0x2E4CF4u) {
        ctx->pc = 0x2E4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CF0u;
        // 0x2e4cf4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4CF8u;
        goto label_2e4cf8;
    }
    ctx->pc = 0x2E4CF0u;
    SET_GPR_U32(ctx, 31, 0x2E4CF8u);
    ctx->pc = 0x2E4CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4CF0u;
    // 0x2e4cf4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E4CF0u, 0x2E4CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4CF8u;
label_2e4cf8:
    // 0x2e4cf8: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x2e4cf8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
label_2e4cfc:
    // 0x2e4cfc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e4cfcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2e4d00:
    // 0x2e4d00: 0xc0c5bba  jal         func_316EE8
label_2e4d04:
    if (ctx->pc == 0x2E4D04u) {
        ctx->pc = 0x2E4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D00u;
        // 0x2e4d04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4D08u;
        goto label_2e4d08;
    }
    ctx->pc = 0x2E4D00u;
    SET_GPR_U32(ctx, 31, 0x2E4D08u);
    ctx->pc = 0x2E4D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4D00u;
    // 0x2e4d04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E4D00u, 0x2E4D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4D08u;
label_2e4d08:
    // 0x2e4d08: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x2e4d08u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e4d0c:
    // 0x2e4d0c: 0x100002e6  b           . + 4 + (0x2E6 << 2)
label_2e4d10:
    if (ctx->pc == 0x2E4D10u) {
        ctx->pc = 0x2E4D14u;
        goto label_2e4d14;
    }
    ctx->pc = 0x2E4D0Cu;
    {
        const bool branch_taken_0x2e4d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4d0c) {
            ctx->pc = 0x2E58A8u;
            goto label_2e58a8;
        }
    }
    ctx->pc = 0x2E4D14u;
label_2e4d14:
    // 0x2e4d14: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e4d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e4d18:
    // 0x2e4d18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e4d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4d1c:
    // 0x2e4d1c: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2e4d20:
    if (ctx->pc == 0x2E4D20u) {
        ctx->pc = 0x2E4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D1Cu;
        // 0x2e4d20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4D24u;
        goto label_2e4d24;
    }
    ctx->pc = 0x2E4D1Cu;
    {
        const bool branch_taken_0x2e4d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D1Cu;
        // 0x2e4d20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4d1c) {
            ctx->pc = 0x2E4D30u;
            goto label_2e4d30;
        }
    }
    ctx->pc = 0x2E4D24u;
label_2e4d24:
    // 0x2e4d24: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e4d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e4d28:
    // 0x2e4d28: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e4d2c:
    if (ctx->pc == 0x2E4D2Cu) {
        ctx->pc = 0x2E4D30u;
        goto label_2e4d30;
    }
    ctx->pc = 0x2E4D28u;
    {
        const bool branch_taken_0x2e4d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4d28) {
            ctx->pc = 0x2E4D3Cu;
            goto label_2e4d3c;
        }
    }
    ctx->pc = 0x2E4D30u;
label_2e4d30:
    // 0x2e4d30: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4d34:
    // 0x2e4d34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e4d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4d38:
    // 0x2e4d38: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2e4d38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2e4d3c:
    // 0x2e4d3c: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
label_2e4d40:
    if (ctx->pc == 0x2E4D40u) {
        ctx->pc = 0x2E4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D3Cu;
        // 0x2e4d40: 0x3083003f  andi        $v1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4D44u;
        goto label_2e4d44;
    }
    ctx->pc = 0x2E4D3Cu;
    {
        const bool branch_taken_0x2e4d3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D3Cu;
        // 0x2e4d40: 0x3083003f  andi        $v1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4d3c) {
            ctx->pc = 0x2E4DD8u;
            goto label_2e4dd8;
        }
    }
    ctx->pc = 0x2E4D44u;
label_2e4d44:
    // 0x2e4d44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e4d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4d48:
    // 0x2e4d48: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2e4d4c:
    if (ctx->pc == 0x2E4D4Cu) {
        ctx->pc = 0x2E4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D48u;
        // 0x2e4d4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4D50u;
        goto label_2e4d50;
    }
    ctx->pc = 0x2E4D48u;
    {
        const bool branch_taken_0x2e4d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D48u;
        // 0x2e4d4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4d48) {
            ctx->pc = 0x2E4D5Cu;
            goto label_2e4d5c;
        }
    }
    ctx->pc = 0x2E4D50u;
label_2e4d50:
    // 0x2e4d50: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e4d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e4d54:
    // 0x2e4d54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e4d58:
    if (ctx->pc == 0x2E4D58u) {
        ctx->pc = 0x2E4D5Cu;
        goto label_2e4d5c;
    }
    ctx->pc = 0x2E4D54u;
    {
        const bool branch_taken_0x2e4d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4d54) {
            ctx->pc = 0x2E4D68u;
            goto label_2e4d68;
        }
    }
    ctx->pc = 0x2E4D5Cu;
label_2e4d5c:
    // 0x2e4d5c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4d60:
    // 0x2e4d60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e4d60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4d64:
    // 0x2e4d64: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2e4d64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2e4d68:
    // 0x2e4d68: 0x10e0001b  beqz        $a3, . + 4 + (0x1B << 2)
label_2e4d6c:
    if (ctx->pc == 0x2E4D6Cu) {
        ctx->pc = 0x2E4D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D68u;
        // 0x2e4d6c: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4D70u;
        goto label_2e4d70;
    }
    ctx->pc = 0x2E4D68u;
    {
        const bool branch_taken_0x2e4d68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D68u;
        // 0x2e4d6c: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4d68) {
            ctx->pc = 0x2E4DD8u;
            goto label_2e4dd8;
        }
    }
    ctx->pc = 0x2E4D70u;
label_2e4d70:
    // 0x2e4d70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e4d70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4d74:
    // 0x2e4d74: 0x10500002  beq         $v0, $s0, . + 4 + (0x2 << 2)
label_2e4d78:
    if (ctx->pc == 0x2E4D78u) {
        ctx->pc = 0x2E4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D74u;
        // 0x2e4d78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4D7Cu;
        goto label_2e4d7c;
    }
    ctx->pc = 0x2E4D74u;
    {
        const bool branch_taken_0x2e4d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2E4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D74u;
        // 0x2e4d78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4d74) {
            ctx->pc = 0x2E4D80u;
            goto label_2e4d80;
        }
    }
    ctx->pc = 0x2E4D7Cu;
label_2e4d7c:
    // 0x2e4d7c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2e4d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2e4d80:
    // 0x2e4d80: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x2e4d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e4d84:
    // 0x2e4d84: 0x10500002  beq         $v0, $s0, . + 4 + (0x2 << 2)
label_2e4d88:
    if (ctx->pc == 0x2E4D88u) {
        ctx->pc = 0x2E4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D84u;
        // 0x2e4d88: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4D8Cu;
        goto label_2e4d8c;
    }
    ctx->pc = 0x2E4D84u;
    {
        const bool branch_taken_0x2e4d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2E4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D84u;
        // 0x2e4d88: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4d84) {
            ctx->pc = 0x2E4D90u;
            goto label_2e4d90;
        }
    }
    ctx->pc = 0x2E4D8Cu;
label_2e4d8c:
    // 0x2e4d8c: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x2e4d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2e4d90:
    // 0x2e4d90: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x2e4d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e4d94:
    // 0x2e4d94: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x2e4d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2e4d98:
    // 0x2e4d98: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2e4d98u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e4d9c:
    // 0x2e4d9c: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e4d9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e4da0:
    // 0x2e4da0: 0x14c20009  bne         $a2, $v0, . + 4 + (0x9 << 2)
label_2e4da4:
    if (ctx->pc == 0x2E4DA4u) {
        ctx->pc = 0x2E4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DA0u;
        // 0x2e4da4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4DA8u;
        goto label_2e4da8;
    }
    ctx->pc = 0x2E4DA0u;
    {
        const bool branch_taken_0x2e4da0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DA0u;
        // 0x2e4da4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4da0) {
            ctx->pc = 0x2E4DC8u;
            goto label_2e4dc8;
        }
    }
    ctx->pc = 0x2E4DA8u;
label_2e4da8:
    // 0x2e4da8: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2e4dac:
    if (ctx->pc == 0x2E4DACu) {
        ctx->pc = 0x2E4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DA8u;
        // 0x2e4dac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4DB0u;
        goto label_2e4db0;
    }
    ctx->pc = 0x2E4DA8u;
    {
        const bool branch_taken_0x2e4da8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DA8u;
        // 0x2e4dac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4da8) {
            ctx->pc = 0x2E4DB8u;
            goto label_2e4db8;
        }
    }
    ctx->pc = 0x2E4DB0u;
label_2e4db0:
    // 0x2e4db0: 0x10000005  b           . + 4 + (0x5 << 2)
label_2e4db4:
    if (ctx->pc == 0x2E4DB4u) {
        ctx->pc = 0x2E4DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DB0u;
        // 0x2e4db4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4DB8u;
        goto label_2e4db8;
    }
    ctx->pc = 0x2E4DB0u;
    {
        const bool branch_taken_0x2e4db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DB0u;
        // 0x2e4db4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4db0) {
            ctx->pc = 0x2E4DC8u;
            goto label_2e4dc8;
        }
    }
    ctx->pc = 0x2E4DB8u;
label_2e4db8:
    // 0x2e4db8: 0xc1eb582  jal         func_7AD608
label_2e4dbc:
    if (ctx->pc == 0x2E4DBCu) {
        ctx->pc = 0x2E4DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DB8u;
        // 0x2e4dbc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4DC0u;
        goto label_2e4dc0;
    }
    ctx->pc = 0x2E4DB8u;
    SET_GPR_U32(ctx, 31, 0x2E4DC0u);
    ctx->pc = 0x2E4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4DB8u;
    // 0x2e4dbc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2E4DB8u, 0x2E4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4DC0u;
label_2e4dc0:
    // 0x2e4dc0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e4dc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4dc4:
    // 0x2e4dc4: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x2e4dc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
label_2e4dc8:
    // 0x2e4dc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e4dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4dcc:
    // 0x2e4dcc: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x2e4dccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
label_2e4dd0:
    // 0x2e4dd0: 0x10000325  b           . + 4 + (0x325 << 2)
label_2e4dd4:
    if (ctx->pc == 0x2E4DD4u) {
        ctx->pc = 0x2E4DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DD0u;
        // 0x2e4dd4: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4DD8u;
        goto label_2e4dd8;
    }
    ctx->pc = 0x2E4DD0u;
    {
        const bool branch_taken_0x2e4dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DD0u;
        // 0x2e4dd4: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4dd0) {
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E4DD8u;
label_2e4dd8:
    // 0x2e4dd8: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e4dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e4ddc:
    // 0x2e4ddc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e4de0:
    // 0x2e4de0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e4de4:
    if (ctx->pc == 0x2E4DE4u) {
        ctx->pc = 0x2E4DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DE0u;
        // 0x2e4de4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4DE8u;
        goto label_2e4de8;
    }
    ctx->pc = 0x2E4DE0u;
    {
        const bool branch_taken_0x2e4de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DE0u;
        // 0x2e4de4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4de0) {
            ctx->pc = 0x2E4DF0u;
            goto label_2e4df0;
        }
    }
    ctx->pc = 0x2E4DE8u;
label_2e4de8:
    // 0x2e4de8: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4dec:
    // 0x2e4dec: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e4decu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4df0:
    // 0x2e4df0: 0x54c00009  bnel        $a2, $zero, . + 4 + (0x9 << 2)
label_2e4df4:
    if (ctx->pc == 0x2E4DF4u) {
        ctx->pc = 0x2E4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DF0u;
        // 0x2e4df4: 0x3085003f  andi        $a1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4DF8u;
        goto label_2e4df8;
    }
    ctx->pc = 0x2E4DF0u;
    {
        const bool branch_taken_0x2e4df0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4df0) {
            ctx->pc = 0x2E4DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4DF0u;
            // 0x2e4df4: 0x3085003f  andi        $a1, $a0, 0x3F (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4E18u;
            goto label_2e4e18;
        }
    }
    ctx->pc = 0x2E4DF8u;
label_2e4df8:
    // 0x2e4df8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e4df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e4dfc:
    // 0x2e4dfc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e4e00:
    if (ctx->pc == 0x2E4E00u) {
        ctx->pc = 0x2E4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DFCu;
        // 0x2e4e00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E04u;
        goto label_2e4e04;
    }
    ctx->pc = 0x2E4DFCu;
    {
        const bool branch_taken_0x2e4dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4DFCu;
        // 0x2e4e00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4dfc) {
            ctx->pc = 0x2E4E0Cu;
            goto label_2e4e0c;
        }
    }
    ctx->pc = 0x2E4E04u;
label_2e4e04:
    // 0x2e4e04: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e4e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e4e08:
    // 0x2e4e08: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e4e08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4e0c:
    // 0x2e4e0c: 0x10c000f7  beqz        $a2, . + 4 + (0xF7 << 2)
label_2e4e10:
    if (ctx->pc == 0x2E4E10u) {
        ctx->pc = 0x2E4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E0Cu;
        // 0x2e4e10: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E14u;
        goto label_2e4e14;
    }
    ctx->pc = 0x2E4E0Cu;
    {
        const bool branch_taken_0x2e4e0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E0Cu;
        // 0x2e4e10: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4e0c) {
            ctx->pc = 0x2E51ECu;
            goto label_2e51ec;
        }
    }
    ctx->pc = 0x2E4E14u;
label_2e4e14:
    // 0x2e4e14: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x2e4e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e4e18:
    // 0x2e4e18: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e4e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e4e1c:
    // 0x2e4e1c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2e4e20:
    if (ctx->pc == 0x2E4E20u) {
        ctx->pc = 0x2E4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E1Cu;
        // 0x2e4e20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E24u;
        goto label_2e4e24;
    }
    ctx->pc = 0x2E4E1Cu;
    {
        const bool branch_taken_0x2e4e1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E1Cu;
        // 0x2e4e20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4e1c) {
            ctx->pc = 0x2E4E2Cu;
            goto label_2e4e2c;
        }
    }
    ctx->pc = 0x2E4E24u;
label_2e4e24:
    // 0x2e4e24: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4e28:
    // 0x2e4e28: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4e28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4e2c:
    // 0x2e4e2c: 0x146000ec  bnez        $v1, . + 4 + (0xEC << 2)
label_2e4e30:
    if (ctx->pc == 0x2E4E30u) {
        ctx->pc = 0x2E4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E2Cu;
        // 0x2e4e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E34u;
        goto label_2e4e34;
    }
    ctx->pc = 0x2E4E2Cu;
    {
        const bool branch_taken_0x2e4e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E2Cu;
        // 0x2e4e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4e2c) {
            ctx->pc = 0x2E51E0u;
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E4E34u;
label_2e4e34:
    // 0x2e4e34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e4e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e4e38:
    // 0x2e4e38: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2e4e3c:
    if (ctx->pc == 0x2E4E3Cu) {
        ctx->pc = 0x2E4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E38u;
        // 0x2e4e3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E40u;
        goto label_2e4e40;
    }
    ctx->pc = 0x2E4E38u;
    {
        const bool branch_taken_0x2e4e38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E38u;
        // 0x2e4e3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4e38) {
            ctx->pc = 0x2E4E48u;
            goto label_2e4e48;
        }
    }
    ctx->pc = 0x2E4E40u;
label_2e4e40:
    // 0x2e4e40: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4e44:
    // 0x2e4e44: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4e44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4e48:
    // 0x2e4e48: 0x146000e5  bnez        $v1, . + 4 + (0xE5 << 2)
label_2e4e4c:
    if (ctx->pc == 0x2E4E4Cu) {
        ctx->pc = 0x2E4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E48u;
        // 0x2e4e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E50u;
        goto label_2e4e50;
    }
    ctx->pc = 0x2E4E48u;
    {
        const bool branch_taken_0x2e4e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E48u;
        // 0x2e4e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4e48) {
            ctx->pc = 0x2E51E0u;
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E4E50u;
label_2e4e50:
    // 0x2e4e50: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e4e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4e54:
    // 0x2e4e54: 0x10a60004  beq         $a1, $a2, . + 4 + (0x4 << 2)
label_2e4e58:
    if (ctx->pc == 0x2E4E58u) {
        ctx->pc = 0x2E4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E54u;
        // 0x2e4e58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E5Cu;
        goto label_2e4e5c;
    }
    ctx->pc = 0x2E4E54u;
    {
        const bool branch_taken_0x2e4e54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E54u;
        // 0x2e4e58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4e54) {
            ctx->pc = 0x2E4E68u;
            goto label_2e4e68;
        }
    }
    ctx->pc = 0x2E4E5Cu;
label_2e4e5c:
    // 0x2e4e5c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e4e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e4e60:
    // 0x2e4e60: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_2e4e64:
    if (ctx->pc == 0x2E4E64u) {
        ctx->pc = 0x2E4E68u;
        goto label_2e4e68;
    }
    ctx->pc = 0x2E4E60u;
    {
        const bool branch_taken_0x2e4e60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4e60) {
            ctx->pc = 0x2E4E74u;
            goto label_2e4e74;
        }
    }
    ctx->pc = 0x2E4E68u;
label_2e4e68:
    // 0x2e4e68: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4e6c:
    // 0x2e4e6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e4e6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4e70:
    // 0x2e4e70: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x2e4e70u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_2e4e74:
    // 0x2e4e74: 0x106000cc  beqz        $v1, . + 4 + (0xCC << 2)
label_2e4e78:
    if (ctx->pc == 0x2E4E78u) {
        ctx->pc = 0x2E4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E74u;
        // 0x2e4e78: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E7Cu;
        goto label_2e4e7c;
    }
    ctx->pc = 0x2E4E74u;
    {
        const bool branch_taken_0x2e4e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E74u;
        // 0x2e4e78: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4e74) {
            ctx->pc = 0x2E51A8u;
            goto label_2e51a8;
        }
    }
    ctx->pc = 0x2E4E7Cu;
label_2e4e7c:
    // 0x2e4e7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e4e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e4e80:
    // 0x2e4e80: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e4e80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e4e84:
    // 0x2e4e84: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e4e88:
    // 0x2e4e88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e4e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e4e8c:
    // 0x2e4e8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e4e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e4e90:
    // 0x2e4e90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e4e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e4e94:
    // 0x2e4e94: 0xc0c5c68  jal         func_3171A0
label_2e4e98:
    if (ctx->pc == 0x2E4E98u) {
        ctx->pc = 0x2E4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4E94u;
        // 0x2e4e98: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4E9Cu;
        goto label_2e4e9c;
    }
    ctx->pc = 0x2E4E94u;
    SET_GPR_U32(ctx, 31, 0x2E4E9Cu);
    ctx->pc = 0x2E4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E94u;
    // 0x2e4e98: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E4E94u, 0x2E4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E9Cu;
label_2e4e9c:
    // 0x2e4e9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e4e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e4ea0:
    // 0x2e4ea0: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2e4ea0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e4ea4:
    // 0x2e4ea4: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2e4ea8:
    if (ctx->pc == 0x2E4EA8u) {
        ctx->pc = 0x2E4EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EA4u;
        // 0x2e4ea8: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4EACu;
        goto label_2e4eac;
    }
    ctx->pc = 0x2E4EA4u;
    {
        const bool branch_taken_0x2e4ea4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4ea4) {
            ctx->pc = 0x2E4EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4EA4u;
            // 0x2e4ea8: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4EDCu;
            goto label_2e4edc;
        }
    }
    ctx->pc = 0x2E4EACu;
label_2e4eac:
    // 0x2e4eac: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e4eacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e4eb0:
    // 0x2e4eb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4eb4:
    // 0x2e4eb4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4eb8:
    // 0x2e4eb8: 0x146000c8  bnez        $v1, . + 4 + (0xC8 << 2)
label_2e4ebc:
    if (ctx->pc == 0x2E4EBCu) {
        ctx->pc = 0x2E4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EB8u;
        // 0x2e4ebc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4EC0u;
        goto label_2e4ec0;
    }
    ctx->pc = 0x2E4EB8u;
    {
        const bool branch_taken_0x2e4eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EB8u;
        // 0x2e4ebc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4eb8) {
            ctx->pc = 0x2E51DCu;
            goto label_2e51dc;
        }
    }
    ctx->pc = 0x2E4EC0u;
label_2e4ec0:
    // 0x2e4ec0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4ec4:
    // 0x2e4ec4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e4ec8:
    // 0x2e4ec8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e4ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4ecc:
    // 0x2e4ecc: 0xa0f809  jalr        $a1
label_2e4ed0:
    if (ctx->pc == 0x2E4ED0u) {
        ctx->pc = 0x2E4ED4u;
        goto label_2e4ed4;
    }
    ctx->pc = 0x2E4ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4ED4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4ECCu, 0x2E4ED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4ED4u;
label_2e4ed4:
    // 0x2e4ed4: 0x100000c2  b           . + 4 + (0xC2 << 2)
label_2e4ed8:
    if (ctx->pc == 0x2E4ED8u) {
        ctx->pc = 0x2E4ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4ED4u;
        // 0x2e4ed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4EDCu;
        goto label_2e4edc;
    }
    ctx->pc = 0x2E4ED4u;
    {
        const bool branch_taken_0x2e4ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4ED4u;
        // 0x2e4ed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ed4) {
            ctx->pc = 0x2E51E0u;
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E4EDCu;
label_2e4edc:
    // 0x2e4edc: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2e4edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2e4ee0:
    // 0x2e4ee0: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_2e4ee4:
    if (ctx->pc == 0x2E4EE4u) {
        ctx->pc = 0x2E4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EE0u;
        // 0x2e4ee4: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4EE8u;
        goto label_2e4ee8;
    }
    ctx->pc = 0x2E4EE0u;
    {
        const bool branch_taken_0x2e4ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EE0u;
        // 0x2e4ee4: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ee0) {
            ctx->pc = 0x2E4F58u;
            goto label_2e4f58;
        }
    }
    ctx->pc = 0x2E4EE8u;
label_2e4ee8:
    // 0x2e4ee8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2e4ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e4eec:
    // 0x2e4eec: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_2e4ef0:
    if (ctx->pc == 0x2E4EF0u) {
        ctx->pc = 0x2E4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EECu;
        // 0x2e4ef0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4EF4u;
        goto label_2e4ef4;
    }
    ctx->pc = 0x2E4EECu;
    {
        const bool branch_taken_0x2e4eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EECu;
        // 0x2e4ef0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4eec) {
            ctx->pc = 0x2E4F5Cu;
            goto label_2e4f5c;
        }
    }
    ctx->pc = 0x2E4EF4u;
label_2e4ef4:
    // 0x2e4ef4: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2e4ef4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2e4ef8:
    // 0x2e4ef8: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2e4ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2e4efc:
    // 0x2e4efc: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_2e4f00:
    if (ctx->pc == 0x2E4F00u) {
        ctx->pc = 0x2E4F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EFCu;
        // 0x2e4f00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F04u;
        goto label_2e4f04;
    }
    ctx->pc = 0x2E4EFCu;
    {
        const bool branch_taken_0x2e4efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4EFCu;
        // 0x2e4f00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4efc) {
            ctx->pc = 0x2E4F5Cu;
            goto label_2e4f5c;
        }
    }
    ctx->pc = 0x2E4F04u;
label_2e4f04:
    // 0x2e4f04: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2e4f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e4f08:
    // 0x2e4f08: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2e4f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2e4f0c:
    // 0x2e4f0c: 0xc0cae88  jal         func_32BA20
label_2e4f10:
    if (ctx->pc == 0x2E4F10u) {
        ctx->pc = 0x2E4F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F0Cu;
        // 0x2e4f10: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F14u;
        goto label_2e4f14;
    }
    ctx->pc = 0x2E4F0Cu;
    SET_GPR_U32(ctx, 31, 0x2E4F14u);
    ctx->pc = 0x2E4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F0Cu;
    // 0x2e4f10: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2E4F0Cu, 0x2E4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4F14u;
label_2e4f14:
    // 0x2e4f14: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2e4f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2e4f18:
    // 0x2e4f18: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2e4f18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e4f1c:
    // 0x2e4f1c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_2e4f20:
    if (ctx->pc == 0x2E4F20u) {
        ctx->pc = 0x2E4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F1Cu;
        // 0x2e4f20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F24u;
        goto label_2e4f24;
    }
    ctx->pc = 0x2E4F1Cu;
    {
        const bool branch_taken_0x2e4f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F1Cu;
        // 0x2e4f20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4f1c) {
            ctx->pc = 0x2E4F5Cu;
            goto label_2e4f5c;
        }
    }
    ctx->pc = 0x2E4F24u;
label_2e4f24:
    // 0x2e4f24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e4f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e4f28:
    // 0x2e4f28: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e4f28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e4f2c:
    // 0x2e4f2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4f30:
    // 0x2e4f30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4f34:
    // 0x2e4f34: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e4f38:
    if (ctx->pc == 0x2E4F38u) {
        ctx->pc = 0x2E4F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F34u;
        // 0x2e4f38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F3Cu;
        goto label_2e4f3c;
    }
    ctx->pc = 0x2E4F34u;
    {
        const bool branch_taken_0x2e4f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F34u;
        // 0x2e4f38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4f34) {
            ctx->pc = 0x2E4F50u;
            goto label_2e4f50;
        }
    }
    ctx->pc = 0x2E4F3Cu;
label_2e4f3c:
    // 0x2e4f3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e4f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4f40:
    // 0x2e4f40: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e4f44:
    // 0x2e4f44: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e4f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4f48:
    // 0x2e4f48: 0xa0f809  jalr        $a1
label_2e4f4c:
    if (ctx->pc == 0x2E4F4Cu) {
        ctx->pc = 0x2E4F50u;
        goto label_2e4f50;
    }
    ctx->pc = 0x2E4F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4F50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4F48u, 0x2E4F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4F50u;
label_2e4f50:
    // 0x2e4f50: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_2e4f54:
    if (ctx->pc == 0x2E4F54u) {
        ctx->pc = 0x2E4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F50u;
        // 0x2e4f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F58u;
        goto label_2e4f58;
    }
    ctx->pc = 0x2E4F50u;
    {
        const bool branch_taken_0x2e4f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F50u;
        // 0x2e4f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4f50) {
            ctx->pc = 0x2E51E0u;
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E4F58u;
label_2e4f58:
    // 0x2e4f58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e4f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e4f5c:
    // 0x2e4f5c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2e4f5cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4f60:
    // 0x2e4f60: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2e4f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e4f64:
    // 0x2e4f64: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e4f64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e4f68:
    // 0x2e4f68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e4f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e4f6c:
    // 0x2e4f6c: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2e4f6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2e4f70:
    // 0x2e4f70: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2e4f74:
    if (ctx->pc == 0x2E4F74u) {
        ctx->pc = 0x2E4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F70u;
        // 0x2e4f74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F78u;
        goto label_2e4f78;
    }
    ctx->pc = 0x2E4F70u;
    {
        const bool branch_taken_0x2e4f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F70u;
        // 0x2e4f74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4f70) {
            ctx->pc = 0x2E4FE0u;
            goto label_2e4fe0;
        }
    }
    ctx->pc = 0x2E4F78u;
label_2e4f78:
    // 0x2e4f78: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2e4f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e4f7c:
    // 0x2e4f7c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2e4f80:
    if (ctx->pc == 0x2E4F80u) {
        ctx->pc = 0x2E4F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F7Cu;
        // 0x2e4f80: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F84u;
        goto label_2e4f84;
    }
    ctx->pc = 0x2E4F7Cu;
    {
        const bool branch_taken_0x2e4f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F7Cu;
        // 0x2e4f80: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4f7c) {
            ctx->pc = 0x2E4FE0u;
            goto label_2e4fe0;
        }
    }
    ctx->pc = 0x2E4F84u;
label_2e4f84:
    // 0x2e4f84: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2e4f88:
    if (ctx->pc == 0x2E4F88u) {
        ctx->pc = 0x2E4F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F84u;
        // 0x2e4f88: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F8Cu;
        goto label_2e4f8c;
    }
    ctx->pc = 0x2E4F84u;
    {
        const bool branch_taken_0x2e4f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F84u;
        // 0x2e4f88: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4f84) {
            ctx->pc = 0x2E4FE0u;
            goto label_2e4fe0;
        }
    }
    ctx->pc = 0x2E4F8Cu;
label_2e4f8c:
    // 0x2e4f8c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2e4f90:
    if (ctx->pc == 0x2E4F90u) {
        ctx->pc = 0x2E4F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F8Cu;
        // 0x2e4f90: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4F94u;
        goto label_2e4f94;
    }
    ctx->pc = 0x2E4F8Cu;
    {
        const bool branch_taken_0x2e4f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4F8Cu;
        // 0x2e4f90: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4f8c) {
            ctx->pc = 0x2E4FE0u;
            goto label_2e4fe0;
        }
    }
    ctx->pc = 0x2E4F94u;
label_2e4f94:
    // 0x2e4f94: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e4f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e4f98:
    // 0x2e4f98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e4f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e4f9c:
    // 0x2e4f9c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e4f9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e4fa0:
    // 0x2e4fa0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e4fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e4fa4:
    // 0x2e4fa4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2e4fa8:
    if (ctx->pc == 0x2E4FA8u) {
        ctx->pc = 0x2E4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FA4u;
        // 0x2e4fa8: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4FACu;
        goto label_2e4fac;
    }
    ctx->pc = 0x2E4FA4u;
    {
        const bool branch_taken_0x2e4fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4fa4) {
            ctx->pc = 0x2E4FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4FA4u;
            // 0x2e4fa8: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4FE4u;
            goto label_2e4fe4;
        }
    }
    ctx->pc = 0x2E4FACu;
label_2e4fac:
    // 0x2e4fac: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e4facu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e4fb0:
    // 0x2e4fb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4fb4:
    // 0x2e4fb4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4fb8:
    // 0x2e4fb8: 0x14600088  bnez        $v1, . + 4 + (0x88 << 2)
label_2e4fbc:
    if (ctx->pc == 0x2E4FBCu) {
        ctx->pc = 0x2E4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FB8u;
        // 0x2e4fbc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4FC0u;
        goto label_2e4fc0;
    }
    ctx->pc = 0x2E4FB8u;
    {
        const bool branch_taken_0x2e4fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FB8u;
        // 0x2e4fbc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4fb8) {
            ctx->pc = 0x2E51DCu;
            goto label_2e51dc;
        }
    }
    ctx->pc = 0x2E4FC0u;
label_2e4fc0:
    // 0x2e4fc0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e4fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4fc4:
    // 0x2e4fc4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e4fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4fc8:
    // 0x2e4fc8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e4fcc:
    // 0x2e4fcc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e4fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4fd0:
    // 0x2e4fd0: 0xa0f809  jalr        $a1
label_2e4fd4:
    if (ctx->pc == 0x2E4FD4u) {
        ctx->pc = 0x2E4FD8u;
        goto label_2e4fd8;
    }
    ctx->pc = 0x2E4FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4FD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4FD0u, 0x2E4FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4FD8u;
label_2e4fd8:
    // 0x2e4fd8: 0x10000081  b           . + 4 + (0x81 << 2)
label_2e4fdc:
    if (ctx->pc == 0x2E4FDCu) {
        ctx->pc = 0x2E4FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FD8u;
        // 0x2e4fdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4FE0u;
        goto label_2e4fe0;
    }
    ctx->pc = 0x2E4FD8u;
    {
        const bool branch_taken_0x2e4fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FD8u;
        // 0x2e4fdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4fd8) {
            ctx->pc = 0x2E51E0u;
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E4FE0u;
label_2e4fe0:
    // 0x2e4fe0: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2e4fe0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e4fe4:
    // 0x2e4fe4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e4fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e4fe8:
    // 0x2e4fe8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2e4fec:
    if (ctx->pc == 0x2E4FECu) {
        ctx->pc = 0x2E4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FE8u;
        // 0x2e4fec: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4FF0u;
        goto label_2e4ff0;
    }
    ctx->pc = 0x2E4FE8u;
    {
        const bool branch_taken_0x2e4fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FE8u;
        // 0x2e4fec: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4fe8) {
            ctx->pc = 0x2E5018u;
            goto label_2e5018;
        }
    }
    ctx->pc = 0x2E4FF0u;
label_2e4ff0:
    // 0x2e4ff0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2e4ff4:
    if (ctx->pc == 0x2E4FF4u) {
        ctx->pc = 0x2E4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FF0u;
        // 0x2e4ff4: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4FF8u;
        goto label_2e4ff8;
    }
    ctx->pc = 0x2E4FF0u;
    {
        const bool branch_taken_0x2e4ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FF0u;
        // 0x2e4ff4: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ff0) {
            ctx->pc = 0x2E5018u;
            goto label_2e5018;
        }
    }
    ctx->pc = 0x2E4FF8u;
label_2e4ff8:
    // 0x2e4ff8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2e4ffc:
    if (ctx->pc == 0x2E4FFCu) {
        ctx->pc = 0x2E4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FF8u;
        // 0x2e4ffc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5000u;
        goto label_2e5000;
    }
    ctx->pc = 0x2E4FF8u;
    {
        const bool branch_taken_0x2e4ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FF8u;
        // 0x2e4ffc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ff8) {
            ctx->pc = 0x2E5018u;
            goto label_2e5018;
        }
    }
    ctx->pc = 0x2E5000u;
label_2e5000:
    // 0x2e5000: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e5000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e5004:
    // 0x2e5004: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e5004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e5008:
    // 0x2e5008: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e5008u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e500c:
    // 0x2e500c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e500cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e5010:
    // 0x2e5010: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2e5014:
    if (ctx->pc == 0x2E5014u) {
        ctx->pc = 0x2E5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5010u;
        // 0x2e5014: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5018u;
        goto label_2e5018;
    }
    ctx->pc = 0x2E5010u;
    {
        const bool branch_taken_0x2e5010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5010) {
            ctx->pc = 0x2E5014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5010u;
            // 0x2e5014: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5020u;
            goto label_2e5020;
        }
    }
    ctx->pc = 0x2E5018u;
label_2e5018:
    // 0x2e5018: 0x1000000d  b           . + 4 + (0xD << 2)
label_2e501c:
    if (ctx->pc == 0x2E501Cu) {
        ctx->pc = 0x2E501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5018u;
        // 0x2e501c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5020u;
        goto label_2e5020;
    }
    ctx->pc = 0x2E5018u;
    {
        const bool branch_taken_0x2e5018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5018u;
        // 0x2e501c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5018) {
            ctx->pc = 0x2E5050u;
            goto label_2e5050;
        }
    }
    ctx->pc = 0x2E5020u;
label_2e5020:
    // 0x2e5020: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5024:
    // 0x2e5024: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5028:
    // 0x2e5028: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
label_2e502c:
    if (ctx->pc == 0x2E502Cu) {
        ctx->pc = 0x2E502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5028u;
        // 0x2e502c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5030u;
        goto label_2e5030;
    }
    ctx->pc = 0x2E5028u;
    {
        const bool branch_taken_0x2e5028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5028u;
        // 0x2e502c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5028) {
            ctx->pc = 0x2E51DCu;
            goto label_2e51dc;
        }
    }
    ctx->pc = 0x2E5030u;
label_2e5030:
    // 0x2e5030: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e5030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e5034:
    // 0x2e5034: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e5034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e5038:
    // 0x2e5038: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e503c:
    // 0x2e503c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e503cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5040:
    // 0x2e5040: 0xa0f809  jalr        $a1
label_2e5044:
    if (ctx->pc == 0x2E5044u) {
        ctx->pc = 0x2E5048u;
        goto label_2e5048;
    }
    ctx->pc = 0x2E5040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E5048u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5040u, 0x2E5048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5048u;
label_2e5048:
    // 0x2e5048: 0x10000065  b           . + 4 + (0x65 << 2)
label_2e504c:
    if (ctx->pc == 0x2E504Cu) {
        ctx->pc = 0x2E504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5048u;
        // 0x2e504c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5050u;
        goto label_2e5050;
    }
    ctx->pc = 0x2E5048u;
    {
        const bool branch_taken_0x2e5048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5048u;
        // 0x2e504c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5048) {
            ctx->pc = 0x2E51E0u;
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E5050u;
label_2e5050:
    // 0x2e5050: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e5050u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e5054:
    // 0x2e5054: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e5054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e5058:
    // 0x2e5058: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_2e505c:
    if (ctx->pc == 0x2E505Cu) {
        ctx->pc = 0x2E505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5058u;
        // 0x2e505c: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5060u;
        goto label_2e5060;
    }
    ctx->pc = 0x2E5058u;
    {
        const bool branch_taken_0x2e5058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5058u;
        // 0x2e505c: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5058) {
            ctx->pc = 0x2E5174u;
            goto label_2e5174;
        }
    }
    ctx->pc = 0x2E5060u;
label_2e5060:
    // 0x2e5060: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2e5060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_2e5064:
    // 0x2e5064: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2e5064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e5068:
    // 0x2e5068: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2e5068u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e506c:
    // 0x2e506c: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2e506cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2e5070:
    // 0x2e5070: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2e5070u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2e5074:
    // 0x2e5074: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2e5074u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e5078:
    // 0x2e5078: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2e5078u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e507c:
    // 0x2e507c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2e507cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2e5080:
    // 0x2e5080: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2e5080u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e5084:
    // 0x2e5084: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e5084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e5088:
    // 0x2e5088: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2e508c:
    if (ctx->pc == 0x2E508Cu) {
        ctx->pc = 0x2E508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5088u;
        // 0x2e508c: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5090u;
        goto label_2e5090;
    }
    ctx->pc = 0x2E5088u;
    {
        const bool branch_taken_0x2e5088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5088u;
        // 0x2e508c: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5088) {
            ctx->pc = 0x2E50A0u;
            goto label_2e50a0;
        }
    }
    ctx->pc = 0x2E5090u;
label_2e5090:
    // 0x2e5090: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2e5094:
    if (ctx->pc == 0x2E5094u) {
        ctx->pc = 0x2E5094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5090u;
        // 0x2e5094: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5098u;
        goto label_2e5098;
    }
    ctx->pc = 0x2E5090u;
    {
        const bool branch_taken_0x2e5090 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5090u;
        // 0x2e5094: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5090) {
            ctx->pc = 0x2E50A4u;
            goto label_2e50a4;
        }
    }
    ctx->pc = 0x2E5098u;
label_2e5098:
    // 0x2e5098: 0x10000031  b           . + 4 + (0x31 << 2)
label_2e509c:
    if (ctx->pc == 0x2E509Cu) {
        ctx->pc = 0x2E509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5098u;
        // 0x2e509c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50A0u;
        goto label_2e50a0;
    }
    ctx->pc = 0x2E5098u;
    {
        const bool branch_taken_0x2e5098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5098u;
        // 0x2e509c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5098) {
            ctx->pc = 0x2E5160u;
            goto label_2e5160;
        }
    }
    ctx->pc = 0x2E50A0u;
label_2e50a0:
    // 0x2e50a0: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2e50a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2e50a4:
    // 0x2e50a4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2e50a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e50a8:
    // 0x2e50a8: 0x5464001d  bnel        $v1, $a0, . + 4 + (0x1D << 2)
label_2e50ac:
    if (ctx->pc == 0x2E50ACu) {
        ctx->pc = 0x2E50ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50A8u;
        // 0x2e50ac: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50B0u;
        goto label_2e50b0;
    }
    ctx->pc = 0x2E50A8u;
    {
        const bool branch_taken_0x2e50a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e50a8) {
            ctx->pc = 0x2E50ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E50A8u;
            // 0x2e50ac: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5120u;
            goto label_2e5120;
        }
    }
    ctx->pc = 0x2E50B0u;
label_2e50b0:
    // 0x2e50b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e50b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e50b4:
    // 0x2e50b4: 0x10e20019  beq         $a3, $v0, . + 4 + (0x19 << 2)
label_2e50b8:
    if (ctx->pc == 0x2E50B8u) {
        ctx->pc = 0x2E50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50B4u;
        // 0x2e50b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50BCu;
        goto label_2e50bc;
    }
    ctx->pc = 0x2E50B4u;
    {
        const bool branch_taken_0x2e50b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50B4u;
        // 0x2e50b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e50b4) {
            ctx->pc = 0x2E511Cu;
            goto label_2e511c;
        }
    }
    ctx->pc = 0x2E50BCu;
label_2e50bc:
    // 0x2e50bc: 0x54e20007  bnel        $a3, $v0, . + 4 + (0x7 << 2)
label_2e50c0:
    if (ctx->pc == 0x2E50C0u) {
        ctx->pc = 0x2E50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50BCu;
        // 0x2e50c0: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50C4u;
        goto label_2e50c4;
    }
    ctx->pc = 0x2E50BCu;
    {
        const bool branch_taken_0x2e50bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e50bc) {
            ctx->pc = 0x2E50C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E50BCu;
            // 0x2e50c0: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E50DCu;
            goto label_2e50dc;
        }
    }
    ctx->pc = 0x2E50C4u;
label_2e50c4:
    // 0x2e50c4: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2e50c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e50c8:
    // 0x2e50c8: 0x504a001b  beql        $v0, $t2, . + 4 + (0x1B << 2)
label_2e50cc:
    if (ctx->pc == 0x2E50CCu) {
        ctx->pc = 0x2E50CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50C8u;
        // 0x2e50cc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50D0u;
        goto label_2e50d0;
    }
    ctx->pc = 0x2E50C8u;
    {
        const bool branch_taken_0x2e50c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2e50c8) {
            ctx->pc = 0x2E50CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E50C8u;
            // 0x2e50cc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5138u;
            goto label_2e5138;
        }
    }
    ctx->pc = 0x2E50D0u;
label_2e50d0:
    // 0x2e50d0: 0x50490019  beql        $v0, $t1, . + 4 + (0x19 << 2)
label_2e50d4:
    if (ctx->pc == 0x2E50D4u) {
        ctx->pc = 0x2E50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50D0u;
        // 0x2e50d4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50D8u;
        goto label_2e50d8;
    }
    ctx->pc = 0x2E50D0u;
    {
        const bool branch_taken_0x2e50d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x2e50d0) {
            ctx->pc = 0x2E50D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E50D0u;
            // 0x2e50d4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5138u;
            goto label_2e5138;
        }
    }
    ctx->pc = 0x2E50D8u;
label_2e50d8:
    // 0x2e50d8: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x2e50d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e50dc:
    // 0x2e50dc: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2e50dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e50e0:
    // 0x2e50e0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2e50e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2e50e4:
    // 0x2e50e4: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_2e50e8:
    if (ctx->pc == 0x2E50E8u) {
        ctx->pc = 0x2E50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50E4u;
        // 0x2e50e8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50ECu;
        goto label_2e50ec;
    }
    ctx->pc = 0x2E50E4u;
    {
        const bool branch_taken_0x2e50e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e50e4) {
            ctx->pc = 0x2E50E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E50E4u;
            // 0x2e50e8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5164u;
            goto label_2e5164;
        }
    }
    ctx->pc = 0x2E50ECu;
label_2e50ec:
    // 0x2e50ec: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2e50ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2e50f0:
    // 0x2e50f0: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2e50f4:
    if (ctx->pc == 0x2E50F4u) {
        ctx->pc = 0x2E50F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50F0u;
        // 0x2e50f4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E50F8u;
        goto label_2e50f8;
    }
    ctx->pc = 0x2E50F0u;
    {
        const bool branch_taken_0x2e50f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2e50f0) {
            ctx->pc = 0x2E50F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E50F0u;
            // 0x2e50f4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5114u;
            goto label_2e5114;
        }
    }
    ctx->pc = 0x2E50F8u;
label_2e50f8:
    // 0x2e50f8: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2e50fc:
    if (ctx->pc == 0x2E50FCu) {
        ctx->pc = 0x2E50FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50F8u;
        // 0x2e50fc: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5100u;
        goto label_2e5100;
    }
    ctx->pc = 0x2E50F8u;
    {
        const bool branch_taken_0x2e50f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2E50FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50F8u;
        // 0x2e50fc: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e50f8) {
            ctx->pc = 0x2E5110u;
            goto label_2e5110;
        }
    }
    ctx->pc = 0x2E5100u;
label_2e5100:
    // 0x2e5100: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2e5100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e5104:
    // 0x2e5104: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2e5104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2e5108:
    // 0x2e5108: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_2e510c:
    if (ctx->pc == 0x2E510Cu) {
        ctx->pc = 0x2E510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5108u;
        // 0x2e510c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5110u;
        goto label_2e5110;
    }
    ctx->pc = 0x2E5108u;
    {
        const bool branch_taken_0x2e5108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5108) {
            ctx->pc = 0x2E510Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5108u;
            // 0x2e510c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5138u;
            goto label_2e5138;
        }
    }
    ctx->pc = 0x2E5110u;
label_2e5110:
    // 0x2e5110: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e5110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e5114:
    // 0x2e5114: 0x10000012  b           . + 4 + (0x12 << 2)
label_2e5118:
    if (ctx->pc == 0x2E5118u) {
        ctx->pc = 0x2E5118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5114u;
        // 0x2e5118: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E511Cu;
        goto label_2e511c;
    }
    ctx->pc = 0x2E5114u;
    {
        const bool branch_taken_0x2e5114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5114u;
        // 0x2e5118: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5114) {
            ctx->pc = 0x2E5160u;
            goto label_2e5160;
        }
    }
    ctx->pc = 0x2E511Cu;
label_2e511c:
    // 0x2e511c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2e511cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e5120:
    // 0x2e5120: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2e5120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2e5124:
    // 0x2e5124: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e5124u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e5128:
    // 0x2e5128: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e5128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e512c:
    // 0x2e512c: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2e5130:
    if (ctx->pc == 0x2E5130u) {
        ctx->pc = 0x2E5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E512Cu;
        // 0x2e5130: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5134u;
        goto label_2e5134;
    }
    ctx->pc = 0x2E512Cu;
    {
        const bool branch_taken_0x2e512c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e512c) {
            ctx->pc = 0x2E5130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E512Cu;
            // 0x2e5130: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5164u;
            goto label_2e5164;
        }
    }
    ctx->pc = 0x2E5134u;
label_2e5134:
    // 0x2e5134: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e5134u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e5138:
    // 0x2e5138: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e513c:
    // 0x2e513c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e513cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5140:
    // 0x2e5140: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2e5144:
    if (ctx->pc == 0x2E5144u) {
        ctx->pc = 0x2E5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5140u;
        // 0x2e5144: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5148u;
        goto label_2e5148;
    }
    ctx->pc = 0x2E5140u;
    {
        const bool branch_taken_0x2e5140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5140u;
        // 0x2e5144: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5140) {
            ctx->pc = 0x2E5158u;
            goto label_2e5158;
        }
    }
    ctx->pc = 0x2E5148u;
label_2e5148:
    // 0x2e5148: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e5148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e514c:
    // 0x2e514c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e514cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5150:
    // 0x2e5150: 0x40f809  jalr        $v0
label_2e5154:
    if (ctx->pc == 0x2E5154u) {
        ctx->pc = 0x2E5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5150u;
        // 0x2e5154: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5158u;
        goto label_2e5158;
    }
    ctx->pc = 0x2E5150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E5158u);
        ctx->pc = 0x2E5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5150u;
        // 0x2e5154: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5150u, 0x2E5158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5158u;
label_2e5158:
    // 0x2e5158: 0x10000022  b           . + 4 + (0x22 << 2)
label_2e515c:
    if (ctx->pc == 0x2E515Cu) {
        ctx->pc = 0x2E515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5158u;
        // 0x2e515c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5160u;
        goto label_2e5160;
    }
    ctx->pc = 0x2E5158u;
    {
        const bool branch_taken_0x2e5158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5158u;
        // 0x2e515c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5158) {
            ctx->pc = 0x2E51E4u;
            goto label_2e51e4;
        }
    }
    ctx->pc = 0x2E5160u;
label_2e5160:
    // 0x2e5160: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e5160u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e5164:
    // 0x2e5164: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2e5164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e5168:
    // 0x2e5168: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e5168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e516c:
    // 0x2e516c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_2e5170:
    if (ctx->pc == 0x2E5170u) {
        ctx->pc = 0x2E5170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E516Cu;
        // 0x2e5170: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5174u;
        goto label_2e5174;
    }
    ctx->pc = 0x2E516Cu;
    {
        const bool branch_taken_0x2e516c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E516Cu;
        // 0x2e5170: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e516c) {
            ctx->pc = 0x2E5080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e5080;
        }
    }
    ctx->pc = 0x2E5174u;
label_2e5174:
    // 0x2e5174: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e5174u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e5178:
    // 0x2e5178: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e517c:
    // 0x2e517c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e517cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5180:
    // 0x2e5180: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2e5184:
    if (ctx->pc == 0x2E5184u) {
        ctx->pc = 0x2E5184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5180u;
        // 0x2e5184: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5188u;
        goto label_2e5188;
    }
    ctx->pc = 0x2E5180u;
    {
        const bool branch_taken_0x2e5180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5180u;
        // 0x2e5184: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5180) {
            ctx->pc = 0x2E51A0u;
            goto label_2e51a0;
        }
    }
    ctx->pc = 0x2E5188u;
label_2e5188:
    // 0x2e5188: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e5188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e518c:
    // 0x2e518c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e518cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e5190:
    // 0x2e5190: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e5194:
    // 0x2e5194: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e5194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5198:
    // 0x2e5198: 0xa0f809  jalr        $a1
label_2e519c:
    if (ctx->pc == 0x2E519Cu) {
        ctx->pc = 0x2E51A0u;
        goto label_2e51a0;
    }
    ctx->pc = 0x2E5198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E51A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5198u, 0x2E51A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E51A0u;
label_2e51a0:
    // 0x2e51a0: 0x10000010  b           . + 4 + (0x10 << 2)
label_2e51a4:
    if (ctx->pc == 0x2E51A4u) {
        ctx->pc = 0x2E51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51A0u;
        // 0x2e51a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E51A8u;
        goto label_2e51a8;
    }
    ctx->pc = 0x2E51A0u;
    {
        const bool branch_taken_0x2e51a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51A0u;
        // 0x2e51a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e51a0) {
            ctx->pc = 0x2E51E4u;
            goto label_2e51e4;
        }
    }
    ctx->pc = 0x2E51A8u;
label_2e51a8:
    // 0x2e51a8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e51a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e51ac:
    // 0x2e51ac: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e51acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e51b0:
    // 0x2e51b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e51b4:
    if (ctx->pc == 0x2E51B4u) {
        ctx->pc = 0x2E51B8u;
        goto label_2e51b8;
    }
    ctx->pc = 0x2E51B0u;
    {
        const bool branch_taken_0x2e51b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e51b0) {
            ctx->pc = 0x2E51C8u;
            goto label_2e51c8;
        }
    }
    ctx->pc = 0x2E51B8u;
label_2e51b8:
    // 0x2e51b8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e51b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e51bc:
    // 0x2e51bc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2e51bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2e51c0:
    // 0x2e51c0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2e51c4:
    if (ctx->pc == 0x2E51C4u) {
        ctx->pc = 0x2E51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51C0u;
        // 0x2e51c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E51C8u;
        goto label_2e51c8;
    }
    ctx->pc = 0x2E51C0u;
    {
        const bool branch_taken_0x2e51c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e51c0) {
            ctx->pc = 0x2E51C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E51C0u;
            // 0x2e51c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E51E0u;
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E51C8u;
label_2e51c8:
    // 0x2e51c8: 0xc0b609c  jal         func_2D8270
label_2e51cc:
    if (ctx->pc == 0x2E51CCu) {
        ctx->pc = 0x2E51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51C8u;
        // 0x2e51cc: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E51D0u;
        goto label_2e51d0;
    }
    ctx->pc = 0x2E51C8u;
    SET_GPR_U32(ctx, 31, 0x2E51D0u);
    ctx->pc = 0x2E51CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E51C8u;
    // 0x2e51cc: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E51C8u, 0x2E51D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E51D0u;
label_2e51d0:
    // 0x2e51d0: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2e51d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2e51d4:
    // 0x2e51d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_2e51d8:
    if (ctx->pc == 0x2E51D8u) {
        ctx->pc = 0x2E51D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51D4u;
        // 0x2e51d8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E51DCu;
        goto label_2e51dc;
    }
    ctx->pc = 0x2E51D4u;
    {
        const bool branch_taken_0x2e51d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E51D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51D4u;
        // 0x2e51d8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e51d4) {
            ctx->pc = 0x2E51E4u;
            goto label_2e51e4;
        }
    }
    ctx->pc = 0x2E51DCu;
label_2e51dc:
    // 0x2e51dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e51dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e51e0:
    // 0x2e51e0: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x2e51e0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
label_2e51e4:
    // 0x2e51e4: 0x10400114  beqz        $v0, . + 4 + (0x114 << 2)
label_2e51e8:
    if (ctx->pc == 0x2E51E8u) {
        ctx->pc = 0x2E51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51E4u;
        // 0x2e51e8: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E51ECu;
        goto label_2e51ec;
    }
    ctx->pc = 0x2E51E4u;
    {
        const bool branch_taken_0x2e51e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51E4u;
        // 0x2e51e8: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e51e4) {
            ctx->pc = 0x2E5638u;
            goto label_2e5638;
        }
    }
    ctx->pc = 0x2E51ECu;
label_2e51ec:
    // 0x2e51ec: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e51ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e51f0:
    // 0x2e51f0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e51f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e51f4:
    // 0x2e51f4: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2e51f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e51f8:
    // 0x2e51f8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e51fc:
    if (ctx->pc == 0x2E51FCu) {
        ctx->pc = 0x2E51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51F8u;
        // 0x2e51fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5200u;
        goto label_2e5200;
    }
    ctx->pc = 0x2E51F8u;
    {
        const bool branch_taken_0x2e51f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51F8u;
        // 0x2e51fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e51f8) {
            ctx->pc = 0x2E5208u;
            goto label_2e5208;
        }
    }
    ctx->pc = 0x2E5200u;
label_2e5200:
    // 0x2e5200: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e5200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e5204:
    // 0x2e5204: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e5204u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5208:
    // 0x2e5208: 0x54c00008  bnel        $a2, $zero, . + 4 + (0x8 << 2)
label_2e520c:
    if (ctx->pc == 0x2E520Cu) {
        ctx->pc = 0x2E520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5208u;
        // 0x2e520c: 0x30a4003f  andi        $a0, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5210u;
        goto label_2e5210;
    }
    ctx->pc = 0x2E5208u;
    {
        const bool branch_taken_0x2e5208 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5208) {
            ctx->pc = 0x2E520Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5208u;
            // 0x2e520c: 0x30a4003f  andi        $a0, $a1, 0x3F (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E522Cu;
            goto label_2e522c;
        }
    }
    ctx->pc = 0x2E5210u;
label_2e5210:
    // 0x2e5210: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e5210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e5214:
    // 0x2e5214: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e5218:
    if (ctx->pc == 0x2E5218u) {
        ctx->pc = 0x2E5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5214u;
        // 0x2e5218: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E521Cu;
        goto label_2e521c;
    }
    ctx->pc = 0x2E5214u;
    {
        const bool branch_taken_0x2e5214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5214u;
        // 0x2e5218: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5214) {
            ctx->pc = 0x2E5224u;
            goto label_2e5224;
        }
    }
    ctx->pc = 0x2E521Cu;
label_2e521c:
    // 0x2e521c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e521cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e5220:
    // 0x2e5220: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e5220u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5224:
    // 0x2e5224: 0x10c001a4  beqz        $a2, . + 4 + (0x1A4 << 2)
label_2e5228:
    if (ctx->pc == 0x2E5228u) {
        ctx->pc = 0x2E5228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5224u;
        // 0x2e5228: 0x30a4003f  andi        $a0, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E522Cu;
        goto label_2e522c;
    }
    ctx->pc = 0x2E5224u;
    {
        const bool branch_taken_0x2e5224 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5224u;
        // 0x2e5228: 0x30a4003f  andi        $a0, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5224) {
            ctx->pc = 0x2E58B8u;
            goto label_2e58b8;
        }
    }
    ctx->pc = 0x2E522Cu;
label_2e522c:
    // 0x2e522c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e522cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e5230:
    // 0x2e5230: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e5234:
    if (ctx->pc == 0x2E5234u) {
        ctx->pc = 0x2E5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5230u;
        // 0x2e5234: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5238u;
        goto label_2e5238;
    }
    ctx->pc = 0x2E5230u;
    {
        const bool branch_taken_0x2e5230 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5230u;
        // 0x2e5234: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5230) {
            ctx->pc = 0x2E5240u;
            goto label_2e5240;
        }
    }
    ctx->pc = 0x2E5238u;
label_2e5238:
    // 0x2e5238: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e523c:
    // 0x2e523c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e523cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5240:
    // 0x2e5240: 0x146000fb  bnez        $v1, . + 4 + (0xFB << 2)
label_2e5244:
    if (ctx->pc == 0x2E5244u) {
        ctx->pc = 0x2E5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5240u;
        // 0x2e5244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5248u;
        goto label_2e5248;
    }
    ctx->pc = 0x2E5240u;
    {
        const bool branch_taken_0x2e5240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5240u;
        // 0x2e5244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5240) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E5248u;
label_2e5248:
    // 0x2e5248: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e5248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e524c:
    // 0x2e524c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e5250:
    if (ctx->pc == 0x2E5250u) {
        ctx->pc = 0x2E5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E524Cu;
        // 0x2e5250: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5254u;
        goto label_2e5254;
    }
    ctx->pc = 0x2E524Cu;
    {
        const bool branch_taken_0x2e524c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E524Cu;
        // 0x2e5250: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e524c) {
            ctx->pc = 0x2E525Cu;
            goto label_2e525c;
        }
    }
    ctx->pc = 0x2E5254u;
label_2e5254:
    // 0x2e5254: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5258:
    // 0x2e5258: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e5258u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e525c:
    // 0x2e525c: 0x146000f4  bnez        $v1, . + 4 + (0xF4 << 2)
label_2e5260:
    if (ctx->pc == 0x2E5260u) {
        ctx->pc = 0x2E5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E525Cu;
        // 0x2e5260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5264u;
        goto label_2e5264;
    }
    ctx->pc = 0x2E525Cu;
    {
        const bool branch_taken_0x2e525c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E525Cu;
        // 0x2e5260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e525c) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E5264u;
label_2e5264:
    // 0x2e5264: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e5264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5268:
    // 0x2e5268: 0x10860004  beq         $a0, $a2, . + 4 + (0x4 << 2)
label_2e526c:
    if (ctx->pc == 0x2E526Cu) {
        ctx->pc = 0x2E526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5268u;
        // 0x2e526c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5270u;
        goto label_2e5270;
    }
    ctx->pc = 0x2E5268u;
    {
        const bool branch_taken_0x2e5268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5268u;
        // 0x2e526c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5268) {
            ctx->pc = 0x2E527Cu;
            goto label_2e527c;
        }
    }
    ctx->pc = 0x2E5270u;
label_2e5270:
    // 0x2e5270: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e5270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e5274:
    // 0x2e5274: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2e5278:
    if (ctx->pc == 0x2E5278u) {
        ctx->pc = 0x2E527Cu;
        goto label_2e527c;
    }
    ctx->pc = 0x2E5274u;
    {
        const bool branch_taken_0x2e5274 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5274) {
            ctx->pc = 0x2E5288u;
            goto label_2e5288;
        }
    }
    ctx->pc = 0x2E527Cu;
label_2e527c:
    // 0x2e527c: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e527cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5280:
    // 0x2e5280: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e5280u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5284:
    // 0x2e5284: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x2e5284u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_2e5288:
    // 0x2e5288: 0x106000db  beqz        $v1, . + 4 + (0xDB << 2)
label_2e528c:
    if (ctx->pc == 0x2E528Cu) {
        ctx->pc = 0x2E528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5288u;
        // 0x2e528c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5290u;
        goto label_2e5290;
    }
    ctx->pc = 0x2E5288u;
    {
        const bool branch_taken_0x2e5288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5288u;
        // 0x2e528c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5288) {
            ctx->pc = 0x2E55F8u;
            goto label_2e55f8;
        }
    }
    ctx->pc = 0x2E5290u;
label_2e5290:
    // 0x2e5290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e5290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e5294:
    // 0x2e5294: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e5294u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e5298:
    // 0x2e5298: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e5298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e529c:
    // 0x2e529c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e529cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e52a0:
    // 0x2e52a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e52a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e52a4:
    // 0x2e52a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e52a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e52a8:
    // 0x2e52a8: 0xc0c5c68  jal         func_3171A0
label_2e52ac:
    if (ctx->pc == 0x2E52ACu) {
        ctx->pc = 0x2E52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52A8u;
        // 0x2e52ac: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E52B0u;
        goto label_2e52b0;
    }
    ctx->pc = 0x2E52A8u;
    SET_GPR_U32(ctx, 31, 0x2E52B0u);
    ctx->pc = 0x2E52ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E52A8u;
    // 0x2e52ac: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E52A8u, 0x2E52B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E52B0u;
label_2e52b0:
    // 0x2e52b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e52b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e52b4:
    // 0x2e52b4: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2e52b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e52b8:
    // 0x2e52b8: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2e52bc:
    if (ctx->pc == 0x2E52BCu) {
        ctx->pc = 0x2E52BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52B8u;
        // 0x2e52bc: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E52C0u;
        goto label_2e52c0;
    }
    ctx->pc = 0x2E52B8u;
    {
        const bool branch_taken_0x2e52b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e52b8) {
            ctx->pc = 0x2E52BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E52B8u;
            // 0x2e52bc: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E52F0u;
            goto label_2e52f0;
        }
    }
    ctx->pc = 0x2E52C0u;
label_2e52c0:
    // 0x2e52c0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e52c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e52c4:
    // 0x2e52c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e52c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e52c8:
    // 0x2e52c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e52c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e52cc:
    // 0x2e52cc: 0x146000d7  bnez        $v1, . + 4 + (0xD7 << 2)
label_2e52d0:
    if (ctx->pc == 0x2E52D0u) {
        ctx->pc = 0x2E52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52CCu;
        // 0x2e52d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E52D4u;
        goto label_2e52d4;
    }
    ctx->pc = 0x2E52CCu;
    {
        const bool branch_taken_0x2e52cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52CCu;
        // 0x2e52d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e52cc) {
            ctx->pc = 0x2E562Cu;
            goto label_2e562c;
        }
    }
    ctx->pc = 0x2E52D4u;
label_2e52d4:
    // 0x2e52d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e52d8:
    // 0x2e52d8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e52d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e52dc:
    // 0x2e52dc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e52dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e52e0:
    // 0x2e52e0: 0xa0f809  jalr        $a1
label_2e52e4:
    if (ctx->pc == 0x2E52E4u) {
        ctx->pc = 0x2E52E8u;
        goto label_2e52e8;
    }
    ctx->pc = 0x2E52E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E52E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E52E0u, 0x2E52E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E52E8u;
label_2e52e8:
    // 0x2e52e8: 0x100000d1  b           . + 4 + (0xD1 << 2)
label_2e52ec:
    if (ctx->pc == 0x2E52ECu) {
        ctx->pc = 0x2E52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52E8u;
        // 0x2e52ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E52F0u;
        goto label_2e52f0;
    }
    ctx->pc = 0x2E52E8u;
    {
        const bool branch_taken_0x2e52e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52E8u;
        // 0x2e52ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e52e8) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E52F0u;
label_2e52f0:
    // 0x2e52f0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2e52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2e52f4:
    // 0x2e52f4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
label_2e52f8:
    if (ctx->pc == 0x2E52F8u) {
        ctx->pc = 0x2E52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52F4u;
        // 0x2e52f8: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E52FCu;
        goto label_2e52fc;
    }
    ctx->pc = 0x2E52F4u;
    {
        const bool branch_taken_0x2e52f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52F4u;
        // 0x2e52f8: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e52f4) {
            ctx->pc = 0x2E5358u;
            goto label_2e5358;
        }
    }
    ctx->pc = 0x2E52FCu;
label_2e52fc:
    // 0x2e52fc: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2e52fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e5300:
    // 0x2e5300: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2e5304:
    if (ctx->pc == 0x2E5304u) {
        ctx->pc = 0x2E5304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5300u;
        // 0x2e5304: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5308u;
        goto label_2e5308;
    }
    ctx->pc = 0x2E5300u;
    {
        const bool branch_taken_0x2e5300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5300u;
        // 0x2e5304: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5300) {
            ctx->pc = 0x2E535Cu;
            goto label_2e535c;
        }
    }
    ctx->pc = 0x2E5308u;
label_2e5308:
    // 0x2e5308: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2e5308u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2e530c:
    // 0x2e530c: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2e530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2e5310:
    // 0x2e5310: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_2e5314:
    if (ctx->pc == 0x2E5314u) {
        ctx->pc = 0x2E5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5310u;
        // 0x2e5314: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5318u;
        goto label_2e5318;
    }
    ctx->pc = 0x2E5310u;
    {
        const bool branch_taken_0x2e5310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5310u;
        // 0x2e5314: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5310) {
            ctx->pc = 0x2E535Cu;
            goto label_2e535c;
        }
    }
    ctx->pc = 0x2E5318u;
label_2e5318:
    // 0x2e5318: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2e5318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e531c:
    // 0x2e531c: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x2e531cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_2e5320:
    // 0x2e5320: 0xc0cae88  jal         func_32BA20
label_2e5324:
    if (ctx->pc == 0x2E5324u) {
        ctx->pc = 0x2E5324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5320u;
        // 0x2e5324: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5328u;
        goto label_2e5328;
    }
    ctx->pc = 0x2E5320u;
    SET_GPR_U32(ctx, 31, 0x2E5328u);
    ctx->pc = 0x2E5324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5320u;
    // 0x2e5324: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2E5320u, 0x2E5328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5328u;
label_2e5328:
    // 0x2e5328: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2e5328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_2e532c:
    // 0x2e532c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2e532cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e5330:
    // 0x2e5330: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2e5334:
    if (ctx->pc == 0x2E5334u) {
        ctx->pc = 0x2E5334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5330u;
        // 0x2e5334: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5338u;
        goto label_2e5338;
    }
    ctx->pc = 0x2E5330u;
    {
        const bool branch_taken_0x2e5330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5330u;
        // 0x2e5334: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5330) {
            ctx->pc = 0x2E535Cu;
            goto label_2e535c;
        }
    }
    ctx->pc = 0x2E5338u;
label_2e5338:
    // 0x2e5338: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e5338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e533c:
    // 0x2e533c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e533cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e5340:
    // 0x2e5340: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5344:
    // 0x2e5344: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5348:
    // 0x2e5348: 0x146000a9  bnez        $v1, . + 4 + (0xA9 << 2)
label_2e534c:
    if (ctx->pc == 0x2E534Cu) {
        ctx->pc = 0x2E534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5348u;
        // 0x2e534c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5350u;
        goto label_2e5350;
    }
    ctx->pc = 0x2E5348u;
    {
        const bool branch_taken_0x2e5348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5348u;
        // 0x2e534c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5348) {
            ctx->pc = 0x2E55F0u;
            goto label_2e55f0;
        }
    }
    ctx->pc = 0x2E5350u;
label_2e5350:
    // 0x2e5350: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_2e5354:
    if (ctx->pc == 0x2E5354u) {
        ctx->pc = 0x2E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5350u;
        // 0x2e5354: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5358u;
        goto label_2e5358;
    }
    ctx->pc = 0x2E5350u;
    {
        const bool branch_taken_0x2e5350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5350u;
        // 0x2e5354: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5350) {
            ctx->pc = 0x2E55E0u;
            goto label_2e55e0;
        }
    }
    ctx->pc = 0x2E5358u;
label_2e5358:
    // 0x2e5358: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e5358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e535c:
    // 0x2e535c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2e535cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5360:
    // 0x2e5360: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2e5360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e5364:
    // 0x2e5364: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e5364u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e5368:
    // 0x2e5368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e5368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e536c:
    // 0x2e536c: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2e536cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2e5370:
    // 0x2e5370: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2e5374:
    if (ctx->pc == 0x2E5374u) {
        ctx->pc = 0x2E5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5370u;
        // 0x2e5374: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5378u;
        goto label_2e5378;
    }
    ctx->pc = 0x2E5370u;
    {
        const bool branch_taken_0x2e5370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5370u;
        // 0x2e5374: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5370) {
            ctx->pc = 0x2E53E0u;
            goto label_2e53e0;
        }
    }
    ctx->pc = 0x2E5378u;
label_2e5378:
    // 0x2e5378: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2e5378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e537c:
    // 0x2e537c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2e5380:
    if (ctx->pc == 0x2E5380u) {
        ctx->pc = 0x2E5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E537Cu;
        // 0x2e5380: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5384u;
        goto label_2e5384;
    }
    ctx->pc = 0x2E537Cu;
    {
        const bool branch_taken_0x2e537c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E537Cu;
        // 0x2e5380: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e537c) {
            ctx->pc = 0x2E53E0u;
            goto label_2e53e0;
        }
    }
    ctx->pc = 0x2E5384u;
label_2e5384:
    // 0x2e5384: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2e5388:
    if (ctx->pc == 0x2E5388u) {
        ctx->pc = 0x2E5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5384u;
        // 0x2e5388: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E538Cu;
        goto label_2e538c;
    }
    ctx->pc = 0x2E5384u;
    {
        const bool branch_taken_0x2e5384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5384u;
        // 0x2e5388: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5384) {
            ctx->pc = 0x2E53E0u;
            goto label_2e53e0;
        }
    }
    ctx->pc = 0x2E538Cu;
label_2e538c:
    // 0x2e538c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2e5390:
    if (ctx->pc == 0x2E5390u) {
        ctx->pc = 0x2E5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E538Cu;
        // 0x2e5390: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5394u;
        goto label_2e5394;
    }
    ctx->pc = 0x2E538Cu;
    {
        const bool branch_taken_0x2e538c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E538Cu;
        // 0x2e5390: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e538c) {
            ctx->pc = 0x2E53E0u;
            goto label_2e53e0;
        }
    }
    ctx->pc = 0x2E5394u;
label_2e5394:
    // 0x2e5394: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e5394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e5398:
    // 0x2e5398: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e5398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e539c:
    // 0x2e539c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e539cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e53a0:
    // 0x2e53a0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e53a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e53a4:
    // 0x2e53a4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2e53a8:
    if (ctx->pc == 0x2E53A8u) {
        ctx->pc = 0x2E53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53A4u;
        // 0x2e53a8: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E53ACu;
        goto label_2e53ac;
    }
    ctx->pc = 0x2E53A4u;
    {
        const bool branch_taken_0x2e53a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e53a4) {
            ctx->pc = 0x2E53A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E53A4u;
            // 0x2e53a8: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E53E4u;
            goto label_2e53e4;
        }
    }
    ctx->pc = 0x2E53ACu;
label_2e53ac:
    // 0x2e53ac: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e53acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e53b0:
    // 0x2e53b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e53b4:
    // 0x2e53b4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e53b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e53b8:
    // 0x2e53b8: 0x1460009c  bnez        $v1, . + 4 + (0x9C << 2)
label_2e53bc:
    if (ctx->pc == 0x2E53BCu) {
        ctx->pc = 0x2E53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53B8u;
        // 0x2e53bc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E53C0u;
        goto label_2e53c0;
    }
    ctx->pc = 0x2E53B8u;
    {
        const bool branch_taken_0x2e53b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53B8u;
        // 0x2e53bc: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e53b8) {
            ctx->pc = 0x2E562Cu;
            goto label_2e562c;
        }
    }
    ctx->pc = 0x2E53C0u;
label_2e53c0:
    // 0x2e53c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e53c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e53c4:
    // 0x2e53c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e53c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e53c8:
    // 0x2e53c8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e53c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e53cc:
    // 0x2e53cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e53ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e53d0:
    // 0x2e53d0: 0xa0f809  jalr        $a1
label_2e53d4:
    if (ctx->pc == 0x2E53D4u) {
        ctx->pc = 0x2E53D8u;
        goto label_2e53d8;
    }
    ctx->pc = 0x2E53D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E53D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E53D0u, 0x2E53D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E53D8u;
label_2e53d8:
    // 0x2e53d8: 0x10000095  b           . + 4 + (0x95 << 2)
label_2e53dc:
    if (ctx->pc == 0x2E53DCu) {
        ctx->pc = 0x2E53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53D8u;
        // 0x2e53dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E53E0u;
        goto label_2e53e0;
    }
    ctx->pc = 0x2E53D8u;
    {
        const bool branch_taken_0x2e53d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53D8u;
        // 0x2e53dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e53d8) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E53E0u;
label_2e53e0:
    // 0x2e53e0: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2e53e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e53e4:
    // 0x2e53e4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e53e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e53e8:
    // 0x2e53e8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2e53ec:
    if (ctx->pc == 0x2E53ECu) {
        ctx->pc = 0x2E53ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53E8u;
        // 0x2e53ec: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E53F0u;
        goto label_2e53f0;
    }
    ctx->pc = 0x2E53E8u;
    {
        const bool branch_taken_0x2e53e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E53ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53E8u;
        // 0x2e53ec: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e53e8) {
            ctx->pc = 0x2E5418u;
            goto label_2e5418;
        }
    }
    ctx->pc = 0x2E53F0u;
label_2e53f0:
    // 0x2e53f0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2e53f4:
    if (ctx->pc == 0x2E53F4u) {
        ctx->pc = 0x2E53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53F0u;
        // 0x2e53f4: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E53F8u;
        goto label_2e53f8;
    }
    ctx->pc = 0x2E53F0u;
    {
        const bool branch_taken_0x2e53f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53F0u;
        // 0x2e53f4: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e53f0) {
            ctx->pc = 0x2E5418u;
            goto label_2e5418;
        }
    }
    ctx->pc = 0x2E53F8u;
label_2e53f8:
    // 0x2e53f8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2e53fc:
    if (ctx->pc == 0x2E53FCu) {
        ctx->pc = 0x2E53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53F8u;
        // 0x2e53fc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5400u;
        goto label_2e5400;
    }
    ctx->pc = 0x2E53F8u;
    {
        const bool branch_taken_0x2e53f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53F8u;
        // 0x2e53fc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e53f8) {
            ctx->pc = 0x2E5418u;
            goto label_2e5418;
        }
    }
    ctx->pc = 0x2E5400u;
label_2e5400:
    // 0x2e5400: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e5400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e5404:
    // 0x2e5404: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e5404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e5408:
    // 0x2e5408: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e5408u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e540c:
    // 0x2e540c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e540cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e5410:
    // 0x2e5410: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2e5414:
    if (ctx->pc == 0x2E5414u) {
        ctx->pc = 0x2E5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5410u;
        // 0x2e5414: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5418u;
        goto label_2e5418;
    }
    ctx->pc = 0x2E5410u;
    {
        const bool branch_taken_0x2e5410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5410) {
            ctx->pc = 0x2E5414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5410u;
            // 0x2e5414: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5420u;
            goto label_2e5420;
        }
    }
    ctx->pc = 0x2E5418u;
label_2e5418:
    // 0x2e5418: 0x1000000d  b           . + 4 + (0xD << 2)
label_2e541c:
    if (ctx->pc == 0x2E541Cu) {
        ctx->pc = 0x2E541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5418u;
        // 0x2e541c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5420u;
        goto label_2e5420;
    }
    ctx->pc = 0x2E5418u;
    {
        const bool branch_taken_0x2e5418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5418u;
        // 0x2e541c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5418) {
            ctx->pc = 0x2E5450u;
            goto label_2e5450;
        }
    }
    ctx->pc = 0x2E5420u;
label_2e5420:
    // 0x2e5420: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5424:
    // 0x2e5424: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5428:
    // 0x2e5428: 0x14600080  bnez        $v1, . + 4 + (0x80 << 2)
label_2e542c:
    if (ctx->pc == 0x2E542Cu) {
        ctx->pc = 0x2E542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5428u;
        // 0x2e542c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5430u;
        goto label_2e5430;
    }
    ctx->pc = 0x2E5428u;
    {
        const bool branch_taken_0x2e5428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5428u;
        // 0x2e542c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5428) {
            ctx->pc = 0x2E562Cu;
            goto label_2e562c;
        }
    }
    ctx->pc = 0x2E5430u;
label_2e5430:
    // 0x2e5430: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e5430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e5434:
    // 0x2e5434: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e5434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e5438:
    // 0x2e5438: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e543c:
    // 0x2e543c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e543cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5440:
    // 0x2e5440: 0xa0f809  jalr        $a1
label_2e5444:
    if (ctx->pc == 0x2E5444u) {
        ctx->pc = 0x2E5448u;
        goto label_2e5448;
    }
    ctx->pc = 0x2E5440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E5448u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5440u, 0x2E5448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5448u;
label_2e5448:
    // 0x2e5448: 0x10000079  b           . + 4 + (0x79 << 2)
label_2e544c:
    if (ctx->pc == 0x2E544Cu) {
        ctx->pc = 0x2E544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5448u;
        // 0x2e544c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5450u;
        goto label_2e5450;
    }
    ctx->pc = 0x2E5448u;
    {
        const bool branch_taken_0x2e5448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5448u;
        // 0x2e544c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5448) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E5450u;
label_2e5450:
    // 0x2e5450: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e5450u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e5454:
    // 0x2e5454: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e5454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e5458:
    // 0x2e5458: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
label_2e545c:
    if (ctx->pc == 0x2E545Cu) {
        ctx->pc = 0x2E545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5458u;
        // 0x2e545c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5460u;
        goto label_2e5460;
    }
    ctx->pc = 0x2E5458u;
    {
        const bool branch_taken_0x2e5458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5458u;
        // 0x2e545c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5458) {
            ctx->pc = 0x2E55C4u;
            goto label_2e55c4;
        }
    }
    ctx->pc = 0x2E5460u;
label_2e5460:
    // 0x2e5460: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2e5460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e5464:
    // 0x2e5464: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2e5464u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e5468:
    // 0x2e5468: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2e5468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2e546c:
    // 0x2e546c: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2e546cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2e5470:
    // 0x2e5470: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2e5470u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e5474:
    // 0x2e5474: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2e5474u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e5478:
    // 0x2e5478: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2e5478u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2e547c:
    // 0x2e547c: 0x0  nop
    ctx->pc = 0x2e547cu;
    // NOP
label_2e5480:
    // 0x2e5480: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2e5480u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e5484:
    // 0x2e5484: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e5484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e5488:
    // 0x2e5488: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2e548c:
    if (ctx->pc == 0x2E548Cu) {
        ctx->pc = 0x2E548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5488u;
        // 0x2e548c: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5490u;
        goto label_2e5490;
    }
    ctx->pc = 0x2E5488u;
    {
        const bool branch_taken_0x2e5488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5488u;
        // 0x2e548c: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5488) {
            ctx->pc = 0x2E54A0u;
            goto label_2e54a0;
        }
    }
    ctx->pc = 0x2E5490u;
label_2e5490:
    // 0x2e5490: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2e5494:
    if (ctx->pc == 0x2E5494u) {
        ctx->pc = 0x2E5494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5490u;
        // 0x2e5494: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5498u;
        goto label_2e5498;
    }
    ctx->pc = 0x2E5490u;
    {
        const bool branch_taken_0x2e5490 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5490u;
        // 0x2e5494: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5490) {
            ctx->pc = 0x2E54A4u;
            goto label_2e54a4;
        }
    }
    ctx->pc = 0x2E5498u;
label_2e5498:
    // 0x2e5498: 0x10000045  b           . + 4 + (0x45 << 2)
label_2e549c:
    if (ctx->pc == 0x2E549Cu) {
        ctx->pc = 0x2E549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5498u;
        // 0x2e549c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54A0u;
        goto label_2e54a0;
    }
    ctx->pc = 0x2E5498u;
    {
        const bool branch_taken_0x2e5498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5498u;
        // 0x2e549c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5498) {
            ctx->pc = 0x2E55B0u;
            goto label_2e55b0;
        }
    }
    ctx->pc = 0x2E54A0u;
label_2e54a0:
    // 0x2e54a0: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2e54a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2e54a4:
    // 0x2e54a4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2e54a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e54a8:
    // 0x2e54a8: 0x54640031  bnel        $v1, $a0, . + 4 + (0x31 << 2)
label_2e54ac:
    if (ctx->pc == 0x2E54ACu) {
        ctx->pc = 0x2E54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54A8u;
        // 0x2e54ac: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54B0u;
        goto label_2e54b0;
    }
    ctx->pc = 0x2E54A8u;
    {
        const bool branch_taken_0x2e54a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e54a8) {
            ctx->pc = 0x2E54ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E54A8u;
            // 0x2e54ac: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5570u;
            goto label_2e5570;
        }
    }
    ctx->pc = 0x2E54B0u;
label_2e54b0:
    // 0x2e54b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e54b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e54b4:
    // 0x2e54b4: 0x10e2002d  beq         $a3, $v0, . + 4 + (0x2D << 2)
label_2e54b8:
    if (ctx->pc == 0x2E54B8u) {
        ctx->pc = 0x2E54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54B4u;
        // 0x2e54b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54BCu;
        goto label_2e54bc;
    }
    ctx->pc = 0x2E54B4u;
    {
        const bool branch_taken_0x2e54b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54B4u;
        // 0x2e54b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e54b4) {
            ctx->pc = 0x2E556Cu;
            goto label_2e556c;
        }
    }
    ctx->pc = 0x2E54BCu;
label_2e54bc:
    // 0x2e54bc: 0x54e20011  bnel        $a3, $v0, . + 4 + (0x11 << 2)
label_2e54c0:
    if (ctx->pc == 0x2E54C0u) {
        ctx->pc = 0x2E54C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54BCu;
        // 0x2e54c0: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54C4u;
        goto label_2e54c4;
    }
    ctx->pc = 0x2E54BCu;
    {
        const bool branch_taken_0x2e54bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e54bc) {
            ctx->pc = 0x2E54C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E54BCu;
            // 0x2e54c0: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5504u;
            goto label_2e5504;
        }
    }
    ctx->pc = 0x2E54C4u;
label_2e54c4:
    // 0x2e54c4: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2e54c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e54c8:
    // 0x2e54c8: 0x504a0004  beql        $v0, $t2, . + 4 + (0x4 << 2)
label_2e54cc:
    if (ctx->pc == 0x2E54CCu) {
        ctx->pc = 0x2E54CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54C8u;
        // 0x2e54cc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54D0u;
        goto label_2e54d0;
    }
    ctx->pc = 0x2E54C8u;
    {
        const bool branch_taken_0x2e54c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2e54c8) {
            ctx->pc = 0x2E54CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E54C8u;
            // 0x2e54cc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E54DCu;
            goto label_2e54dc;
        }
    }
    ctx->pc = 0x2E54D0u;
label_2e54d0:
    // 0x2e54d0: 0x5449000c  bnel        $v0, $t1, . + 4 + (0xC << 2)
label_2e54d4:
    if (ctx->pc == 0x2E54D4u) {
        ctx->pc = 0x2E54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54D0u;
        // 0x2e54d4: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54D8u;
        goto label_2e54d8;
    }
    ctx->pc = 0x2E54D0u;
    {
        const bool branch_taken_0x2e54d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x2e54d0) {
            ctx->pc = 0x2E54D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E54D0u;
            // 0x2e54d4: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5504u;
            goto label_2e5504;
        }
    }
    ctx->pc = 0x2E54D8u;
label_2e54d8:
    // 0x2e54d8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e54d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e54dc:
    // 0x2e54dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e54dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e54e0:
    // 0x2e54e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e54e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e54e4:
    // 0x2e54e4: 0x14600051  bnez        $v1, . + 4 + (0x51 << 2)
label_2e54e8:
    if (ctx->pc == 0x2E54E8u) {
        ctx->pc = 0x2E54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54E4u;
        // 0x2e54e8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54ECu;
        goto label_2e54ec;
    }
    ctx->pc = 0x2E54E4u;
    {
        const bool branch_taken_0x2e54e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54E4u;
        // 0x2e54e8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e54e4) {
            ctx->pc = 0x2E562Cu;
            goto label_2e562c;
        }
    }
    ctx->pc = 0x2E54ECu;
label_2e54ec:
    // 0x2e54ec: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e54ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e54f0:
    // 0x2e54f0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e54f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e54f4:
    // 0x2e54f4: 0x40f809  jalr        $v0
label_2e54f8:
    if (ctx->pc == 0x2E54F8u) {
        ctx->pc = 0x2E54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54F4u;
        // 0x2e54f8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E54FCu;
        goto label_2e54fc;
    }
    ctx->pc = 0x2E54F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E54FCu);
        ctx->pc = 0x2E54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54F4u;
        // 0x2e54f8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E54F4u, 0x2E54FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E54FCu;
label_2e54fc:
    // 0x2e54fc: 0x1000004c  b           . + 4 + (0x4C << 2)
label_2e5500:
    if (ctx->pc == 0x2E5500u) {
        ctx->pc = 0x2E5500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54FCu;
        // 0x2e5500: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5504u;
        goto label_2e5504;
    }
    ctx->pc = 0x2E54FCu;
    {
        const bool branch_taken_0x2e54fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54FCu;
        // 0x2e5500: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e54fc) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E5504u;
label_2e5504:
    // 0x2e5504: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2e5504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e5508:
    // 0x2e5508: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2e5508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2e550c:
    // 0x2e550c: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
label_2e5510:
    if (ctx->pc == 0x2E5510u) {
        ctx->pc = 0x2E5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E550Cu;
        // 0x2e5510: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5514u;
        goto label_2e5514;
    }
    ctx->pc = 0x2E550Cu;
    {
        const bool branch_taken_0x2e550c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e550c) {
            ctx->pc = 0x2E5510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E550Cu;
            // 0x2e5510: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E55B4u;
            goto label_2e55b4;
        }
    }
    ctx->pc = 0x2E5514u;
label_2e5514:
    // 0x2e5514: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2e5514u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2e5518:
    // 0x2e5518: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2e551c:
    if (ctx->pc == 0x2E551Cu) {
        ctx->pc = 0x2E551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5518u;
        // 0x2e551c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5520u;
        goto label_2e5520;
    }
    ctx->pc = 0x2E5518u;
    {
        const bool branch_taken_0x2e5518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2e5518) {
            ctx->pc = 0x2E551Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5518u;
            // 0x2e551c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E553Cu;
            goto label_2e553c;
        }
    }
    ctx->pc = 0x2E5520u;
label_2e5520:
    // 0x2e5520: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2e5524:
    if (ctx->pc == 0x2E5524u) {
        ctx->pc = 0x2E5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5520u;
        // 0x2e5524: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5528u;
        goto label_2e5528;
    }
    ctx->pc = 0x2E5520u;
    {
        const bool branch_taken_0x2e5520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2E5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5520u;
        // 0x2e5524: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5520) {
            ctx->pc = 0x2E5538u;
            goto label_2e5538;
        }
    }
    ctx->pc = 0x2E5528u;
label_2e5528:
    // 0x2e5528: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2e5528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e552c:
    // 0x2e552c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2e552cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2e5530:
    // 0x2e5530: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2e5534:
    if (ctx->pc == 0x2E5534u) {
        ctx->pc = 0x2E5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5530u;
        // 0x2e5534: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5538u;
        goto label_2e5538;
    }
    ctx->pc = 0x2E5530u;
    {
        const bool branch_taken_0x2e5530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5530) {
            ctx->pc = 0x2E5534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5530u;
            // 0x2e5534: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5544u;
            goto label_2e5544;
        }
    }
    ctx->pc = 0x2E5538u;
label_2e5538:
    // 0x2e5538: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e5538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e553c:
    // 0x2e553c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2e5540:
    if (ctx->pc == 0x2E5540u) {
        ctx->pc = 0x2E5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E553Cu;
        // 0x2e5540: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5544u;
        goto label_2e5544;
    }
    ctx->pc = 0x2E553Cu;
    {
        const bool branch_taken_0x2e553c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E553Cu;
        // 0x2e5540: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e553c) {
            ctx->pc = 0x2E55B0u;
            goto label_2e55b0;
        }
    }
    ctx->pc = 0x2E5544u;
label_2e5544:
    // 0x2e5544: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5548:
    // 0x2e5548: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e554c:
    // 0x2e554c: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
label_2e5550:
    if (ctx->pc == 0x2E5550u) {
        ctx->pc = 0x2E5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E554Cu;
        // 0x2e5550: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5554u;
        goto label_2e5554;
    }
    ctx->pc = 0x2E554Cu;
    {
        const bool branch_taken_0x2e554c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E554Cu;
        // 0x2e5550: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e554c) {
            ctx->pc = 0x2E562Cu;
            goto label_2e562c;
        }
    }
    ctx->pc = 0x2E5554u;
label_2e5554:
    // 0x2e5554: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e5554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e5558:
    // 0x2e5558: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e5558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e555c:
    // 0x2e555c: 0x40f809  jalr        $v0
label_2e5560:
    if (ctx->pc == 0x2E5560u) {
        ctx->pc = 0x2E5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E555Cu;
        // 0x2e5560: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5564u;
        goto label_2e5564;
    }
    ctx->pc = 0x2E555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E5564u);
        ctx->pc = 0x2E5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E555Cu;
        // 0x2e5560: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E555Cu, 0x2E5564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5564u;
label_2e5564:
    // 0x2e5564: 0x10000032  b           . + 4 + (0x32 << 2)
label_2e5568:
    if (ctx->pc == 0x2E5568u) {
        ctx->pc = 0x2E5568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5564u;
        // 0x2e5568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E556Cu;
        goto label_2e556c;
    }
    ctx->pc = 0x2E5564u;
    {
        const bool branch_taken_0x2e5564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5564u;
        // 0x2e5568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5564) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E556Cu;
label_2e556c:
    // 0x2e556c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2e556cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e5570:
    // 0x2e5570: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2e5570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2e5574:
    // 0x2e5574: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e5574u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e5578:
    // 0x2e5578: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e5578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e557c:
    // 0x2e557c: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2e5580:
    if (ctx->pc == 0x2E5580u) {
        ctx->pc = 0x2E5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E557Cu;
        // 0x2e5580: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5584u;
        goto label_2e5584;
    }
    ctx->pc = 0x2E557Cu;
    {
        const bool branch_taken_0x2e557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e557c) {
            ctx->pc = 0x2E5580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E557Cu;
            // 0x2e5580: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E55B4u;
            goto label_2e55b4;
        }
    }
    ctx->pc = 0x2E5584u;
label_2e5584:
    // 0x2e5584: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e5584u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e5588:
    // 0x2e5588: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e5588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e558c:
    // 0x2e558c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e558cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5590:
    // 0x2e5590: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
label_2e5594:
    if (ctx->pc == 0x2E5594u) {
        ctx->pc = 0x2E5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5590u;
        // 0x2e5594: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5598u;
        goto label_2e5598;
    }
    ctx->pc = 0x2E5590u;
    {
        const bool branch_taken_0x2e5590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5590u;
        // 0x2e5594: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5590) {
            ctx->pc = 0x2E562Cu;
            goto label_2e562c;
        }
    }
    ctx->pc = 0x2E5598u;
label_2e5598:
    // 0x2e5598: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e5598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e559c:
    // 0x2e559c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e559cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e55a0:
    // 0x2e55a0: 0x40f809  jalr        $v0
label_2e55a4:
    if (ctx->pc == 0x2E55A4u) {
        ctx->pc = 0x2E55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55A0u;
        // 0x2e55a4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E55A8u;
        goto label_2e55a8;
    }
    ctx->pc = 0x2E55A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E55A8u);
        ctx->pc = 0x2E55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55A0u;
        // 0x2e55a4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E55A0u, 0x2E55A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E55A8u;
label_2e55a8:
    // 0x2e55a8: 0x10000021  b           . + 4 + (0x21 << 2)
label_2e55ac:
    if (ctx->pc == 0x2E55ACu) {
        ctx->pc = 0x2E55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55A8u;
        // 0x2e55ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E55B0u;
        goto label_2e55b0;
    }
    ctx->pc = 0x2E55A8u;
    {
        const bool branch_taken_0x2e55a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55A8u;
        // 0x2e55ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e55a8) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E55B0u;
label_2e55b0:
    // 0x2e55b0: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e55b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e55b4:
    // 0x2e55b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2e55b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e55b8:
    // 0x2e55b8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e55b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e55bc:
    // 0x2e55bc: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
label_2e55c0:
    if (ctx->pc == 0x2E55C0u) {
        ctx->pc = 0x2E55C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55BCu;
        // 0x2e55c0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E55C4u;
        goto label_2e55c4;
    }
    ctx->pc = 0x2E55BCu;
    {
        const bool branch_taken_0x2e55bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E55C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55BCu;
        // 0x2e55c0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e55bc) {
            ctx->pc = 0x2E5480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e5480;
        }
    }
    ctx->pc = 0x2E55C4u;
label_2e55c4:
    // 0x2e55c4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e55c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e55c8:
    // 0x2e55c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e55c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e55cc:
    // 0x2e55cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e55ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e55d0:
    // 0x2e55d0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2e55d4:
    if (ctx->pc == 0x2E55D4u) {
        ctx->pc = 0x2E55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55D0u;
        // 0x2e55d4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E55D8u;
        goto label_2e55d8;
    }
    ctx->pc = 0x2E55D0u;
    {
        const bool branch_taken_0x2e55d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55D0u;
        // 0x2e55d4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e55d0) {
            ctx->pc = 0x2E55F0u;
            goto label_2e55f0;
        }
    }
    ctx->pc = 0x2E55D8u;
label_2e55d8:
    // 0x2e55d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e55d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e55dc:
    // 0x2e55dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e55dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e55e0:
    // 0x2e55e0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e55e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e55e4:
    // 0x2e55e4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e55e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e55e8:
    // 0x2e55e8: 0xa0f809  jalr        $a1
label_2e55ec:
    if (ctx->pc == 0x2E55ECu) {
        ctx->pc = 0x2E55F0u;
        goto label_2e55f0;
    }
    ctx->pc = 0x2E55E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E55F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E55E8u, 0x2E55F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E55F0u;
label_2e55f0:
    // 0x2e55f0: 0x1000000f  b           . + 4 + (0xF << 2)
label_2e55f4:
    if (ctx->pc == 0x2E55F4u) {
        ctx->pc = 0x2E55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55F0u;
        // 0x2e55f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E55F8u;
        goto label_2e55f8;
    }
    ctx->pc = 0x2E55F0u;
    {
        const bool branch_taken_0x2e55f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55F0u;
        // 0x2e55f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e55f0) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E55F8u;
label_2e55f8:
    // 0x2e55f8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2e55f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e55fc:
    // 0x2e55fc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e55fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e5600:
    // 0x2e5600: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e5604:
    if (ctx->pc == 0x2E5604u) {
        ctx->pc = 0x2E5608u;
        goto label_2e5608;
    }
    ctx->pc = 0x2E5600u;
    {
        const bool branch_taken_0x2e5600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5600) {
            ctx->pc = 0x2E5618u;
            goto label_2e5618;
        }
    }
    ctx->pc = 0x2E5608u;
label_2e5608:
    // 0x2e5608: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e5608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e560c:
    // 0x2e560c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2e560cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2e5610:
    // 0x2e5610: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2e5614:
    if (ctx->pc == 0x2E5614u) {
        ctx->pc = 0x2E5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5610u;
        // 0x2e5614: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5618u;
        goto label_2e5618;
    }
    ctx->pc = 0x2E5610u;
    {
        const bool branch_taken_0x2e5610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5610) {
            ctx->pc = 0x2E5614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5610u;
            // 0x2e5614: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E5618u;
label_2e5618:
    // 0x2e5618: 0xc0b609c  jal         func_2D8270
label_2e561c:
    if (ctx->pc == 0x2E561Cu) {
        ctx->pc = 0x2E5620u;
        goto label_2e5620;
    }
    ctx->pc = 0x2E5618u;
    SET_GPR_U32(ctx, 31, 0x2E5620u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E5618u, 0x2E5620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5620u;
label_2e5620:
    // 0x2e5620: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2e5620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2e5624:
    // 0x2e5624: 0x10000002  b           . + 4 + (0x2 << 2)
label_2e5628:
    if (ctx->pc == 0x2E5628u) {
        ctx->pc = 0x2E5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5624u;
        // 0x2e5628: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E562Cu;
        goto label_2e562c;
    }
    ctx->pc = 0x2E5624u;
    {
        const bool branch_taken_0x2e5624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5624u;
        // 0x2e5628: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5624) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E562Cu;
label_2e562c:
    // 0x2e562c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e562cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5630:
    // 0x2e5630: 0x144000a1  bnez        $v0, . + 4 + (0xA1 << 2)
label_2e5634:
    if (ctx->pc == 0x2E5634u) {
        ctx->pc = 0x2E5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5630u;
        // 0x2e5634: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5638u;
        goto label_2e5638;
    }
    ctx->pc = 0x2E5630u;
    {
        const bool branch_taken_0x2e5630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5630u;
        // 0x2e5634: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5630) {
            ctx->pc = 0x2E58B8u;
            goto label_2e58b8;
        }
    }
    ctx->pc = 0x2E5638u;
label_2e5638:
    // 0x2e5638: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e5638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e563c:
    // 0x2e563c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2e563cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5640:
    // 0x2e5640: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e5640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5644:
    // 0x2e5644: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e5644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5648:
    // 0x2e5648: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2e5648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e564c:
    // 0x2e564c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e564cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5650:
    // 0x2e5650: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
label_2e5654:
    if (ctx->pc == 0x2E5654u) {
        ctx->pc = 0x2E5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5650u;
        // 0x2e5654: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5658u;
        goto label_2e5658;
    }
    ctx->pc = 0x2E5650u;
    {
        const bool branch_taken_0x2e5650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5650u;
        // 0x2e5654: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5650) {
            ctx->pc = 0x2E5664u;
            goto label_2e5664;
        }
    }
    ctx->pc = 0x2E5658u;
label_2e5658:
    // 0x2e5658: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e5658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e565c:
    // 0x2e565c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2e5660:
    if (ctx->pc == 0x2E5660u) {
        ctx->pc = 0x2E5664u;
        goto label_2e5664;
    }
    ctx->pc = 0x2E565Cu;
    {
        const bool branch_taken_0x2e565c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e565c) {
            ctx->pc = 0x2E5670u;
            goto label_2e5670;
        }
    }
    ctx->pc = 0x2E5664u;
label_2e5664:
    // 0x2e5664: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e5668:
    // 0x2e5668: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e5668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e566c:
    // 0x2e566c: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x2e566cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_2e5670:
    // 0x2e5670: 0x54c0000a  bnel        $a2, $zero, . + 4 + (0xA << 2)
label_2e5674:
    if (ctx->pc == 0x2E5674u) {
        ctx->pc = 0x2E5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5670u;
        // 0x2e5674: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5678u;
        goto label_2e5678;
    }
    ctx->pc = 0x2E5670u;
    {
        const bool branch_taken_0x2e5670 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5670) {
            ctx->pc = 0x2E5674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5670u;
            // 0x2e5674: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E569Cu;
            goto label_2e569c;
        }
    }
    ctx->pc = 0x2E5678u;
label_2e5678:
    // 0x2e5678: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e5678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e567c:
    // 0x2e567c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e5680:
    // 0x2e5680: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e5684:
    if (ctx->pc == 0x2E5684u) {
        ctx->pc = 0x2E5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5680u;
        // 0x2e5684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5688u;
        goto label_2e5688;
    }
    ctx->pc = 0x2E5680u;
    {
        const bool branch_taken_0x2e5680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5680u;
        // 0x2e5684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5680) {
            ctx->pc = 0x2E5690u;
            goto label_2e5690;
        }
    }
    ctx->pc = 0x2E5688u;
label_2e5688:
    // 0x2e5688: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e5688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e568c:
    // 0x2e568c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e568cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5690:
    // 0x2e5690: 0x50800017  beql        $a0, $zero, . + 4 + (0x17 << 2)
label_2e5694:
    if (ctx->pc == 0x2E5694u) {
        ctx->pc = 0x2E5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5690u;
        // 0x2e5694: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5698u;
        goto label_2e5698;
    }
    ctx->pc = 0x2E5690u;
    {
        const bool branch_taken_0x2e5690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5690) {
            ctx->pc = 0x2E5694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5690u;
            // 0x2e5694: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E56F0u;
            goto label_2e56f0;
        }
    }
    ctx->pc = 0x2E5698u;
label_2e5698:
    // 0x2e5698: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2e5698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e569c:
    // 0x2e569c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e56a0:
    // 0x2e56a0: 0x3065003f  andi        $a1, $v1, 0x3F
    ctx->pc = 0x2e56a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e56a4:
    // 0x2e56a4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2e56a8:
    if (ctx->pc == 0x2E56A8u) {
        ctx->pc = 0x2E56A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56A4u;
        // 0x2e56a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E56ACu;
        goto label_2e56ac;
    }
    ctx->pc = 0x2E56A4u;
    {
        const bool branch_taken_0x2e56a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E56A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56A4u;
        // 0x2e56a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e56a4) {
            ctx->pc = 0x2E56B4u;
            goto label_2e56b4;
        }
    }
    ctx->pc = 0x2E56ACu;
label_2e56ac:
    // 0x2e56ac: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e56acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e56b0:
    // 0x2e56b0: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e56b0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e56b4:
    // 0x2e56b4: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
label_2e56b8:
    if (ctx->pc == 0x2E56B8u) {
        ctx->pc = 0x2E56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56B4u;
        // 0x2e56b8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E56BCu;
        goto label_2e56bc;
    }
    ctx->pc = 0x2E56B4u;
    {
        const bool branch_taken_0x2e56b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e56b4) {
            ctx->pc = 0x2E56B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E56B4u;
            // 0x2e56b8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E56ECu;
            goto label_2e56ec;
        }
    }
    ctx->pc = 0x2E56BCu;
label_2e56bc:
    // 0x2e56bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e56bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e56c0:
    // 0x2e56c0: 0x10a20002  beq         $a1, $v0, . + 4 + (0x2 << 2)
label_2e56c4:
    if (ctx->pc == 0x2E56C4u) {
        ctx->pc = 0x2E56C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56C0u;
        // 0x2e56c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E56C8u;
        goto label_2e56c8;
    }
    ctx->pc = 0x2E56C0u;
    {
        const bool branch_taken_0x2e56c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E56C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56C0u;
        // 0x2e56c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e56c0) {
            ctx->pc = 0x2E56CCu;
            goto label_2e56cc;
        }
    }
    ctx->pc = 0x2E56C8u;
label_2e56c8:
    // 0x2e56c8: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2e56c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2e56cc:
    // 0x2e56cc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2e56ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2e56d0:
    // 0x2e56d0: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x2e56d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e56d4:
    // 0x2e56d4: 0xc0c7d24  jal         func_31F490
label_2e56d8:
    if (ctx->pc == 0x2E56D8u) {
        ctx->pc = 0x2E56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56D4u;
        // 0x2e56d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E56DCu;
        goto label_2e56dc;
    }
    ctx->pc = 0x2E56D4u;
    SET_GPR_U32(ctx, 31, 0x2E56DCu);
    ctx->pc = 0x2E56D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E56D4u;
    // 0x2e56d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F490u, 0x2E56D4u, 0x2E56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E56DCu;
label_2e56dc:
    // 0x2e56dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2e56dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2e56e0:
    // 0x2e56e0: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
label_2e56e4:
    if (ctx->pc == 0x2E56E4u) {
        ctx->pc = 0x2E56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56E0u;
        // 0x2e56e4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E56E8u;
        goto label_2e56e8;
    }
    ctx->pc = 0x2E56E0u;
    {
        const bool branch_taken_0x2e56e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e56e0) {
            ctx->pc = 0x2E56E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E56E0u;
            // 0x2e56e4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E56F0u;
            goto label_2e56f0;
        }
    }
    ctx->pc = 0x2E56E8u;
label_2e56e8:
    // 0x2e56e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2e56e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e56ec:
    // 0x2e56ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e56ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e56f0:
    // 0x2e56f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e56f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e56f4:
    // 0x2e56f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e56f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e56f8:
    // 0x2e56f8: 0x3045003f  andi        $a1, $v0, 0x3F
    ctx->pc = 0x2e56f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e56fc:
    // 0x2e56fc: 0x10a30004  beq         $a1, $v1, . + 4 + (0x4 << 2)
label_2e5700:
    if (ctx->pc == 0x2E5700u) {
        ctx->pc = 0x2E5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56FCu;
        // 0x2e5700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5704u;
        goto label_2e5704;
    }
    ctx->pc = 0x2E56FCu;
    {
        const bool branch_taken_0x2e56fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56FCu;
        // 0x2e5700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e56fc) {
            ctx->pc = 0x2E5710u;
            goto label_2e5710;
        }
    }
    ctx->pc = 0x2E5704u;
label_2e5704:
    // 0x2e5704: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e5704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e5708:
    // 0x2e5708: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_2e570c:
    if (ctx->pc == 0x2E570Cu) {
        ctx->pc = 0x2E5710u;
        goto label_2e5710;
    }
    ctx->pc = 0x2E5708u;
    {
        const bool branch_taken_0x2e5708 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5708) {
            ctx->pc = 0x2E571Cu;
            goto label_2e571c;
        }
    }
    ctx->pc = 0x2E5710u;
label_2e5710:
    // 0x2e5710: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e5710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e5714:
    // 0x2e5714: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e5714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5718:
    // 0x2e5718: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x2e5718u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_2e571c:
    // 0x2e571c: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
label_2e5720:
    if (ctx->pc == 0x2E5720u) {
        ctx->pc = 0x2E5720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E571Cu;
        // 0x2e5720: 0x3085003f  andi        $a1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5724u;
        goto label_2e5724;
    }
    ctx->pc = 0x2E571Cu;
    {
        const bool branch_taken_0x2e571c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E571Cu;
        // 0x2e5720: 0x3085003f  andi        $a1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e571c) {
            ctx->pc = 0x2E5744u;
            goto label_2e5744;
        }
    }
    ctx->pc = 0x2E5724u;
label_2e5724:
    // 0x2e5724: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2e5724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e5728:
    // 0x2e5728: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e5728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e572c:
    // 0x2e572c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e5730:
    if (ctx->pc == 0x2E5730u) {
        ctx->pc = 0x2E5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E572Cu;
        // 0x2e5730: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5734u;
        goto label_2e5734;
    }
    ctx->pc = 0x2E572Cu;
    {
        const bool branch_taken_0x2e572c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E572Cu;
        // 0x2e5730: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e572c) {
            ctx->pc = 0x2E573Cu;
            goto label_2e573c;
        }
    }
    ctx->pc = 0x2E5734u;
label_2e5734:
    // 0x2e5734: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e5734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e5738:
    // 0x2e5738: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e5738u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e573c:
    // 0x2e573c: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
label_2e5740:
    if (ctx->pc == 0x2E5740u) {
        ctx->pc = 0x2E5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E573Cu;
        // 0x2e5740: 0x3085003f  andi        $a1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5744u;
        goto label_2e5744;
    }
    ctx->pc = 0x2E573Cu;
    {
        const bool branch_taken_0x2e573c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E573Cu;
        // 0x2e5740: 0x3085003f  andi        $a1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e573c) {
            ctx->pc = 0x2E5790u;
            goto label_2e5790;
        }
    }
    ctx->pc = 0x2E5744u;
label_2e5744:
    // 0x2e5744: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e5744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e5748:
    // 0x2e5748: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2e574c:
    if (ctx->pc == 0x2E574Cu) {
        ctx->pc = 0x2E574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5748u;
        // 0x2e574c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5750u;
        goto label_2e5750;
    }
    ctx->pc = 0x2E5748u;
    {
        const bool branch_taken_0x2e5748 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5748u;
        // 0x2e574c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5748) {
            ctx->pc = 0x2E5758u;
            goto label_2e5758;
        }
    }
    ctx->pc = 0x2E5750u;
label_2e5750:
    // 0x2e5750: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e5750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e5754:
    // 0x2e5754: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e5754u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5758:
    // 0x2e5758: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2e575c:
    if (ctx->pc == 0x2E575Cu) {
        ctx->pc = 0x2E575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5758u;
        // 0x2e575c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5760u;
        goto label_2e5760;
    }
    ctx->pc = 0x2E5758u;
    {
        const bool branch_taken_0x2e5758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5758) {
            ctx->pc = 0x2E575Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5758u;
            // 0x2e575c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5790u;
            goto label_2e5790;
        }
    }
    ctx->pc = 0x2E5760u;
label_2e5760:
    // 0x2e5760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5764:
    // 0x2e5764: 0x10a20002  beq         $a1, $v0, . + 4 + (0x2 << 2)
label_2e5768:
    if (ctx->pc == 0x2E5768u) {
        ctx->pc = 0x2E5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5764u;
        // 0x2e5768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E576Cu;
        goto label_2e576c;
    }
    ctx->pc = 0x2E5764u;
    {
        const bool branch_taken_0x2e5764 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5764u;
        // 0x2e5768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5764) {
            ctx->pc = 0x2E5770u;
            goto label_2e5770;
        }
    }
    ctx->pc = 0x2E576Cu;
label_2e576c:
    // 0x2e576c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2e576cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2e5770:
    // 0x2e5770: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2e5770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2e5774:
    // 0x2e5774: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x2e5774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e5778:
    // 0x2e5778: 0xc0c7d24  jal         func_31F490
label_2e577c:
    if (ctx->pc == 0x2E577Cu) {
        ctx->pc = 0x2E577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5778u;
        // 0x2e577c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5780u;
        goto label_2e5780;
    }
    ctx->pc = 0x2E5778u;
    SET_GPR_U32(ctx, 31, 0x2E5780u);
    ctx->pc = 0x2E577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5778u;
    // 0x2e577c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F490u, 0x2E5778u, 0x2E5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5780u;
label_2e5780:
    // 0x2e5780: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2e5780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2e5784:
    // 0x2e5784: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
label_2e5788:
    if (ctx->pc == 0x2E5788u) {
        ctx->pc = 0x2E5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5784u;
        // 0x2e5788: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E578Cu;
        goto label_2e578c;
    }
    ctx->pc = 0x2E5784u;
    {
        const bool branch_taken_0x2e5784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5784) {
            ctx->pc = 0x2E5788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5784u;
            // 0x2e5788: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5794u;
            goto label_2e5794;
        }
    }
    ctx->pc = 0x2E578Cu;
label_2e578c:
    // 0x2e578c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e578cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5790:
    // 0x2e5790: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2e5790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e5794:
    // 0x2e5794: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e5794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e5798:
    // 0x2e5798: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e5798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e579c:
    // 0x2e579c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2e57a0:
    if (ctx->pc == 0x2E57A0u) {
        ctx->pc = 0x2E57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E579Cu;
        // 0x2e57a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E57A4u;
        goto label_2e57a4;
    }
    ctx->pc = 0x2E579Cu;
    {
        const bool branch_taken_0x2e579c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E579Cu;
        // 0x2e57a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e579c) {
            ctx->pc = 0x2E57ACu;
            goto label_2e57ac;
        }
    }
    ctx->pc = 0x2E57A4u;
label_2e57a4:
    // 0x2e57a4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e57a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e57a8:
    // 0x2e57a8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e57a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e57ac:
    // 0x2e57ac: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
label_2e57b0:
    if (ctx->pc == 0x2E57B0u) {
        ctx->pc = 0x2E57B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57ACu;
        // 0x2e57b0: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E57B4u;
        goto label_2e57b4;
    }
    ctx->pc = 0x2E57ACu;
    {
        const bool branch_taken_0x2e57ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e57ac) {
            ctx->pc = 0x2E57B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E57ACu;
            // 0x2e57b0: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5800u;
            goto label_2e5800;
        }
    }
    ctx->pc = 0x2E57B4u;
label_2e57b4:
    // 0x2e57b4: 0xc0c5b7a  jal         func_316DE8
label_2e57b8:
    if (ctx->pc == 0x2E57B8u) {
        ctx->pc = 0x2E57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57B4u;
        // 0x2e57b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E57BCu;
        goto label_2e57bc;
    }
    ctx->pc = 0x2E57B4u;
    SET_GPR_U32(ctx, 31, 0x2E57BCu);
    ctx->pc = 0x2E57B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E57B4u;
    // 0x2e57b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E57B4u, 0x2E57BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E57BCu;
label_2e57bc:
    // 0x2e57bc: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_2e57c0:
    if (ctx->pc == 0x2E57C0u) {
        ctx->pc = 0x2E57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57BCu;
        // 0x2e57c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E57C4u;
        goto label_2e57c4;
    }
    ctx->pc = 0x2E57BCu;
    {
        const bool branch_taken_0x2e57bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57BCu;
        // 0x2e57c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e57bc) {
            ctx->pc = 0x2E57F8u;
            goto label_2e57f8;
        }
    }
    ctx->pc = 0x2E57C4u;
label_2e57c4:
    // 0x2e57c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e57c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e57c8:
    // 0x2e57c8: 0xc0c5bba  jal         func_316EE8
label_2e57cc:
    if (ctx->pc == 0x2E57CCu) {
        ctx->pc = 0x2E57CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57C8u;
        // 0x2e57cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E57D0u;
        goto label_2e57d0;
    }
    ctx->pc = 0x2E57C8u;
    SET_GPR_U32(ctx, 31, 0x2E57D0u);
    ctx->pc = 0x2E57CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E57C8u;
    // 0x2e57cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E57C8u, 0x2E57D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E57D0u;
label_2e57d0:
    // 0x2e57d0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x2e57d0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e57d4:
    // 0x2e57d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2e57d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2e57d8:
    // 0x2e57d8: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x2e57d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_2e57dc:
    // 0x2e57dc: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x2e57dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_2e57e0:
    // 0x2e57e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2e57e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2e57e4:
    // 0x2e57e4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2e57e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2e57e8:
    // 0x2e57e8: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x2e57e8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
label_2e57ec:
    // 0x2e57ec: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x2e57ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e57f0:
    // 0x2e57f0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_2e57f4:
    if (ctx->pc == 0x2E57F4u) {
        ctx->pc = 0x2E57F8u;
        goto label_2e57f8;
    }
    ctx->pc = 0x2E57F0u;
    {
        const bool branch_taken_0x2e57f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e57f0) {
            ctx->pc = 0x2E58A8u;
            goto label_2e58a8;
        }
    }
    ctx->pc = 0x2E57F8u;
label_2e57f8:
    // 0x2e57f8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_2e57fc:
    if (ctx->pc == 0x2E57FCu) {
        ctx->pc = 0x2E57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57F8u;
        // 0x2e57fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5800u;
        goto label_2e5800;
    }
    ctx->pc = 0x2E57F8u;
    {
        const bool branch_taken_0x2e57f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57F8u;
        // 0x2e57fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e57f8) {
            ctx->pc = 0x2E5864u;
            goto label_2e5864;
        }
    }
    ctx->pc = 0x2E5800u;
label_2e5800:
    // 0x2e5800: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e5800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e5804:
    // 0x2e5804: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2e5808:
    if (ctx->pc == 0x2E5808u) {
        ctx->pc = 0x2E5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5804u;
        // 0x2e5808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E580Cu;
        goto label_2e580c;
    }
    ctx->pc = 0x2E5804u;
    {
        const bool branch_taken_0x2e5804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5804u;
        // 0x2e5808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5804) {
            ctx->pc = 0x2E5814u;
            goto label_2e5814;
        }
    }
    ctx->pc = 0x2E580Cu;
label_2e580c:
    // 0x2e580c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e580cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e5810:
    // 0x2e5810: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e5810u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5814:
    // 0x2e5814: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_2e5818:
    if (ctx->pc == 0x2E5818u) {
        ctx->pc = 0x2E5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5814u;
        // 0x2e5818: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E581Cu;
        goto label_2e581c;
    }
    ctx->pc = 0x2E5814u;
    {
        const bool branch_taken_0x2e5814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5814u;
        // 0x2e5818: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5814) {
            ctx->pc = 0x2E5878u;
            goto label_2e5878;
        }
    }
    ctx->pc = 0x2E581Cu;
label_2e581c:
    // 0x2e581c: 0xc0c5b7a  jal         func_316DE8
label_2e5820:
    if (ctx->pc == 0x2E5820u) {
        ctx->pc = 0x2E5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E581Cu;
        // 0x2e5820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5824u;
        goto label_2e5824;
    }
    ctx->pc = 0x2E581Cu;
    SET_GPR_U32(ctx, 31, 0x2E5824u);
    ctx->pc = 0x2E5820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E581Cu;
    // 0x2e5820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E581Cu, 0x2E5824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5824u;
label_2e5824:
    // 0x2e5824: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
label_2e5828:
    if (ctx->pc == 0x2E5828u) {
        ctx->pc = 0x2E5828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5824u;
        // 0x2e5828: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E582Cu;
        goto label_2e582c;
    }
    ctx->pc = 0x2E5824u;
    {
        const bool branch_taken_0x2e5824 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5824u;
        // 0x2e5828: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5824) {
            ctx->pc = 0x2E5860u;
            goto label_2e5860;
        }
    }
    ctx->pc = 0x2E582Cu;
label_2e582c:
    // 0x2e582c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e582cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e5830:
    // 0x2e5830: 0xc0c5bba  jal         func_316EE8
label_2e5834:
    if (ctx->pc == 0x2E5834u) {
        ctx->pc = 0x2E5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5830u;
        // 0x2e5834: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5838u;
        goto label_2e5838;
    }
    ctx->pc = 0x2E5830u;
    SET_GPR_U32(ctx, 31, 0x2E5838u);
    ctx->pc = 0x2E5834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5830u;
    // 0x2e5834: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E5830u, 0x2E5838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5838u;
label_2e5838:
    // 0x2e5838: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x2e5838u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e583c:
    // 0x2e583c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2e583cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2e5840:
    // 0x2e5840: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x2e5840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_2e5844:
    // 0x2e5844: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x2e5844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_2e5848:
    // 0x2e5848: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2e5848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2e584c:
    // 0x2e584c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2e584cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2e5850:
    // 0x2e5850: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e5850u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_2e5854:
    // 0x2e5854: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x2e5854u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e5858:
    // 0x2e5858: 0x10000013  b           . + 4 + (0x13 << 2)
label_2e585c:
    if (ctx->pc == 0x2E585Cu) {
        ctx->pc = 0x2E5860u;
        goto label_2e5860;
    }
    ctx->pc = 0x2E5858u;
    {
        const bool branch_taken_0x2e5858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5858) {
            ctx->pc = 0x2E58A8u;
            goto label_2e58a8;
        }
    }
    ctx->pc = 0x2E5860u;
label_2e5860:
    // 0x2e5860: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e5860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e5864:
    // 0x2e5864: 0xc0c5b7a  jal         func_316DE8
label_2e5868:
    if (ctx->pc == 0x2E5868u) {
        ctx->pc = 0x2E586Cu;
        goto label_2e586c;
    }
    ctx->pc = 0x2E5864u;
    SET_GPR_U32(ctx, 31, 0x2E586Cu);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E5864u, 0x2E586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E586Cu;
label_2e586c:
    // 0x2e586c: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x2e586cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_2e5870:
    // 0x2e5870: 0x1000007d  b           . + 4 + (0x7D << 2)
label_2e5874:
    if (ctx->pc == 0x2E5874u) {
        ctx->pc = 0x2E5874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5870u;
        // 0x2e5874: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5878u;
        goto label_2e5878;
    }
    ctx->pc = 0x2E5870u;
    {
        const bool branch_taken_0x2e5870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5870u;
        // 0x2e5874: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5870) {
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E5878u;
label_2e5878:
    // 0x2e5878: 0xc0c5bba  jal         func_316EE8
label_2e587c:
    if (ctx->pc == 0x2E587Cu) {
        ctx->pc = 0x2E587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5878u;
        // 0x2e587c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5880u;
        goto label_2e5880;
    }
    ctx->pc = 0x2E5878u;
    SET_GPR_U32(ctx, 31, 0x2E5880u);
    ctx->pc = 0x2E587Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5878u;
    // 0x2e587c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E5878u, 0x2E5880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5880u;
label_2e5880:
    // 0x2e5880: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e5880u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2e5884:
    // 0x2e5884: 0xc0c5bba  jal         func_316EE8
label_2e5888:
    if (ctx->pc == 0x2E5888u) {
        ctx->pc = 0x2E5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5884u;
        // 0x2e5888: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E588Cu;
        goto label_2e588c;
    }
    ctx->pc = 0x2E5884u;
    SET_GPR_U32(ctx, 31, 0x2E588Cu);
    ctx->pc = 0x2E5888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5884u;
    // 0x2e5888: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E5884u, 0x2E588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E588Cu;
label_2e588c:
    // 0x2e588c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x2e588cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_2e5890:
    // 0x2e5890: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x2e5890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_2e5894:
    // 0x2e5894: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x2e5894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_2e5898:
    // 0x2e5898: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2e5898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2e589c:
    // 0x2e589c: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x2e589cu;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
label_2e58a0:
    // 0x2e58a0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2e58a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e58a4:
    // 0x2e58a4: 0x0  nop
    ctx->pc = 0x2e58a4u;
    // NOP
label_2e58a8:
    // 0x2e58a8: 0x4502006f  bc1fl       . + 4 + (0x6F << 2)
label_2e58ac:
    if (ctx->pc == 0x2E58ACu) {
        ctx->pc = 0x2E58ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58A8u;
        // 0x2e58ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E58B0u;
        goto label_2e58b0;
    }
    ctx->pc = 0x2E58A8u;
    {
        const bool branch_taken_0x2e58a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e58a8) {
            ctx->pc = 0x2E58ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E58A8u;
            // 0x2e58ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E58B0u;
label_2e58b0:
    // 0x2e58b0: 0x1000006e  b           . + 4 + (0x6E << 2)
label_2e58b4:
    if (ctx->pc == 0x2E58B4u) {
        ctx->pc = 0x2E58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58B0u;
        // 0x2e58b4: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E58B8u;
        goto label_2e58b8;
    }
    ctx->pc = 0x2E58B0u;
    {
        const bool branch_taken_0x2e58b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58B0u;
        // 0x2e58b4: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e58b0) {
            ctx->pc = 0x2E5A6Cu;
            goto label_2e5a6c;
        }
    }
    ctx->pc = 0x2E58B8u;
label_2e58b8:
    // 0x2e58b8: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e58b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e58bc:
    // 0x2e58bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e58bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e58c0:
    // 0x2e58c0: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
label_2e58c4:
    if (ctx->pc == 0x2E58C4u) {
        ctx->pc = 0x2E58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58C0u;
        // 0x2e58c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E58C8u;
        goto label_2e58c8;
    }
    ctx->pc = 0x2E58C0u;
    {
        const bool branch_taken_0x2e58c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58C0u;
        // 0x2e58c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e58c0) {
            ctx->pc = 0x2E58D4u;
            goto label_2e58d4;
        }
    }
    ctx->pc = 0x2E58C8u;
label_2e58c8:
    // 0x2e58c8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e58c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e58cc:
    // 0x2e58cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e58d0:
    if (ctx->pc == 0x2E58D0u) {
        ctx->pc = 0x2E58D4u;
        goto label_2e58d4;
    }
    ctx->pc = 0x2E58CCu;
    {
        const bool branch_taken_0x2e58cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e58cc) {
            ctx->pc = 0x2E58E0u;
            goto label_2e58e0;
        }
    }
    ctx->pc = 0x2E58D4u;
label_2e58d4:
    // 0x2e58d4: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e58d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e58d8:
    // 0x2e58d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e58d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e58dc:
    // 0x2e58dc: 0x82300b  movn        $a2, $a0, $v0
    ctx->pc = 0x2e58dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_2e58e0:
    // 0x2e58e0: 0x10c0003c  beqz        $a2, . + 4 + (0x3C << 2)
label_2e58e4:
    if (ctx->pc == 0x2E58E4u) {
        ctx->pc = 0x2E58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58E0u;
        // 0x2e58e4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E58E8u;
        goto label_2e58e8;
    }
    ctx->pc = 0x2E58E0u;
    {
        const bool branch_taken_0x2e58e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58E0u;
        // 0x2e58e4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e58e0) {
            ctx->pc = 0x2E59D4u;
            goto label_2e59d4;
        }
    }
    ctx->pc = 0x2E58E8u;
label_2e58e8:
    // 0x2e58e8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2e58e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e58ec:
    // 0x2e58ec: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e58ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e58f0:
    // 0x2e58f0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e58f4:
    if (ctx->pc == 0x2E58F4u) {
        ctx->pc = 0x2E58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58F0u;
        // 0x2e58f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E58F8u;
        goto label_2e58f8;
    }
    ctx->pc = 0x2E58F0u;
    {
        const bool branch_taken_0x2e58f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58F0u;
        // 0x2e58f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e58f0) {
            ctx->pc = 0x2E5900u;
            goto label_2e5900;
        }
    }
    ctx->pc = 0x2E58F8u;
label_2e58f8:
    // 0x2e58f8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e58f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e58fc:
    // 0x2e58fc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e58fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e5900:
    // 0x2e5900: 0x14c00035  bnez        $a2, . + 4 + (0x35 << 2)
label_2e5904:
    if (ctx->pc == 0x2E5904u) {
        ctx->pc = 0x2E5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5900u;
        // 0x2e5904: 0x30a3003f  andi        $v1, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5908u;
        goto label_2e5908;
    }
    ctx->pc = 0x2E5900u;
    {
        const bool branch_taken_0x2e5900 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5900u;
        // 0x2e5904: 0x30a3003f  andi        $v1, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5900) {
            ctx->pc = 0x2E59D8u;
            goto label_2e59d8;
        }
    }
    ctx->pc = 0x2E5908u;
label_2e5908:
    // 0x2e5908: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e5908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e590c:
    // 0x2e590c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e590cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e5910:
    // 0x2e5910: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2e5910u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2e5914:
    // 0x2e5914: 0x24662cc8  addiu       $a2, $v1, 0x2CC8
    ctx->pc = 0x2e5914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2e5918:
    // 0x2e5918: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2e5918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_2e591c:
    // 0x2e591c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e591cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e5920:
    // 0x2e5920: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2e5920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_2e5924:
    // 0x2e5924: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2e5924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_2e5928:
    // 0x2e5928: 0xc0c5c68  jal         func_3171A0
label_2e592c:
    if (ctx->pc == 0x2E592Cu) {
        ctx->pc = 0x2E592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5928u;
        // 0x2e592c: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5930u;
        goto label_2e5930;
    }
    ctx->pc = 0x2E5928u;
    SET_GPR_U32(ctx, 31, 0x2E5930u);
    ctx->pc = 0x2E592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5928u;
    // 0x2e592c: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E5928u, 0x2E5930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5930u;
label_2e5930:
    // 0x2e5930: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e5930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e5934:
    // 0x2e5934: 0xc0c5c68  jal         func_3171A0
label_2e5938:
    if (ctx->pc == 0x2E5938u) {
        ctx->pc = 0x2E5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5934u;
        // 0x2e5938: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E593Cu;
        goto label_2e593c;
    }
    ctx->pc = 0x2E5934u;
    SET_GPR_U32(ctx, 31, 0x2E593Cu);
    ctx->pc = 0x2E5938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5934u;
    // 0x2e5938: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E5934u, 0x2E593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E593Cu;
label_2e593c:
    // 0x2e593c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e593cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e5940:
    // 0x2e5940: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e5940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e5944:
    // 0x2e5944: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2e5944u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e5948:
    // 0x2e5948: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e5948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e594c:
    // 0x2e594c: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2e5950:
    if (ctx->pc == 0x2E5950u) {
        ctx->pc = 0x2E5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E594Cu;
        // 0x2e5950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5954u;
        goto label_2e5954;
    }
    ctx->pc = 0x2E594Cu;
    {
        const bool branch_taken_0x2e594c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E594Cu;
        // 0x2e5950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e594c) {
            ctx->pc = 0x2E5970u;
            goto label_2e5970;
        }
    }
    ctx->pc = 0x2E5954u;
label_2e5954:
    // 0x2e5954: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2e5958:
    if (ctx->pc == 0x2E5958u) {
        ctx->pc = 0x2E5958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5954u;
        // 0x2e5958: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E595Cu;
        goto label_2e595c;
    }
    ctx->pc = 0x2E5954u;
    {
        const bool branch_taken_0x2e5954 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E5958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5954u;
        // 0x2e5958: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5954) {
            ctx->pc = 0x2E5964u;
            goto label_2e5964;
        }
    }
    ctx->pc = 0x2E595Cu;
label_2e595c:
    // 0x2e595c: 0x10000004  b           . + 4 + (0x4 << 2)
label_2e5960:
    if (ctx->pc == 0x2E5960u) {
        ctx->pc = 0x2E5960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E595Cu;
        // 0x2e5960: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5964u;
        goto label_2e5964;
    }
    ctx->pc = 0x2E595Cu;
    {
        const bool branch_taken_0x2e595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E595Cu;
        // 0x2e5960: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e595c) {
            ctx->pc = 0x2E5970u;
            goto label_2e5970;
        }
    }
    ctx->pc = 0x2E5964u;
label_2e5964:
    // 0x2e5964: 0xc1eb582  jal         func_7AD608
label_2e5968:
    if (ctx->pc == 0x2E5968u) {
        ctx->pc = 0x2E5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5964u;
        // 0x2e5968: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E596Cu;
        goto label_2e596c;
    }
    ctx->pc = 0x2E5964u;
    SET_GPR_U32(ctx, 31, 0x2E596Cu);
    ctx->pc = 0x2E5968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5964u;
    // 0x2e5968: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2E5964u, 0x2E596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E596Cu;
label_2e596c:
    // 0x2e596c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2e596cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e5970:
    // 0x2e5970: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e5970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e5974:
    // 0x2e5974: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e5974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e5978:
    // 0x2e5978: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e5978u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e597c:
    // 0x2e597c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e597cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e5980:
    // 0x2e5980: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e5980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e5984:
    // 0x2e5984: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e5988:
    if (ctx->pc == 0x2E5988u) {
        ctx->pc = 0x2E5988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5984u;
        // 0x2e5988: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E598Cu;
        goto label_2e598c;
    }
    ctx->pc = 0x2E5984u;
    {
        const bool branch_taken_0x2e5984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5984u;
        // 0x2e5988: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5984) {
            ctx->pc = 0x2E59A0u;
            goto label_2e59a0;
        }
    }
    ctx->pc = 0x2E598Cu;
label_2e598c:
    // 0x2e598c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e598cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e5990:
    // 0x2e5990: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e5990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e5994:
    // 0x2e5994: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e5994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e5998:
    // 0x2e5998: 0xa0f809  jalr        $a1
label_2e599c:
    if (ctx->pc == 0x2E599Cu) {
        ctx->pc = 0x2E59A0u;
        goto label_2e59a0;
    }
    ctx->pc = 0x2E5998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E59A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5998u, 0x2E59A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E59A0u;
label_2e59a0:
    // 0x2e59a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e59a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e59a4:
    // 0x2e59a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e59a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e59a8:
    // 0x2e59a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e59a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e59ac:
    // 0x2e59ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e59acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e59b0:
    // 0x2e59b0: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
label_2e59b4:
    if (ctx->pc == 0x2E59B4u) {
        ctx->pc = 0x2E59B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59B0u;
        // 0x2e59b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E59B8u;
        goto label_2e59b8;
    }
    ctx->pc = 0x2E59B0u;
    {
        const bool branch_taken_0x2e59b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E59B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59B0u;
        // 0x2e59b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e59b0) {
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E59B8u;
label_2e59b8:
    // 0x2e59b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e59b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e59bc:
    // 0x2e59bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e59bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e59c0:
    // 0x2e59c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e59c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e59c4:
    // 0x2e59c4: 0xa0f809  jalr        $a1
label_2e59c8:
    if (ctx->pc == 0x2E59C8u) {
        ctx->pc = 0x2E59CCu;
        goto label_2e59cc;
    }
    ctx->pc = 0x2E59C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E59CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E59C4u, 0x2E59CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E59CCu;
label_2e59cc:
    // 0x2e59cc: 0x10000027  b           . + 4 + (0x27 << 2)
label_2e59d0:
    if (ctx->pc == 0x2E59D0u) {
        ctx->pc = 0x2E59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59CCu;
        // 0x2e59d0: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E59D4u;
        goto label_2e59d4;
    }
    ctx->pc = 0x2E59CCu;
    {
        const bool branch_taken_0x2e59cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59CCu;
        // 0x2e59d0: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e59cc) {
            ctx->pc = 0x2E5A6Cu;
            goto label_2e5a6c;
        }
    }
    ctx->pc = 0x2E59D4u;
label_2e59d4:
    // 0x2e59d4: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e59d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e59d8:
    // 0x2e59d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e59d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e59dc:
    // 0x2e59dc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e59e0:
    if (ctx->pc == 0x2E59E0u) {
        ctx->pc = 0x2E59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59DCu;
        // 0x2e59e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E59E4u;
        goto label_2e59e4;
    }
    ctx->pc = 0x2E59DCu;
    {
        const bool branch_taken_0x2e59dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59DCu;
        // 0x2e59e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e59dc) {
            ctx->pc = 0x2E59ECu;
            goto label_2e59ec;
        }
    }
    ctx->pc = 0x2E59E4u;
label_2e59e4:
    // 0x2e59e4: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e59e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e59e8:
    // 0x2e59e8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e59e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e59ec:
    // 0x2e59ec: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
label_2e59f0:
    if (ctx->pc == 0x2E59F0u) {
        ctx->pc = 0x2E59F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59ECu;
        // 0x2e59f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E59F4u;
        goto label_2e59f4;
    }
    ctx->pc = 0x2E59ECu;
    {
        const bool branch_taken_0x2e59ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E59F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59ECu;
        // 0x2e59f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e59ec) {
            ctx->pc = 0x2E5A48u;
            goto label_2e5a48;
        }
    }
    ctx->pc = 0x2E59F4u;
label_2e59f4:
    // 0x2e59f4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2e59f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e59f8:
    // 0x2e59f8: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2e59f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e59fc:
    // 0x2e59fc: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2e5a00:
    if (ctx->pc == 0x2E5A00u) {
        ctx->pc = 0x2E5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59FCu;
        // 0x2e5a00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5A04u;
        goto label_2e5a04;
    }
    ctx->pc = 0x2E59FCu;
    {
        const bool branch_taken_0x2e59fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59FCu;
        // 0x2e5a00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e59fc) {
            ctx->pc = 0x2E5A10u;
            goto label_2e5a10;
        }
    }
    ctx->pc = 0x2E5A04u;
label_2e5a04:
    // 0x2e5a04: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e5a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e5a08:
    // 0x2e5a08: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e5a0c:
    if (ctx->pc == 0x2E5A0Cu) {
        ctx->pc = 0x2E5A10u;
        goto label_2e5a10;
    }
    ctx->pc = 0x2E5A08u;
    {
        const bool branch_taken_0x2e5a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5a08) {
            ctx->pc = 0x2E5A1Cu;
            goto label_2e5a1c;
        }
    }
    ctx->pc = 0x2E5A10u;
label_2e5a10:
    // 0x2e5a10: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e5a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e5a14:
    // 0x2e5a14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e5a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e5a18:
    // 0x2e5a18: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2e5a18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2e5a1c:
    // 0x2e5a1c: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
label_2e5a20:
    if (ctx->pc == 0x2E5A20u) {
        ctx->pc = 0x2E5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A1Cu;
        // 0x2e5a20: 0x2721026  xor         $v0, $s3, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5A24u;
        goto label_2e5a24;
    }
    ctx->pc = 0x2E5A1Cu;
    {
        const bool branch_taken_0x2e5a1c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A1Cu;
        // 0x2e5a20: 0x2721026  xor         $v0, $s3, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5a1c) {
            ctx->pc = 0x2E5A4Cu;
            goto label_2e5a4c;
        }
    }
    ctx->pc = 0x2E5A24u;
label_2e5a24:
    // 0x2e5a24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e5a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e5a28:
    // 0x2e5a28: 0xc0c5b7a  jal         func_316DE8
label_2e5a2c:
    if (ctx->pc == 0x2E5A2Cu) {
        ctx->pc = 0x2E5A30u;
        goto label_2e5a30;
    }
    ctx->pc = 0x2E5A28u;
    SET_GPR_U32(ctx, 31, 0x2E5A30u);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E5A28u, 0x2E5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5A30u;
label_2e5a30:
    // 0x2e5a30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e5a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e5a34:
    // 0x2e5a34: 0xc0c5b7a  jal         func_316DE8
label_2e5a38:
    if (ctx->pc == 0x2E5A38u) {
        ctx->pc = 0x2E5A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A34u;
        // 0x2e5a38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5A3Cu;
        goto label_2e5a3c;
    }
    ctx->pc = 0x2E5A34u;
    SET_GPR_U32(ctx, 31, 0x2E5A3Cu);
    ctx->pc = 0x2E5A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5A34u;
    // 0x2e5a38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E5A34u, 0x2E5A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5A3Cu;
label_2e5a3c:
    // 0x2e5a3c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x2e5a3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_2e5a40:
    // 0x2e5a40: 0x10000009  b           . + 4 + (0x9 << 2)
label_2e5a44:
    if (ctx->pc == 0x2E5A44u) {
        ctx->pc = 0x2E5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A40u;
        // 0x2e5a44: 0x2e110001  sltiu       $s1, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5A48u;
        goto label_2e5a48;
    }
    ctx->pc = 0x2E5A40u;
    {
        const bool branch_taken_0x2e5a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A40u;
        // 0x2e5a44: 0x2e110001  sltiu       $s1, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5a40) {
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E5A48u;
label_2e5a48:
    // 0x2e5a48: 0x2721026  xor         $v0, $s3, $s2
    ctx->pc = 0x2e5a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 18));
label_2e5a4c:
    // 0x2e5a4c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e5a50:
    if (ctx->pc == 0x2E5A50u) {
        ctx->pc = 0x2E5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A4Cu;
        // 0x2e5a50: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5A54u;
        goto label_2e5a54;
    }
    ctx->pc = 0x2E5A4Cu;
    {
        const bool branch_taken_0x2e5a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A4Cu;
        // 0x2e5a50: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5a4c) {
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E5A54u;
label_2e5a54:
    // 0x2e5a54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2e5a58:
    if (ctx->pc == 0x2E5A58u) {
        ctx->pc = 0x2E5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A54u;
        // 0x2e5a58: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5A5Cu;
        goto label_2e5a5c;
    }
    ctx->pc = 0x2E5A54u;
    {
        const bool branch_taken_0x2e5a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A54u;
        // 0x2e5a58: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5a54) {
            ctx->pc = 0x2E5A68u;
            goto label_2e5a68;
        }
    }
    ctx->pc = 0x2E5A5Cu;
label_2e5a5c:
    // 0x2e5a5c: 0x30838000  andi        $v1, $a0, 0x8000
    ctx->pc = 0x2e5a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e5a60:
    // 0x2e5a60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5a64:
    // 0x2e5a64: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x2e5a64u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_2e5a68:
    // 0x2e5a68: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e5a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e5a6c:
    // 0x2e5a6c: 0x11902b  sltu        $s2, $zero, $s1
    ctx->pc = 0x2e5a6cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_2e5a70:
    // 0x2e5a70: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e5a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e5a74:
    // 0x2e5a74: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e5a78:
    if (ctx->pc == 0x2E5A78u) {
        ctx->pc = 0x2E5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A74u;
        // 0x2e5a78: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5A7Cu;
        goto label_2e5a7c;
    }
    ctx->pc = 0x2E5A74u;
    {
        const bool branch_taken_0x2e5a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A74u;
        // 0x2e5a78: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5a74) {
            ctx->pc = 0x2E5AC8u;
            goto label_2e5ac8;
        }
    }
    ctx->pc = 0x2E5A7Cu;
label_2e5a7c:
    // 0x2e5a7c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e5a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5a80:
    // 0x2e5a80: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e5a84:
    // 0x2e5a84: 0x0  nop
    ctx->pc = 0x2e5a84u;
    // NOP
label_2e5a88:
    // 0x2e5a88: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2e5a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e5a8c:
    // 0x2e5a8c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e5a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e5a90:
    // 0x2e5a90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e5a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e5a94:
    // 0x2e5a94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e5a94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e5a98:
    // 0x2e5a98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e5a9c:
    // 0x2e5a9c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e5a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e5aa0:
    // 0x2e5aa0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e5aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e5aa4:
    // 0x2e5aa4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e5aa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e5aa8:
    // 0x2e5aa8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e5aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e5aac:
    // 0x2e5aac: 0xa0f809  jalr        $a1
label_2e5ab0:
    if (ctx->pc == 0x2E5AB0u) {
        ctx->pc = 0x2E5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5AACu;
        // 0x2e5ab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5AB4u;
        goto label_2e5ab4;
    }
    ctx->pc = 0x2E5AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E5AB4u);
        ctx->pc = 0x2E5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5AACu;
        // 0x2e5ab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5AACu, 0x2E5AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5AB4u;
label_2e5ab4:
    // 0x2e5ab4: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2e5ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e5ab8:
    // 0x2e5ab8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e5abc:
    if (ctx->pc == 0x2E5ABCu) {
        ctx->pc = 0x2E5ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5AB8u;
        // 0x2e5abc: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5AC0u;
        goto label_2e5ac0;
    }
    ctx->pc = 0x2E5AB8u;
    {
        const bool branch_taken_0x2e5ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5AB8u;
        // 0x2e5abc: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ab8) {
            ctx->pc = 0x2E5A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e5a88;
        }
    }
    ctx->pc = 0x2E5AC0u;
label_2e5ac0:
    // 0x2e5ac0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e5ac4:
    // 0x2e5ac4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2e5ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2e5ac8:
    // 0x2e5ac8: 0x8ed02cbc  lw          $s0, 0x2CBC($s6)
    ctx->pc = 0x2e5ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 11452)));
label_2e5acc:
    // 0x2e5acc: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e5ad0:
    if (ctx->pc == 0x2E5AD0u) {
        ctx->pc = 0x2E5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5ACCu;
        // 0x2e5ad0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5AD4u;
        goto label_2e5ad4;
    }
    ctx->pc = 0x2E5ACCu;
    {
        const bool branch_taken_0x2e5acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5ACCu;
        // 0x2e5ad0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5acc) {
            ctx->pc = 0x2E5B38u;
            goto label_2e5b38;
        }
    }
    ctx->pc = 0x2E5AD4u;
label_2e5ad4:
    // 0x2e5ad4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e5ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e5ad8:
    // 0x2e5ad8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e5ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e5adc:
    // 0x2e5adc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e5ae0:
    // 0x2e5ae0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e5ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e5ae4:
    // 0x2e5ae4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e5ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e5ae8:
    // 0x2e5ae8: 0xaec52cbc  sw          $a1, 0x2CBC($s6)
    ctx->pc = 0x2e5ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 11452), GPR_U32(ctx, 5));
label_2e5aec:
    // 0x2e5aec: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e5aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e5af0:
    // 0x2e5af0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e5af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e5af4:
    // 0x2e5af4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e5af8:
    // 0x2e5af8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e5af8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e5afc:
    // 0x2e5afc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e5b00:
    if (ctx->pc == 0x2E5B00u) {
        ctx->pc = 0x2E5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5AFCu;
        // 0x2e5b00: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5B04u;
        goto label_2e5b04;
    }
    ctx->pc = 0x2E5AFCu;
    {
        const bool branch_taken_0x2e5afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5afc) {
            ctx->pc = 0x2E5B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5AFCu;
            // 0x2e5b00: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5B18u;
            goto label_2e5b18;
        }
    }
    ctx->pc = 0x2E5B04u;
label_2e5b04:
    // 0x2e5b04: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e5b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e5b08:
    // 0x2e5b08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e5b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e5b0c:
    // 0x2e5b0c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e5b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e5b10:
    // 0x2e5b10: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e5b14:
    if (ctx->pc == 0x2E5B14u) {
        ctx->pc = 0x2E5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B10u;
        // 0x2e5b14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5B18u;
        goto label_2e5b18;
    }
    ctx->pc = 0x2E5B10u;
    {
        const bool branch_taken_0x2e5b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B10u;
        // 0x2e5b14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5b10) {
            ctx->pc = 0x2E5B2Cu;
            goto label_2e5b2c;
        }
    }
    ctx->pc = 0x2E5B18u;
label_2e5b18:
    // 0x2e5b18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e5b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e5b1c:
    // 0x2e5b1c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e5b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e5b20:
    // 0x2e5b20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e5b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e5b24:
    // 0x2e5b24: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e5b24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e5b28:
    // 0x2e5b28: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e5b28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e5b2c:
    // 0x2e5b2c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e5b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e5b30:
    // 0x2e5b30: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e5b34:
    if (ctx->pc == 0x2E5B34u) {
        ctx->pc = 0x2E5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B30u;
        // 0x2e5b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5B38u;
        goto label_2e5b38;
    }
    ctx->pc = 0x2E5B30u;
    {
        const bool branch_taken_0x2e5b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B30u;
        // 0x2e5b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5b30) {
            ctx->pc = 0x2E5B6Cu;
            goto label_2e5b6c;
        }
    }
    ctx->pc = 0x2E5B38u;
label_2e5b38:
    // 0x2e5b38: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e5b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e5b3c:
    // 0x2e5b3c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e5b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e5b40:
    // 0x2e5b40: 0x40f809  jalr        $v0
label_2e5b44:
    if (ctx->pc == 0x2E5B44u) {
        ctx->pc = 0x2E5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B40u;
        // 0x2e5b44: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5B48u;
        goto label_2e5b48;
    }
    ctx->pc = 0x2E5B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E5B48u);
        ctx->pc = 0x2E5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B40u;
        // 0x2e5b44: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5B40u, 0x2E5B48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5B48u;
label_2e5b48:
    // 0x2e5b48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e5b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e5b4c:
    // 0x2e5b4c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e5b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e5b50:
    // 0x2e5b50: 0xc0ca318  jal         func_328C60
label_2e5b54:
    if (ctx->pc == 0x2E5B54u) {
        ctx->pc = 0x2E5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B50u;
        // 0x2e5b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5B58u;
        goto label_2e5b58;
    }
    ctx->pc = 0x2E5B50u;
    SET_GPR_U32(ctx, 31, 0x2E5B58u);
    ctx->pc = 0x2E5B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5B50u;
    // 0x2e5b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E5B50u, 0x2E5B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5B58u;
label_2e5b58:
    // 0x2e5b58: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e5b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e5b5c:
    // 0x2e5b5c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e5b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e5b60:
    // 0x2e5b60: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e5b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e5b64:
    // 0x2e5b64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e5b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e5b68:
    // 0x2e5b68: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e5b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e5b6c:
    // 0x2e5b6c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2e5b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e5b70:
    // 0x2e5b70: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2e5b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e5b74:
    // 0x2e5b74: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e5b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e5b78:
    // 0x2e5b78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e5b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e5b7c:
    // 0x2e5b7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e5b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e5b80:
    // 0x2e5b80: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e5b80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e5b84:
    // 0x2e5b84: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x2e5b84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_2e5b88:
    // 0x2e5b88: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e5b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e5b8c:
    // 0x2e5b8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e5b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e5b90:
    // 0x2e5b90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e5b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e5b94:
    // 0x2e5b94: 0x60f809  jalr        $v1
label_2e5b98:
    if (ctx->pc == 0x2E5B98u) {
        ctx->pc = 0x2E5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B94u;
        // 0x2e5b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5B9Cu;
        goto label_2e5b9c;
    }
    ctx->pc = 0x2E5B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E5B9Cu);
        ctx->pc = 0x2E5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B94u;
        // 0x2e5b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5B94u, 0x2E5B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E5B9Cu;
label_2e5b9c:
    // 0x2e5b9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2e5b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2e5ba0:
    // 0x2e5ba0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2e5ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2e5ba4:
    // 0x2e5ba4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2e5ba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e5ba8:
    // 0x2e5ba8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2e5ba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e5bac:
    // 0x2e5bac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2e5bacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e5bb0:
    // 0x2e5bb0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e5bb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e5bb4:
    // 0x2e5bb4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2e5bb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e5bb8:
    // 0x2e5bb8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e5bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2e5bbc:
    // 0x2e5bbc: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x2e5bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e5bc0:
    // 0x2e5bc0: 0x3e00008  jr          $ra
label_2e5bc4:
    if (ctx->pc == 0x2E5BC4u) {
        ctx->pc = 0x2E5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5BC0u;
        // 0x2e5bc4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E5BC8u;
        goto label_fallthrough_0x2e5bc0;
    }
    ctx->pc = 0x2E5BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5BC0u;
        // 0x2e5bc4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e5bc0:
    ctx->pc = 0x2E5BC8u;
}
