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

// Function: sub_003A4958
// Address: 0x3a4958 - 0x3a5250
void sub_003A4958_0x3a4958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A4958_0x3a4958");
#endif

    switch (ctx->pc) {
        case 0x3a4958u: goto label_3a4958;
        case 0x3a495cu: goto label_3a495c;
        case 0x3a4960u: goto label_3a4960;
        case 0x3a4964u: goto label_3a4964;
        case 0x3a4968u: goto label_3a4968;
        case 0x3a496cu: goto label_3a496c;
        case 0x3a4970u: goto label_3a4970;
        case 0x3a4974u: goto label_3a4974;
        case 0x3a4978u: goto label_3a4978;
        case 0x3a497cu: goto label_3a497c;
        case 0x3a4980u: goto label_3a4980;
        case 0x3a4984u: goto label_3a4984;
        case 0x3a4988u: goto label_3a4988;
        case 0x3a498cu: goto label_3a498c;
        case 0x3a4990u: goto label_3a4990;
        case 0x3a4994u: goto label_3a4994;
        case 0x3a4998u: goto label_3a4998;
        case 0x3a499cu: goto label_3a499c;
        case 0x3a49a0u: goto label_3a49a0;
        case 0x3a49a4u: goto label_3a49a4;
        case 0x3a49a8u: goto label_3a49a8;
        case 0x3a49acu: goto label_3a49ac;
        case 0x3a49b0u: goto label_3a49b0;
        case 0x3a49b4u: goto label_3a49b4;
        case 0x3a49b8u: goto label_3a49b8;
        case 0x3a49bcu: goto label_3a49bc;
        case 0x3a49c0u: goto label_3a49c0;
        case 0x3a49c4u: goto label_3a49c4;
        case 0x3a49c8u: goto label_3a49c8;
        case 0x3a49ccu: goto label_3a49cc;
        case 0x3a49d0u: goto label_3a49d0;
        case 0x3a49d4u: goto label_3a49d4;
        case 0x3a49d8u: goto label_3a49d8;
        case 0x3a49dcu: goto label_3a49dc;
        case 0x3a49e0u: goto label_3a49e0;
        case 0x3a49e4u: goto label_3a49e4;
        case 0x3a49e8u: goto label_3a49e8;
        case 0x3a49ecu: goto label_3a49ec;
        case 0x3a49f0u: goto label_3a49f0;
        case 0x3a49f4u: goto label_3a49f4;
        case 0x3a49f8u: goto label_3a49f8;
        case 0x3a49fcu: goto label_3a49fc;
        case 0x3a4a00u: goto label_3a4a00;
        case 0x3a4a04u: goto label_3a4a04;
        case 0x3a4a08u: goto label_3a4a08;
        case 0x3a4a0cu: goto label_3a4a0c;
        case 0x3a4a10u: goto label_3a4a10;
        case 0x3a4a14u: goto label_3a4a14;
        case 0x3a4a18u: goto label_3a4a18;
        case 0x3a4a1cu: goto label_3a4a1c;
        case 0x3a4a20u: goto label_3a4a20;
        case 0x3a4a24u: goto label_3a4a24;
        case 0x3a4a28u: goto label_3a4a28;
        case 0x3a4a2cu: goto label_3a4a2c;
        case 0x3a4a30u: goto label_3a4a30;
        case 0x3a4a34u: goto label_3a4a34;
        case 0x3a4a38u: goto label_3a4a38;
        case 0x3a4a3cu: goto label_3a4a3c;
        case 0x3a4a40u: goto label_3a4a40;
        case 0x3a4a44u: goto label_3a4a44;
        case 0x3a4a48u: goto label_3a4a48;
        case 0x3a4a4cu: goto label_3a4a4c;
        case 0x3a4a50u: goto label_3a4a50;
        case 0x3a4a54u: goto label_3a4a54;
        case 0x3a4a58u: goto label_3a4a58;
        case 0x3a4a5cu: goto label_3a4a5c;
        case 0x3a4a60u: goto label_3a4a60;
        case 0x3a4a64u: goto label_3a4a64;
        case 0x3a4a68u: goto label_3a4a68;
        case 0x3a4a6cu: goto label_3a4a6c;
        case 0x3a4a70u: goto label_3a4a70;
        case 0x3a4a74u: goto label_3a4a74;
        case 0x3a4a78u: goto label_3a4a78;
        case 0x3a4a7cu: goto label_3a4a7c;
        case 0x3a4a80u: goto label_3a4a80;
        case 0x3a4a84u: goto label_3a4a84;
        case 0x3a4a88u: goto label_3a4a88;
        case 0x3a4a8cu: goto label_3a4a8c;
        case 0x3a4a90u: goto label_3a4a90;
        case 0x3a4a94u: goto label_3a4a94;
        case 0x3a4a98u: goto label_3a4a98;
        case 0x3a4a9cu: goto label_3a4a9c;
        case 0x3a4aa0u: goto label_3a4aa0;
        case 0x3a4aa4u: goto label_3a4aa4;
        case 0x3a4aa8u: goto label_3a4aa8;
        case 0x3a4aacu: goto label_3a4aac;
        case 0x3a4ab0u: goto label_3a4ab0;
        case 0x3a4ab4u: goto label_3a4ab4;
        case 0x3a4ab8u: goto label_3a4ab8;
        case 0x3a4abcu: goto label_3a4abc;
        case 0x3a4ac0u: goto label_3a4ac0;
        case 0x3a4ac4u: goto label_3a4ac4;
        case 0x3a4ac8u: goto label_3a4ac8;
        case 0x3a4accu: goto label_3a4acc;
        case 0x3a4ad0u: goto label_3a4ad0;
        case 0x3a4ad4u: goto label_3a4ad4;
        case 0x3a4ad8u: goto label_3a4ad8;
        case 0x3a4adcu: goto label_3a4adc;
        case 0x3a4ae0u: goto label_3a4ae0;
        case 0x3a4ae4u: goto label_3a4ae4;
        case 0x3a4ae8u: goto label_3a4ae8;
        case 0x3a4aecu: goto label_3a4aec;
        case 0x3a4af0u: goto label_3a4af0;
        case 0x3a4af4u: goto label_3a4af4;
        case 0x3a4af8u: goto label_3a4af8;
        case 0x3a4afcu: goto label_3a4afc;
        case 0x3a4b00u: goto label_3a4b00;
        case 0x3a4b04u: goto label_3a4b04;
        case 0x3a4b08u: goto label_3a4b08;
        case 0x3a4b0cu: goto label_3a4b0c;
        case 0x3a4b10u: goto label_3a4b10;
        case 0x3a4b14u: goto label_3a4b14;
        case 0x3a4b18u: goto label_3a4b18;
        case 0x3a4b1cu: goto label_3a4b1c;
        case 0x3a4b20u: goto label_3a4b20;
        case 0x3a4b24u: goto label_3a4b24;
        case 0x3a4b28u: goto label_3a4b28;
        case 0x3a4b2cu: goto label_3a4b2c;
        case 0x3a4b30u: goto label_3a4b30;
        case 0x3a4b34u: goto label_3a4b34;
        case 0x3a4b38u: goto label_3a4b38;
        case 0x3a4b3cu: goto label_3a4b3c;
        case 0x3a4b40u: goto label_3a4b40;
        case 0x3a4b44u: goto label_3a4b44;
        case 0x3a4b48u: goto label_3a4b48;
        case 0x3a4b4cu: goto label_3a4b4c;
        case 0x3a4b50u: goto label_3a4b50;
        case 0x3a4b54u: goto label_3a4b54;
        case 0x3a4b58u: goto label_3a4b58;
        case 0x3a4b5cu: goto label_3a4b5c;
        case 0x3a4b60u: goto label_3a4b60;
        case 0x3a4b64u: goto label_3a4b64;
        case 0x3a4b68u: goto label_3a4b68;
        case 0x3a4b6cu: goto label_3a4b6c;
        case 0x3a4b70u: goto label_3a4b70;
        case 0x3a4b74u: goto label_3a4b74;
        case 0x3a4b78u: goto label_3a4b78;
        case 0x3a4b7cu: goto label_3a4b7c;
        case 0x3a4b80u: goto label_3a4b80;
        case 0x3a4b84u: goto label_3a4b84;
        case 0x3a4b88u: goto label_3a4b88;
        case 0x3a4b8cu: goto label_3a4b8c;
        case 0x3a4b90u: goto label_3a4b90;
        case 0x3a4b94u: goto label_3a4b94;
        case 0x3a4b98u: goto label_3a4b98;
        case 0x3a4b9cu: goto label_3a4b9c;
        case 0x3a4ba0u: goto label_3a4ba0;
        case 0x3a4ba4u: goto label_3a4ba4;
        case 0x3a4ba8u: goto label_3a4ba8;
        case 0x3a4bacu: goto label_3a4bac;
        case 0x3a4bb0u: goto label_3a4bb0;
        case 0x3a4bb4u: goto label_3a4bb4;
        case 0x3a4bb8u: goto label_3a4bb8;
        case 0x3a4bbcu: goto label_3a4bbc;
        case 0x3a4bc0u: goto label_3a4bc0;
        case 0x3a4bc4u: goto label_3a4bc4;
        case 0x3a4bc8u: goto label_3a4bc8;
        case 0x3a4bccu: goto label_3a4bcc;
        case 0x3a4bd0u: goto label_3a4bd0;
        case 0x3a4bd4u: goto label_3a4bd4;
        case 0x3a4bd8u: goto label_3a4bd8;
        case 0x3a4bdcu: goto label_3a4bdc;
        case 0x3a4be0u: goto label_3a4be0;
        case 0x3a4be4u: goto label_3a4be4;
        case 0x3a4be8u: goto label_3a4be8;
        case 0x3a4becu: goto label_3a4bec;
        case 0x3a4bf0u: goto label_3a4bf0;
        case 0x3a4bf4u: goto label_3a4bf4;
        case 0x3a4bf8u: goto label_3a4bf8;
        case 0x3a4bfcu: goto label_3a4bfc;
        case 0x3a4c00u: goto label_3a4c00;
        case 0x3a4c04u: goto label_3a4c04;
        case 0x3a4c08u: goto label_3a4c08;
        case 0x3a4c0cu: goto label_3a4c0c;
        case 0x3a4c10u: goto label_3a4c10;
        case 0x3a4c14u: goto label_3a4c14;
        case 0x3a4c18u: goto label_3a4c18;
        case 0x3a4c1cu: goto label_3a4c1c;
        case 0x3a4c20u: goto label_3a4c20;
        case 0x3a4c24u: goto label_3a4c24;
        case 0x3a4c28u: goto label_3a4c28;
        case 0x3a4c2cu: goto label_3a4c2c;
        case 0x3a4c30u: goto label_3a4c30;
        case 0x3a4c34u: goto label_3a4c34;
        case 0x3a4c38u: goto label_3a4c38;
        case 0x3a4c3cu: goto label_3a4c3c;
        case 0x3a4c40u: goto label_3a4c40;
        case 0x3a4c44u: goto label_3a4c44;
        case 0x3a4c48u: goto label_3a4c48;
        case 0x3a4c4cu: goto label_3a4c4c;
        case 0x3a4c50u: goto label_3a4c50;
        case 0x3a4c54u: goto label_3a4c54;
        case 0x3a4c58u: goto label_3a4c58;
        case 0x3a4c5cu: goto label_3a4c5c;
        case 0x3a4c60u: goto label_3a4c60;
        case 0x3a4c64u: goto label_3a4c64;
        case 0x3a4c68u: goto label_3a4c68;
        case 0x3a4c6cu: goto label_3a4c6c;
        case 0x3a4c70u: goto label_3a4c70;
        case 0x3a4c74u: goto label_3a4c74;
        case 0x3a4c78u: goto label_3a4c78;
        case 0x3a4c7cu: goto label_3a4c7c;
        case 0x3a4c80u: goto label_3a4c80;
        case 0x3a4c84u: goto label_3a4c84;
        case 0x3a4c88u: goto label_3a4c88;
        case 0x3a4c8cu: goto label_3a4c8c;
        case 0x3a4c90u: goto label_3a4c90;
        case 0x3a4c94u: goto label_3a4c94;
        case 0x3a4c98u: goto label_3a4c98;
        case 0x3a4c9cu: goto label_3a4c9c;
        case 0x3a4ca0u: goto label_3a4ca0;
        case 0x3a4ca4u: goto label_3a4ca4;
        case 0x3a4ca8u: goto label_3a4ca8;
        case 0x3a4cacu: goto label_3a4cac;
        case 0x3a4cb0u: goto label_3a4cb0;
        case 0x3a4cb4u: goto label_3a4cb4;
        case 0x3a4cb8u: goto label_3a4cb8;
        case 0x3a4cbcu: goto label_3a4cbc;
        case 0x3a4cc0u: goto label_3a4cc0;
        case 0x3a4cc4u: goto label_3a4cc4;
        case 0x3a4cc8u: goto label_3a4cc8;
        case 0x3a4cccu: goto label_3a4ccc;
        case 0x3a4cd0u: goto label_3a4cd0;
        case 0x3a4cd4u: goto label_3a4cd4;
        case 0x3a4cd8u: goto label_3a4cd8;
        case 0x3a4cdcu: goto label_3a4cdc;
        case 0x3a4ce0u: goto label_3a4ce0;
        case 0x3a4ce4u: goto label_3a4ce4;
        case 0x3a4ce8u: goto label_3a4ce8;
        case 0x3a4cecu: goto label_3a4cec;
        case 0x3a4cf0u: goto label_3a4cf0;
        case 0x3a4cf4u: goto label_3a4cf4;
        case 0x3a4cf8u: goto label_3a4cf8;
        case 0x3a4cfcu: goto label_3a4cfc;
        case 0x3a4d00u: goto label_3a4d00;
        case 0x3a4d04u: goto label_3a4d04;
        case 0x3a4d08u: goto label_3a4d08;
        case 0x3a4d0cu: goto label_3a4d0c;
        case 0x3a4d10u: goto label_3a4d10;
        case 0x3a4d14u: goto label_3a4d14;
        case 0x3a4d18u: goto label_3a4d18;
        case 0x3a4d1cu: goto label_3a4d1c;
        case 0x3a4d20u: goto label_3a4d20;
        case 0x3a4d24u: goto label_3a4d24;
        case 0x3a4d28u: goto label_3a4d28;
        case 0x3a4d2cu: goto label_3a4d2c;
        case 0x3a4d30u: goto label_3a4d30;
        case 0x3a4d34u: goto label_3a4d34;
        case 0x3a4d38u: goto label_3a4d38;
        case 0x3a4d3cu: goto label_3a4d3c;
        case 0x3a4d40u: goto label_3a4d40;
        case 0x3a4d44u: goto label_3a4d44;
        case 0x3a4d48u: goto label_3a4d48;
        case 0x3a4d4cu: goto label_3a4d4c;
        case 0x3a4d50u: goto label_3a4d50;
        case 0x3a4d54u: goto label_3a4d54;
        case 0x3a4d58u: goto label_3a4d58;
        case 0x3a4d5cu: goto label_3a4d5c;
        case 0x3a4d60u: goto label_3a4d60;
        case 0x3a4d64u: goto label_3a4d64;
        case 0x3a4d68u: goto label_3a4d68;
        case 0x3a4d6cu: goto label_3a4d6c;
        case 0x3a4d70u: goto label_3a4d70;
        case 0x3a4d74u: goto label_3a4d74;
        case 0x3a4d78u: goto label_3a4d78;
        case 0x3a4d7cu: goto label_3a4d7c;
        case 0x3a4d80u: goto label_3a4d80;
        case 0x3a4d84u: goto label_3a4d84;
        case 0x3a4d88u: goto label_3a4d88;
        case 0x3a4d8cu: goto label_3a4d8c;
        case 0x3a4d90u: goto label_3a4d90;
        case 0x3a4d94u: goto label_3a4d94;
        case 0x3a4d98u: goto label_3a4d98;
        case 0x3a4d9cu: goto label_3a4d9c;
        case 0x3a4da0u: goto label_3a4da0;
        case 0x3a4da4u: goto label_3a4da4;
        case 0x3a4da8u: goto label_3a4da8;
        case 0x3a4dacu: goto label_3a4dac;
        case 0x3a4db0u: goto label_3a4db0;
        case 0x3a4db4u: goto label_3a4db4;
        case 0x3a4db8u: goto label_3a4db8;
        case 0x3a4dbcu: goto label_3a4dbc;
        case 0x3a4dc0u: goto label_3a4dc0;
        case 0x3a4dc4u: goto label_3a4dc4;
        case 0x3a4dc8u: goto label_3a4dc8;
        case 0x3a4dccu: goto label_3a4dcc;
        case 0x3a4dd0u: goto label_3a4dd0;
        case 0x3a4dd4u: goto label_3a4dd4;
        case 0x3a4dd8u: goto label_3a4dd8;
        case 0x3a4ddcu: goto label_3a4ddc;
        case 0x3a4de0u: goto label_3a4de0;
        case 0x3a4de4u: goto label_3a4de4;
        case 0x3a4de8u: goto label_3a4de8;
        case 0x3a4decu: goto label_3a4dec;
        case 0x3a4df0u: goto label_3a4df0;
        case 0x3a4df4u: goto label_3a4df4;
        case 0x3a4df8u: goto label_3a4df8;
        case 0x3a4dfcu: goto label_3a4dfc;
        case 0x3a4e00u: goto label_3a4e00;
        case 0x3a4e04u: goto label_3a4e04;
        case 0x3a4e08u: goto label_3a4e08;
        case 0x3a4e0cu: goto label_3a4e0c;
        case 0x3a4e10u: goto label_3a4e10;
        case 0x3a4e14u: goto label_3a4e14;
        case 0x3a4e18u: goto label_3a4e18;
        case 0x3a4e1cu: goto label_3a4e1c;
        case 0x3a4e20u: goto label_3a4e20;
        case 0x3a4e24u: goto label_3a4e24;
        case 0x3a4e28u: goto label_3a4e28;
        case 0x3a4e2cu: goto label_3a4e2c;
        case 0x3a4e30u: goto label_3a4e30;
        case 0x3a4e34u: goto label_3a4e34;
        case 0x3a4e38u: goto label_3a4e38;
        case 0x3a4e3cu: goto label_3a4e3c;
        case 0x3a4e40u: goto label_3a4e40;
        case 0x3a4e44u: goto label_3a4e44;
        case 0x3a4e48u: goto label_3a4e48;
        case 0x3a4e4cu: goto label_3a4e4c;
        case 0x3a4e50u: goto label_3a4e50;
        case 0x3a4e54u: goto label_3a4e54;
        case 0x3a4e58u: goto label_3a4e58;
        case 0x3a4e5cu: goto label_3a4e5c;
        case 0x3a4e60u: goto label_3a4e60;
        case 0x3a4e64u: goto label_3a4e64;
        case 0x3a4e68u: goto label_3a4e68;
        case 0x3a4e6cu: goto label_3a4e6c;
        case 0x3a4e70u: goto label_3a4e70;
        case 0x3a4e74u: goto label_3a4e74;
        case 0x3a4e78u: goto label_3a4e78;
        case 0x3a4e7cu: goto label_3a4e7c;
        case 0x3a4e80u: goto label_3a4e80;
        case 0x3a4e84u: goto label_3a4e84;
        case 0x3a4e88u: goto label_3a4e88;
        case 0x3a4e8cu: goto label_3a4e8c;
        case 0x3a4e90u: goto label_3a4e90;
        case 0x3a4e94u: goto label_3a4e94;
        case 0x3a4e98u: goto label_3a4e98;
        case 0x3a4e9cu: goto label_3a4e9c;
        case 0x3a4ea0u: goto label_3a4ea0;
        case 0x3a4ea4u: goto label_3a4ea4;
        case 0x3a4ea8u: goto label_3a4ea8;
        case 0x3a4eacu: goto label_3a4eac;
        case 0x3a4eb0u: goto label_3a4eb0;
        case 0x3a4eb4u: goto label_3a4eb4;
        case 0x3a4eb8u: goto label_3a4eb8;
        case 0x3a4ebcu: goto label_3a4ebc;
        case 0x3a4ec0u: goto label_3a4ec0;
        case 0x3a4ec4u: goto label_3a4ec4;
        case 0x3a4ec8u: goto label_3a4ec8;
        case 0x3a4eccu: goto label_3a4ecc;
        case 0x3a4ed0u: goto label_3a4ed0;
        case 0x3a4ed4u: goto label_3a4ed4;
        case 0x3a4ed8u: goto label_3a4ed8;
        case 0x3a4edcu: goto label_3a4edc;
        case 0x3a4ee0u: goto label_3a4ee0;
        case 0x3a4ee4u: goto label_3a4ee4;
        case 0x3a4ee8u: goto label_3a4ee8;
        case 0x3a4eecu: goto label_3a4eec;
        case 0x3a4ef0u: goto label_3a4ef0;
        case 0x3a4ef4u: goto label_3a4ef4;
        case 0x3a4ef8u: goto label_3a4ef8;
        case 0x3a4efcu: goto label_3a4efc;
        case 0x3a4f00u: goto label_3a4f00;
        case 0x3a4f04u: goto label_3a4f04;
        case 0x3a4f08u: goto label_3a4f08;
        case 0x3a4f0cu: goto label_3a4f0c;
        case 0x3a4f10u: goto label_3a4f10;
        case 0x3a4f14u: goto label_3a4f14;
        case 0x3a4f18u: goto label_3a4f18;
        case 0x3a4f1cu: goto label_3a4f1c;
        case 0x3a4f20u: goto label_3a4f20;
        case 0x3a4f24u: goto label_3a4f24;
        case 0x3a4f28u: goto label_3a4f28;
        case 0x3a4f2cu: goto label_3a4f2c;
        case 0x3a4f30u: goto label_3a4f30;
        case 0x3a4f34u: goto label_3a4f34;
        case 0x3a4f38u: goto label_3a4f38;
        case 0x3a4f3cu: goto label_3a4f3c;
        case 0x3a4f40u: goto label_3a4f40;
        case 0x3a4f44u: goto label_3a4f44;
        case 0x3a4f48u: goto label_3a4f48;
        case 0x3a4f4cu: goto label_3a4f4c;
        case 0x3a4f50u: goto label_3a4f50;
        case 0x3a4f54u: goto label_3a4f54;
        case 0x3a4f58u: goto label_3a4f58;
        case 0x3a4f5cu: goto label_3a4f5c;
        case 0x3a4f60u: goto label_3a4f60;
        case 0x3a4f64u: goto label_3a4f64;
        case 0x3a4f68u: goto label_3a4f68;
        case 0x3a4f6cu: goto label_3a4f6c;
        case 0x3a4f70u: goto label_3a4f70;
        case 0x3a4f74u: goto label_3a4f74;
        case 0x3a4f78u: goto label_3a4f78;
        case 0x3a4f7cu: goto label_3a4f7c;
        case 0x3a4f80u: goto label_3a4f80;
        case 0x3a4f84u: goto label_3a4f84;
        case 0x3a4f88u: goto label_3a4f88;
        case 0x3a4f8cu: goto label_3a4f8c;
        case 0x3a4f90u: goto label_3a4f90;
        case 0x3a4f94u: goto label_3a4f94;
        case 0x3a4f98u: goto label_3a4f98;
        case 0x3a4f9cu: goto label_3a4f9c;
        case 0x3a4fa0u: goto label_3a4fa0;
        case 0x3a4fa4u: goto label_3a4fa4;
        case 0x3a4fa8u: goto label_3a4fa8;
        case 0x3a4facu: goto label_3a4fac;
        case 0x3a4fb0u: goto label_3a4fb0;
        case 0x3a4fb4u: goto label_3a4fb4;
        case 0x3a4fb8u: goto label_3a4fb8;
        case 0x3a4fbcu: goto label_3a4fbc;
        case 0x3a4fc0u: goto label_3a4fc0;
        case 0x3a4fc4u: goto label_3a4fc4;
        case 0x3a4fc8u: goto label_3a4fc8;
        case 0x3a4fccu: goto label_3a4fcc;
        case 0x3a4fd0u: goto label_3a4fd0;
        case 0x3a4fd4u: goto label_3a4fd4;
        case 0x3a4fd8u: goto label_3a4fd8;
        case 0x3a4fdcu: goto label_3a4fdc;
        case 0x3a4fe0u: goto label_3a4fe0;
        case 0x3a4fe4u: goto label_3a4fe4;
        case 0x3a4fe8u: goto label_3a4fe8;
        case 0x3a4fecu: goto label_3a4fec;
        case 0x3a4ff0u: goto label_3a4ff0;
        case 0x3a4ff4u: goto label_3a4ff4;
        case 0x3a4ff8u: goto label_3a4ff8;
        case 0x3a4ffcu: goto label_3a4ffc;
        case 0x3a5000u: goto label_3a5000;
        case 0x3a5004u: goto label_3a5004;
        case 0x3a5008u: goto label_3a5008;
        case 0x3a500cu: goto label_3a500c;
        case 0x3a5010u: goto label_3a5010;
        case 0x3a5014u: goto label_3a5014;
        case 0x3a5018u: goto label_3a5018;
        case 0x3a501cu: goto label_3a501c;
        case 0x3a5020u: goto label_3a5020;
        case 0x3a5024u: goto label_3a5024;
        case 0x3a5028u: goto label_3a5028;
        case 0x3a502cu: goto label_3a502c;
        case 0x3a5030u: goto label_3a5030;
        case 0x3a5034u: goto label_3a5034;
        case 0x3a5038u: goto label_3a5038;
        case 0x3a503cu: goto label_3a503c;
        case 0x3a5040u: goto label_3a5040;
        case 0x3a5044u: goto label_3a5044;
        case 0x3a5048u: goto label_3a5048;
        case 0x3a504cu: goto label_3a504c;
        case 0x3a5050u: goto label_3a5050;
        case 0x3a5054u: goto label_3a5054;
        case 0x3a5058u: goto label_3a5058;
        case 0x3a505cu: goto label_3a505c;
        case 0x3a5060u: goto label_3a5060;
        case 0x3a5064u: goto label_3a5064;
        case 0x3a5068u: goto label_3a5068;
        case 0x3a506cu: goto label_3a506c;
        case 0x3a5070u: goto label_3a5070;
        case 0x3a5074u: goto label_3a5074;
        case 0x3a5078u: goto label_3a5078;
        case 0x3a507cu: goto label_3a507c;
        case 0x3a5080u: goto label_3a5080;
        case 0x3a5084u: goto label_3a5084;
        case 0x3a5088u: goto label_3a5088;
        case 0x3a508cu: goto label_3a508c;
        case 0x3a5090u: goto label_3a5090;
        case 0x3a5094u: goto label_3a5094;
        case 0x3a5098u: goto label_3a5098;
        case 0x3a509cu: goto label_3a509c;
        case 0x3a50a0u: goto label_3a50a0;
        case 0x3a50a4u: goto label_3a50a4;
        case 0x3a50a8u: goto label_3a50a8;
        case 0x3a50acu: goto label_3a50ac;
        case 0x3a50b0u: goto label_3a50b0;
        case 0x3a50b4u: goto label_3a50b4;
        case 0x3a50b8u: goto label_3a50b8;
        case 0x3a50bcu: goto label_3a50bc;
        case 0x3a50c0u: goto label_3a50c0;
        case 0x3a50c4u: goto label_3a50c4;
        case 0x3a50c8u: goto label_3a50c8;
        case 0x3a50ccu: goto label_3a50cc;
        case 0x3a50d0u: goto label_3a50d0;
        case 0x3a50d4u: goto label_3a50d4;
        case 0x3a50d8u: goto label_3a50d8;
        case 0x3a50dcu: goto label_3a50dc;
        case 0x3a50e0u: goto label_3a50e0;
        case 0x3a50e4u: goto label_3a50e4;
        case 0x3a50e8u: goto label_3a50e8;
        case 0x3a50ecu: goto label_3a50ec;
        case 0x3a50f0u: goto label_3a50f0;
        case 0x3a50f4u: goto label_3a50f4;
        case 0x3a50f8u: goto label_3a50f8;
        case 0x3a50fcu: goto label_3a50fc;
        case 0x3a5100u: goto label_3a5100;
        case 0x3a5104u: goto label_3a5104;
        case 0x3a5108u: goto label_3a5108;
        case 0x3a510cu: goto label_3a510c;
        case 0x3a5110u: goto label_3a5110;
        case 0x3a5114u: goto label_3a5114;
        case 0x3a5118u: goto label_3a5118;
        case 0x3a511cu: goto label_3a511c;
        case 0x3a5120u: goto label_3a5120;
        case 0x3a5124u: goto label_3a5124;
        case 0x3a5128u: goto label_3a5128;
        case 0x3a512cu: goto label_3a512c;
        case 0x3a5130u: goto label_3a5130;
        case 0x3a5134u: goto label_3a5134;
        case 0x3a5138u: goto label_3a5138;
        case 0x3a513cu: goto label_3a513c;
        case 0x3a5140u: goto label_3a5140;
        case 0x3a5144u: goto label_3a5144;
        case 0x3a5148u: goto label_3a5148;
        case 0x3a514cu: goto label_3a514c;
        case 0x3a5150u: goto label_3a5150;
        case 0x3a5154u: goto label_3a5154;
        case 0x3a5158u: goto label_3a5158;
        case 0x3a515cu: goto label_3a515c;
        case 0x3a5160u: goto label_3a5160;
        case 0x3a5164u: goto label_3a5164;
        case 0x3a5168u: goto label_3a5168;
        case 0x3a516cu: goto label_3a516c;
        case 0x3a5170u: goto label_3a5170;
        case 0x3a5174u: goto label_3a5174;
        case 0x3a5178u: goto label_3a5178;
        case 0x3a517cu: goto label_3a517c;
        case 0x3a5180u: goto label_3a5180;
        case 0x3a5184u: goto label_3a5184;
        case 0x3a5188u: goto label_3a5188;
        case 0x3a518cu: goto label_3a518c;
        case 0x3a5190u: goto label_3a5190;
        case 0x3a5194u: goto label_3a5194;
        case 0x3a5198u: goto label_3a5198;
        case 0x3a519cu: goto label_3a519c;
        case 0x3a51a0u: goto label_3a51a0;
        case 0x3a51a4u: goto label_3a51a4;
        case 0x3a51a8u: goto label_3a51a8;
        case 0x3a51acu: goto label_3a51ac;
        case 0x3a51b0u: goto label_3a51b0;
        case 0x3a51b4u: goto label_3a51b4;
        case 0x3a51b8u: goto label_3a51b8;
        case 0x3a51bcu: goto label_3a51bc;
        case 0x3a51c0u: goto label_3a51c0;
        case 0x3a51c4u: goto label_3a51c4;
        case 0x3a51c8u: goto label_3a51c8;
        case 0x3a51ccu: goto label_3a51cc;
        case 0x3a51d0u: goto label_3a51d0;
        case 0x3a51d4u: goto label_3a51d4;
        case 0x3a51d8u: goto label_3a51d8;
        case 0x3a51dcu: goto label_3a51dc;
        case 0x3a51e0u: goto label_3a51e0;
        case 0x3a51e4u: goto label_3a51e4;
        case 0x3a51e8u: goto label_3a51e8;
        case 0x3a51ecu: goto label_3a51ec;
        case 0x3a51f0u: goto label_3a51f0;
        case 0x3a51f4u: goto label_3a51f4;
        case 0x3a51f8u: goto label_3a51f8;
        case 0x3a51fcu: goto label_3a51fc;
        case 0x3a5200u: goto label_3a5200;
        case 0x3a5204u: goto label_3a5204;
        case 0x3a5208u: goto label_3a5208;
        case 0x3a520cu: goto label_3a520c;
        case 0x3a5210u: goto label_3a5210;
        case 0x3a5214u: goto label_3a5214;
        case 0x3a5218u: goto label_3a5218;
        case 0x3a521cu: goto label_3a521c;
        case 0x3a5220u: goto label_3a5220;
        case 0x3a5224u: goto label_3a5224;
        case 0x3a5228u: goto label_3a5228;
        case 0x3a522cu: goto label_3a522c;
        case 0x3a5230u: goto label_3a5230;
        case 0x3a5234u: goto label_3a5234;
        case 0x3a5238u: goto label_3a5238;
        case 0x3a523cu: goto label_3a523c;
        case 0x3a5240u: goto label_3a5240;
        case 0x3a5244u: goto label_3a5244;
        case 0x3a5248u: goto label_3a5248;
        case 0x3a524cu: goto label_3a524c;
        default: break;
    }

    ctx->pc = 0x3a4958u;

label_3a4958:
    // 0x3a4958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a495c:
    // 0x3a495c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a495cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4960:
    // 0x3a4960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a4960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a4964:
    // 0x3a4964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a4964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a4968:
    // 0x3a4968: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a496c:
    // 0x3a496c: 0xc0e3d18  jal         func_38F460
label_3a4970:
    if (ctx->pc == 0x3A4970u) {
        ctx->pc = 0x3A4970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A496Cu;
        // 0x3a4970: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4974u;
        goto label_3a4974;
    }
    ctx->pc = 0x3A496Cu;
    SET_GPR_U32(ctx, 31, 0x3A4974u);
    ctx->pc = 0x3A4970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A496Cu;
    // 0x3a4970: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A496Cu, 0x3A4974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4974u;
label_3a4974:
    // 0x3a4974: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a4974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4978:
    // 0x3a4978: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a497c:
    if (ctx->pc == 0x3A497Cu) {
        ctx->pc = 0x3A497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4978u;
        // 0x3a497c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4980u;
        goto label_3a4980;
    }
    ctx->pc = 0x3A4978u;
    {
        const bool branch_taken_0x3a4978 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4978u;
        // 0x3a497c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4978) {
            ctx->pc = 0x3A4994u;
            goto label_3a4994;
        }
    }
    ctx->pc = 0x3A4980u;
label_3a4980:
    // 0x3a4980: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a4980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4984:
    // 0x3a4984: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a4984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4988:
    // 0x3a4988: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a4988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a498c:
    // 0x3a498c: 0x60f809  jalr        $v1
label_3a4990:
    if (ctx->pc == 0x3A4990u) {
        ctx->pc = 0x3A4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A498Cu;
        // 0x3a4990: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4994u;
        goto label_3a4994;
    }
    ctx->pc = 0x3A498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A4994u);
        ctx->pc = 0x3A4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A498Cu;
        // 0x3a4990: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A498Cu, 0x3A4994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4994u;
label_3a4994:
    // 0x3a4994: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a4994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a4998:
    // 0x3a4998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a499c:
    // 0x3a499c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a499cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a49a0:
    // 0x3a49a0: 0x3e00008  jr          $ra
label_3a49a4:
    if (ctx->pc == 0x3A49A4u) {
        ctx->pc = 0x3A49A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49A0u;
        // 0x3a49a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A49A8u;
        goto label_3a49a8;
    }
    ctx->pc = 0x3A49A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A49A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49A0u;
        // 0x3a49a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A49A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A49A8u;
label_3a49a8:
    // 0x3a49a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a49a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a49ac:
    // 0x3a49ac: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a49acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a49b0:
    // 0x3a49b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a49b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a49b4:
    // 0x3a49b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a49b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a49b8:
    // 0x3a49b8: 0xaf824170  sw          $v0, 0x4170($gp)
    ctx->pc = 0x3a49b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16752), GPR_U32(ctx, 2));
label_3a49bc:
    // 0x3a49bc: 0xc0e9538  jal         func_3A54E0
label_3a49c0:
    if (ctx->pc == 0x3A49C0u) {
        ctx->pc = 0x3A49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49BCu;
        // 0x3a49c0: 0x24a56c18  addiu       $a1, $a1, 0x6C18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A49C4u;
        goto label_3a49c4;
    }
    ctx->pc = 0x3A49BCu;
    SET_GPR_U32(ctx, 31, 0x3A49C4u);
    ctx->pc = 0x3A49C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A49BCu;
    // 0x3a49c0: 0x24a56c18  addiu       $a1, $a1, 0x6C18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A49BCu, 0x3A49C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A49C4u;
label_3a49c4:
    // 0x3a49c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a49c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a49c8:
    // 0x3a49c8: 0x3e00008  jr          $ra
label_3a49cc:
    if (ctx->pc == 0x3A49CCu) {
        ctx->pc = 0x3A49CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49C8u;
        // 0x3a49cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A49D0u;
        goto label_3a49d0;
    }
    ctx->pc = 0x3A49C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A49CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49C8u;
        // 0x3a49cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A49C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A49D0u;
label_3a49d0:
    // 0x3a49d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a49d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a49d4:
    // 0x3a49d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a49d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a49d8:
    // 0x3a49d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a49d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a49dc:
    // 0x3a49dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a49e0:
    if (ctx->pc == 0x3A49E0u) {
        ctx->pc = 0x3A49E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49DCu;
        // 0x3a49e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A49E4u;
        goto label_3a49e4;
    }
    ctx->pc = 0x3A49DCu;
    {
        const bool branch_taken_0x3a49dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A49E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49DCu;
        // 0x3a49e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a49dc) {
            ctx->pc = 0x3A4A18u;
            goto label_3a4a18;
        }
    }
    ctx->pc = 0x3A49E4u;
label_3a49e4:
    // 0x3a49e4: 0xc117170  jal         func_45C5C0
label_3a49e8:
    if (ctx->pc == 0x3A49E8u) {
        ctx->pc = 0x3A49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49E4u;
        // 0x3a49e8: 0x8f904170  lw          $s0, 0x4170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A49ECu;
        goto label_3a49ec;
    }
    ctx->pc = 0x3A49E4u;
    SET_GPR_U32(ctx, 31, 0x3A49ECu);
    ctx->pc = 0x3A49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A49E4u;
    // 0x3a49e8: 0x8f904170  lw          $s0, 0x4170($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A49E4u, 0x3A49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A49ECu;
label_3a49ec:
    // 0x3a49ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a49ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a49f0:
    // 0x3a49f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a49f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a49f4:
    // 0x3a49f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a49f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a49f8:
    // 0x3a49f8: 0xc115ce6  jal         func_457398
label_3a49fc:
    if (ctx->pc == 0x3A49FCu) {
        ctx->pc = 0x3A49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49F8u;
        // 0x3a49fc: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A00u;
        goto label_3a4a00;
    }
    ctx->pc = 0x3A49F8u;
    SET_GPR_U32(ctx, 31, 0x3A4A00u);
    ctx->pc = 0x3A49FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A49F8u;
    // 0x3a49fc: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A49F8u, 0x3A4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A00u;
label_3a4a00:
    // 0x3a4a00: 0xc0e5172  jal         func_3945C8
label_3a4a04:
    if (ctx->pc == 0x3A4A04u) {
        ctx->pc = 0x3A4A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A00u;
        // 0x3a4a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A08u;
        goto label_3a4a08;
    }
    ctx->pc = 0x3A4A00u;
    SET_GPR_U32(ctx, 31, 0x3A4A08u);
    ctx->pc = 0x3A4A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A00u;
    // 0x3a4a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3945C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3945C8u, 0x3A4A00u, 0x3A4A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A08u;
label_3a4a08:
    // 0x3a4a08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4a0c:
    // 0x3a4a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a4a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4a10:
    // 0x3a4a10: 0xc0e3d10  jal         func_38F440
label_3a4a14:
    if (ctx->pc == 0x3A4A14u) {
        ctx->pc = 0x3A4A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A10u;
        // 0x3a4a14: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A18u;
        goto label_3a4a18;
    }
    ctx->pc = 0x3A4A10u;
    SET_GPR_U32(ctx, 31, 0x3A4A18u);
    ctx->pc = 0x3A4A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A10u;
    // 0x3a4a14: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A4A10u, 0x3A4A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A18u;
label_3a4a18:
    // 0x3a4a18: 0xc0e94f0  jal         func_3A53C0
label_3a4a1c:
    if (ctx->pc == 0x3A4A1Cu) {
        ctx->pc = 0x3A4A20u;
        goto label_3a4a20;
    }
    ctx->pc = 0x3A4A18u;
    SET_GPR_U32(ctx, 31, 0x3A4A20u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4A18u, 0x3A4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A20u;
label_3a4a20:
    // 0x3a4a20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4a24:
    // 0x3a4a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4a28:
    // 0x3a4a28: 0x3e00008  jr          $ra
label_3a4a2c:
    if (ctx->pc == 0x3A4A2Cu) {
        ctx->pc = 0x3A4A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A28u;
        // 0x3a4a2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A30u;
        goto label_3a4a30;
    }
    ctx->pc = 0x3A4A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A28u;
        // 0x3a4a2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4A30u;
label_3a4a30:
    // 0x3a4a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a4a34:
    // 0x3a4a34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4a38:
    // 0x3a4a38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3a4a3c:
    if (ctx->pc == 0x3A4A3Cu) {
        ctx->pc = 0x3A4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A38u;
        // 0x3a4a3c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A40u;
        goto label_3a4a40;
    }
    ctx->pc = 0x3A4A38u;
    {
        const bool branch_taken_0x3a4a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A38u;
        // 0x3a4a3c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4a38) {
            ctx->pc = 0x3A4A64u;
            goto label_3a4a64;
        }
    }
    ctx->pc = 0x3A4A40u;
label_3a4a40:
    // 0x3a4a40: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4a44:
    // 0x3a4a44: 0xc0e534c  jal         func_394D30
label_3a4a48:
    if (ctx->pc == 0x3A4A48u) {
        ctx->pc = 0x3A4A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A44u;
        // 0x3a4a48: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A4Cu;
        goto label_3a4a4c;
    }
    ctx->pc = 0x3A4A44u;
    SET_GPR_U32(ctx, 31, 0x3A4A4Cu);
    ctx->pc = 0x3A4A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A44u;
    // 0x3a4a48: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394D30u, 0x3A4A44u, 0x3A4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A4Cu;
label_3a4a4c:
    // 0x3a4a4c: 0xc0e9520  jal         func_3A5480
label_3a4a50:
    if (ctx->pc == 0x3A4A50u) {
        ctx->pc = 0x3A4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A4Cu;
        // 0x3a4a50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A54u;
        goto label_3a4a54;
    }
    ctx->pc = 0x3A4A4Cu;
    SET_GPR_U32(ctx, 31, 0x3A4A54u);
    ctx->pc = 0x3A4A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A4Cu;
    // 0x3a4a50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4A4Cu, 0x3A4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A54u;
label_3a4a54:
    // 0x3a4a54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4a54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4a58:
    // 0x3a4a58: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a4a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a4a5c:
    // 0x3a4a5c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a4a60:
    if (ctx->pc == 0x3A4A60u) {
        ctx->pc = 0x3A4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A5Cu;
        // 0x3a4a60: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A64u;
        goto label_3a4a64;
    }
    ctx->pc = 0x3A4A5Cu;
    {
        const bool branch_taken_0x3a4a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A5Cu;
        // 0x3a4a60: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4a5c) {
            ctx->pc = 0x3A4A6Cu;
            goto label_3a4a6c;
        }
    }
    ctx->pc = 0x3A4A64u;
label_3a4a64:
    // 0x3a4a64: 0xc0e94f0  jal         func_3A53C0
label_3a4a68:
    if (ctx->pc == 0x3A4A68u) {
        ctx->pc = 0x3A4A6Cu;
        goto label_3a4a6c;
    }
    ctx->pc = 0x3A4A64u;
    SET_GPR_U32(ctx, 31, 0x3A4A6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4A64u, 0x3A4A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A6Cu;
label_3a4a6c:
    // 0x3a4a6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a4a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4a70:
    // 0x3a4a70: 0x3e00008  jr          $ra
label_3a4a74:
    if (ctx->pc == 0x3A4A74u) {
        ctx->pc = 0x3A4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A70u;
        // 0x3a4a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A78u;
        goto label_3a4a78;
    }
    ctx->pc = 0x3A4A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A70u;
        // 0x3a4a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4A78u;
label_3a4a78:
    // 0x3a4a78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4a7c:
    // 0x3a4a7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4a80:
    // 0x3a4a80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4a84:
    if (ctx->pc == 0x3A4A84u) {
        ctx->pc = 0x3A4A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A80u;
        // 0x3a4a84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A88u;
        goto label_3a4a88;
    }
    ctx->pc = 0x3A4A80u;
    {
        const bool branch_taken_0x3a4a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A80u;
        // 0x3a4a84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4a80) {
            ctx->pc = 0x3A4A94u;
            goto label_3a4a94;
        }
    }
    ctx->pc = 0x3A4A88u;
label_3a4a88:
    // 0x3a4a88: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4a8c:
    // 0x3a4a8c: 0xc0e52aa  jal         func_394AA8
label_3a4a90:
    if (ctx->pc == 0x3A4A90u) {
        ctx->pc = 0x3A4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A8Cu;
        // 0x3a4a90: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4A94u;
        goto label_3a4a94;
    }
    ctx->pc = 0x3A4A8Cu;
    SET_GPR_U32(ctx, 31, 0x3A4A94u);
    ctx->pc = 0x3A4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A8Cu;
    // 0x3a4a90: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394AA8u, 0x3A4A8Cu, 0x3A4A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A94u;
label_3a4a94:
    // 0x3a4a94: 0xc0e94f0  jal         func_3A53C0
label_3a4a98:
    if (ctx->pc == 0x3A4A98u) {
        ctx->pc = 0x3A4A9Cu;
        goto label_3a4a9c;
    }
    ctx->pc = 0x3A4A94u;
    SET_GPR_U32(ctx, 31, 0x3A4A9Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4A94u, 0x3A4A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A9Cu;
label_3a4a9c:
    // 0x3a4a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4aa0:
    // 0x3a4aa0: 0x3e00008  jr          $ra
label_3a4aa4:
    if (ctx->pc == 0x3A4AA4u) {
        ctx->pc = 0x3A4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AA0u;
        // 0x3a4aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4AA8u;
        goto label_3a4aa8;
    }
    ctx->pc = 0x3A4AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AA0u;
        // 0x3a4aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4AA8u;
label_3a4aa8:
    // 0x3a4aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4aac:
    // 0x3a4aac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4ab0:
    // 0x3a4ab0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4ab4:
    if (ctx->pc == 0x3A4AB4u) {
        ctx->pc = 0x3A4AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AB0u;
        // 0x3a4ab4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4AB8u;
        goto label_3a4ab8;
    }
    ctx->pc = 0x3A4AB0u;
    {
        const bool branch_taken_0x3a4ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AB0u;
        // 0x3a4ab4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ab0) {
            ctx->pc = 0x3A4AC4u;
            goto label_3a4ac4;
        }
    }
    ctx->pc = 0x3A4AB8u;
label_3a4ab8:
    // 0x3a4ab8: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4abc:
    // 0x3a4abc: 0xc0e52ce  jal         func_394B38
label_3a4ac0:
    if (ctx->pc == 0x3A4AC0u) {
        ctx->pc = 0x3A4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4ABCu;
        // 0x3a4ac0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4AC4u;
        goto label_3a4ac4;
    }
    ctx->pc = 0x3A4ABCu;
    SET_GPR_U32(ctx, 31, 0x3A4AC4u);
    ctx->pc = 0x3A4AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4ABCu;
    // 0x3a4ac0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394B38u, 0x3A4ABCu, 0x3A4AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4AC4u;
label_3a4ac4:
    // 0x3a4ac4: 0xc0e94f0  jal         func_3A53C0
label_3a4ac8:
    if (ctx->pc == 0x3A4AC8u) {
        ctx->pc = 0x3A4ACCu;
        goto label_3a4acc;
    }
    ctx->pc = 0x3A4AC4u;
    SET_GPR_U32(ctx, 31, 0x3A4ACCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4AC4u, 0x3A4ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4ACCu;
label_3a4acc:
    // 0x3a4acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4ad0:
    // 0x3a4ad0: 0x3e00008  jr          $ra
label_3a4ad4:
    if (ctx->pc == 0x3A4AD4u) {
        ctx->pc = 0x3A4AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AD0u;
        // 0x3a4ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4AD8u;
        goto label_3a4ad8;
    }
    ctx->pc = 0x3A4AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AD0u;
        // 0x3a4ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4AD8u;
label_3a4ad8:
    // 0x3a4ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4adc:
    // 0x3a4adc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4ae0:
    // 0x3a4ae0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4ae4:
    if (ctx->pc == 0x3A4AE4u) {
        ctx->pc = 0x3A4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AE0u;
        // 0x3a4ae4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4AE8u;
        goto label_3a4ae8;
    }
    ctx->pc = 0x3A4AE0u;
    {
        const bool branch_taken_0x3a4ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AE0u;
        // 0x3a4ae4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ae0) {
            ctx->pc = 0x3A4AF4u;
            goto label_3a4af4;
        }
    }
    ctx->pc = 0x3A4AE8u;
label_3a4ae8:
    // 0x3a4ae8: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4aec:
    // 0x3a4aec: 0xc0e52f4  jal         func_394BD0
label_3a4af0:
    if (ctx->pc == 0x3A4AF0u) {
        ctx->pc = 0x3A4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AECu;
        // 0x3a4af0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4AF4u;
        goto label_3a4af4;
    }
    ctx->pc = 0x3A4AECu;
    SET_GPR_U32(ctx, 31, 0x3A4AF4u);
    ctx->pc = 0x3A4AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4AECu;
    // 0x3a4af0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394BD0u, 0x3A4AECu, 0x3A4AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4AF4u;
label_3a4af4:
    // 0x3a4af4: 0xc0e94f0  jal         func_3A53C0
label_3a4af8:
    if (ctx->pc == 0x3A4AF8u) {
        ctx->pc = 0x3A4AFCu;
        goto label_3a4afc;
    }
    ctx->pc = 0x3A4AF4u;
    SET_GPR_U32(ctx, 31, 0x3A4AFCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4AF4u, 0x3A4AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4AFCu;
label_3a4afc:
    // 0x3a4afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4b00:
    // 0x3a4b00: 0x3e00008  jr          $ra
label_3a4b04:
    if (ctx->pc == 0x3A4B04u) {
        ctx->pc = 0x3A4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B00u;
        // 0x3a4b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B08u;
        goto label_3a4b08;
    }
    ctx->pc = 0x3A4B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B00u;
        // 0x3a4b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4B08u;
label_3a4b08:
    // 0x3a4b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4b0c:
    // 0x3a4b0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4b10:
    // 0x3a4b10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a4b14:
    if (ctx->pc == 0x3A4B14u) {
        ctx->pc = 0x3A4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B10u;
        // 0x3a4b14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B18u;
        goto label_3a4b18;
    }
    ctx->pc = 0x3A4B10u;
    {
        const bool branch_taken_0x3a4b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B10u;
        // 0x3a4b14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4b10) {
            ctx->pc = 0x3A4B20u;
            goto label_3a4b20;
        }
    }
    ctx->pc = 0x3A4B18u;
label_3a4b18:
    // 0x3a4b18: 0xc0e9256  jal         func_3A4958
label_3a4b1c:
    if (ctx->pc == 0x3A4B1Cu) {
        ctx->pc = 0x3A4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B18u;
        // 0x3a4b1c: 0x8f844170  lw          $a0, 0x4170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B20u;
        goto label_3a4b20;
    }
    ctx->pc = 0x3A4B18u;
    SET_GPR_U32(ctx, 31, 0x3A4B20u);
    ctx->pc = 0x3A4B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4B18u;
    // 0x3a4b1c: 0x8f844170  lw          $a0, 0x4170($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A4958u;
    goto label_3a4958;
    ctx->pc = 0x3A4B20u;
label_3a4b20:
    // 0x3a4b20: 0xc0e94f0  jal         func_3A53C0
label_3a4b24:
    if (ctx->pc == 0x3A4B24u) {
        ctx->pc = 0x3A4B28u;
        goto label_3a4b28;
    }
    ctx->pc = 0x3A4B20u;
    SET_GPR_U32(ctx, 31, 0x3A4B28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4B20u, 0x3A4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B28u;
label_3a4b28:
    // 0x3a4b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4b2c:
    // 0x3a4b2c: 0x3e00008  jr          $ra
label_3a4b30:
    if (ctx->pc == 0x3A4B30u) {
        ctx->pc = 0x3A4B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B2Cu;
        // 0x3a4b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B34u;
        goto label_3a4b34;
    }
    ctx->pc = 0x3A4B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B2Cu;
        // 0x3a4b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4B34u;
label_3a4b34:
    // 0x3a4b34: 0x0  nop
    ctx->pc = 0x3a4b34u;
    // NOP
label_3a4b38:
    // 0x3a4b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4b3c:
    // 0x3a4b3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4b40:
    // 0x3a4b40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4b44:
    if (ctx->pc == 0x3A4B44u) {
        ctx->pc = 0x3A4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B40u;
        // 0x3a4b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B48u;
        goto label_3a4b48;
    }
    ctx->pc = 0x3A4B40u;
    {
        const bool branch_taken_0x3a4b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B40u;
        // 0x3a4b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4b40) {
            ctx->pc = 0x3A4B54u;
            goto label_3a4b54;
        }
    }
    ctx->pc = 0x3A4B48u;
label_3a4b48:
    // 0x3a4b48: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4b4c:
    // 0x3a4b4c: 0xc0e5388  jal         func_394E20
label_3a4b50:
    if (ctx->pc == 0x3A4B50u) {
        ctx->pc = 0x3A4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B4Cu;
        // 0x3a4b50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B54u;
        goto label_3a4b54;
    }
    ctx->pc = 0x3A4B4Cu;
    SET_GPR_U32(ctx, 31, 0x3A4B54u);
    ctx->pc = 0x3A4B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4B4Cu;
    // 0x3a4b50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394E20u, 0x3A4B4Cu, 0x3A4B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B54u;
label_3a4b54:
    // 0x3a4b54: 0xc0e94f0  jal         func_3A53C0
label_3a4b58:
    if (ctx->pc == 0x3A4B58u) {
        ctx->pc = 0x3A4B5Cu;
        goto label_3a4b5c;
    }
    ctx->pc = 0x3A4B54u;
    SET_GPR_U32(ctx, 31, 0x3A4B5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4B54u, 0x3A4B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B5Cu;
label_3a4b5c:
    // 0x3a4b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4b60:
    // 0x3a4b60: 0x3e00008  jr          $ra
label_3a4b64:
    if (ctx->pc == 0x3A4B64u) {
        ctx->pc = 0x3A4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B60u;
        // 0x3a4b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B68u;
        goto label_3a4b68;
    }
    ctx->pc = 0x3A4B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B60u;
        // 0x3a4b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4B68u;
label_3a4b68:
    // 0x3a4b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4b6c:
    // 0x3a4b6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4b70:
    // 0x3a4b70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4b74:
    if (ctx->pc == 0x3A4B74u) {
        ctx->pc = 0x3A4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B70u;
        // 0x3a4b74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B78u;
        goto label_3a4b78;
    }
    ctx->pc = 0x3A4B70u;
    {
        const bool branch_taken_0x3a4b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B70u;
        // 0x3a4b74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4b70) {
            ctx->pc = 0x3A4B84u;
            goto label_3a4b84;
        }
    }
    ctx->pc = 0x3A4B78u;
label_3a4b78:
    // 0x3a4b78: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4b7c:
    // 0x3a4b7c: 0xc0e53aa  jal         func_394EA8
label_3a4b80:
    if (ctx->pc == 0x3A4B80u) {
        ctx->pc = 0x3A4B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B7Cu;
        // 0x3a4b80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B84u;
        goto label_3a4b84;
    }
    ctx->pc = 0x3A4B7Cu;
    SET_GPR_U32(ctx, 31, 0x3A4B84u);
    ctx->pc = 0x3A4B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4B7Cu;
    // 0x3a4b80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394EA8u, 0x3A4B7Cu, 0x3A4B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B84u;
label_3a4b84:
    // 0x3a4b84: 0xc0e94f0  jal         func_3A53C0
label_3a4b88:
    if (ctx->pc == 0x3A4B88u) {
        ctx->pc = 0x3A4B8Cu;
        goto label_3a4b8c;
    }
    ctx->pc = 0x3A4B84u;
    SET_GPR_U32(ctx, 31, 0x3A4B8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4B84u, 0x3A4B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B8Cu;
label_3a4b8c:
    // 0x3a4b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4b90:
    // 0x3a4b90: 0x3e00008  jr          $ra
label_3a4b94:
    if (ctx->pc == 0x3A4B94u) {
        ctx->pc = 0x3A4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B90u;
        // 0x3a4b94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4B98u;
        goto label_3a4b98;
    }
    ctx->pc = 0x3A4B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B90u;
        // 0x3a4b94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4B98u;
label_3a4b98:
    // 0x3a4b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4b9c:
    // 0x3a4b9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4ba0:
    // 0x3a4ba0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a4ba4:
    if (ctx->pc == 0x3A4BA4u) {
        ctx->pc = 0x3A4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BA0u;
        // 0x3a4ba4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BA8u;
        goto label_3a4ba8;
    }
    ctx->pc = 0x3A4BA0u;
    {
        const bool branch_taken_0x3a4ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BA0u;
        // 0x3a4ba4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ba0) {
            ctx->pc = 0x3A4BC4u;
            goto label_3a4bc4;
        }
    }
    ctx->pc = 0x3A4BA8u;
label_3a4ba8:
    // 0x3a4ba8: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4bac:
    // 0x3a4bac: 0xc0e5358  jal         func_394D60
label_3a4bb0:
    if (ctx->pc == 0x3A4BB0u) {
        ctx->pc = 0x3A4BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BACu;
        // 0x3a4bb0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BB4u;
        goto label_3a4bb4;
    }
    ctx->pc = 0x3A4BACu;
    SET_GPR_U32(ctx, 31, 0x3A4BB4u);
    ctx->pc = 0x3A4BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BACu;
    // 0x3a4bb0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394D60u, 0x3A4BACu, 0x3A4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BB4u;
label_3a4bb4:
    // 0x3a4bb4: 0xc0e9516  jal         func_3A5458
label_3a4bb8:
    if (ctx->pc == 0x3A4BB8u) {
        ctx->pc = 0x3A4BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BB4u;
        // 0x3a4bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BBCu;
        goto label_3a4bbc;
    }
    ctx->pc = 0x3A4BB4u;
    SET_GPR_U32(ctx, 31, 0x3A4BBCu);
    ctx->pc = 0x3A4BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BB4u;
    // 0x3a4bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4BB4u, 0x3A4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BBCu;
label_3a4bbc:
    // 0x3a4bbc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4bc0:
    if (ctx->pc == 0x3A4BC0u) {
        ctx->pc = 0x3A4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BBCu;
        // 0x3a4bc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BC4u;
        goto label_3a4bc4;
    }
    ctx->pc = 0x3A4BBCu;
    {
        const bool branch_taken_0x3a4bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BBCu;
        // 0x3a4bc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4bbc) {
            ctx->pc = 0x3A4BD0u;
            goto label_3a4bd0;
        }
    }
    ctx->pc = 0x3A4BC4u;
label_3a4bc4:
    // 0x3a4bc4: 0xc0e94f0  jal         func_3A53C0
label_3a4bc8:
    if (ctx->pc == 0x3A4BC8u) {
        ctx->pc = 0x3A4BCCu;
        goto label_3a4bcc;
    }
    ctx->pc = 0x3A4BC4u;
    SET_GPR_U32(ctx, 31, 0x3A4BCCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4BC4u, 0x3A4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BCCu;
label_3a4bcc:
    // 0x3a4bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4bd0:
    // 0x3a4bd0: 0x3e00008  jr          $ra
label_3a4bd4:
    if (ctx->pc == 0x3A4BD4u) {
        ctx->pc = 0x3A4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BD0u;
        // 0x3a4bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BD8u;
        goto label_3a4bd8;
    }
    ctx->pc = 0x3A4BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BD0u;
        // 0x3a4bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4BD8u;
label_3a4bd8:
    // 0x3a4bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4bdc:
    // 0x3a4bdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4be0:
    // 0x3a4be0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a4be4:
    if (ctx->pc == 0x3A4BE4u) {
        ctx->pc = 0x3A4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BE0u;
        // 0x3a4be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BE8u;
        goto label_3a4be8;
    }
    ctx->pc = 0x3A4BE0u;
    {
        const bool branch_taken_0x3a4be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BE0u;
        // 0x3a4be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4be0) {
            ctx->pc = 0x3A4C04u;
            goto label_3a4c04;
        }
    }
    ctx->pc = 0x3A4BE8u;
label_3a4be8:
    // 0x3a4be8: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4bec:
    // 0x3a4bec: 0xc0e5364  jal         func_394D90
label_3a4bf0:
    if (ctx->pc == 0x3A4BF0u) {
        ctx->pc = 0x3A4BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BECu;
        // 0x3a4bf0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BF4u;
        goto label_3a4bf4;
    }
    ctx->pc = 0x3A4BECu;
    SET_GPR_U32(ctx, 31, 0x3A4BF4u);
    ctx->pc = 0x3A4BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BECu;
    // 0x3a4bf0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394D90u, 0x3A4BECu, 0x3A4BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BF4u;
label_3a4bf4:
    // 0x3a4bf4: 0xc0e9516  jal         func_3A5458
label_3a4bf8:
    if (ctx->pc == 0x3A4BF8u) {
        ctx->pc = 0x3A4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BF4u;
        // 0x3a4bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4BFCu;
        goto label_3a4bfc;
    }
    ctx->pc = 0x3A4BF4u;
    SET_GPR_U32(ctx, 31, 0x3A4BFCu);
    ctx->pc = 0x3A4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BF4u;
    // 0x3a4bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4BF4u, 0x3A4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BFCu;
label_3a4bfc:
    // 0x3a4bfc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4c00:
    if (ctx->pc == 0x3A4C00u) {
        ctx->pc = 0x3A4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BFCu;
        // 0x3a4c00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C04u;
        goto label_3a4c04;
    }
    ctx->pc = 0x3A4BFCu;
    {
        const bool branch_taken_0x3a4bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BFCu;
        // 0x3a4c00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4bfc) {
            ctx->pc = 0x3A4C10u;
            goto label_3a4c10;
        }
    }
    ctx->pc = 0x3A4C04u;
label_3a4c04:
    // 0x3a4c04: 0xc0e94f0  jal         func_3A53C0
label_3a4c08:
    if (ctx->pc == 0x3A4C08u) {
        ctx->pc = 0x3A4C0Cu;
        goto label_3a4c0c;
    }
    ctx->pc = 0x3A4C04u;
    SET_GPR_U32(ctx, 31, 0x3A4C0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4C04u, 0x3A4C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C0Cu;
label_3a4c0c:
    // 0x3a4c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4c10:
    // 0x3a4c10: 0x3e00008  jr          $ra
label_3a4c14:
    if (ctx->pc == 0x3A4C14u) {
        ctx->pc = 0x3A4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C10u;
        // 0x3a4c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C18u;
        goto label_3a4c18;
    }
    ctx->pc = 0x3A4C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C10u;
        // 0x3a4c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4C18u;
label_3a4c18:
    // 0x3a4c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4c1c:
    // 0x3a4c1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4c20:
    // 0x3a4c20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a4c24:
    if (ctx->pc == 0x3A4C24u) {
        ctx->pc = 0x3A4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C20u;
        // 0x3a4c24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C28u;
        goto label_3a4c28;
    }
    ctx->pc = 0x3A4C20u;
    {
        const bool branch_taken_0x3a4c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C20u;
        // 0x3a4c24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4c20) {
            ctx->pc = 0x3A4C58u;
            goto label_3a4c58;
        }
    }
    ctx->pc = 0x3A4C28u;
label_3a4c28:
    // 0x3a4c28: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4c2c:
    // 0x3a4c2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4c30:
    // 0x3a4c30: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3a4c30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3a4c34:
    // 0x3a4c34: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3a4c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4c38:
    // 0x3a4c38: 0x84a40048  lh          $a0, 0x48($a1)
    ctx->pc = 0x3a4c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
label_3a4c3c:
    // 0x3a4c3c: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x3a4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_3a4c40:
    // 0x3a4c40: 0x40f809  jalr        $v0
label_3a4c44:
    if (ctx->pc == 0x3A4C44u) {
        ctx->pc = 0x3A4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C40u;
        // 0x3a4c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C48u;
        goto label_3a4c48;
    }
    ctx->pc = 0x3A4C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4C48u);
        ctx->pc = 0x3A4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C40u;
        // 0x3a4c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4C40u, 0x3A4C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4C48u;
label_3a4c48:
    // 0x3a4c48: 0xc0e9516  jal         func_3A5458
label_3a4c4c:
    if (ctx->pc == 0x3A4C4Cu) {
        ctx->pc = 0x3A4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C48u;
        // 0x3a4c4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C50u;
        goto label_3a4c50;
    }
    ctx->pc = 0x3A4C48u;
    SET_GPR_U32(ctx, 31, 0x3A4C50u);
    ctx->pc = 0x3A4C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4C48u;
    // 0x3a4c4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4C48u, 0x3A4C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C50u;
label_3a4c50:
    // 0x3a4c50: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4c54:
    if (ctx->pc == 0x3A4C54u) {
        ctx->pc = 0x3A4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C50u;
        // 0x3a4c54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C58u;
        goto label_3a4c58;
    }
    ctx->pc = 0x3A4C50u;
    {
        const bool branch_taken_0x3a4c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C50u;
        // 0x3a4c54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4c50) {
            ctx->pc = 0x3A4C64u;
            goto label_3a4c64;
        }
    }
    ctx->pc = 0x3A4C58u;
label_3a4c58:
    // 0x3a4c58: 0xc0e94f0  jal         func_3A53C0
label_3a4c5c:
    if (ctx->pc == 0x3A4C5Cu) {
        ctx->pc = 0x3A4C60u;
        goto label_3a4c60;
    }
    ctx->pc = 0x3A4C58u;
    SET_GPR_U32(ctx, 31, 0x3A4C60u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4C58u, 0x3A4C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C60u;
label_3a4c60:
    // 0x3a4c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4c64:
    // 0x3a4c64: 0x3e00008  jr          $ra
label_3a4c68:
    if (ctx->pc == 0x3A4C68u) {
        ctx->pc = 0x3A4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C64u;
        // 0x3a4c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C6Cu;
        goto label_3a4c6c;
    }
    ctx->pc = 0x3A4C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C64u;
        // 0x3a4c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4C6Cu;
label_3a4c6c:
    // 0x3a4c6c: 0x0  nop
    ctx->pc = 0x3a4c6cu;
    // NOP
label_3a4c70:
    // 0x3a4c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4c74:
    // 0x3a4c74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4c78:
    // 0x3a4c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4c7c:
    // 0x3a4c7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a4c80:
    if (ctx->pc == 0x3A4C80u) {
        ctx->pc = 0x3A4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C7Cu;
        // 0x3a4c80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C84u;
        goto label_3a4c84;
    }
    ctx->pc = 0x3A4C7Cu;
    {
        const bool branch_taken_0x3a4c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C7Cu;
        // 0x3a4c80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4c7c) {
            ctx->pc = 0x3A4CC8u;
            goto label_3a4cc8;
        }
    }
    ctx->pc = 0x3A4C84u;
label_3a4c84:
    // 0x3a4c84: 0xc0e94d2  jal         func_3A5348
label_3a4c88:
    if (ctx->pc == 0x3A4C88u) {
        ctx->pc = 0x3A4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C84u;
        // 0x3a4c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C8Cu;
        goto label_3a4c8c;
    }
    ctx->pc = 0x3A4C84u;
    SET_GPR_U32(ctx, 31, 0x3A4C8Cu);
    ctx->pc = 0x3A4C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4C84u;
    // 0x3a4c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A4C84u, 0x3A4C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C8Cu;
label_3a4c8c:
    // 0x3a4c8c: 0xc115ad6  jal         func_456B58
label_3a4c90:
    if (ctx->pc == 0x3A4C90u) {
        ctx->pc = 0x3A4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C8Cu;
        // 0x3a4c90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C94u;
        goto label_3a4c94;
    }
    ctx->pc = 0x3A4C8Cu;
    SET_GPR_U32(ctx, 31, 0x3A4C94u);
    ctx->pc = 0x3A4C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4C8Cu;
    // 0x3a4c90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A4C8Cu, 0x3A4C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C94u;
label_3a4c94:
    // 0x3a4c94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a4c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4c98:
    // 0x3a4c98: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a4c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a4c9c:
    // 0x3a4c9c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a4c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a4ca0:
    // 0x3a4ca0: 0xa0f809  jalr        $a1
label_3a4ca4:
    if (ctx->pc == 0x3A4CA4u) {
        ctx->pc = 0x3A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CA0u;
        // 0x3a4ca4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CA8u;
        goto label_3a4ca8;
    }
    ctx->pc = 0x3A4CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A4CA8u);
        ctx->pc = 0x3A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CA0u;
        // 0x3a4ca4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4CA0u, 0x3A4CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4CA8u;
label_3a4ca8:
    // 0x3a4ca8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4cac:
    // 0x3a4cac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4cb0:
    // 0x3a4cb0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a4cb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a4cb4:
    // 0x3a4cb4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a4cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a4cb8:
    // 0x3a4cb8: 0xc0f809  jalr        $a2
label_3a4cbc:
    if (ctx->pc == 0x3A4CBCu) {
        ctx->pc = 0x3A4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CB8u;
        // 0x3a4cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CC0u;
        goto label_3a4cc0;
    }
    ctx->pc = 0x3A4CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A4CC0u);
        ctx->pc = 0x3A4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CB8u;
        // 0x3a4cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4CB8u, 0x3A4CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4CC0u;
label_3a4cc0:
    // 0x3a4cc0: 0xc0e537c  jal         func_394DF0
label_3a4cc4:
    if (ctx->pc == 0x3A4CC4u) {
        ctx->pc = 0x3A4CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CC0u;
        // 0x3a4cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CC8u;
        goto label_3a4cc8;
    }
    ctx->pc = 0x3A4CC0u;
    SET_GPR_U32(ctx, 31, 0x3A4CC8u);
    ctx->pc = 0x3A4CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4CC0u;
    // 0x3a4cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394DF0u, 0x3A4CC0u, 0x3A4CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4CC8u;
label_3a4cc8:
    // 0x3a4cc8: 0xc0e94f0  jal         func_3A53C0
label_3a4ccc:
    if (ctx->pc == 0x3A4CCCu) {
        ctx->pc = 0x3A4CD0u;
        goto label_3a4cd0;
    }
    ctx->pc = 0x3A4CC8u;
    SET_GPR_U32(ctx, 31, 0x3A4CD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4CC8u, 0x3A4CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4CD0u;
label_3a4cd0:
    // 0x3a4cd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4cd4:
    // 0x3a4cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4cd8:
    // 0x3a4cd8: 0x3e00008  jr          $ra
label_3a4cdc:
    if (ctx->pc == 0x3A4CDCu) {
        ctx->pc = 0x3A4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CD8u;
        // 0x3a4cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CE0u;
        goto label_3a4ce0;
    }
    ctx->pc = 0x3A4CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CD8u;
        // 0x3a4cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4CE0u;
label_3a4ce0:
    // 0x3a4ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4ce4:
    // 0x3a4ce4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a4ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a4ce8:
    // 0x3a4ce8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a4ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a4cec:
    // 0x3a4cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a4cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a4cf0:
    // 0x3a4cf0: 0xaf8241e8  sw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16872), GPR_U32(ctx, 2));
label_3a4cf4:
    // 0x3a4cf4: 0xc0e9538  jal         func_3A54E0
label_3a4cf8:
    if (ctx->pc == 0x3A4CF8u) {
        ctx->pc = 0x3A4CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CF4u;
        // 0x3a4cf8: 0x24a56ec0  addiu       $a1, $a1, 0x6EC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CFCu;
        goto label_3a4cfc;
    }
    ctx->pc = 0x3A4CF4u;
    SET_GPR_U32(ctx, 31, 0x3A4CFCu);
    ctx->pc = 0x3A4CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4CF4u;
    // 0x3a4cf8: 0x24a56ec0  addiu       $a1, $a1, 0x6EC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A4CF4u, 0x3A4CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4CFCu;
label_3a4cfc:
    // 0x3a4cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4d00:
    // 0x3a4d00: 0x3e00008  jr          $ra
label_3a4d04:
    if (ctx->pc == 0x3A4D04u) {
        ctx->pc = 0x3A4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D00u;
        // 0x3a4d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D08u;
        goto label_3a4d08;
    }
    ctx->pc = 0x3A4D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D00u;
        // 0x3a4d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4D08u;
label_3a4d08:
    // 0x3a4d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4d0c:
    // 0x3a4d0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4d10:
    // 0x3a4d10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4d14:
    // 0x3a4d14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a4d18:
    if (ctx->pc == 0x3A4D18u) {
        ctx->pc = 0x3A4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D14u;
        // 0x3a4d18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D1Cu;
        goto label_3a4d1c;
    }
    ctx->pc = 0x3A4D14u;
    {
        const bool branch_taken_0x3a4d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D14u;
        // 0x3a4d18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d14) {
            ctx->pc = 0x3A4D44u;
            goto label_3a4d44;
        }
    }
    ctx->pc = 0x3A4D1Cu;
label_3a4d1c:
    // 0x3a4d1c: 0xc117170  jal         func_45C5C0
label_3a4d20:
    if (ctx->pc == 0x3A4D20u) {
        ctx->pc = 0x3A4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D1Cu;
        // 0x3a4d20: 0x8f9041e8  lw          $s0, 0x41E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D24u;
        goto label_3a4d24;
    }
    ctx->pc = 0x3A4D1Cu;
    SET_GPR_U32(ctx, 31, 0x3A4D24u);
    ctx->pc = 0x3A4D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D1Cu;
    // 0x3a4d20: 0x8f9041e8  lw          $s0, 0x41E8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A4D1Cu, 0x3A4D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D24u;
label_3a4d24:
    // 0x3a4d24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4d28:
    // 0x3a4d28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a4d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4d2c:
    // 0x3a4d2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a4d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4d30:
    // 0x3a4d30: 0xc115ce6  jal         func_457398
label_3a4d34:
    if (ctx->pc == 0x3A4D34u) {
        ctx->pc = 0x3A4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D30u;
        // 0x3a4d34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D38u;
        goto label_3a4d38;
    }
    ctx->pc = 0x3A4D30u;
    SET_GPR_U32(ctx, 31, 0x3A4D38u);
    ctx->pc = 0x3A4D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D30u;
    // 0x3a4d34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A4D30u, 0x3A4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D38u;
label_3a4d38:
    // 0x3a4d38: 0xc0e53e2  jal         func_394F88
label_3a4d3c:
    if (ctx->pc == 0x3A4D3Cu) {
        ctx->pc = 0x3A4D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D38u;
        // 0x3a4d3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D40u;
        goto label_3a4d40;
    }
    ctx->pc = 0x3A4D38u;
    SET_GPR_U32(ctx, 31, 0x3A4D40u);
    ctx->pc = 0x3A4D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D38u;
    // 0x3a4d3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394F88u, 0x3A4D38u, 0x3A4D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D40u;
label_3a4d40:
    // 0x3a4d40: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3a4d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3a4d44:
    // 0x3a4d44: 0xc0e94f0  jal         func_3A53C0
label_3a4d48:
    if (ctx->pc == 0x3A4D48u) {
        ctx->pc = 0x3A4D4Cu;
        goto label_3a4d4c;
    }
    ctx->pc = 0x3A4D44u;
    SET_GPR_U32(ctx, 31, 0x3A4D4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4D44u, 0x3A4D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D4Cu;
label_3a4d4c:
    // 0x3a4d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4d50:
    // 0x3a4d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4d54:
    // 0x3a4d54: 0x3e00008  jr          $ra
label_3a4d58:
    if (ctx->pc == 0x3A4D58u) {
        ctx->pc = 0x3A4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D54u;
        // 0x3a4d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D5Cu;
        goto label_3a4d5c;
    }
    ctx->pc = 0x3A4D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D54u;
        // 0x3a4d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4D5Cu;
label_3a4d5c:
    // 0x3a4d5c: 0x0  nop
    ctx->pc = 0x3a4d5cu;
    // NOP
label_3a4d60:
    // 0x3a4d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4d64:
    // 0x3a4d64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4d68:
    // 0x3a4d68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4d6c:
    // 0x3a4d6c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_3a4d70:
    if (ctx->pc == 0x3A4D70u) {
        ctx->pc = 0x3A4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D6Cu;
        // 0x3a4d70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D74u;
        goto label_3a4d74;
    }
    ctx->pc = 0x3A4D6Cu;
    {
        const bool branch_taken_0x3a4d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D6Cu;
        // 0x3a4d70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d6c) {
            ctx->pc = 0x3A4DE0u;
            goto label_3a4de0;
        }
    }
    ctx->pc = 0x3A4D74u;
label_3a4d74:
    // 0x3a4d74: 0x8f9041e8  lw          $s0, 0x41E8($gp)
    ctx->pc = 0x3a4d74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4d78:
    // 0x3a4d78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3a4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4d7c:
    // 0x3a4d7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4d80:
    if (ctx->pc == 0x3A4D80u) {
        ctx->pc = 0x3A4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D7Cu;
        // 0x3a4d80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D84u;
        goto label_3a4d84;
    }
    ctx->pc = 0x3A4D7Cu;
    {
        const bool branch_taken_0x3a4d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D7Cu;
        // 0x3a4d80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d7c) {
            ctx->pc = 0x3A4D90u;
            goto label_3a4d90;
        }
    }
    ctx->pc = 0x3A4D84u;
label_3a4d84:
    // 0x3a4d84: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a4d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a4d88:
    // 0x3a4d88: 0xc0e3d18  jal         func_38F460
label_3a4d8c:
    if (ctx->pc == 0x3A4D8Cu) {
        ctx->pc = 0x3A4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D88u;
        // 0x3a4d8c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D90u;
        goto label_3a4d90;
    }
    ctx->pc = 0x3A4D88u;
    SET_GPR_U32(ctx, 31, 0x3A4D90u);
    ctx->pc = 0x3A4D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D88u;
    // 0x3a4d8c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A4D88u, 0x3A4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D90u;
label_3a4d90:
    // 0x3a4d90: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3a4d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a4d94:
    // 0x3a4d94: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a4d98:
    if (ctx->pc == 0x3A4D98u) {
        ctx->pc = 0x3A4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D94u;
        // 0x3a4d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D9Cu;
        goto label_3a4d9c;
    }
    ctx->pc = 0x3A4D94u;
    {
        const bool branch_taken_0x3a4d94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D94u;
        // 0x3a4d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d94) {
            ctx->pc = 0x3A4DB0u;
            goto label_3a4db0;
        }
    }
    ctx->pc = 0x3A4D9Cu;
label_3a4d9c:
    // 0x3a4d9c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4da0:
    // 0x3a4da0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a4da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4da4:
    // 0x3a4da4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a4da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a4da8:
    // 0x3a4da8: 0x60f809  jalr        $v1
label_3a4dac:
    if (ctx->pc == 0x3A4DACu) {
        ctx->pc = 0x3A4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DA8u;
        // 0x3a4dac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DB0u;
        goto label_3a4db0;
    }
    ctx->pc = 0x3A4DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A4DB0u);
        ctx->pc = 0x3A4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DA8u;
        // 0x3a4dac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4DA8u, 0x3A4DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4DB0u;
label_3a4db0:
    // 0x3a4db0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3a4db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a4db4:
    // 0x3a4db4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a4db8:
    if (ctx->pc == 0x3A4DB8u) {
        ctx->pc = 0x3A4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DB4u;
        // 0x3a4db8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DBCu;
        goto label_3a4dbc;
    }
    ctx->pc = 0x3A4DB4u;
    {
        const bool branch_taken_0x3a4db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DB4u;
        // 0x3a4db8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4db4) {
            ctx->pc = 0x3A4DDCu;
            goto label_3a4ddc;
        }
    }
    ctx->pc = 0x3A4DBCu;
label_3a4dbc:
    // 0x3a4dbc: 0xc117170  jal         func_45C5C0
label_3a4dc0:
    if (ctx->pc == 0x3A4DC0u) {
        ctx->pc = 0x3A4DC4u;
        goto label_3a4dc4;
    }
    ctx->pc = 0x3A4DBCu;
    SET_GPR_U32(ctx, 31, 0x3A4DC4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A4DBCu, 0x3A4DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4DC4u;
label_3a4dc4:
    // 0x3a4dc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a4dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4dc8:
    // 0x3a4dc8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3a4dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a4dcc:
    // 0x3a4dcc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a4dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a4dd0:
    // 0x3a4dd0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a4dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a4dd4:
    // 0x3a4dd4: 0xc0f809  jalr        $a2
label_3a4dd8:
    if (ctx->pc == 0x3A4DD8u) {
        ctx->pc = 0x3A4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DD4u;
        // 0x3a4dd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DDCu;
        goto label_3a4ddc;
    }
    ctx->pc = 0x3A4DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A4DDCu);
        ctx->pc = 0x3A4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DD4u;
        // 0x3a4dd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4DD4u, 0x3A4DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4DDCu;
label_3a4ddc:
    // 0x3a4ddc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3a4ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3a4de0:
    // 0x3a4de0: 0xc0e94f0  jal         func_3A53C0
label_3a4de4:
    if (ctx->pc == 0x3A4DE4u) {
        ctx->pc = 0x3A4DE8u;
        goto label_3a4de8;
    }
    ctx->pc = 0x3A4DE0u;
    SET_GPR_U32(ctx, 31, 0x3A4DE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4DE0u, 0x3A4DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4DE8u;
label_3a4de8:
    // 0x3a4de8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4dec:
    // 0x3a4dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4df0:
    // 0x3a4df0: 0x3e00008  jr          $ra
label_3a4df4:
    if (ctx->pc == 0x3A4DF4u) {
        ctx->pc = 0x3A4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DF0u;
        // 0x3a4df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DF8u;
        goto label_3a4df8;
    }
    ctx->pc = 0x3A4DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DF0u;
        // 0x3a4df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4DF8u;
label_3a4df8:
    // 0x3a4df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4dfc:
    // 0x3a4dfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4e00:
    // 0x3a4e00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4e04:
    // 0x3a4e04: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a4e08:
    if (ctx->pc == 0x3A4E08u) {
        ctx->pc = 0x3A4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E04u;
        // 0x3a4e08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E0Cu;
        goto label_3a4e0c;
    }
    ctx->pc = 0x3A4E04u;
    {
        const bool branch_taken_0x3a4e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E04u;
        // 0x3a4e08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e04) {
            ctx->pc = 0x3A4E44u;
            goto label_3a4e44;
        }
    }
    ctx->pc = 0x3A4E0Cu;
label_3a4e0c:
    // 0x3a4e0c: 0xc0e94c8  jal         func_3A5320
label_3a4e10:
    if (ctx->pc == 0x3A4E10u) {
        ctx->pc = 0x3A4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E0Cu;
        // 0x3a4e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E14u;
        goto label_3a4e14;
    }
    ctx->pc = 0x3A4E0Cu;
    SET_GPR_U32(ctx, 31, 0x3A4E14u);
    ctx->pc = 0x3A4E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E0Cu;
    // 0x3a4e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A4E0Cu, 0x3A4E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E14u;
label_3a4e14:
    // 0x3a4e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4e18:
    // 0x3a4e18: 0xc0e94b8  jal         func_3A52E0
label_3a4e1c:
    if (ctx->pc == 0x3A4E1Cu) {
        ctx->pc = 0x3A4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E18u;
        // 0x3a4e1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E20u;
        goto label_3a4e20;
    }
    ctx->pc = 0x3A4E18u;
    SET_GPR_U32(ctx, 31, 0x3A4E20u);
    ctx->pc = 0x3A4E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E18u;
    // 0x3a4e1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4E18u, 0x3A4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E20u;
label_3a4e20:
    // 0x3a4e20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a4e20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4e24:
    // 0x3a4e24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4e28:
    // 0x3a4e28: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4e2c:
    // 0x3a4e2c: 0xc0e5420  jal         func_395080
label_3a4e30:
    if (ctx->pc == 0x3A4E30u) {
        ctx->pc = 0x3A4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E2Cu;
        // 0x3a4e30: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E34u;
        goto label_3a4e34;
    }
    ctx->pc = 0x3A4E2Cu;
    SET_GPR_U32(ctx, 31, 0x3A4E34u);
    ctx->pc = 0x3A4E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E2Cu;
    // 0x3a4e30: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395080u, 0x3A4E2Cu, 0x3A4E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E34u;
label_3a4e34:
    // 0x3a4e34: 0xc0e9516  jal         func_3A5458
label_3a4e38:
    if (ctx->pc == 0x3A4E38u) {
        ctx->pc = 0x3A4E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E34u;
        // 0x3a4e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E3Cu;
        goto label_3a4e3c;
    }
    ctx->pc = 0x3A4E34u;
    SET_GPR_U32(ctx, 31, 0x3A4E3Cu);
    ctx->pc = 0x3A4E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E34u;
    // 0x3a4e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4E34u, 0x3A4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E3Cu;
label_3a4e3c:
    // 0x3a4e3c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4e40:
    if (ctx->pc == 0x3A4E40u) {
        ctx->pc = 0x3A4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E3Cu;
        // 0x3a4e40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E44u;
        goto label_3a4e44;
    }
    ctx->pc = 0x3A4E3Cu;
    {
        const bool branch_taken_0x3a4e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E3Cu;
        // 0x3a4e40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e3c) {
            ctx->pc = 0x3A4E50u;
            goto label_3a4e50;
        }
    }
    ctx->pc = 0x3A4E44u;
label_3a4e44:
    // 0x3a4e44: 0xc0e94f0  jal         func_3A53C0
label_3a4e48:
    if (ctx->pc == 0x3A4E48u) {
        ctx->pc = 0x3A4E4Cu;
        goto label_3a4e4c;
    }
    ctx->pc = 0x3A4E44u;
    SET_GPR_U32(ctx, 31, 0x3A4E4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4E44u, 0x3A4E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E4Cu;
label_3a4e4c:
    // 0x3a4e4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4e50:
    // 0x3a4e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4e54:
    // 0x3a4e54: 0x3e00008  jr          $ra
label_3a4e58:
    if (ctx->pc == 0x3A4E58u) {
        ctx->pc = 0x3A4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E54u;
        // 0x3a4e58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E5Cu;
        goto label_3a4e5c;
    }
    ctx->pc = 0x3A4E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E54u;
        // 0x3a4e58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4E5Cu;
label_3a4e5c:
    // 0x3a4e5c: 0x0  nop
    ctx->pc = 0x3a4e5cu;
    // NOP
label_3a4e60:
    // 0x3a4e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a4e64:
    // 0x3a4e64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4e68:
    // 0x3a4e68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a4e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a4e6c:
    // 0x3a4e6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a4e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a4e70:
    // 0x3a4e70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a4e74:
    if (ctx->pc == 0x3A4E74u) {
        ctx->pc = 0x3A4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E70u;
        // 0x3a4e74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E78u;
        goto label_3a4e78;
    }
    ctx->pc = 0x3A4E70u;
    {
        const bool branch_taken_0x3a4e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E70u;
        // 0x3a4e74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e70) {
            ctx->pc = 0x3A4E88u;
            goto label_3a4e88;
        }
    }
    ctx->pc = 0x3A4E78u;
label_3a4e78:
    // 0x3a4e78: 0xc0e94f0  jal         func_3A53C0
label_3a4e7c:
    if (ctx->pc == 0x3A4E7Cu) {
        ctx->pc = 0x3A4E80u;
        goto label_3a4e80;
    }
    ctx->pc = 0x3A4E78u;
    SET_GPR_U32(ctx, 31, 0x3A4E80u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4E78u, 0x3A4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E80u;
label_3a4e80:
    // 0x3a4e80: 0x10000017  b           . + 4 + (0x17 << 2)
label_3a4e84:
    if (ctx->pc == 0x3A4E84u) {
        ctx->pc = 0x3A4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E80u;
        // 0x3a4e84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E88u;
        goto label_3a4e88;
    }
    ctx->pc = 0x3A4E80u;
    {
        const bool branch_taken_0x3a4e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E80u;
        // 0x3a4e84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e80) {
            ctx->pc = 0x3A4EE0u;
            goto label_3a4ee0;
        }
    }
    ctx->pc = 0x3A4E88u;
label_3a4e88:
    // 0x3a4e88: 0xc0e94c8  jal         func_3A5320
label_3a4e8c:
    if (ctx->pc == 0x3A4E8Cu) {
        ctx->pc = 0x3A4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E88u;
        // 0x3a4e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E90u;
        goto label_3a4e90;
    }
    ctx->pc = 0x3A4E88u;
    SET_GPR_U32(ctx, 31, 0x3A4E90u);
    ctx->pc = 0x3A4E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E88u;
    // 0x3a4e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A4E88u, 0x3A4E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E90u;
label_3a4e90:
    // 0x3a4e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4e94:
    // 0x3a4e94: 0xc0e94b8  jal         func_3A52E0
label_3a4e98:
    if (ctx->pc == 0x3A4E98u) {
        ctx->pc = 0x3A4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E94u;
        // 0x3a4e98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4E9Cu;
        goto label_3a4e9c;
    }
    ctx->pc = 0x3A4E94u;
    SET_GPR_U32(ctx, 31, 0x3A4E9Cu);
    ctx->pc = 0x3A4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E94u;
    // 0x3a4e98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4E94u, 0x3A4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E9Cu;
label_3a4e9c:
    // 0x3a4e9c: 0x8f9141e8  lw          $s1, 0x41E8($gp)
    ctx->pc = 0x3a4e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4ea0:
    // 0x3a4ea0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4ea4:
    // 0x3a4ea4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a4ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4ea8:
    // 0x3a4ea8: 0xc0e542c  jal         func_3950B0
label_3a4eac:
    if (ctx->pc == 0x3A4EACu) {
        ctx->pc = 0x3A4EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EA8u;
        // 0x3a4eac: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4EB0u;
        goto label_3a4eb0;
    }
    ctx->pc = 0x3A4EA8u;
    SET_GPR_U32(ctx, 31, 0x3A4EB0u);
    ctx->pc = 0x3A4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4EA8u;
    // 0x3a4eac: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3950B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3950B0u, 0x3A4EA8u, 0x3A4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4EB0u;
label_3a4eb0:
    // 0x3a4eb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a4eb4:
    if (ctx->pc == 0x3A4EB4u) {
        ctx->pc = 0x3A4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EB0u;
        // 0x3a4eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4EB8u;
        goto label_3a4eb8;
    }
    ctx->pc = 0x3A4EB0u;
    {
        const bool branch_taken_0x3a4eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EB0u;
        // 0x3a4eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4eb0) {
            ctx->pc = 0x3A4ED0u;
            goto label_3a4ed0;
        }
    }
    ctx->pc = 0x3A4EB8u;
label_3a4eb8:
    // 0x3a4eb8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a4ebc:
    // 0x3a4ebc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a4ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a4ec0:
    // 0x3a4ec0: 0xc0e3d10  jal         func_38F440
label_3a4ec4:
    if (ctx->pc == 0x3A4EC4u) {
        ctx->pc = 0x3A4EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EC0u;
        // 0x3a4ec4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4EC8u;
        goto label_3a4ec8;
    }
    ctx->pc = 0x3A4EC0u;
    SET_GPR_U32(ctx, 31, 0x3A4EC8u);
    ctx->pc = 0x3A4EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4EC0u;
    // 0x3a4ec4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A4EC0u, 0x3A4EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4EC8u;
label_3a4ec8:
    // 0x3a4ec8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3a4ecc:
    if (ctx->pc == 0x3A4ECCu) {
        ctx->pc = 0x3A4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EC8u;
        // 0x3a4ecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4ED0u;
        goto label_3a4ed0;
    }
    ctx->pc = 0x3A4EC8u;
    {
        const bool branch_taken_0x3a4ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EC8u;
        // 0x3a4ecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ec8) {
            ctx->pc = 0x3A4ED4u;
            goto label_3a4ed4;
        }
    }
    ctx->pc = 0x3A4ED0u;
label_3a4ed0:
    // 0x3a4ed0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4ed4:
    // 0x3a4ed4: 0xc0e9516  jal         func_3A5458
label_3a4ed8:
    if (ctx->pc == 0x3A4ED8u) {
        ctx->pc = 0x3A4EDCu;
        goto label_3a4edc;
    }
    ctx->pc = 0x3A4ED4u;
    SET_GPR_U32(ctx, 31, 0x3A4EDCu);
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4ED4u, 0x3A4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4EDCu;
label_3a4edc:
    // 0x3a4edc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a4edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4ee0:
    // 0x3a4ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a4ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4ee4:
    // 0x3a4ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4ee8:
    // 0x3a4ee8: 0x3e00008  jr          $ra
label_3a4eec:
    if (ctx->pc == 0x3A4EECu) {
        ctx->pc = 0x3A4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EE8u;
        // 0x3a4eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4EF0u;
        goto label_3a4ef0;
    }
    ctx->pc = 0x3A4EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EE8u;
        // 0x3a4eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4EF0u;
label_3a4ef0:
    // 0x3a4ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4ef4:
    // 0x3a4ef4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4ef8:
    // 0x3a4ef8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a4efc:
    if (ctx->pc == 0x3A4EFCu) {
        ctx->pc = 0x3A4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EF8u;
        // 0x3a4efc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F00u;
        goto label_3a4f00;
    }
    ctx->pc = 0x3A4EF8u;
    {
        const bool branch_taken_0x3a4ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EF8u;
        // 0x3a4efc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ef8) {
            ctx->pc = 0x3A4F1Cu;
            goto label_3a4f1c;
        }
    }
    ctx->pc = 0x3A4F00u;
label_3a4f00:
    // 0x3a4f00: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4f04:
    // 0x3a4f04: 0xc0e543c  jal         func_3950F0
label_3a4f08:
    if (ctx->pc == 0x3A4F08u) {
        ctx->pc = 0x3A4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F04u;
        // 0x3a4f08: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F0Cu;
        goto label_3a4f0c;
    }
    ctx->pc = 0x3A4F04u;
    SET_GPR_U32(ctx, 31, 0x3A4F0Cu);
    ctx->pc = 0x3A4F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F04u;
    // 0x3a4f08: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3950F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3950F0u, 0x3A4F04u, 0x3A4F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F0Cu;
label_3a4f0c:
    // 0x3a4f0c: 0xc0e9506  jal         func_3A5418
label_3a4f10:
    if (ctx->pc == 0x3A4F10u) {
        ctx->pc = 0x3A4F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F0Cu;
        // 0x3a4f10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F14u;
        goto label_3a4f14;
    }
    ctx->pc = 0x3A4F0Cu;
    SET_GPR_U32(ctx, 31, 0x3A4F14u);
    ctx->pc = 0x3A4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F0Cu;
    // 0x3a4f10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A4F0Cu, 0x3A4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F14u;
label_3a4f14:
    // 0x3a4f14: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4f18:
    if (ctx->pc == 0x3A4F18u) {
        ctx->pc = 0x3A4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F14u;
        // 0x3a4f18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F1Cu;
        goto label_3a4f1c;
    }
    ctx->pc = 0x3A4F14u;
    {
        const bool branch_taken_0x3a4f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F14u;
        // 0x3a4f18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f14) {
            ctx->pc = 0x3A4F28u;
            goto label_3a4f28;
        }
    }
    ctx->pc = 0x3A4F1Cu;
label_3a4f1c:
    // 0x3a4f1c: 0xc0e94f0  jal         func_3A53C0
label_3a4f20:
    if (ctx->pc == 0x3A4F20u) {
        ctx->pc = 0x3A4F24u;
        goto label_3a4f24;
    }
    ctx->pc = 0x3A4F1Cu;
    SET_GPR_U32(ctx, 31, 0x3A4F24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4F1Cu, 0x3A4F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F24u;
label_3a4f24:
    // 0x3a4f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4f28:
    // 0x3a4f28: 0x3e00008  jr          $ra
label_3a4f2c:
    if (ctx->pc == 0x3A4F2Cu) {
        ctx->pc = 0x3A4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F28u;
        // 0x3a4f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F30u;
        goto label_3a4f30;
    }
    ctx->pc = 0x3A4F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F28u;
        // 0x3a4f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4F30u;
label_3a4f30:
    // 0x3a4f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4f34:
    // 0x3a4f34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4f38:
    // 0x3a4f38: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a4f3c:
    if (ctx->pc == 0x3A4F3Cu) {
        ctx->pc = 0x3A4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F38u;
        // 0x3a4f3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F40u;
        goto label_3a4f40;
    }
    ctx->pc = 0x3A4F38u;
    {
        const bool branch_taken_0x3a4f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F38u;
        // 0x3a4f3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f38) {
            ctx->pc = 0x3A4F68u;
            goto label_3a4f68;
        }
    }
    ctx->pc = 0x3A4F40u;
label_3a4f40:
    // 0x3a4f40: 0xc0e94b8  jal         func_3A52E0
label_3a4f44:
    if (ctx->pc == 0x3A4F44u) {
        ctx->pc = 0x3A4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F40u;
        // 0x3a4f44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F48u;
        goto label_3a4f48;
    }
    ctx->pc = 0x3A4F40u;
    SET_GPR_U32(ctx, 31, 0x3A4F48u);
    ctx->pc = 0x3A4F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F40u;
    // 0x3a4f44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4F40u, 0x3A4F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F48u;
label_3a4f48:
    // 0x3a4f48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4f4c:
    // 0x3a4f4c: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4f50:
    // 0x3a4f50: 0xc0e5448  jal         func_395120
label_3a4f54:
    if (ctx->pc == 0x3A4F54u) {
        ctx->pc = 0x3A4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F50u;
        // 0x3a4f54: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F58u;
        goto label_3a4f58;
    }
    ctx->pc = 0x3A4F50u;
    SET_GPR_U32(ctx, 31, 0x3A4F58u);
    ctx->pc = 0x3A4F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F50u;
    // 0x3a4f54: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395120u, 0x3A4F50u, 0x3A4F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F58u;
label_3a4f58:
    // 0x3a4f58: 0xc0ead40  jal         func_3AB500
label_3a4f5c:
    if (ctx->pc == 0x3A4F5Cu) {
        ctx->pc = 0x3A4F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F58u;
        // 0x3a4f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F60u;
        goto label_3a4f60;
    }
    ctx->pc = 0x3A4F58u;
    SET_GPR_U32(ctx, 31, 0x3A4F60u);
    ctx->pc = 0x3A4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F58u;
    // 0x3a4f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB500u, 0x3A4F58u, 0x3A4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F60u;
label_3a4f60:
    // 0x3a4f60: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4f64:
    if (ctx->pc == 0x3A4F64u) {
        ctx->pc = 0x3A4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F60u;
        // 0x3a4f64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F68u;
        goto label_3a4f68;
    }
    ctx->pc = 0x3A4F60u;
    {
        const bool branch_taken_0x3a4f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F60u;
        // 0x3a4f64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f60) {
            ctx->pc = 0x3A4F74u;
            goto label_3a4f74;
        }
    }
    ctx->pc = 0x3A4F68u;
label_3a4f68:
    // 0x3a4f68: 0xc0e94f0  jal         func_3A53C0
label_3a4f6c:
    if (ctx->pc == 0x3A4F6Cu) {
        ctx->pc = 0x3A4F70u;
        goto label_3a4f70;
    }
    ctx->pc = 0x3A4F68u;
    SET_GPR_U32(ctx, 31, 0x3A4F70u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4F68u, 0x3A4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F70u;
label_3a4f70:
    // 0x3a4f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4f74:
    // 0x3a4f74: 0x3e00008  jr          $ra
label_3a4f78:
    if (ctx->pc == 0x3A4F78u) {
        ctx->pc = 0x3A4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F74u;
        // 0x3a4f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F7Cu;
        goto label_3a4f7c;
    }
    ctx->pc = 0x3A4F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F74u;
        // 0x3a4f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4F7Cu;
label_3a4f7c:
    // 0x3a4f7c: 0x0  nop
    ctx->pc = 0x3a4f7cu;
    // NOP
label_3a4f80:
    // 0x3a4f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4f84:
    // 0x3a4f84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4f88:
    // 0x3a4f88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4f8c:
    // 0x3a4f8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a4f90:
    if (ctx->pc == 0x3A4F90u) {
        ctx->pc = 0x3A4F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F8Cu;
        // 0x3a4f90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F94u;
        goto label_3a4f94;
    }
    ctx->pc = 0x3A4F8Cu;
    {
        const bool branch_taken_0x3a4f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F8Cu;
        // 0x3a4f90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f8c) {
            ctx->pc = 0x3A4FBCu;
            goto label_3a4fbc;
        }
    }
    ctx->pc = 0x3A4F94u;
label_3a4f94:
    // 0x3a4f94: 0xc0e94b8  jal         func_3A52E0
label_3a4f98:
    if (ctx->pc == 0x3A4F98u) {
        ctx->pc = 0x3A4F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F94u;
        // 0x3a4f98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4F9Cu;
        goto label_3a4f9c;
    }
    ctx->pc = 0x3A4F94u;
    SET_GPR_U32(ctx, 31, 0x3A4F9Cu);
    ctx->pc = 0x3A4F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F94u;
    // 0x3a4f98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4F94u, 0x3A4F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F9Cu;
label_3a4f9c:
    // 0x3a4f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4fa0:
    // 0x3a4fa0: 0xc0e94b8  jal         func_3A52E0
label_3a4fa4:
    if (ctx->pc == 0x3A4FA4u) {
        ctx->pc = 0x3A4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FA0u;
        // 0x3a4fa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4FA8u;
        goto label_3a4fa8;
    }
    ctx->pc = 0x3A4FA0u;
    SET_GPR_U32(ctx, 31, 0x3A4FA8u);
    ctx->pc = 0x3A4FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FA0u;
    // 0x3a4fa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4FA0u, 0x3A4FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FA8u;
label_3a4fa8:
    // 0x3a4fa8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a4fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4fac:
    // 0x3a4fac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4fb0:
    // 0x3a4fb0: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4fb4:
    // 0x3a4fb4: 0xc0e5454  jal         func_395150
label_3a4fb8:
    if (ctx->pc == 0x3A4FB8u) {
        ctx->pc = 0x3A4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FB4u;
        // 0x3a4fb8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4FBCu;
        goto label_3a4fbc;
    }
    ctx->pc = 0x3A4FB4u;
    SET_GPR_U32(ctx, 31, 0x3A4FBCu);
    ctx->pc = 0x3A4FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FB4u;
    // 0x3a4fb8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395150u, 0x3A4FB4u, 0x3A4FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FBCu;
label_3a4fbc:
    // 0x3a4fbc: 0xc0e94f0  jal         func_3A53C0
label_3a4fc0:
    if (ctx->pc == 0x3A4FC0u) {
        ctx->pc = 0x3A4FC4u;
        goto label_3a4fc4;
    }
    ctx->pc = 0x3A4FBCu;
    SET_GPR_U32(ctx, 31, 0x3A4FC4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4FBCu, 0x3A4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FC4u;
label_3a4fc4:
    // 0x3a4fc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4fc8:
    // 0x3a4fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4fcc:
    // 0x3a4fcc: 0x3e00008  jr          $ra
label_3a4fd0:
    if (ctx->pc == 0x3A4FD0u) {
        ctx->pc = 0x3A4FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FCCu;
        // 0x3a4fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4FD4u;
        goto label_3a4fd4;
    }
    ctx->pc = 0x3A4FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FCCu;
        // 0x3a4fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4FD4u;
label_3a4fd4:
    // 0x3a4fd4: 0x0  nop
    ctx->pc = 0x3a4fd4u;
    // NOP
label_3a4fd8:
    // 0x3a4fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4fdc:
    // 0x3a4fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4fe0:
    // 0x3a4fe0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a4fe4:
    if (ctx->pc == 0x3A4FE4u) {
        ctx->pc = 0x3A4FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FE0u;
        // 0x3a4fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4FE8u;
        goto label_3a4fe8;
    }
    ctx->pc = 0x3A4FE0u;
    {
        const bool branch_taken_0x3a4fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FE0u;
        // 0x3a4fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4fe0) {
            ctx->pc = 0x3A5004u;
            goto label_3a5004;
        }
    }
    ctx->pc = 0x3A4FE8u;
label_3a4fe8:
    // 0x3a4fe8: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4fec:
    // 0x3a4fec: 0xc0e5468  jal         func_3951A0
label_3a4ff0:
    if (ctx->pc == 0x3A4FF0u) {
        ctx->pc = 0x3A4FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FECu;
        // 0x3a4ff0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4FF4u;
        goto label_3a4ff4;
    }
    ctx->pc = 0x3A4FECu;
    SET_GPR_U32(ctx, 31, 0x3A4FF4u);
    ctx->pc = 0x3A4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FECu;
    // 0x3a4ff0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3951A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3951A0u, 0x3A4FECu, 0x3A4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FF4u;
label_3a4ff4:
    // 0x3a4ff4: 0xc0ead94  jal         func_3AB650
label_3a4ff8:
    if (ctx->pc == 0x3A4FF8u) {
        ctx->pc = 0x3A4FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FF4u;
        // 0x3a4ff8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4FFCu;
        goto label_3a4ffc;
    }
    ctx->pc = 0x3A4FF4u;
    SET_GPR_U32(ctx, 31, 0x3A4FFCu);
    ctx->pc = 0x3A4FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FF4u;
    // 0x3a4ff8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB650u, 0x3A4FF4u, 0x3A4FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FFCu;
label_3a4ffc:
    // 0x3a4ffc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a5000:
    if (ctx->pc == 0x3A5000u) {
        ctx->pc = 0x3A5000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FFCu;
        // 0x3a5000: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5004u;
        goto label_3a5004;
    }
    ctx->pc = 0x3A4FFCu;
    {
        const bool branch_taken_0x3a4ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FFCu;
        // 0x3a5000: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ffc) {
            ctx->pc = 0x3A5010u;
            goto label_3a5010;
        }
    }
    ctx->pc = 0x3A5004u;
label_3a5004:
    // 0x3a5004: 0xc0e94f0  jal         func_3A53C0
label_3a5008:
    if (ctx->pc == 0x3A5008u) {
        ctx->pc = 0x3A500Cu;
        goto label_3a500c;
    }
    ctx->pc = 0x3A5004u;
    SET_GPR_U32(ctx, 31, 0x3A500Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A5004u, 0x3A500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A500Cu;
label_3a500c:
    // 0x3a500c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a500cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5010:
    // 0x3a5010: 0x3e00008  jr          $ra
label_3a5014:
    if (ctx->pc == 0x3A5014u) {
        ctx->pc = 0x3A5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5010u;
        // 0x3a5014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5018u;
        goto label_3a5018;
    }
    ctx->pc = 0x3A5010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5010u;
        // 0x3a5014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5018u;
label_3a5018:
    // 0x3a5018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a5018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a501c:
    // 0x3a501c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a5020:
    // 0x3a5020: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a5020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a5024:
    // 0x3a5024: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a5028:
    if (ctx->pc == 0x3A5028u) {
        ctx->pc = 0x3A5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5024u;
        // 0x3a5028: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A502Cu;
        goto label_3a502c;
    }
    ctx->pc = 0x3A5024u;
    {
        const bool branch_taken_0x3a5024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5024u;
        // 0x3a5028: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5024) {
            ctx->pc = 0x3A5054u;
            goto label_3a5054;
        }
    }
    ctx->pc = 0x3A502Cu;
label_3a502c:
    // 0x3a502c: 0xc0e94b8  jal         func_3A52E0
label_3a5030:
    if (ctx->pc == 0x3A5030u) {
        ctx->pc = 0x3A5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A502Cu;
        // 0x3a5030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5034u;
        goto label_3a5034;
    }
    ctx->pc = 0x3A502Cu;
    SET_GPR_U32(ctx, 31, 0x3A5034u);
    ctx->pc = 0x3A5030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A502Cu;
    // 0x3a5030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A502Cu, 0x3A5034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5034u;
label_3a5034:
    // 0x3a5034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a5034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5038:
    // 0x3a5038: 0xc0eae7c  jal         func_3AB9F0
label_3a503c:
    if (ctx->pc == 0x3A503Cu) {
        ctx->pc = 0x3A503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5038u;
        // 0x3a503c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5040u;
        goto label_3a5040;
    }
    ctx->pc = 0x3A5038u;
    SET_GPR_U32(ctx, 31, 0x3A5040u);
    ctx->pc = 0x3A503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5038u;
    // 0x3a503c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB9F0u, 0x3A5038u, 0x3A5040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5040u;
label_3a5040:
    // 0x3a5040: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a5040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5044:
    // 0x3a5044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a5044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a5048:
    // 0x3a5048: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a5048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a504c:
    // 0x3a504c: 0xc0e5474  jal         func_3951D0
label_3a5050:
    if (ctx->pc == 0x3A5050u) {
        ctx->pc = 0x3A5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A504Cu;
        // 0x3a5050: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5054u;
        goto label_3a5054;
    }
    ctx->pc = 0x3A504Cu;
    SET_GPR_U32(ctx, 31, 0x3A5054u);
    ctx->pc = 0x3A5050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A504Cu;
    // 0x3a5050: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3951D0u, 0x3A504Cu, 0x3A5054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5054u;
label_3a5054:
    // 0x3a5054: 0xc0e94f0  jal         func_3A53C0
label_3a5058:
    if (ctx->pc == 0x3A5058u) {
        ctx->pc = 0x3A505Cu;
        goto label_3a505c;
    }
    ctx->pc = 0x3A5054u;
    SET_GPR_U32(ctx, 31, 0x3A505Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A5054u, 0x3A505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A505Cu;
label_3a505c:
    // 0x3a505c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a505cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5060:
    // 0x3a5060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5064:
    // 0x3a5064: 0x3e00008  jr          $ra
label_3a5068:
    if (ctx->pc == 0x3A5068u) {
        ctx->pc = 0x3A5068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5064u;
        // 0x3a5068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A506Cu;
        goto label_3a506c;
    }
    ctx->pc = 0x3A5064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5064u;
        // 0x3a5068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A506Cu;
label_3a506c:
    // 0x3a506c: 0x0  nop
    ctx->pc = 0x3a506cu;
    // NOP
label_3a5070:
    // 0x3a5070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a5074:
    // 0x3a5074: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a5074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a5078:
    // 0x3a5078: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a507c:
    if (ctx->pc == 0x3A507Cu) {
        ctx->pc = 0x3A507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5078u;
        // 0x3a507c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5080u;
        goto label_3a5080;
    }
    ctx->pc = 0x3A5078u;
    {
        const bool branch_taken_0x3a5078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5078u;
        // 0x3a507c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5078) {
            ctx->pc = 0x3A509Cu;
            goto label_3a509c;
        }
    }
    ctx->pc = 0x3A5080u;
label_3a5080:
    // 0x3a5080: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a5080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a5084:
    // 0x3a5084: 0xc0e54a0  jal         func_395280
label_3a5088:
    if (ctx->pc == 0x3A5088u) {
        ctx->pc = 0x3A5088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5084u;
        // 0x3a5088: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A508Cu;
        goto label_3a508c;
    }
    ctx->pc = 0x3A5084u;
    SET_GPR_U32(ctx, 31, 0x3A508Cu);
    ctx->pc = 0x3A5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5084u;
    // 0x3a5088: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395280u, 0x3A5084u, 0x3A508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A508Cu;
label_3a508c:
    // 0x3a508c: 0xc0e9520  jal         func_3A5480
label_3a5090:
    if (ctx->pc == 0x3A5090u) {
        ctx->pc = 0x3A5090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A508Cu;
        // 0x3a5090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5094u;
        goto label_3a5094;
    }
    ctx->pc = 0x3A508Cu;
    SET_GPR_U32(ctx, 31, 0x3A5094u);
    ctx->pc = 0x3A5090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A508Cu;
    // 0x3a5090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A508Cu, 0x3A5094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5094u;
label_3a5094:
    // 0x3a5094: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a5098:
    if (ctx->pc == 0x3A5098u) {
        ctx->pc = 0x3A5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5094u;
        // 0x3a5098: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A509Cu;
        goto label_3a509c;
    }
    ctx->pc = 0x3A5094u;
    {
        const bool branch_taken_0x3a5094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5094u;
        // 0x3a5098: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5094) {
            ctx->pc = 0x3A50A8u;
            goto label_3a50a8;
        }
    }
    ctx->pc = 0x3A509Cu;
label_3a509c:
    // 0x3a509c: 0xc0e94f0  jal         func_3A53C0
label_3a50a0:
    if (ctx->pc == 0x3A50A0u) {
        ctx->pc = 0x3A50A4u;
        goto label_3a50a4;
    }
    ctx->pc = 0x3A509Cu;
    SET_GPR_U32(ctx, 31, 0x3A50A4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A509Cu, 0x3A50A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50A4u;
label_3a50a4:
    // 0x3a50a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a50a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a50a8:
    // 0x3a50a8: 0x3e00008  jr          $ra
label_3a50ac:
    if (ctx->pc == 0x3A50ACu) {
        ctx->pc = 0x3A50ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50A8u;
        // 0x3a50ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A50B0u;
        goto label_3a50b0;
    }
    ctx->pc = 0x3A50A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A50ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50A8u;
        // 0x3a50ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A50A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A50B0u;
label_3a50b0:
    // 0x3a50b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a50b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a50b4:
    // 0x3a50b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a50b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a50b8:
    // 0x3a50b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a50b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a50bc:
    // 0x3a50bc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a50c0:
    if (ctx->pc == 0x3A50C0u) {
        ctx->pc = 0x3A50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50BCu;
        // 0x3a50c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A50C4u;
        goto label_3a50c4;
    }
    ctx->pc = 0x3A50BCu;
    {
        const bool branch_taken_0x3a50bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50BCu;
        // 0x3a50c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a50bc) {
            ctx->pc = 0x3A50ECu;
            goto label_3a50ec;
        }
    }
    ctx->pc = 0x3A50C4u;
label_3a50c4:
    // 0x3a50c4: 0xc0e94b8  jal         func_3A52E0
label_3a50c8:
    if (ctx->pc == 0x3A50C8u) {
        ctx->pc = 0x3A50C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50C4u;
        // 0x3a50c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A50CCu;
        goto label_3a50cc;
    }
    ctx->pc = 0x3A50C4u;
    SET_GPR_U32(ctx, 31, 0x3A50CCu);
    ctx->pc = 0x3A50C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A50C4u;
    // 0x3a50c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A50C4u, 0x3A50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50CCu;
label_3a50cc:
    // 0x3a50cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a50ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a50d0:
    // 0x3a50d0: 0xc0e94d2  jal         func_3A5348
label_3a50d4:
    if (ctx->pc == 0x3A50D4u) {
        ctx->pc = 0x3A50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50D0u;
        // 0x3a50d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A50D8u;
        goto label_3a50d8;
    }
    ctx->pc = 0x3A50D0u;
    SET_GPR_U32(ctx, 31, 0x3A50D8u);
    ctx->pc = 0x3A50D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A50D0u;
    // 0x3a50d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A50D0u, 0x3A50D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50D8u;
label_3a50d8:
    // 0x3a50d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a50d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a50dc:
    // 0x3a50dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a50dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a50e0:
    // 0x3a50e0: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a50e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a50e4:
    // 0x3a50e4: 0xc0e54ac  jal         func_3952B0
label_3a50e8:
    if (ctx->pc == 0x3A50E8u) {
        ctx->pc = 0x3A50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50E4u;
        // 0x3a50e8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A50ECu;
        goto label_3a50ec;
    }
    ctx->pc = 0x3A50E4u;
    SET_GPR_U32(ctx, 31, 0x3A50ECu);
    ctx->pc = 0x3A50E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A50E4u;
    // 0x3a50e8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3952B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3952B0u, 0x3A50E4u, 0x3A50ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50ECu;
label_3a50ec:
    // 0x3a50ec: 0xc0e94f0  jal         func_3A53C0
label_3a50f0:
    if (ctx->pc == 0x3A50F0u) {
        ctx->pc = 0x3A50F4u;
        goto label_3a50f4;
    }
    ctx->pc = 0x3A50ECu;
    SET_GPR_U32(ctx, 31, 0x3A50F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A50ECu, 0x3A50F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50F4u;
label_3a50f4:
    // 0x3a50f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a50f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a50f8:
    // 0x3a50f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a50f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a50fc:
    // 0x3a50fc: 0x3e00008  jr          $ra
label_3a5100:
    if (ctx->pc == 0x3A5100u) {
        ctx->pc = 0x3A5100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50FCu;
        // 0x3a5100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5104u;
        goto label_3a5104;
    }
    ctx->pc = 0x3A50FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50FCu;
        // 0x3a5100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A50FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5104u;
label_3a5104:
    // 0x3a5104: 0x0  nop
    ctx->pc = 0x3a5104u;
    // NOP
label_3a5108:
    // 0x3a5108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a510c:
    // 0x3a510c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a510cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a5110:
    // 0x3a5110: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a5114:
    // 0x3a5114: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a5118:
    // 0x3a5118: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3a511c:
    if (ctx->pc == 0x3A511Cu) {
        ctx->pc = 0x3A511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5118u;
        // 0x3a511c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5120u;
        goto label_3a5120;
    }
    ctx->pc = 0x3A5118u;
    {
        const bool branch_taken_0x3a5118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5118u;
        // 0x3a511c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5118) {
            ctx->pc = 0x3A5168u;
            goto label_3a5168;
        }
    }
    ctx->pc = 0x3A5120u;
label_3a5120:
    // 0x3a5120: 0xc0e94d2  jal         func_3A5348
label_3a5124:
    if (ctx->pc == 0x3A5124u) {
        ctx->pc = 0x3A5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5120u;
        // 0x3a5124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5128u;
        goto label_3a5128;
    }
    ctx->pc = 0x3A5120u;
    SET_GPR_U32(ctx, 31, 0x3A5128u);
    ctx->pc = 0x3A5124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5120u;
    // 0x3a5124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A5120u, 0x3A5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5128u;
label_3a5128:
    // 0x3a5128: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a5128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a512c:
    // 0x3a512c: 0xc0e94b8  jal         func_3A52E0
label_3a5130:
    if (ctx->pc == 0x3A5130u) {
        ctx->pc = 0x3A5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A512Cu;
        // 0x3a5130: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5134u;
        goto label_3a5134;
    }
    ctx->pc = 0x3A512Cu;
    SET_GPR_U32(ctx, 31, 0x3A5134u);
    ctx->pc = 0x3A5130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A512Cu;
    // 0x3a5130: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A512Cu, 0x3A5134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5134u;
label_3a5134:
    // 0x3a5134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a5134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5138:
    // 0x3a5138: 0xc0e94b8  jal         func_3A52E0
label_3a513c:
    if (ctx->pc == 0x3A513Cu) {
        ctx->pc = 0x3A513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5138u;
        // 0x3a513c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5140u;
        goto label_3a5140;
    }
    ctx->pc = 0x3A5138u;
    SET_GPR_U32(ctx, 31, 0x3A5140u);
    ctx->pc = 0x3A513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5138u;
    // 0x3a513c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A5138u, 0x3A5140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5140u;
label_3a5140:
    // 0x3a5140: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a5140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5144:
    // 0x3a5144: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a5144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a5148:
    // 0x3a5148: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a5148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a514c:
    // 0x3a514c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a514cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a5150:
    // 0x3a5150: 0xc0e5488  jal         func_395220
label_3a5154:
    if (ctx->pc == 0x3A5154u) {
        ctx->pc = 0x3A5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5150u;
        // 0x3a5154: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5158u;
        goto label_3a5158;
    }
    ctx->pc = 0x3A5150u;
    SET_GPR_U32(ctx, 31, 0x3A5158u);
    ctx->pc = 0x3A5154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5150u;
    // 0x3a5154: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395220u, 0x3A5150u, 0x3A5158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5158u;
label_3a5158:
    // 0x3a5158: 0xc0e9506  jal         func_3A5418
label_3a515c:
    if (ctx->pc == 0x3A515Cu) {
        ctx->pc = 0x3A515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5158u;
        // 0x3a515c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5160u;
        goto label_3a5160;
    }
    ctx->pc = 0x3A5158u;
    SET_GPR_U32(ctx, 31, 0x3A5160u);
    ctx->pc = 0x3A515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5158u;
    // 0x3a515c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A5158u, 0x3A5160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5160u;
label_3a5160:
    // 0x3a5160: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a5164:
    if (ctx->pc == 0x3A5164u) {
        ctx->pc = 0x3A5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5160u;
        // 0x3a5164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5168u;
        goto label_3a5168;
    }
    ctx->pc = 0x3A5160u;
    {
        const bool branch_taken_0x3a5160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5160u;
        // 0x3a5164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5160) {
            ctx->pc = 0x3A5174u;
            goto label_3a5174;
        }
    }
    ctx->pc = 0x3A5168u;
label_3a5168:
    // 0x3a5168: 0xc0e94f0  jal         func_3A53C0
label_3a516c:
    if (ctx->pc == 0x3A516Cu) {
        ctx->pc = 0x3A5170u;
        goto label_3a5170;
    }
    ctx->pc = 0x3A5168u;
    SET_GPR_U32(ctx, 31, 0x3A5170u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A5168u, 0x3A5170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5170u;
label_3a5170:
    // 0x3a5170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a5174:
    // 0x3a5174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5178:
    // 0x3a5178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a517c:
    // 0x3a517c: 0x3e00008  jr          $ra
label_3a5180:
    if (ctx->pc == 0x3A5180u) {
        ctx->pc = 0x3A5180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A517Cu;
        // 0x3a5180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5184u;
        goto label_3a5184;
    }
    ctx->pc = 0x3A517Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A517Cu;
        // 0x3a5180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A517Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5184u;
label_3a5184:
    // 0x3a5184: 0x0  nop
    ctx->pc = 0x3a5184u;
    // NOP
label_3a5188:
    // 0x3a5188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a518c:
    // 0x3a518c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a518cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a5190:
    // 0x3a5190: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a5194:
    // 0x3a5194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a5198:
    // 0x3a5198: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a519c:
    if (ctx->pc == 0x3A519Cu) {
        ctx->pc = 0x3A519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5198u;
        // 0x3a519c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51A0u;
        goto label_3a51a0;
    }
    ctx->pc = 0x3A5198u;
    {
        const bool branch_taken_0x3a5198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5198u;
        // 0x3a519c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5198) {
            ctx->pc = 0x3A51B0u;
            goto label_3a51b0;
        }
    }
    ctx->pc = 0x3A51A0u;
label_3a51a0:
    // 0x3a51a0: 0xc0e94f0  jal         func_3A53C0
label_3a51a4:
    if (ctx->pc == 0x3A51A4u) {
        ctx->pc = 0x3A51A8u;
        goto label_3a51a8;
    }
    ctx->pc = 0x3A51A0u;
    SET_GPR_U32(ctx, 31, 0x3A51A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A51A0u, 0x3A51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51A8u;
label_3a51a8:
    // 0x3a51a8: 0x10000024  b           . + 4 + (0x24 << 2)
label_3a51ac:
    if (ctx->pc == 0x3A51ACu) {
        ctx->pc = 0x3A51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51A8u;
        // 0x3a51ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51B0u;
        goto label_3a51b0;
    }
    ctx->pc = 0x3A51A8u;
    {
        const bool branch_taken_0x3a51a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51A8u;
        // 0x3a51ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a51a8) {
            ctx->pc = 0x3A523Cu;
            goto label_3a523c;
        }
    }
    ctx->pc = 0x3A51B0u;
label_3a51b0:
    // 0x3a51b0: 0xc0e94b8  jal         func_3A52E0
label_3a51b4:
    if (ctx->pc == 0x3A51B4u) {
        ctx->pc = 0x3A51B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51B0u;
        // 0x3a51b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51B8u;
        goto label_3a51b8;
    }
    ctx->pc = 0x3A51B0u;
    SET_GPR_U32(ctx, 31, 0x3A51B8u);
    ctx->pc = 0x3A51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A51B0u;
    // 0x3a51b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A51B0u, 0x3A51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51B8u;
label_3a51b8:
    // 0x3a51b8: 0x8f9041e8  lw          $s0, 0x41E8($gp)
    ctx->pc = 0x3a51b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a51bc:
    // 0x3a51bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a51bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a51c0:
    // 0x3a51c0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3a51c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a51c4:
    // 0x3a51c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a51c8:
    if (ctx->pc == 0x3A51C8u) {
        ctx->pc = 0x3A51CCu;
        goto label_3a51cc;
    }
    ctx->pc = 0x3A51C4u;
    {
        const bool branch_taken_0x3a51c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a51c4) {
            ctx->pc = 0x3A51ECu;
            goto label_3a51ec;
        }
    }
    ctx->pc = 0x3A51CCu;
label_3a51cc:
    // 0x3a51cc: 0xc117170  jal         func_45C5C0
label_3a51d0:
    if (ctx->pc == 0x3A51D0u) {
        ctx->pc = 0x3A51D4u;
        goto label_3a51d4;
    }
    ctx->pc = 0x3A51CCu;
    SET_GPR_U32(ctx, 31, 0x3A51D4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A51CCu, 0x3A51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51D4u;
label_3a51d4:
    // 0x3a51d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a51d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a51d8:
    // 0x3a51d8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3a51d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a51dc:
    // 0x3a51dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a51dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a51e0:
    // 0x3a51e0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a51e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a51e4:
    // 0x3a51e4: 0xc0f809  jalr        $a2
label_3a51e8:
    if (ctx->pc == 0x3A51E8u) {
        ctx->pc = 0x3A51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51E4u;
        // 0x3a51e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51ECu;
        goto label_3a51ec;
    }
    ctx->pc = 0x3A51E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A51ECu);
        ctx->pc = 0x3A51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51E4u;
        // 0x3a51e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A51E4u, 0x3A51ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A51ECu;
label_3a51ec:
    // 0x3a51ec: 0xc117170  jal         func_45C5C0
label_3a51f0:
    if (ctx->pc == 0x3A51F0u) {
        ctx->pc = 0x3A51F4u;
        goto label_3a51f4;
    }
    ctx->pc = 0x3A51ECu;
    SET_GPR_U32(ctx, 31, 0x3A51F4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A51ECu, 0x3A51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51F4u;
label_3a51f4:
    // 0x3a51f4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3a51f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a51f8:
    // 0x3a51f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a51f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a51fc:
    // 0x3a51fc: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x3a51fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_3a5200:
    // 0x3a5200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a5200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a5204:
    // 0x3a5204: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x3a5204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_3a5208:
    // 0x3a5208: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3a5208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a520c:
    // 0x3a520c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x3a520cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_3a5210:
    // 0x3a5210: 0x60f809  jalr        $v1
label_3a5214:
    if (ctx->pc == 0x3A5214u) {
        ctx->pc = 0x3A5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5210u;
        // 0x3a5214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5218u;
        goto label_3a5218;
    }
    ctx->pc = 0x3A5210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A5218u);
        ctx->pc = 0x3A5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5210u;
        // 0x3a5214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5210u, 0x3A5218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5218u;
label_3a5218:
    // 0x3a5218: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a5218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a521c:
    // 0x3a521c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a521cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a5220:
    // 0x3a5220: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a5220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5224:
    // 0x3a5224: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3a5224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3a5228:
    // 0x3a5228: 0xc0e5494  jal         func_395250
label_3a522c:
    if (ctx->pc == 0x3A522Cu) {
        ctx->pc = 0x3A522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5228u;
        // 0x3a522c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5230u;
        goto label_3a5230;
    }
    ctx->pc = 0x3A5228u;
    SET_GPR_U32(ctx, 31, 0x3A5230u);
    ctx->pc = 0x3A522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5228u;
    // 0x3a522c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395250u, 0x3A5228u, 0x3A5230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5230u;
label_3a5230:
    // 0x3a5230: 0xc0e9520  jal         func_3A5480
label_3a5234:
    if (ctx->pc == 0x3A5234u) {
        ctx->pc = 0x3A5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5230u;
        // 0x3a5234: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5238u;
        goto label_3a5238;
    }
    ctx->pc = 0x3A5230u;
    SET_GPR_U32(ctx, 31, 0x3A5238u);
    ctx->pc = 0x3A5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5230u;
    // 0x3a5234: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A5230u, 0x3A5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5238u;
label_3a5238:
    // 0x3a5238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a523c:
    // 0x3a523c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a523cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5240:
    // 0x3a5240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5244:
    // 0x3a5244: 0x3e00008  jr          $ra
label_3a5248:
    if (ctx->pc == 0x3A5248u) {
        ctx->pc = 0x3A5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5244u;
        // 0x3a5248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A524Cu;
        goto label_3a524c;
    }
    ctx->pc = 0x3A5244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5244u;
        // 0x3a5248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A524Cu;
label_3a524c:
    // 0x3a524c: 0x0  nop
    ctx->pc = 0x3a524cu;
    // NOP
}
